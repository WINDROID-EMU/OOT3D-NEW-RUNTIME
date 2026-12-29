// Host audio output through AAudio (Android).
#include <aaudio/AAudio.h>

#include <algorithm>
#include <cmath>
#include <mutex>
#include <vector>

#include "../audio_iface.h"
#include "host.h"

namespace audio::hle {

namespace {
constexpr int kTargetQueued = kSampleRate * 40 / 1000;
constexpr int kMaxQueued = kSampleRate * 150 / 1000;
constexpr size_t kRingSize = kSampleRate * 4;  // stereo s16 frames-ish (samples/2)

struct Host {
    std::mutex lock;
    AAudioStream *stream = nullptr;
    bool playing = false;
    std::vector<int16_t> ring;
    size_t write_pos = 0;
    size_t read_pos = 0;
    size_t count = 0;
    float volume = 1.0f;
    FILE *dump = nullptr;
    u32 dump_bytes = 0;
};

Host &host() {
    static Host *h = new Host;
    return *h;
}

void put_le32(u8 *p, u32 v) { memcpy(p, &v, 4); }

void write_wav_header(FILE *f, u32 data_bytes) {
    u8 h[44] = {'R', 'I', 'F', 'F', 0, 0, 0, 0, 'W', 'A', 'V', 'E', 'f', 'm', 't', ' ',
                16, 0, 0, 0, 1, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 16, 0,
                'd', 'a', 't', 'a', 0, 0, 0, 0};
    put_le32(h + 4, 36 + data_bytes);
    put_le32(h + 24, kSampleRate);
    put_le32(h + 28, kSampleRate * 4);
    put_le32(h + 40, data_bytes);
    fseek(f, 0, SEEK_SET);
    fwrite(h, 1, sizeof(h), f);
    fseek(f, 0, SEEK_END);
    fflush(f);
}

aaudio_data_callback_result_t dataCallback(AAudioStream * /*s*/, void *userData, void *audioData, int32_t numFrames) {
    Host *h = (Host *)userData;
    int16_t *out = (int16_t *)audioData;
    size_t frames = (size_t)numFrames;
    std::lock_guard lk(h->lock);
    for (size_t i = 0; i < frames; i++) {
        if (h->count >= 2) {
            out[i * 2] = h->ring[h->read_pos];
            out[i * 2 + 1] = h->ring[(h->read_pos + 1) % h->ring.size()];
            h->read_pos = (h->read_pos + 2) % h->ring.size();
            h->count -= 2;
        } else {
            out[i * 2] = 0;
            out[i * 2 + 1] = 0;
        }
    }
    return AAUDIO_CALLBACK_RESULT_CONTINUE;
}
}  // namespace

int host_queued() {
    Host &h = host();
    std::lock_guard lk(h.lock);
    return (int)(h.count / 2);
}

void host_output(const Sample *samples, size_t n) {
    Host &h = host();
    std::lock_guard lk(h.lock);

    if (h.dump) {
        fwrite(samples, 4, n, h.dump);
        h.dump_bytes += (u32)(n * 4);
    }
    if (!h.stream) return;

    if (h.ring.empty()) h.ring.assign(kRingSize, 0);
    for (size_t i = 0; i < n; i++) {
        if (h.count + 2 <= h.ring.size()) {
            h.ring[h.write_pos] = samples[i][0];
            h.ring[(h.write_pos + 1) % h.ring.size()] = samples[i][1];
            h.write_pos = (h.write_pos + 2) % h.ring.size();
            h.count += 2;
        }
    }
}

}  // namespace audio::hle

namespace audio {

void set_volume(float v) {
    using namespace hle;
    Host &h = host();
    std::lock_guard lk(h.lock);
    h.volume = v;
}

void init() {
    using namespace hle;
    Host &h = host();
    std::lock_guard lk(h.lock);
    if (h.stream || h.dump) return;

    if (const char *path = getenv("RECOMP_AUDIO_DUMP"); path && *path) {
        h.dump = fopen(path, "wb");
        if (h.dump) write_wav_header(h.dump, 0);
    }
    if (const char *off = getenv("RECOMP_NOAUDIO"); off && *off && *off != '0') return;

    AAudioStreamBuilder *builder = nullptr;
    AAudio_createStreamBuilder(&builder);
    AAudioStreamBuilder_setDirection(builder, AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setPerformanceMode(builder, AAUDIO_PERFORMANCE_MODE_LOW_LATENCY);
    AAudioStreamBuilder_setFormat(builder, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setChannelCount(builder, 2);
    AAudioStreamBuilder_setSampleRate(builder, kSampleRate);
    AAudioStreamBuilder_setDataCallback(builder, dataCallback, &h);

    aaudio_result_t r = AAudioStreamBuilder_openStream(builder, &h.stream);
    AAudioStreamBuilder_delete(builder);
    if (r != AAUDIO_OK) {
        LOG("audio: AAudio open failed: %s\n", AAudio_convertResultToText(r));
        h.stream = nullptr;
        return;
    }

    AAudioStream_requestStart(h.stream);
    VLOG("audio: output opened (%d Hz stereo s16)\n", kSampleRate);
}

}  // namespace audio
