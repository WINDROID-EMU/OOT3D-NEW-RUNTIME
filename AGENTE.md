# Engenharia reversa da engine — Ocarina of Time 3D (port Android)

Documento técnico do projeto `RECOMP-ZELDA-3DS-ANDROID`.
Explica como a engine funciona, como o port executa o jogo, todos os pontos de
manipulação disponíveis, formatos de arquivo, troca de texturas e modelos 3D,
criação de mods de personagem, mods de código, cheats e depuração.

> Tudo aqui foi levantado lendo o código-fonte do runtime (`app/src/main/cpp/core`),
> o código Java (`app/src/main/java`), os dados do projeto (`data/`, `generated/`,
> `liboot3d.a`) e documentação pública da comunidade (CloudModding, oot3d-texkit,
> Ocarina ReFramed). O que é inferência ou não foi testado em execução está marcado.
> Nenhum teste de execução do APK foi feito para gerar este documento.

---

## Sumário

1. [Identificação do jogo e do projeto](#1-identificação-do-jogo-e-do-projeto)
2. [Arquitetura geral do runtime](#2-arquitetura-geral-do-runtime)
3. [Memória do convidado e boot](#3-memória-do-convidado-e-boot)
4. [Recompilação estática (ARM11 → C → ARM64)](#4-recompilação-estática-arm11--c--arm64)
5. [Kernel HLE e serviços do 3DS](#5-kernel-hle-e-serviços-do-3ds)
6. [GPU PICA200 (software, Vulkan, Metal)](#6-gpu-pica200-software-vulkan-metal)
7. [Áudio DSP (HLE)](#7-áudio-dsp-hle)
8. [Frontend, menu, HUD, layouts e entrada](#8-frontend-menu-hud-layouts-e-entrada)
9. [Configurações, saves e arquivos de debug](#9-configurações-saves-e-arquivos-de-debug)
10. [Variáveis de ambiente (todas)](#10-variáveis-de-ambiente-todas)
11. [Formato do RomFS e conteúdo do jogo](#11-formato-do-romfs-e-conteúdo-do-jogo)
12. [Formatos de assets (ZAR, CMB, CTXB, QBF, ZSI...)](#12-formatos-de-assets-zar-cmb-ctxb-qbf-zsi)
13. [Sistema de profile.txt (manipulação sem recompilar)](#13-sistema-de-profiletxt-manipulação-sem-recompilar)
14. [Manipular a engine sem recompilar código](#14-manipular-a-engine-sem-recompilar-código)
15. [Manipular a engine com código C++ (hooks)](#15-manipular-a-engine-com-código-c-hooks)
16. [Recompilar/patchar o código do jogo](#16-recompilarpatchar-o-código-do-jogo)
17. [Trocar texturas](#17-trocar-texturas)
18. [Trocar modelos 3D](#18-trocar-modelos-3d)
19. [Criar mods de personagem](#19-criar-mods-de-personagem)
20. [O mod Ocarina ReFramed em data/oot3d_ss](#20-o-mod-ocarina-reframed-em-dataoot3d_ss)
21. [Cheats e atalhos já existentes](#21-cheats-e-atalhos-já-existentes)
22. [Depuração e instrumentação](#22-depuração-e-instrumentação)
23. [Endereços e estruturas úteis do OoT3D](#23-endereços-e-estruturas-úteis-do-oot3d)
24. [Roteiros práticos passo a passo](#24-roteiros-práticos-passo-a-passo)
25. [Limitações e avisos](#25-limitações-e-avisos)
26. [Referências](#26-referências)

---

## 1. Identificação do jogo e do projeto

| Item | Valor |
|---|---|
| Jogo | The Legend of Zelda: Ocarina of Time 3D (3DS, Grezzo) |
| Program ID | `0004000000033500` |
| Product code | `CTR-P-AQEE` |
| Título do app | `CtrApp` |
| App Android | `com.oot3d.app` |
| Engine do port | Runtime próprio de recompilação estática (`runtime`/`core`) + SDL3 |
| ABI | `arm64-v8a` (Android, minSdk 26, targetSdk 34) |
| NDK | 27.2.12479018 |
| Build | Gradle + CMake (`app/src/main/cpp/CMakeLists.txt`) |
| Código do jogo | `liboot3d.a` (biblioteca estática pré-compilada com o código ARM11 recompilado) |
| Dados base | `data/oot3d/` |
| Dados modificados | `data/oot3d_ss/` (mod Ocarina ReFramed / SingleScreen) |

O projeto é um port no estilo **"static recompilation"**: o binário ARM11 original
do 3DS (`code.bin`) é traduzido de ARM para C (`generated/oot3d/code_*.c`) e
compilado para ARM64 (`liboot3d.a`). O runtime C++ fornece memória, kernel (SVCs),
serviços do 3DS em HLE, GPU PICA200, áudio DSP e a interface Android/SDL3.

### 1.1 Estrutura do repositório

```
build.gradle, settings.gradle, local.properties   Projeto Android/Gradle
liboot3d.a                                         Cópia na raiz (idêntica à de app/src/main/cpp)
app/
  build.gradle                                     Configuração Android/CMake
  src/main/
    AndroidManifest.xml
    assets/settings.html                           UI de configurações (WebView, pt-BR)
    assets/drivers/*.zip                           Drivers Vulkan custom (Turnip/Adreno/Mali)
    java/com/oot3d/app/                            MainActivity, GameActivity, SettingsActivity, Native, GameData
    java/org/libsdl/app/                           SDL3 Java
    cpp/native-lib.cpp                             Ponte JNI (configurações, drivers, touch)
    cpp/CMakeLists.txt                             Compilação do runtime + link do jogo
    cpp/liboot3d.a                                 Código do jogo recompilado
    cpp/core/                                      Runtime C++ (kernel, GPU, áudio, serviços, UI)
    cpp/deps/android-arm64/                        Bibliotecas pré-compiladas (SDL3, freetype, curl, shaderc...)
    cpp/third_party/                               adrenotools, vma, xxhash
data/
  oot3d/                                           Jogo base extraído (exheader, code.bin, romfs, exefs, info.json)
  oot3d_ss/                                        Variante com mod (code.bin patchado, romfs.bin com assets do mod, pasta mod/)
generated/oot3d/                                   Código C gerado pelo recompilador + tabelas
```

### 1.2 Arquivos de dados do jogo

`data/oot3d/`:

| Arquivo | Tamanho | Função |
|---|---|---|
| `exheader.bin` | 2.048 B | Cabeçalho executável do 3DS (endereços/tamanhos de segmentos, prioridade, ID) |
| `code.bin` | 4.567.040 B (`0x45B000`) | Segmentos `.text`, `.rodata`, `.data` do jogo |
| `exefs/` | — | Arquivos do ExeFS (ícone SMDH etc.) |
| `info.json` | — | Metadados (endereços, tamanhos, serviços, dependências) |
| `romfs/` | 1.944 arquivos | RomFS extraído para consulta |
| `romfs.bin` | 469.812.208 B | Imagem RomFS usada em tempo de execução |

`data/oot3d_ss/`:

- `code.bin` = 5.322.517 B. Tem 677 trechos alterados nos primeiros `0x45B000` bytes
  e um segmento extra acrescentado a partir do offset de arquivo `0x4C7000`
  (VA `0x5C7000`). O `info.json` registra o segmento `mod_ss` em:
  - VA: `6057984` = `0x5C7180`
  - offset no arquivo: `5009408` = `0x4C7180`
  - tamanho: `313109` = `0x4C715`
  - flags: `text: true`, `exec: true`
- `romfs.bin` = 474.757.632 B, com 4 arquivos novos e 2 arquivos substituídos
  (ver seção 20).
- `mod/` contém os assets originais do mod:
  ```
  actor/zelda_link_ext.zar            186.404 B
  menu/custom_ui01.ctxb               131.144 B
  menu/hud_rupee00.ctxb                 2.120 B
  message/sys8.qbf                  1.575.184 B
  message/us/ltn16.qbf                427.592 B
  stage_grid.bin                    2.677.824 B
  ```

### 1.3 Fluxo do app Android

1. `MainActivity` pede acesso a arquivos (Android 11+: `MANAGE_EXTERNAL_STORAGE`).
2. Procura dados em `/sdcard/OOT3D`, `/sdcard/oot3d` ou na raiz do armazenamento
   (`GameData.findExisting()`), verificando `exheader.bin`, `code.bin`, `info.json`,
   `romfs.bin` (> 1 MB) e `exefs/`.
3. Se faltar, baixa `OOT3D.tar.xz` de
   `https://github.com/WINDROID-EMU/MM3D/releases/download/OOT3D/OOT3D.tar.xz`
   e extrai em `/sdcard/OOT3D`.
4. `GameActivity` (SDLActivity) carrega `liboot3d.so` e passa o diretório do jogo
   como argumento (`getArguments()`).
5. `Native.setDataDir(filesDir, nativeLibraryDir, cacheDir)` configura:
   - `g_data_dir` = diretório de arquivos internos do app (`/data/data/com.oot3d.app/files`)
   - `g_save_base` = `g_data_dir + "/save"`
   - `ADRENOTOOLS_*` para drivers Vulkan customizados
   - `GPU_CPU_VS=1` (vértices na CPU; ver GPU)
   - lê `g_data_dir/debug_env` e aplica variáveis de ambiente.
6. `SDL_main` → `main.cpp`: inicializa memória, carrega jogo, abre log, carrega
   settings, backup do save, serviços, frontend, inicia o kernel e roda o frontend.

---

## 2. Arquitetura geral do runtime

`app/src/main/cpp/core/` é o runtime completo:

| Módulo | Arquivos | Responsabilidade |
|---|---|---|
| Núcleo | `main.cpp`, `core.cpp`, `rt.h`, `cpu.h`, `loader.cpp` | Boot, log, memória virtual do convidado, despacho de funções recompiladas |
| Kernel | `kernel.cpp`, `kernel.h` | SVCs, threads (pthreads), eventos, mutexes, semáforos, timers, memória compartilhada, handles |
| Serviços | `service.cpp`, `services/*.cpp` | HLE de `srv:`, `fs:USER`, `gsp::Gpu`, `hid`, `dsp::DSP`, `apt`, `cfg`, `ldr:ro`, `y2r`, `ptm`, `ac`, `frd`, `ndm`, `cecd`, `boss`, `mic`, `ir`, `nim:aoc`, `nwm::UDS` e stubs genéricos |
| GPU | `gpu/*.cpp` | Emulador PICA200 em software (referência) + backend Vulkan/Metal, shaders, texturas, rasterização |
| Áudio | `audio/*.cpp` | HLE do firmware DSP (ADPCM, PCM8/16, AAC, mixer, filtros, interpolação), saída AAudio |
| Frontend | `frontend.cpp`, `menu.cpp`, `touch.cpp`, `hud.cpp`, `onescreen.cpp`, `text_*.cpp` | Janela SDL3, layouts de telas, menu, controles virtuais, HUD, teclado virtual |
| Perfis/modificações | `profile.cpp`, `freecam.cpp`, `aim.cpp`, `stacks.cpp` | DSL de perfil, câmera livre, mira pelo analógico, pilhas de itens, HUD custom |
| Config/saves | `settings.cpp`, `cloud.cpp` | `settings.ini`, backups, nuvem |
| Debug | `watch.cpp`, `profile.cpp`, dumps | Observação de memória, scripts de input, dumps |

Pontes fracas (`gpu_weak.cpp`, `audio_weak.cpp`) permitem compilar sem GPU/áudio.

---

## 3. Memória do convidado e boot

### 3.1 Mapa de memória (`core/rt.h`)

| Constante | Valor | Uso |
|---|---|---|
| `CODE_BASE` | `0x00100000` | início do `.text` do jogo |
| `HEAP_BASE` | `0x08000000` | heap |
| `STACK_TOP` | `0x10000000` | topo da pilha principal |
| `LINEAR_BASE` | `0x14000000` | memória linear (FCRAM) mapeada, tamanho `0x08000000` |
| `VRAM_BASE` | `0x1F000000` | VRAM, tamanho `0x00600000` |
| `DSP_BASE` | `0x1FF00000` | RAM do DSP, tamanho `0x00080000` |
| `CONFIG_MEM` | `0x1FF80000` | página de configuração do kernel |
| `SHARED_PAGE` | `0x1FF81000` | página compartilhada (relógio, bateria, MAC, título do Home Menu) |
| `TLS_BASE` | `0x1FF82000` | TLS (slot em `+0x200`) |
| `HLE_BASE` | `0x1E000000` | alocações HLE (shm de serviços etc.), tamanho `0x00800000` |
| Físico FCRAM | `0x20000000` | `LINEAR_BASE` ↔ `0x20000000` |
| Físico VRAM | `0x18000000` | `VRAM_BASE` ↔ `0x18000000` |
| Físico DSP | `0x1FF00000` | `DSP_BASE` ↔ `0x1FF00000` |

O host reserva 4 GiB com `mmap` anônimo (`g_mem`); ler/escrever memória do
convidado é acessar `g_mem[addr]`. Helpers em `rt.h`:
`gptr(a)`, `r8/r16/r32/r64(a)`, `w8/w16/w32/w64(a, v)`, `read_cstr(a)`.

### 3.2 Carregamento (`core/loader.cpp`)

`load_game(dir)`:

1. Lê `exheader.bin` e `code.bin`.
2. Extrai do exheader: título, `text_addr/size`, `ro_addr/size`, `data_addr/size`,
   `stack_size`, `bss_size`, `program_id` (offset `0x200`), prioridade (`0x20F`).
3. Copia os segmentos de `code.bin` (offset = `addr - text_addr`) para a memória do
   convidado e zera `bss`.
4. **Segmento extra**: se `code.size() > 0x4C7000`, copia o restante para
   `VA = text_addr + 0x4C7000 = 0x5C7000`. É o mecanismo usado por mods IPS/SingleScreen
   (incluindo Ocarina ReFramed) que acrescentam código/dados ao fim do `code.bin`.
   O `info.json` não é lido pelo runtime; `extra_segments` é apenas metadado.
5. Inicializa página de configuração (kernel 2.52-52, modo retail, tipo de memória
   64 MB) e página compartilhada (relógio, MAC, bateria carregando, Home Menu).

### 3.3 Ordem do boot (`main.cpp`)

```
mem::init()                reserva 4 GiB
load_game(dir)             carrega code.bin/exheader
rt_log_open(save_root/log.txt)
settings_load()            lê settings.ini e exporta GPU_MSAA/GPU_ANISO
cloud_boot()               saves na nuvem (se configurado)
save_auto_backup()
kernel::init_services()    registra serviços HLE
frontend_init()            SDL3, janela, layout, touch, menu
save_forgive_unsaved()
kernel::start(BootInfo)    cria thread principal do jogo
frontend_run()             laço de frames/entrada/áudio
```

---

## 4. Recompilação estática (ARM11 → C → ARM64)

### 4.1 Estado da CPU (`core/cpu.h`)

```cpp
typedef struct CPU {
    u32 r[16];        // r0-r15 (r13=sp, r14=lr, r15=pc)
    u32 nf, zf, cf, vf, qf, ge;
    u32 fpscr;
    u32 pc;           // endereço de retorno/salto
    float s[32];      // VFP (s0..s31)
    u32 tls;
    u32 pad;
    void *thread;
} CPU;
```

`GuestEntry` = `{ u32 addr; GuestFn fn; u32 entry; }`.
`GuestFn` = `void (*)(CPU *c, u32 entry)`.

### 4.2 Código gerado (`generated/oot3d/`)

| Arquivo | Conteúdo |
|---|---|
| `code_00010.c` … `code_0004c.c` (61 arquivos) | Funções recompiladas, uma por função original |
| `guest.h` (13.420 linhas) | Protótipos `void f_XXXXXXXX(CPU *c, u32 entry);` |
| `table.c` (78.497 linhas) | `guest_entries[]` ordenado: `{endereço, função, entry}`; inclui sub-entradas (ex.: `f_00100008` com `entry` 1..4 para pontos intermediários) |
| `funcs.txt` (13.417 linhas) | Inícios de função (hex sem `0x`), de `100000` a `4c97a0` |
| `pointed.txt` (8.297 linhas) | Endereços referenciados por ponteiros |
| `hosted.txt` (3.437 linhas) | Metadados auxiliares em triplas (endereço, alvo, contagem) |
| `dispatched.txt` | Vazio (lista de funções chamadas por caminho indireto que devem passar pelo despachante) |

Convenção do nome: `f_<endereço em hex de 8 dígitos>`. O arquivo fonte é
`code_<endereço >> 16 em hex, 5 dígitos>.c`:

- `0x002D84C4` → `generated/oot3d/code_0002d.c` (definição na linha 11.514)
- `0x00100004` → `generated/oot3d/code_00010.c`

Exemplo real de função gerada (`code_00010.c`):

```c
void f_00100004(CPU *c, u32 entry) {
  u32 r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r14 = c->r[14]; } while (0)
L_100004:
  r14 = 0x100008u; c->r[14] = r14; f_00416188(c, 0); SI();
  if (__builtin_expect(c->pc != 0x100008u, 0)) return;   /* 100004: bl 416188 */
  ; __attribute__((musttail)) return f_00100008(c, 0);
#undef SI
}
```

Características:

- Código C plano com rótulos (`L_<endereço>`) e `switch (entry)` para múltiplas
  entradas na mesma função.
- Chamadas diretas (`bl`) viram chamadas C diretas `f_XXXX(c, 0)`.
- Chamadas/retornos indiretos usam `rt_dispatch`/`rt_dispatch_ic` com cache por
  site (`GuestIC`).
- Acesso à memória usa `RD8/RD16/RD32` e `WR8/WR16/WR32` sobre `g_mem`.
- Registradores ficam em `c->r[]`; floats em `c->s[]`; flags em `c->zf/cf/...`.

### 4.3 Biblioteca `liboot3d.a`

- Tamanho 22.503.120 bytes; 62 membros (`code_00010.o` … `code_0004c.o`, `table.o`).
- 13.410 símbolos `T f_*`; maior endereço `f_004c97a0`.
- **Não contém** funções na região `0x5C7000+` (segmento `mod_ss` do `oot3d_ss`).
  O `liboot3d.a` da raiz e o de `app/src/main/cpp/` são idênticos.
- O CMake linka como biblioteca importada `gamecode`.
- O código gerado foi produzido a partir do `code.bin` base (`data/oot3d`).

### 4.4 Despacho e código ausente (`core/core.cpp`)

- `dispatch_lookup(addr)`: busca binária em `guest_entries`.
- Cache global de despacho (65.536 posições) e cache por site indireto.
- `rt_add_dispatch_hook(addr, hook)`: até **4 hooks**. Dispara quando uma chamada
  indireta (vtable, ponteiro de função) ou uma função listada em `dispatched.txt`
  é despachada para `addr`. O hook pode:
  - chamar a função real com `rt_guest_call(c, fn, a0..a3)`;
  - ou encerrar a chamada fazendo `c->pc = c->r[14]` e `c->r[0] = valor`.
- `rt_guest_call`: chama função do convidado a partir do host, salvando/restaurando a CPU.
- **Lazy compile** (`lazy_lookup`/`lazy_compile`): quando não há entrada para um
  endereço, o runtime:
  1. consulta `lazy_map`;
  2. registra em `save_root/missing_functions.txt`;
  3. tenta recompilar sob demanda executando:
     `python3 -m tools.recomp.gen <gamedir> generated/oot3d --lazy <hex> --lazy-out build/lazy/lazy_<hex>.c`
     e compilando com `clang -O1 -w -ffp-contract=off -fno-strict-aliasing -shared -fPIC`;
  4. se falhar, aborta com `no recompiled code at 0x...`.
  No Android, `RECOMP_SOURCE_DIR` = `app/src/main`. O diretório `tools/` **não
  existe neste workspace**, então o lazy compile não funciona aqui sem trazer as
  ferramentas (`tools/recomp/gen.py`, `rtti.py`, `cro.py`).
- `rt_undefined` aborta em instrução desconhecida.

---

## 5. Kernel HLE e serviços do 3DS

### 5.1 Kernel (`core/kernel.cpp`, `kernel.h`)

- Threads do convidado rodam em pthreads do host, com escalonamento por prioridade
  e apenas uma thread de convidado executando por vez (proteção por `kmutex`).
- Objetos: Event, Mutex, Semaphore, Timer, Thread, Process, Arbiter, SharedMem,
  Port, Session, ResLimit. Handles `CURRENT_THREAD = 0xFFFF8000`,
  `CURRENT_PROCESS = 0xFFFF8001`.
- SVCs implementados (`svc_dispatch`): controle/consulta de memória (`0x01`,
  `0x02`), `CreateThread` (`0x08`), `SleepThread` (`0x0A`), mutexes (`0x13+`),
  semáforos (`0x15+`), eventos (`0x17+`), timers (`0x1A+`), blocos de memória
  compartilhada (`0x1E`, `0x1F`), arbitragem (`0x22`), sincronização (`0x24`,
  `0x25`), handles (`0x27`), info de sistema/processo (`0x2A`, `0x2B`),
  `ConnectToPort` (`0x2D`), `SendSyncRequest` (`0x32`), IDs de thread/processo,
  resource limits (`0x38`-`0x3A`), `Break` (`0x3C`), `ControlProcessMemory`
  (memória já é RWX no host) e outros.
- Tempo: `now_ns()` escala o relógio real pela velocidade do jogo
  (`set_clock_speed`); modo determinístico (`RECOMP_DETERMINISTIC=1`) usa tempo
  virtual e hooks fixos de VBlank/HID/DSP.
- Página compartilhada e config atualizadas em `loader.cpp`
  (`update_shared_page_time` usa `clock_offset` e `RECOMP_DETERMINISTIC`).
- Threads: `CreateThread`, prioridades, espera múltipla, dormir, preempção via
  `rt_preempt_flag` em branches para trás do código gerado.

### 5.2 Serviços HLE registrados

Lista extraída de `register_service(...)`:

```
APT:A  APT:S  APT:U  ac:i  ac:u  boss:U  cecd:u  cfg:i  cfg:s  cfg:u  dsp::DSP
frd:a  frd:u  fs:USER  gsp::Gpu  hid:SPVR  hid:USER  ir:u  ir:USER  ldr:ro
mic:u  ndm:u  nim:aoc  nwm::UDS  ptm:sysm  ptm:u
```

Stubs genéricos para: `news:u`, `cam:u`, `soc:U`, `ssl:C`, `http:C`, `dlp:FKCL`,
`dlp:SRVR`, `pxi:dev`, `act:u`, `am:app`, `qtm:u`, `csnd:SND` (`misc.cpp`).
Serviço inexistente recebe um stub que responde sucesso/falha padrão e loga
`unimplemented command`.

| Serviço | Implementação | Destaques |
|---|---|---|
| `fs:USER` | `services/fs.cpp` | RomFS de `romfs.bin`, saves em disco, extdata, sdmc em `save/sdmc`, arquivos do sistema. Suporta `RECOMP_ROMFS_REPLACE` e `RECOMP_ROMFS_SWAP`. Atraso de leitura simulando cartão 3DS (`RECOMP_FS_DELAY=0` desliga). |
| `ldr:ro` | `services/ro.cpp` | Módulos CRO, símbolos, `ldr:ro`. |
| `gsp::Gpu` | `services/gsp.cpp` | Fila de comandos GX, IRQs (PSC/PDC/PPF/P3D/DMA), framebuffer, VBlank, dumps de frame (`RECOMP_DUMP`). |
| `hid` | `services/hid.cpp` | Shared memory de 0x2B0 bytes: pad, circle pad, touch, acelerômetro, giroscópio; espelha circle pad em bits direcionais; IR (Circle Pad Pro) via `ir_poll`; script `RECOMP_LIVE`. |
| `dsp::DSP` | `services/dsp.cpp`, `audio/*` | HLE do firmware DSP: ADPCM (GC), PCM8/16, AAC, 24 canais, mixers, filtros, rampas, interpolação; saída AAudio. |
| `apt` | `services/apt.cpp` | Applets de biblioteca em HLE, applets de sistema fecham na hora, teclado virtual (`swkbd`), parâmetros, notificações, região/idioma. |
| `cfg` | `services/cfg.cpp` | Blocos de configuração: idioma, região, país, nome de usuário, ID do console, etc. Respeita `RECOMP_LANGUAGE` e `RECOMP_REGION`. |
| `y2r` | `services/y2r.cpp` | Conversão de cor (YUV → RGB) usada para câmera/captura. |
| `misc` | `services/misc.cpp` | `ptm`, `ac`, `frd`, `ndm`, `cecd`, `boss`, `mic`, `ir`, `nim:aoc`, `nwm::UDS`, Mii padrão ("Mario"), `crc16_xmodem`. |
| `srv` | `service.cpp` | Registro de clientes, `GetServiceHandle`, notificações, sessões. |

### 5.3 `fs:USER` em detalhe (importante para mods)

- **RomFS**: `open_romfs()` abre `<game_dir>/romfs.bin` e constrói índice
  (`build_romfs_index`) com:
  - header: `dmeta_off` em `0x0C`, `dmeta_len` em `0x10`, `fmeta_off` em `0x1C`,
    `fmeta_len` em `0x20`, `data_off` em `0x24`;
  - entradas de diretório: filho em `+8`, primeiro arquivo em `+12`, nome UTF-16LE
    em `+24` (len em `+20`);
  - entradas de arquivo: próximo em `+4`, offset `u64` em `+8`, tamanho `u64` em
    `+16`, nome UTF-16LE em `+32` (len em `+28`);
  - offsets de arquivo relativos a `data_off`.
- **Saves** (`save_root()` = `<g_save_base>/<program_id 16 hex>`):
  - `savedata/` → arquivo de save (`/savedata` = id de arquivo 4)
  - `extdata/<high32><low32>/` → id 6/7 (id 7 em `save/shared`)
  - `system/<...>/` → id 8 (em `save/system`)
  - `sdmc/` → id 9 (em `save/sdmc`)
  - `GetFormatInfo` guarda `<dir>.format`.
- **`RECOMP_ROMFS_REPLACE="<caminho RomFS>=<arquivo host>,..."`**:
  - Serve um arquivo do host no lugar de um arquivo existente do RomFS.
  - Só substitui caminhos que **já existem** no índice do `romfs.bin`. Não adiciona
    arquivos novos.
  - Os dados do arquivo host são lidos além do fim lógico do RomFS; a leitura
    intercepta os patches de metadado.
  - Exemplo:
    ```
    RECOMP_ROMFS_REPLACE="/actor/zelda_link_boy_ultra.zar=/sdcard/mods/link_novo.zar,/menu/hud_rupee00.ctxb=/sdcard/mods/hud.ctxb"
    ```
- **`RECOMP_ROMFS_SWAP="A=B,..."`**: todo arquivo cujo caminho contém `A` passa a
  ler o arquivo do caminho com `A` trocado por `B` (metadado copiado). Exemplo
  possível neste jogo: `zelda_link_boy_ultra=zelda_link_boy_new` (troca o conteúdo
  de um archive por outro já existente; não testado).
- Leitura de RomFS simula latência (`94 ns/byte + 0,58 ms`).
- No Android, como o app não herda variáveis de ambiente do shell, use o arquivo
  `debug_env` (seção 9).

---

## 6. GPU PICA200 (software, Vulkan, Metal)

### 6.1 Arquitetura

- `core/gpu/pica.h`: registradores PICA200, estado de draw, shader units,
  texturas, TEV, luz, fog, proctex, LUTs.
- Renderizador **software de referência** (`raster.cpp`, `fragment.cpp`,
  `vertex.cpp`, `texture.cpp`, `transfer.cpp`, `shader.cpp`):
  - rasterização por tiles, funções de combiner TEV (até 6 estágios),
    iluminação, fog, procedural texture, alpha test, stencil, blend, shadow,
    texturas com wrap/border/bilinear/mipmaps/cubemap/shadow, conversões de
    display transfer, memory fill, texture copy;
  - interpretador de shader PICA (ações, swizzles, uniforms, loops, geometria);
  - decodificação de texturas em todos os formatos PICA (RGBA8, RGB8, RGB565,
    RGBA5551, RGBA4, LA8/LA4, A8, L8/L4, ETC1, ETC1A4), tiling Morton 8×8.
- Backend **Vulkan** (`gpu/vulkan.cpp`, ~3.969 linhas), usado no Android com
  Vulkan nativo ou Turnip/Adreno via `adrenotools`; shaders computacionais para
  vertex shader e rasterização acelerada, com fallback para CPU.
- Backend **Metal** (`metal.mm`, Apple) também presente no código.
- `gpu.cpp` seleciona backend: `GPU_BACKEND` (`sw`/`vulkan`/`metal`) ou o primeiro
  disponível. No Android o padrão é o backend Vulkan; a configuração do app
  oferece "Automático", "Vulkan" e "Software (CPU)".
- `GPU_CPU_VS=1` é definido por `native-lib.cpp` (sem sobrescrever) porque
  compute shaders de vertex ficam lentos no Turnip.
- Escala interna (`scale` 0 auto, 1–4), filtro de textura (0 off, 1 Sharp,
  2 Smooth), MSAA, anisotropia.

### 6.2 Variáveis de ambiente da GPU

Lista encontrada no código (`getenv`):

```
GPU_BACKEND (sw|vulkan|metal)   GPU_SCALE            GPU_MSAA          GPU_ANISO
GPU_TEX_FILTER                  GPU_CPU_VS           GPU_THREADS       GPU_NOLIGHT
GPU_NOTEX                       GPU_NO_ETC2          GPU_NO_NATIVE_TEX GPU_VERIFY_KEYS
GPU_TF_VERIFY                   GPU_D32_DEPTH        GPU_EAGER         GPU_METAL_EAGER
GPU_NO_PRECOMPILE               GPU_SYNC_SHADERS     GPU_TRACE         GPU_STATS
GPU_DUMP_SHADERS                GPU_LABELS           GPU_HITCH_MS      GPU_FLUSH_LISTS
GPU_PRESENT_CPU                 GPU_VALIDATE         GPU_VK_DISABLE    GPU_DEVICE
GPU_MSAA_STORED                 GPU_NO_METALLIB
```

Também: `MESA_SHADER_CACHE_DIR`, `ADRENOTOOLS_DRIVER_DIR`,
`ADRENOTOOLS_DRIVER_LIB`, `ADRENOTOOLS_HOOK_DIR`, `ADRENOTOOLS_TMP_DIR`.

### 6.3 Debug da GPU

- `RECOMP_DUMP=<frame>`: grava `dump_<frame>/fcram.bin`, `vram.bin`,
  `gpustate.bin` e `ops.txt` (comandos GX) para replay/inspeção.
- `RECOMP_STATS`: estatísticas de GPU.
- `emit_shaders` via linha de comando `--emit-shaders` (build).
- Texturas decodificadas ficam em cache revalidado por hash por frame.

---

## 7. Áudio DSP (HLE)

`core/audio/`:

- `dsp_core.cpp`/`dsp_hle.h`: executa o firmware DSP por HLE. Formatos:
  ADPCM GC (blocos de 8 bytes, 16 coeficientes), PCM8, PCM16, AAC.
- Canais/fontes (`source.cpp`): 24 canais, filas de buffers, loop, ganho com
  rampa, filtros por fonte (simples e biquad).
- Interpolação (`interp.cpp`), mixers (`mixer.cpp`), codecs (`codec.cpp`,
  `aac*.cpp`).
- Taxa de amostragem 32.728 Hz (padrão do DSP do 3DS).
- Saída Android por AAudio (`host_aaudio.cpp`), buffer em anel, volume global de
  0 a 100% (configurável no app).
- `RECOMP_AUDIO_DUMP`: grava saída em WAV.
- `RECOMP_NOAUDIO`: desliga áudio.

---

## 8. Frontend, menu, HUD, layouts e entrada

### 8.1 Janela e layouts (`frontend.cpp`)

Layouts de tela (`kBaseLayouts`, F2 alterna):

| Índice | Nome | Tamanho lógico |
|---|---|---|
| 0 | Stacked (topo em cima, baixo embaixo) | 400×480 |
| 1 | Top screen only | 400×240 |
| 2 | Side by side | 720×240 |
| 3 | Large top, small bottom | 560×240 |
| 4 | Bottom screen only | 320×240 |
| 5 | Stacked, bottom first | 400×480 |
| 6 | Fitted around the touch controls | 400×480 (remodelado) |

- **Tab** ou clique do stick direito: troca a tela em layouts de uma tela/empilhados.
- **F2**: próximo layout. **F3**: cicla escala interna. **F11**: tela cheia.
  **F12**: diagnóstico (cmdlists, display transfers, dump de threads no log).
- **Esc** (não-Android): menu interno. No Android, botão voltar/touch abre a
  `SettingsActivity`.
- PIP (segunda tela no canto), foco automático, HUD sobre a tela de cima,
  layout de toque (7 grupos arrastáveis), modo janela dupla.
- Captura de tela por script (`RECOMP_SHOT`, `RECOMP_WINSHOT`).

### 8.2 Menu interno (`menu.cpp`)

Páginas: `MAIN`, `SAVES`, `BACKUP`, `CLOCK`, `GRAPHICS`, `SPEED`, `CONFIRM`.

- MAIN: Resume, Saves, Clock, Graphics, Speed & audio, Stack items (se o perfil
  tiver stacks), Free camera / Camera up/down (se `freecam::configured()`),
  Restart game / restart para aplicar gráficos.
- SAVES/BACKUP: backup manual, restaurar, deletar, abrir pasta de saves.
- CLOCK: ajuste de data/hora (offset `clock_offset` usado na página compartilhada).
- GRAPHICS: escala, filtro, MSAA, anisotropia, backend etc. (parte exige restart).
- SPEED: velocidade (25–400%) e volume.

### 8.3 Entrada (`services/hid.cpp`, `frontend.cpp`, `touch.cpp`)

- Mapeamento SDL gamepad/teclado → botões 3DS:
  `A=1<<0`, `B=1<<1`, `SELECT=1<<2`, `START=1<<3`, `DRIGHT=1<<4`, `DLEFT=1<<5`,
  `DUP=1<<6`, `DDOWN=1<<7`, `R=1<<8`, `L=1<<9`, `X=1<<10`, `Y=1<<11`,
  `ZL=1<<14`, `ZR=1<<15`, `CRIGHT=1<<28`, `CLEFT=1<<29`, `CUP=1<<30`,
  `CDOWN=1<<31`.
- Circle pad analógico (`cx,cy` em −0x7FF..0x7FF); também gera bits direção com
  limiar 41.
- Touch screen (320×240), acelerômetro/giroscópio, IR (Circle Pad Pro) com o
  segundo analógico.
- Controles virtuais em tela (`touch.cpp`): 7 grupos ajustáveis (ombros
  esquerdo/direito, circle pad, D-pad, C-stick, ABXY, sistema), escala e opacidade;
  editor in-game (`set_edit_mode`), salvo em `touch_layout.cfg` no diretório de
  dados do app.
- `RECOMP_INPUT`: script de entrada por frame:
  `"frame:BUTTONS:duration,..."` com botões (`A+START`, `T@x/y`, `RSUP`,
  `RSDOWN`, `RSLEFT`, `RSRIGHT`), teclas (`frame:KEY_Escape`), texto
  (`frame:TEXT_...`), mouse (`frame:MOUSE_DOWN@x/y`, `MOUSE_MOVE`, `MOUSE_UP`,
  `MOUSE_WHEEL@x/y/dy`), toques (`frame:TOUCH_DOWN@x/y/finger`, `TOUCH_MOVE`,
  `TOUCH_UP`).
- `RECOMP_LIVE=<arquivo>`: comandos lidos em tempo de execução (um por linha):
  `<botões> <frames>`, `WAIT <frames>`, `DUMP`, `MEMDUMP <tag>`, `MEMDUMPNOW`,
  `POKE8 <hex> <hex>`, `POKE32`, `POKEF`, `WATCH <hex> [bytes]`,
  `MOUSEREL dx dy`, `DRAG x/y x1/y1 frames`, `PAD <input> <frames>`, `KEY <nome>`,
  `TEXT <texto>`, `WINSHOT`, `WINSHOTNOW`.

### 8.4 HUD (`hud.cpp`), One-screen (`onescreen.cpp`), Mira (`aim.cpp`), Câmera livre (`freecam.cpp`), Pilhas (`stacks.cpp`)

Todos são dirigidos pelo `profile.txt` do jogo:

- **HUD**: desenha elementos sobre a tela de cima usando ícones lidos do RomFS
  (BCLIM, BCFNT, MTXT/CTPK `.bctex`, dentro de SARC/NARC/DARC, com Yaz0) e valores
  lidos da memória do convidado.
- **One-screen**: mapeia entradas do controle para toques/botões 3DS; hub, mapa,
  anel de ferramentas, ponteiro pelo analógico direito, macros de toque.
- **Aim**: soma o movimento do mouse/analógico direito ao delta de mira que o jogo
  mantém na pilha, durante uma chamada específica.
- **Freecam**: intercepta `Camera_Update` (wrap de `f_002d84c4` e/ou hook de
  despacho) e `View_SetPerspective` (`__wrap_f_002de690`) para girar a câmera com
  o analógico direito em torno do ponto que a câmera olha, usando a checagem de
  colisão do próprio jogo (`Camera_BGCheckInfo`, `0x3553FC`), e aplica FOV
  (0 = padrão do jogo, 1..200; acima de 170 suaviza até 178).
- **Stacks**: agrupa itens iguais em um bolso (lógica no host, grava arquivo
  auxiliar junto ao save).

---

## 9. Configurações, saves e arquivos de debug

### 9.1 Caminhos no Android

| Caminho | Conteúdo |
|---|---|
| `/sdcard/OOT3D` (ou `oot3d`, ou raiz) | Dados do jogo (escolhido por `GameData.findExisting()`) |
| `/data/data/com.oot3d.app/files/` (`g_data_dir`) | `drivers/`, `touch_layout.cfg`, `debug_env`, `save/` |
| `<files>/save/` (`g_save_base`) | base de saves |
| `<files>/save/0004000000033500/` (`save_root()`) | `savedata/`, `extdata/`, `backups/`, `settings.ini`, `log.txt`, `missing_functions.txt`, `stacks...` |
| `<files>/save/<tid>/savedata/` | save do jogo (arquivos gravados pelo `fs:USER`) |
| `<files>/save/shared`, `/system`, `/sdmc` | extdata compartilhado, arquivos de sistema, cartão SD emulado |
| `<game_dir>/romfs.bin` | RomFS executável |
| `<game_dir>/profile.txt` | perfil opcional (também `RECOMP_PROFILE`) |
| `<game_dir>/../system_archives/<tid>.romfs` | arquivos de arquivos de sistema (fontes etc.) |

No Android, `g_data_dir` é a pasta interna do app (`getFilesDir()`). Para colocar
`debug_env` é preciso acesso root ou `adb` com `run-as com.oot3d.app` (build debug).

### 9.2 `settings.ini`

Local: `save_root()/settings.ini`. Chaves lidas/gravadas (`settings.cpp`):

| Chave | Valores | Efeito |
|---|---|---|
| `scale` | 0..4 | resolução interna (0 auto) |
| `msaa` | 1,2,4,8 | antialiasing (aplica no início) |
| `aniso` | 1,2,4,8,16 | anisotropia (início) |
| `layout` | 0..6 | layout das telas |
| `fullscreen`, `split`, `fullscreen2` | 0/1 | janela/tela cheia/duas janelas |
| `window`, `window2` | `x,y,w,h` | geometria das janelas |
| `speed` | 25..400 | velocidade do jogo (%) |
| `volume` | 0..100 | volume (%) |
| `show_fps` | 0/1 | contador de FPS |
| `clock_offset` | segundos | ajuste do relógio 3DS |
| `auto_backup` | 0/1 | backup automático a cada início (guarda 5) |
| `forgive_unsaved` | 0/1 | limpa marcas de "não salvo" (se perfil tiver) |
| `pip` | 0,1,2 | outra tela no canto: off / ao mudar / sempre |
| `pip_corner` | 0..3 | canto do PIP |
| `pip_x`, `pip_y` | milésimos | posição arrastada do PIP |
| `pip_size` | 15..80 | altura do PIP em % da janela |
| `auto_focus` | 0/1 | foco automático pelo perfil |
| `hud` | 0,1,2 | HUD do perfil sobre a tela de cima |
| `tex_filter` | 0,1,2 | filtro de textura (off/sharp/smooth) |
| `item_stacks` | 0/1 | agrupar itens (perfil com stacks) |
| `aim_speed` | 25..400 | velocidade da mira (%) |
| `free_camera` | 0/1 | câmera livre no analógico direito |
| `camera_invert_y` | 0/1 | inverte Y da câmera livre |
| `fov` | 0..200 | FOV vertical (0 = padrão; 1..200) |

A UI Android (`assets/settings.html` + `SettingsActivity`) grava as mesmas chaves
via JNI (`Native.saveSetting`), além de `driver` e `backend`.

### 9.3 `debug_env`

Arquivo em `g_data_dir/debug_env`: linhas `VAR=valor` (ignora linhas vazias e
com `#`). É lido em `Native.setDataDir` e aplicado com `setenv(...,1)`. É a forma
prática de passar variáveis `RECOMP_*`/`GPU_*` no Android sem shell.

### 9.4 Saves e backups

- Backup em `save_root/backups/<data hora>[ sufixo]/` contendo `savedata/` (e
  `extdata/` se existir). Restaurar/deletar faz backup antes.
- `save_forgive_unsaved()`: limpa marcas de sessão não salva descritas pelo
  perfil (`unsaved ... crc32c ...`), validando CRC-32C (polinômio Castagnoli).
- Saves na nuvem: `cloud.cpp` (HTTP via curl), ativado por `RECOMP_CLOUD`.
- Sail/load: o save em si é editável em disco (formato do jogo).

---

## 10. Variáveis de ambiente (todas)

Extraídas de `getenv()` no runtime. No Android, use `debug_env`.

### 10.1 Dados, mods e sistema

| Variável | Efeito |
|---|---|
| `RECOMP_ROMFS_REPLACE` | `"<path RomFS>=<arquivo host>,..."` substitui arquivos existentes do RomFS por arquivos do host |
| `RECOMP_ROMFS_SWAP` | `"A=B,..."` troca o conteúdo de arquivos do RomFS com nomes correspondentes |
| `RECOMP_FS_DELAY` | `0` desliga atraso simulado de leitura do RomFS |
| `RECOMP_LANGUAGE` | 0 JP, 1 EN, 2 FR, 3 DE, 4 IT, 5 ES, 6 ZH, 7 KO, 8 NL, 9 PT, 10 RU, 11 TW |
| `RECOMP_REGION` | 0 JPN, 1 USA, 2 EUR, 3 AUS, 4 CHN, 5 KOR, 6 TWN |
| `RECOMP_PROFILE` | caminho de outro `profile.txt` |
| `RECOMP_PROFILE_DEBUG`, `RECOMP_PROFILE_TRACE` | log/depuração do perfil |
| `RECOMP_START_GAME` | (multi-jogo) inicia direto num jogo |
| `RECOMP_VERBOSE` | nível de log (0–2; equivale a `-v`/`-vv`) |
| `RECOMP_COMPAT_*` | não encontrado no código atual |

### 10.2 Depuração e automação

| Variável | Efeito |
|---|---|
| `RECOMP_TRACE` | loga as primeiras N chamadas despachadas (pc, regs, sp, lr) |
| `RECOMP_SVCLOG`, `RECOMP_SCHEDLOG` | logs de SVCs e escalonamento |
| `RECOMP_WATCH` | `<hex>[+bytes]` observa escritas em memória do convidado (preciso em x86-64; amostragem em outros) |
| `RECOMP_MEMDUMP` | `"f1,f2,..."` salva snapshots `mem_<frame>_<addr>.bin` |
| `RECOMP_DUMP` | frame para dump de GX (fcram, vram, estado GPU, ops) |
| `RECOMP_DUMP_DSP`, `RECOMP_AUDIO_DUMP` | dumps de áudio/DSP |
| `RECOMP_PEEK` | leitura periódica/observação de memória |
| `RECOMP_STATS` | estatísticas no log |
| `RECOMP_TEST_LAZY` | simula ausência de código em um endereço (teste do lazy compile) |
| `RECOMP_INPUT` | script de entrada por frame |
| `RECOMP_LIVE` | arquivo de comandos de entrada/dump em tempo real |
| `RECOMP_FRAMES` | número máximo de frames e encerra |
| `RECOMP_NOVSYNC` | desliga espera de VBlank |
| `RECOMP_SPEED` | velocidade do jogo (25..2000%) |
| `RECOMP_DETERMINISTIC` | modo determinístico (tempo virtual, VBlank/HID/DSP fixos) |
| `RECOMP_THREADS`, `RECOMP_NO_ACCEL`, `RECOMP_NOAUDIO` | controle de threads/GPU/áudio |
| `RECOMP_SHOT`, `RECOMP_SHOT_FROM`, `RECOMP_SHOT_ALPHA` | captura de tela periódica |
| `RECOMP_WINSHOT` | captura da janela inteira |
| `RECOMP_SWKBD_TEXT` | texto injetado no teclado virtual do jogo |
| `RECOMP_TOUCH` | controle de touch |
| `RECOMP_SCALE` | escala |
| `RECOMP_CLOUD`, `RECOMP_CLOUD_DEVICE`, `RECOMP_CLOUD_EVERY` | save na nuvem |
| `HOME`, `XDG_DATA_HOME` | usados por bibliotecas host (fontes/curl) |

---

## 11. Formato do RomFS e conteúdo do jogo

### 11.1 `romfs.bin`

É um RomFS do 3DS (o arquivo tem header próprio; o runtime lê o layout descrito
em 5.3). O diretório `data/oot3d/romfs/` é a mesma árvore extraída,
útil para consulta e edição offline. Ao terminar uma edição, é preciso regerar o
`romfs.bin` (ou usar `RECOMP_ROMFS_REPLACE` para arquivos já existentes).

Contagem de arquivos (base): **1.944**.

| Pasta | Arquivos | Conteúdo típico |
|---|---|---|
| `scene/` | 830 | Cenários `.zsi` (e `_info`, `_dd_info` etc.) |
| `menu/` | 533 | Texturas `.ctxb`, layouts, fontes, por idioma (`00_JP_JAPANESE`, `01_US_ENGLISH`, ...) |
| `actor/` | 349 | Archives `.zar` de atores (Link, NPCs, inimigos, objetos, chefes) |
| `misc/` | 211 | Ícones/retratos, `menu_link.zar`, texturas de chefes, etc. |
| `message/` | 9 | Fontes/mensagens `.qbf`, `anim.qan`, `color.qcl`, `layout.qly`, `parts.ctxb`, `plate.ctxb`, `sprite.qsp`, subpasta `us/` |
| `kankyo/` | 6 | Ambientes (clima/céu): `BlueOnly`, `BlueSky`, `Dark`, `Fogy`, `God`, `kankyo_common` |
| `sound/` | 3 | `QueenSound.bcsar`, `QueenStream.bcsar`, `stream/` |
| `ending/` | 1 | `ending_still.ctxb` |
| raiz | 2 | `CmbVShader.shbin`, `profile.shbin` (SHBIN) |

### 11.2 Archives do Link no RomFS base

```
actor/zelda_link_boy_new.zar       Link adulto (jogo normal)
actor/zelda_link_boy_ultra.zar     Link adulto (versão "ultra" / detalhada)
actor/zelda_link_child_new.zar     Link criança (jogo normal)
actor/zelda_link_child_ultra.zar   Link criança (versão "ultra")
actor/zelda_link_opening.zar       Link da abertura
misc/menu_link.zar                 Boneco do menu de equipamentos
```

Exemplo de conteúdo de `zelda_link_boy_ultra.zar` (2.997.956 B):

```
boy/model/link.cmb
boy/model/l_swordcase.cmb, l_Rshieldhand.cmb, l_Rhober_boots.cmb, l_RhandG.cmb,
           l_Rhand.cmb, l_RGOLDhandG.cmb, l_RGOLDhand.cmb, l_RGOLDarm.cmb,
           l_okarihand.cmb, l_mir_shield.cmb, l_Lswordhand.cmb, l_longswordB.cmb,
           l_longsword.cmb, l_Lhober_boots.cmb, l_LhandG.cmb, l_Lhand.cmb,
           l_LGOLDhandG.cmb, l_LGOLDhand.cmb, l_LGOLDarm.cmb, l_iron_Rfoot.cmb,
           l_iron_Lfoot.cmb, l_hook_shothand_high.cmb, l_hook_hand.cmb,
           l_hammerhand.cmb, l_carrysword.cmb, l_bow_Rhand_high.cmb,
           l_bow_Rhand.cmb, l_bow_Rarm_high.cmb, l_bow_Lhand_high.cmb,
           l_bow_Larm_high.cmb, l_bottle_hand.cmb, gen.cmb, carry_all_mirB.cmb,
           carry_all_mirA.cmb, carry_allB.cmb, carry_all.cmb
boy/anim/*.anb                     (muitas animações: sude_nwait, o_get_mae,
                                   L_ken_miru, lkt_nwait, link_wait_*, link_uma_*, ...)
```

---

## 12. Formatos de assets (ZAR, CMB, CTXB, QBF, ZSI...)

### 12.1 ZAR ("Zelda Archive")

Header (confirmado em `zelda_link_boy_ultra.zar`):

| Offset | Tipo | Descrição |
|---|---|---|
| `0x00` | char[4] | `"ZAR\x01"` |
| `0x04` | u32 | tamanho total do archive |
| `0x08` | u16 | número de tipos de arquivo (`T`) |
| `0x0A` | u16 | número de arquivos (`F`) |
| `0x0C` | u32 | offset da seção de tipos |
| `0x10` | u32 | offset da seção de metadados de arquivo |
| `0x14` | u32 | offset da seção de dados |
| `0x18` | char[8] | identificador `"queen"` |

Exemplo real: `ZAR1`, size `0x2DBEC4`, `T=3`, `F=0x256` (598 arquivos),
tipos em `0x20`, metadados em `0x9B8`, dados em `0x7430`.

- **Seção de tipos**: `T` entradas de 16 bytes: `{ u32 nfiles; u32 off_lista;
  u32 off_nome; u32 -1 }`. A lista contém `nfiles` índices `u32` (0 = primeiro
  arquivo). Os nomes de tipo conhecidos são `anb`, `ccb`, `cmab`, `cmb`, `csab`,
  `ctxb`, `faceb`, `qdb`, `tbd`, `unknown`, `zsi` (o primeiro tipo costuma ser
  `unknown`).
- **Seção de metadados**: `F` entradas de 8 bytes `{ u32 tamanho; u32 off_nome }`,
  seguidas dos nomes ASCII terminados em zero.
- **Seção de dados**: `F` offsets `u32`. **Atenção**: o oot3d-texkit verificou que
  os offsets de dados são absolutos a partir do início do arquivo ZAR (a wiki do
  CloudModding sugere relativo à seção de dados). Ao repacker, preserve a
  convenção testada contra os 461 archives originais (o texkit remonta todos
  byte a byte).

### 12.2 CMB ("CTR Model Binary")

Modelo 3D do OoT3D (versão 6). Resumo do formato (CloudModding / N3DSCmbViewer):

| Offset | Tipo | Descrição |
|---|---|---|
| `0x00` | char[4] | `"cmb "` |
| `0x04` | u32 | tamanho do arquivo |
| `0x08` | u32 | versão (6 = OoT3D, 10 = MM3D) |
| `0x0C` | u32 | reservado (0) |
| `0x10` | char[16] | nome do modelo |
| `0x20` | u32 | número de índices de vértice (sempre u16) |
| `0x24` | u32 | ponteiro absoluto para chunk `SKL` |
| `0x28` | u32 | ponteiro para `MATS` |
| `0x2C` | u32 | ponteiro para `TEX` |
| `0x30` | u32 | ponteiro para `SKLM` |
| `0x34` | u32 | ponteiro para `LUTS` |
| `0x38` | u32 | ponteiro para `VATR` |
| `0x3C` | u32 | ponteiro para dados de índices de vértice |
| `0x40` | u32 | ponteiro para dados de textura |

- `SKL`: hierarquia de ossos (até 4 bytes de ID/parent, escala, rotação,
  translação por osso).
- `MATS`: materiais (flags de iluminação, culling, 3 entradas de textura,
  coordenadas de textura, cores, combiner TEV, alpha/depth/blend/stencil).
- `TEX`: lista de texturas embutidas (tamanho, mips, flags ETC1/cubemap,
  largura, altura, formato PICA, tipo, offset relativo ao ponteiro de textura,
  nome com até 15 caracteres).
- `SKLM`: `MSHS` (malhas: índice SEPD, índice do material, ID) + `SHP`/`SEPD`
  (shapes: listas de atributos de vértice, ossos, flags de geração automática) +
  `PRMS`/`PRM` (primitivas: modo de skinning, ossos, índices de triângulos).
- `VATR`: dados brutos dos vértices (posições, normais, cores, UV0/1/2,
  índices/ossos e pesos).
- `LUTS`: tabelas de lookup.

Ferramentas conhecidas: leitura em `N3DSCmbViewer` / `Scarlet`, parsers do
`oot3d-decomp`, e conversores da comunidade para Blender. O CMB do OoT3D é
diferente do CMB do MM3D (versão 10, chunk `QTRS`, campos extras em várias
estruturas).

### 12.3 CTXB ("CTR Texture Binary")

| Offset | Tipo | Descrição |
|---|---|---|
| `0x00` | char[4] | `"ctxb"` |
| `0x04` | u32 | tamanho do arquivo |
| `0x08` | u32 | número de chunks TEX |
| `0x0C` | u32 | desconhecido |
| `0x10` | u32 | offset do chunk TEX |
| `0x14` | u32 | offset dos dados de textura |

Chunk `TEX` (`"tex "`): `{ char[4]; u32 tamanho; u32 n; Texture[n] }`.
Cada `Texture` (0x24 bytes):

| Offset | Tipo | Descrição |
|---|---|---|
| `0x00` | u32 | tamanho dos dados da textura |
| `0x04` | u16 | número de mipmaps |
| `0x06` | u8 | IsETC1 |
| `0x07` | u8 | IsCubemap |
| `0x08` | u16 | largura |
| `0x0A` | u16 | altura |
| `0x0C` | u16 | PicaTextureFormat (`0x6752` RGBA, `0x6754` RGB, `0x6756` A, `0x6757` L, `0x6758` LA, `0x675A` ETC1, `0x675B` ETC1A4) |
| `0x0E` | u16 | PicaDataType (0 para ETC1; `0x1401` u8; `0x8363` RGB565; `0x8034` RGBA5551; `0x8033` RGBA4444; etc.) |
| `0x10` | u32 | offset relativo ao ponteiro de dados de textura |
| `0x14` | char[16] | nome (até 15 caracteres + NUL) |

Formatos resultantes: ETC1, ETC1A4, RGBA8, RGB8, RGBA4, RGBA5551, RGB565,
LA4, LA8, A8, L8, L4. Dados são tileados em blocos Morton 8×8 (o software do
runtime decodifica exatamente esses formatos em `gpu/texture.cpp`). No CMB, o
ponteiro de dados de textura fica em `0x40` (não `0x3C`).

### 12.4 QBF, ZSI, ANB, CSAB, CMAB, SHBIN, BCSAR

- **QBF** (`"QBF1"`): arquivo de fonte/bitmap Queen (`message/us/ltn16.qbf`,
  `message/sys8.qbf`). O mod Ocarina ReFramed substitui esses arquivos por
  versões maiores (fonte customizada para a UI). Header observado:
  `QBF1` + tamanho + flags; base `ltn16.qbf`: `51424631 c700d000 2a000000 04101002`;
  mod: `51424631 c700d000 2a000000 04404002`; base `sys8.qbf` 26.896 B →
  mod 1.575.184 B.
- **ZSI**: cenário (`.zsi` em `scene/`); embute modelos CMB e texturas inline
  (segundo o oot3d-texkit, cerca de metade das texturas do jogo está em ZSI).
- **ANB / CSAB / CMAB**: animações (esquelética, de material). O `zelda_link_ext.zar`
  do mod contém animações `.csab` (adulto e criança) para dash/landing roll.
- **QDB/CCB/FACEB/TBD**: cutscenes, arquivos de cena/ambiente, animação facial,
  dados de texto/ambiente.
- **SHBIN** (`CmbVShader.shbin`, `profile.shbin`): binários de shader.
- **BCSAR / BCSTM**: arquivos de som (banco e stream).

---

## 13. Sistema de `profile.txt` (manipulação sem recompilar)

O runtime tem uma DSL poderosa (`core/profile.cpp`, documentação completa no
topo do arquivo). O perfil é carregado de, nesta ordem:

1. `RECOMP_PROFILE=<arquivo>` (se definido);
2. `<game_dir>/profile.txt`;
3. `RECOMP_SOURCE_DIR/games/<title id>/profile.txt`.

Nota: o projeto **não inclui** um `profile.txt` para OoT3D; funcionalidades
como HUD custom, stacks, mira, one-screen e câmera por perfil só ativam se você
fornecer um perfil (ou usar a câmera livre embutida, que funciona pelo
`program_id` + wrap).

### 13.1 Diretivas (resumo fiel ao parser)

- `symbol <nome> = <início> [etapas...]`
  - Início: `vtable <classe>` (RTTI), `string "<texto>"` (endereço de string no
    texto do programa, opcionalmente `user`), `code [thumb] "<hex/??>"` (procura
    instruções), símbolo anterior ou número.
  - Etapas: `slot <n>` (n-ésima função virtual), `call <k>` (k-ésima chamada
    `bl/blx`), `global <k>` (k-ésima variável global carregada do literal pool),
    `user <k>` (k-ésima função que referencia o endereço), `+ <n>`, `- <n>`,
    `> <n>` (palavra naquele endereço + n).
- `region <JPN|USA|EUR|...> <diretiva>`: restringe por região.
- `value <nome> = <tipo> <endereço> [> <offset>]...`
  - Tipos: `u8 u16 u32 s8 s16 s32 f32`; cada `> off` segue um ponteiro.
  - `value <nome> = runtime <flag>` (`single`, `bottom_dark`).
- `set <value> = <número> [when <condição>]`: grava na memória do convidado por
  frame enquanto a condição valer.
- `focus top|bottom|both|panel [after <frames>] [when <cond>]`: escolhe a tela
  importante.
- `bind <entrada host> <alvo>`; `hub ...`; `map x y w h [when]`; `tools ...`;
  `stack ...`: recursos de one-screen (mapeamento de controle, hub, mapa, anel de
  ferramentas, pilhas de itens).
- `aim delta <retorno> <off x> <off y> [per s<n>] [active r<n> <off>] on <addr>...`,
  `aim stick <px/s>`, `aim when <cond>`.
- `camera update <addr> collide <addr> save <addr>` e `camera when <cond>`:
  câmera livre por perfil.
- `clearbottom`, `onescreen`.
- `hud [when <cond>]`, `icon <nome> <romfs>[:<arquivo interno>] [rect x y w h] [scale s]`,
  `counter`, `pips`, `pick`, `show`, `button tap`, `keyboard`, `key`, `unsaved`.
- Condições: `<value> <op> <número> [and|or ...]`, ops `== != < <= > >= & !&`.
  Posições em pixels da tela de cima (400×240); negativos contam da borda direita/
  inferior.

Exemplo mínimo para ativar câmera livre pelo perfil (endereços dos comentários do
`freecam.cpp`; não testado):

```txt
value play = u32 0x588e3c
camera update 0x2d84c4 collide 0x3553fc save 0x587958
camera when play == 0
```

`RECOMP_PROFILE_TRACE=<n>` loga valores/foco a cada N frames para depurar perfis.

---

## 14. Manipular a engine sem recompilar código

Ordem do mais simples ao mais invasivo:

1. **Configurações do app** (`assets/settings.html` / `settings.ini`): vídeo,
   controles virtuais, HUD, cheats, driver GPU, backend, FOV, velocidade, volume,
   layout, PIP, resolução, filtro de textura.
2. **`debug_env`**: liga recursos de depuração, backend, escala, scripts,
   substituição de arquivos do RomFS.
3. **Troca de arquivos do RomFS**:
   - `RECOMP_ROMFS_REPLACE` para arquivos **existentes** (modelos, texturas,
     fontes, sons, cenários);
   - `RECOMP_ROMFS_SWAP` para trocar um arquivo por outro do próprio RomFS;
   - ou gerar um `romfs.bin` modificado (necessário para **novos** arquivos, como
     no `oot3d_ss`).
4. **`profile.txt`**: HUD, one-screen, mira, câmera livre, stacks, foco de telas,
   gravação de valores em memória (`set`).
5. **Saves e relógio**: backup/restauração, edição de save em disco, `clock_offset`.
6. **Controles e entrada**: layout touch (`touch_layout.cfg`), macros/imput por
   script (`RECOMP_INPUT`, `RECOMP_LIVE`).
7. **Hooks no runtime** (seção 15) e **recompilação** (seção 16).

---

## 15. Manipular a engine com código C++ (hooks)

O runtime oferece três mecanismos. Todos originam-se de código C++ em
`app/src/main/cpp/core/` (compilado pelo CMake; arquivos `.cpp` novos em `core/`
entram automaticamente pelo `file(GLOB ...)`).

### 15.1 `--wrap` para chamadas diretas

Quando o código recompilado chama `f_XXXXXXXX` diretamente, o linker GNU pode
redirecionar para seu wrapper.

1. Adicione em `app/src/main/cpp/CMakeLists.txt`:
   ```cmake
   target_link_options(oot3d PRIVATE "-Wl,--wrap=f_00XXXXXXXX")
   ```
2. Implemente:
   ```cpp
   #include "cpu.h"
   #include "rt.h"

   extern "C" void __real_f_002d84c4(CPU *c, u32 entry);

   extern "C" void __wrap_f_002d84c4(CPU *c, u32 entry) {
       if (entry != 0) { __real_f_002d84c4(c, entry); return; } // entradas internas
       // leia argumentos: c->r[0], c->r[1], ...
       // chame a função original:
       __real_f_002d84c4(c, 0);
       // opcional: sobrescreva retorno (c->r[0]) ou estado
   }
   ```

Exemplos reais no projeto:

- `__wrap_f_002d84c4` → `Camera_Update(Vec3s *out, Camera *cam)`
  (`freecam.cpp`). Após a chamada real, se a câmera livre está ativa, reescreve
  `Camera`, `GlobalContext` (view eye/at/up) e o vetor de direção.
- `__wrap_f_002de690` → `View_SetPerspective(View*, float fovy, float zNear,
  float zFar)`: aplica o FOV configurado alterando `c->s[0]` (VFP s0) antes de
  chamar o original.

Limitações: só intercepta chamadas diretas (`bl`) feitas pelo código recompilado
que referencia o símbolo; chamadas por ponteiro/vtable não passam por aqui. O
`entry != 0` indica entrada intermediária (funções com múltiplas entradas na
`table.c`) e não deve ser interceptado às cegas.

### 15.2 Hook de despacho (funções indiretas/virtuais)

```cpp
#include "rt.h"

static void meu_hook(CPU *c) {
    // argumentos em c->r[0..3], pilha em c->r[13], retorno em c->r[0], lr em c->r[14]
    // ex.: chamar a função real:
    u32 ret = rt_guest_call(c, 0xXXXXXXXX, c->r[0], c->r[1], c->r[2], c->r[3]);
    c->r[0] = ret;
    c->pc = c->r[14];   // retorna ao chamador
}

// em algum init:
rt_add_dispatch_hook(0xXXXXXXXX, meu_hook);
```

Regras (de `core.cpp` e `rt.h`):

- Até **4 hooks** ativos.
- O hook roda quando uma chamada indireta (vtable/ponteiro) ou uma função listada
  em `dispatched.txt` é despachada para o endereço.
- O hook pode chamar funções do convidado com `rt_guest_call(c, fn, a0..a3)`.
  Se colocar argumentos na pilha, ajuste `c->r[13]` e restaure depois
  (como em `freecam.cpp`).
- Para fazer a chamada "retornar" sem executar a função, atribua `c->pc = c->r[14]`
  e o valor de retorno em `c->r[0]`.
- `dispatched.txt` vazio indica que nenhuma chamada direta foi forçada a passar
  pelo despachante; o recompilador pode gerar essa lista com
  `tools/recomp/gen.py --dispatched`.

Exemplo real: `freecam::update_hook` chama `Camera_Update` via `rt_guest_call`,
mexe na câmera e retorna; `aim.cpp` usa `rt_add_dispatch_hook` no endereço de
retorno da chamada que possui o delta de mira na pilha.

### 15.3 Ler e escrever estado do jogo

```cpp
u32 gctx = r32(cam + 0xd4);
float fovy;
memcpy(&fovy, gptr(gctx + 0x188 + 0x10), 4);
w32(addr, valor);
if (kernel::guest_readable(addr, 4)) { /* leitura host segura */ }
```

Endereços de função/estado do OoT3D estão na seção 23.

### 15.4 Modificar serviços, HLE ou frontend

Você pode:

- criar um serviço HLE novo (`struct MeuServico : Service`) e registrar com
  `register_service` em `kernel::init_services`;
- alterar `services/*.cpp` (ex.: `fs.cpp`, `hid.cpp`, `gsp.cpp`) para mudar
  comportamento do jogo;
- adicionar opções ao menu (`menu.cpp`), UI Android (`settings.html` +
  `Native.saveSetting`) ou `settings.h/cpp`;
- adicionar uma opção em `settings.ini` e no parser.

Recompilação Android do runtime: `./gradlew :app:assembleDebug` (SDK em
`/home/studio64/Android/Sdk`, NDK configurado no Gradle). O CMake compila
`core/**` e linka `liboot3d.a`.

---

## 16. Recompilar/patchar o código do jogo

### 16.1 Recompilar um `code.bin` modificado

O runtime foi feito para um pipeline com `tools/recomp/`:

- `tools/recomp/gen.py <game_dir> generated/<game> [--dispatched] [--lazy ...]`
  gera os `.c` recompilados e `table.c`/`guest.h`;
- `tools/recomp/rtti.py` gera classes (`GuestClass`);
- `tools/recomp/cro.py` gera slots de módulos CRO;
- a biblioteca final `liboot3d.a` é compilada com clang ARM64 e linkada ao
  runtime.

**Neste workspace não existe `tools/`**. O `generated/oot3d/` atual e o
`liboot3d.a` foram produzidos para o `data/oot3d` base. Para rodar um
`code.bin` modificado (por exemplo o do `oot3d_ss`):

1. Tenha o `tools/recomp/gen.py` de um checkout completo do projeto de
   recompilação (o runtime referencia `tools.recomp.gen` dentro de
   `RECOMP_SOURCE_DIR`).
2. Gere o código a partir do `data/oot3d_ss` para um diretório novo (ou
   sobrescreva `generated/oot3d`):
   ```
   python3 -m tools.recomp.gen data/oot3d_ss generated/oot3d --dispatched
   ```
   Ajuste para incluir o segmento extra `0x5C7000` (o gerador deve recompilar
   todo o `code.bin`, inclusive os bytes após `0x4C7000`; o runtime carrega esse
   trecho em `loader.cpp`). Sem recompilar, chamadas a `0x5C7xxx` caem em
   `dispatch_miss` e falham (o lazy compile precisa de `tools/` e não funciona no
   APK atual).
3. Recompile os `.c` gerados em ARM64 e regenere `liboot3d.a`. Modelo de
   comando (não testado aqui; baseia-se nas flags usadas no próprio runtime):
   ```
   NDK=$ANDROID_NDK_HOME/toolchains/llvm/prebuilt/linux-x86_64/bin
   $NDK/aarch64-linux-android26-clang -O3 -w -ffp-contract=off -fno-strict-aliasing \
       -Iapp/src/main/cpp/core -Igenerated/oot3d \
       -c generated/oot3d/code_*.c generated/oot3d/table.c
   llvm-ar rcs app/src/main/cpp/liboot3d.a *.o
   ```
4. Rebuilde o APK com `./gradlew :app:assembleDebug`.

O recompilador pode gerar também `guest_cros`, `guest_classes` (usados por
`main.cpp` em builds `RECOMP_MODULES`).

### 16.2 Editar o C recompilado diretamente

Para experimentos, edite `generated/oot3d/code_XXXXX.c` (por exemplo trocar um
valor imediato, pular uma checagem, forçar retorno) e regenere `liboot3d.a` com o
comando acima. Vantagens: controle total; riscos: o código é feio e sensível a
`musttail`, saltos e `c->pc`.

### 16.3 Patchar o `code.bin` ARM original (mods IPS/BPS)

- O `loader.cpp` já carrega bytes extras a partir de `0x4C7000` para `VA 0x5C7000`.
- **Porém**, os patches no código ARM original não alteram o C recompilado (que
  veio do `code.bin` base). Para um patch ARM produzir efeito no port, é preciso
  recompilar o `code.bin` patchado (seção 16.1) ou reproduzir a lógica via hooks
  C++.
- É exatamente a situação do `data/oot3d_ss`: o code.bin do mod tem 677 trechos
  alterados e 138 `BL` apontando para `0x5C7000..0x5F7EFC`, mas o `liboot3d.a`
  atual não tem funções nesse intervalo. Estaticamente, o port carrega os dados
  extras mas não tem código recompilado para o segmento do mod.

### 16.4 Fluxo de trabalho com hooks em vez de recompilar

Para mods de comportamento, a via mais prática no estado atual do repositório é:

1. Identificar a função no decompilado de OoT (`zeldaret/oot` usa os mesmos
   nomes de símbolos que os comentários do runtime, ex.: `Camera_Update`,
   `Camera_BGCheckInfo`, `View_SetPerspective`, `SaveContext`).
2. Achar o endereço ARM11 no `code.bin` do OoT3D (busca por bytes/padrões; o
   `profile.cpp` tem diretivas `string`/`code`/`vtable` para achar endereços sem
   hardcode, e pode-se usar o `generated/oot3d` para localizar a função
   correspondente).
3. Escrever o hook em C++ no runtime (`__wrap_` ou `rt_add_dispatch_hook`) ou
   editar o C gerado.
4. Rebuildar o app e validar com log/`RECOMP_WATCH`/`profile` etc.

---

## 17. Trocar texturas

### 17.1 Onde as texturas vivem

- Dentro de modelos `.cmb` (chunk `TEX` + ponteiro de dados em `0x40`).
- Em arquivos `.ctxb` independentes (ex.: `menu/*.ctxb`, ícones, retratos).
- Dentro de cenários `.zsi` (modelos CMB inline).
- O runtime decodifica os mesmos formatos PICA (ETC1/ETC1A4, RGB565, RGBA8 etc.);
  não há restrição de formato do lado do port.

### 17.2 Restrições do hardware/formato

- Tamanho e formato da textura são fixos (o jogo lê um bloco de tamanho
  conhecido). Texturas "4×" precisam ser reduzidas de volta (ex.: 1024×1024 →
  128×128).
- ETC1/ETC1A4 são com perda; reencodar altera um pouco.
- Nomes de textura em CMB/CTXB têm até 15 caracteres e podem truncar/colidir.
- Mipmaps também precisam ser regerados para não aparecer a textura antiga ao
  longe.

### 17.3 Como substituir

Opção A — ferramenta pronta (recomendado para texturas):
`oot3d-texkit` (folxxsreal/oot3d-texkit) converte packs de texturas de emulador
(Citra/Azahar) ou PNGs para arquivos do RomFS, localizando a textura por hash
CityHash64 do nível de mip 0, por nome (ex.: `link_01g`) ou por nome do arquivo.
Ele reescreve ZAR/CTXB/ZSI e gera a árvore `luma/titles/0004000000033500/romfs/...`.

Texturas verificadas do Link (do README do texkit, RomFS USA):

| Textura | Hash | Formato/tamanho | Onde |
|---|---|---|---|
| `link_00` (corpo/equipamento) | `501629485796BC2F` | 128×128 ETC1 | `zelda_link_boy_new.zar -> boy/model/link_v2.cmb` |
| `link_01g` (túnica Kokiri) | `F855116F497CFEC2` | 128×128 ETC1 | idem |
| `link_01r` (túnica Goron) | `7A5AFC6F02B9556D` | 128×128 ETC1 | idem |
| `link_01b` (túnica Zora) | `9767C190D33A3556` | 128×128 ETC1 | idem |
| `link_f00` (rosto) | `AD5073A97724F322` | 64×128 ETC1A4 | idem |
| `link_f01` (cabelo) | `6759DC8B16C39BDF` | 32×128 ETC1 | idem |
| `p_tex02` (escudo Hylian) | `8640350B69077358` | 128×64 RGB565 | idem |
| `p_tex02c` (detalhe escudo) | `2B0DA36B2CDB01BD` | 128×64 I8 | idem |
| `p_tex01` (mãos) | `6F87F59B93A25722` | 64×32 ETC1 | idem |
| bocas `link_m00..m03` | ver README | 32×32 RGB565 | idem |
| `childlink_00/01/02/f00` | `E7BB13A17F252723` etc. | ETC1/ETC1A4 | `zelda_link_child_new.zar` |
| boneco do menu `link_00/01g/f00/f01` | `78BC0B5E29AB1177` etc. | ETC1A4 | `misc/menu_link.zar` |
| normal maps `n_link_00` etc. | ver README | RGB565 | `misc/menu_link.zar` |
| `i_ctex01/02/03` (túnicas pickup) | `B5CD3DCB9E42865A` etc. | — | `zelda_gi_clothes.zar` |

Uma textura aparece em vários arquivos (ex.: corpo/túnicas do Link em
`zelda_link_boy_new.zar`, `zelda_link_opening.zar` e `misc/menu_link.zar`).
Troque em todos para valer em jogo, cutscenes e menu.

Opção B — edição manual:
1. Localize o arquivo que contém a textura (ZAR, CTXB, ZSI).
2. Extraia o CMB/CTXB, localize a entrada em `TEX` com largura/altura/formato/
   offset; substitua os bytes do mip 0 (e regere mips) mantendo tamanho e
   formato, ou edite o `.ctxb`/`.cmb` e recalcule offsets/tamanhos do contêiner.
3. Reempacote o ZAR/CTXB (respeitando offsets absolutos do ZAR) ou use o arquivo
   `.ctxb` direto.
4. Aplique no aparelho:
   - Mais simples: copie o arquivo do mod para o aparelho e ative no `debug_env`:
     ```
     RECOMP_ROMFS_REPLACE="/actor/zelda_link_boy_new.zar=/sdcard/mods/zelda_link_boy_new.zar,/menu/hud_rupee00.ctxb=/sdcard/mods/hud_rupee00.ctxb"
     ```
     (os caminhos da esquerda precisam existir no `romfs.bin` base; para
     `hud_rupee00.ctxb`, que só existe no `oot3d_ss`, regere o `romfs.bin` ou use
     o `oot3d_ss` com as ressalvas da seção 20).
   - Ou substitua o `romfs.bin` inteiro por um reconstruído.

---

## 18. Trocar modelos 3D

### 18.1 O que compõe um modelo no OoT3D

- **Malha + esqueleto + materiais + texturas** em um arquivo `.cmb` dentro de um
  `.zar` de ator (ou dentro de `.zsi` em cenários).
- **Animações** em `.anb` (no archive do Link: `boy/anim/*.anb`) ou `.csab`/
  `.cmab`.
- **Peças presas a ossos** (espada, escudo, botas, arco, ocarina etc.) são CMBs
  separados ligados a nomes de ossos do esqueleto principal.
- **Colisão** em `.zsi` (para atores, arquivos de colisão no ZAR ou ZSI).
- **Lógica** no executável (comportamento do ator).

### 18.2 Requisitos para um modelo funcionar

1. O esqueleto deve ser compatível com as animações usadas (mesma hierarquia e
   nomes/IDs de ossos; o jogo referencia ossos por ID/nome em animações e
   acessórios).
2. Os nomes de materiais/texturas usados em CMB, CMAB e lógica devem bater.
3. O CMB precisa ser versão 6 (OoT3D), com seções coerentes (índices, VATR,
   SEPD/PRMS, MATS/TEX). Não use CMB de MM3D (versão 10).
4. Limites de contagem: máximo de texturas/materiais/ossos suportados pelo jogo;
   texturas com até 15 caracteres de nome.
5. Se o modelo for maior/diferente, verifique bounding box/collision (a colisão
   fica no ZSI/arquivo de colisão, não no CMB).

### 18.3 Métodos de troca

**Método 1 — Trocar o CMB inteiro por outro compatível**
1. Extraia o ZAR do ator alvo (ou do doador).
2. Substitua um CMB (ex.: `boy/model/link.cmb`) pelo CMB novo, mantendo nomes e
   estrutura de pastas.
3. Reempacote o ZAR (offset total, tabela de tipos, metadados, offsets de dados
   absolutos).
4. Ative com `RECOMP_ROMFS_REPLACE` ou `romfs.bin` novo.

**Método 2 — Trocar o archive inteiro de personagem**
- Ex.: usar o ZAR de outro ator no lugar de um ZAR do Link. Funciona bem se
  esqueleto, nomes de animação e peças forem compatíveis; caso contrário o jogo
  pode travar ou exibir peças paradas no lugar errado.
- Para NPCs/inimigos, os archives `actor/zelda_*.zar` seguem o mesmo formato.
  Trocar `actor/zelda_dog.zar`, por exemplo, troca o cachorro por outro modelo
  que use a mesma estrutura. Para o Link, os archives relevantes são os de
  `zelda_link_*` (seção 11.2).

**Método 3 — Editar a malha (modelagem)**
- Edite no Blender (importando CMB via ferramentas da comunidade) mantendo o
  esqueleto e reexporte como CMB versão OoT3D; ou edite seções específicas
  (vértices, materiais, texturas) programaticamente.
- Valide com `N3DSCmbViewer`/`Scarlet` antes de testar no jogo.

**Método 4 — Trocar animações**
- Substitua `.anb`/`.csab` dentro do ZAR (ou acrescente animações novas e ligue
  via código, como faz o Ocarina ReFramed com `zelda_link_ext.zar`).
- No mod `oot3d_ss`, `zelda_link_ext.zar` tem 16 animações CSAB (adulto e
  criança): `ft_damage_dash`, `ft_damage_dash_long`, `ft_dash`, `ft_dash_long`,
  `ft_heavy_dash_long`, `ft_landing_roll_long`, `nml_damage_dash_free`,
  `nml_dash`, `nml_dash_free`, `nml_heavy_dash`, `nml_heavy_dash_free`,
  `nml_landing_roll`, `nml_landing_roll_free` (adulto) e `ft_dash`,
  `ft_dash_long`, `nml_dash`, `nml_dash_free` (criança). Um projeto
  comunitário (TriAevum) documenta o mapeamento das 10 animações de dash para
  índices nativos de animação do Link:
  `nml_dash_free=0x06C`, `nml_dash=0x06D`, `nml_heavy_dash_free=0x09A`,
  `nml_heavy_dash=0x09B`, `nml_damage_dash_free=0x0C4`, `ft_dash_long=0x127`,
  `ft_dash=0x128`, `ft_heavy_dash_long=0x16D`, `ft_damage_dash_long=0x175`,
  `ft_damage_dash=0x176`.

**Método 5 — Modificar a lógica do personagem (código)**
- Use hooks (seção 15) para alterar velocidade, dano, estados, criação de
  atores, parâmetros de física e chamadas de animação; ou recompile um
  `code.bin` alterado.

---

## 19. Criar mods de personagem

### 19.1 Mod de aparência (modelo/textura) — roteiro completo

Objetivo de exemplo: trocar o Link adulto por um personagem customizado, mantendo
animações e jogabilidade.

1. **Backup** do `romfs.bin` e do save.
2. **Escolha o arquivo alvo**:
   - jogo normal adulto: `actor/zelda_link_boy_new.zar` (e
     `zelda_link_boy_ultra.zar` se usado);
   - criança: `zelda_link_child_new.zar` / `zelda_link_child_ultra.zar`;
   - abertura: `zelda_link_opening.zar`;
   - menu de equipamentos: `misc/menu_link.zar`.
3. **Extraia o ZAR** (parser pela seção 12.1; ferramentas da comunidade como
   `oot3d-texkit`/scripts de CMB também servem). Você obterá a pasta
   `boy/model`, `boy/anim` etc.
4. **Crie/edite o modelo**:
   - Opção simples: retexturize (seção 17) o modelo do Link — troca de roupa,
     rosto, cabelo, cores.
   - Opção intermediária: substitua peças (ex.: `boy/model/link.cmb`, cabelo,
     escudo, espada) por modelos compatíveis com o esqueleto do Link.
   - Opção avançada: modele no Blender um novo corpo sobre o esqueleto do Link,
     exporte CMB versão 6, mantenha os nomes/IDs dos ossos; cuide das peças de
     mão/braço que existem como modelos separados (`l_Rhand.cmb`, `l_RGOLDarm.cmb`,
     `l_bow_*`, etc.) para que a troca de equipamentos continue funcionando.
   - Se quiser mudar o menu, edite também `misc/menu_link.zar`.
5. **Reempacote o ZAR** (offsets absolutos; tamanho total no offset 4; tabelas
   de tipos/metadados/offsets de dados consistentes).
6. **Instale para teste**:
   - Copie o ZAR para, por exemplo, `/sdcard/mods/zelda_link_boy_new.zar`.
   - No `debug_env`:
     ```
     RECOMP_ROMFS_REPLACE="/actor/zelda_link_boy_new.zar=/sdcard/mods/zelda_link_boy_new.zar"
     ```
   - Inicie o jogo e observe o log (`log.txt` no save root) para erros de leitura.
7. **Finalize**: se ficar bom, pode embutir no `romfs.bin` (ou manter o
   `debug_env` + arquivo no SD). Para distribuir, entregue o `romfs.bin`
   modificado ou instruções de `RECOMP_ROMFS_REPLACE`.

### 19.2 Mod de personagem jogável substituto (outro ator no lugar do Link)

- Trocar o `zelda_link_*` pelo archive de outro ator raramente funciona direto:
  o esqueleto, as animações (`boy/anim/*.anb`), os ossos das mãos/armas e a
  lógica esperam o esqueleto do Link. Para resultado estável, use o esqueleto do
  Link e adapte a malha/textura (19.1).
- Para trocar um NPC/inimigo por outro modelo de estrutura parecida, o método 2
  da seção 18 funciona (ex.: substituir um `.zar` de NPC por outro `.zar` de NPC).
- Peças de equipamento (espada, escudo, botas etc.) são CMBs presos a ossos:
  substitua os CMBs correspondentes (`l_mir_shield.cmb`, `l_longsword.cmb`,
  `l_swordcase.cmb`, `l_hook_hand.cmb`, ...) para mudar equipamentos.
- Vozes e sons ficam em `sound/QueenSound.bcsar` / `QueenStream.bcsar` (BCSAR/
  BCSTM); editá-los exige ferramentas de BCSAR (fora do escopo do runtime).
  Trocar o banco inteiro só deve ser feito com um banco compatível.

### 19.3 Adicionar novas habilidades/animações (como o Ocarina ReFramed faz)

O mod em `data/oot3d_ss` mostra o padrão usado pela comunidade:

1. **Animações novas** em um novo archive `actor/zelda_link_ext.zar` (CSABs de
   dash/roll para adulto e criança), carregado pelo próprio mod.
2. **Patch no `code.bin`** para chamar a lógica nova e substituir animações
   nativas por entradas do archive extra; dados do mod vão ao final do `code.bin`
   e são carregados para `VA 0x5C7000` pelo `loader.cpp`.
3. **Assets extras** no RomFS: `menu/custom_ui01.ctxb` (UI), `menu/hud_rupee00.ctxb`
   (ícone de rupia), fontes `.qbf` customizadas, `stage_grid.bin` (dados de mapa/
   grade de palco).
4. **Opções** salvas em `data:/modopts.dat` (dispositivo SD do 3DS; no port
   Android, o equivalente seria o save/sdmc) e menu de opções no jogo.

Para reproduzir esse tipo de mod no port Android, use a seção 16.1 (recompilar o
`code.bin` patchado com `tools/recomp`) ou reimplemente os hooks em C++ (seção
15) e use os assets via RomFS.

### 19.4 Mod de Interface (HUD/menu)

- Texturas de menu/HUD: `menu/*.ctxb`, `misc/*.ctxb`, `ending/ending_still.ctxb`.
  No `oot3d_ss`: `menu/custom_ui01.ctxb` (UI customizada do mod, 131 KB) e
  `menu/hud_rupee00.ctxb` (ícone de rupia, 2 KB).
- Fontes: `message/*.qbf` (ex.: `sys8.qbf`, `us/ltn16.qbf`).
- Layouts/textos: `menu/<idioma>/...`; o idioma do sistema vem de
  `RECOMP_LANGUAGE`, e o produto usa pastas como `01_US_ENGLISH`, `02_EU_ENGLISH`.
- HUD extra no port: use `profile.txt` (seção 13) sem tocar nos assets.

---

## 20. O mod Ocarina ReFramed em `data/oot3d_ss`

### 20.1 Identificação

O segmento extra e as strings do `code.bin` identificam o mod como
**Ocarina ReFramed** (repositório comunitário `OTPR26/OOT3DHud`, licença GPL-3.0,
base do loader de free cam de Roberto-Nessy) em edição **SingleScreen**
(provavelmente 3.3.1, conforme comentário em `loader.cpp`: "SingleScreen 3.3.1
(e similar IPS mods) append code/data past the original code.bin at 0x4c7000
(VA 0x5c7000)"). O `info.json` nomeia o segmento de `mod_ss`.

Strings presentes no segmento (`0x50F159`..`0x513496`) mostram as funções do mod:

- Instruções de instalação para 3DS/Citra/Azahar de `custom_ui01.ctxb`;
- Checagens de assets: `rom:/actor/zelda_link_ext.zar`,
  `rom:/stage_grid.bin`, `rom:/menu/custom_ui01.ctxb`,
  `rom:/menu/hud_rupee00.ctxb`;
- Opções em `data:/modopts.dat`;
- Menu de opções/HUD: Project Restoration HUD style, D-pad Placement, Button
  Group Placement, Vanilla HUD Layout, Show Pause Menus on Top Screen, Camera
  Zoom & Fov, Quick Put Away, Aiming Reticle, Roll Dash, Bigger Wallets (200/400/
  999), Wallet Colors, Damage Multiplier, No Heart/Fairy Drops, 60 FPS
  Interpolation, Real-time Shadows, Rain Settings, Light Settings, Draw Distance,
  16:9 Widescreen, Aspect Ratio, Landing Roll fix, N64 Roll Animation, Mirror
  World, minimap toggle, Exit to save screen, Show Items Screen Hints, Remove
  Sheikah Stones, Collider View, Free Camera, C-Stick Aiming;
- Nomes de animações e dos chefes.

O mod é, portanto, um patch de código ARM + assets (HUD single-screen, menu de
opções, animações de dash/roll, fontes, mapas). Ele **não é** um recurso nativo
deste runtime Android; foi embutido em `data/oot3d_ss`.

### 20.2 O que existe no `data/oot3d_ss`

Diferenças verificadas entre `data/oot3d` e `data/oot3d_ss`:

- `code.bin`: 677 trechos divergentes dentro dos primeiros `0x45B000` bytes
  (ex.: `0x2966C: 14 07 97 E5 -> 8B 38 13 EA`, instruções `BL` redirecionadas);
  138 `BL` no código original apontam para `0x5C7000..0x5F7EFC`. Segmento extra
  de `0x4C715` bytes a partir do offset `0x4C7000`.
- `romfs.bin`: +4 arquivos (`/actor/zelda_link_ext.zar`,
  `/menu/custom_ui01.ctxb`, `/menu/hud_rupee00.ctxb`, `/stage_grid.bin`),
  2 modificados (`/message/sys8.qbf` 26.896 → 1.575.184 B;
  `/message/us/ltn16.qbf` 28.232 → 427.592 B). Total 1.948 arquivos.
- `mod/`: cópia dos assets do mod (não é lido diretamente pelo runtime).

### 20.3 Situação no port Android (importante)

1. **Assets**: o `romfs.bin` de `oot3d_ss` já está com os arquivos do mod. Se você
   rodar o app apontando para `data/oot3d_ss`, os assets serão servidos; mas o
   `mod/` não é usado pelo runtime.
2. **Código**: o `liboot3d.a` atual foi gerado do `code.bin` **base**. Como os
   patches ARM do mod não alteram o C recompilado, o jogo no port não executa a
   lógica do mod: os novos assets existiriam, mas sem o código que os usa
   (animações `zelda_link_ext`, UI, opções etc.). Além disso, se algum fluxo
   chamar endereços `0x5C7xxx`, o despacho não encontrará entrada recompilada e
   tentará lazy compile, que falha neste workspace (sem `tools/`), resultando em
   `no recompiled code at 0x...`.
3. **Para usar o mod de fato no port**: obter o `code.bin` do mod (já em
   `data/oot3d_ss`), regerar o código recompilado com `tools/recomp/gen.py`
   (incluindo o segmento extra) e recompilar `liboot3d.a` (seção 16.1); ou
   reimplementar os recursos desejados como hooks/perfil no runtime; ou usar os
   assets do mod (HUD/UI/texturas/animações via `romfs.bin` + hooks) separadamente.
4. **Alternativa rápida para testar assets do mod no jogo base**: usar o
   `romfs.bin` do `oot3d_ss` (renomeando/copiando para uma pasta de dados) para
   ver os arquivos novos; para substituições em arquivos existentes do base, use
   `RECOMP_ROMFS_REPLACE` apontando para `data/oot3d_ss/mod/...` (os três arquivos
   de `message/` e `menu/` existentes; `zelda_link_ext.zar`, `custom_ui01.ctxb`,
   `hud_rupee00.ctxb` e `stage_grid.bin` são novos e só aparecem no `romfs.bin`
   do `oot3d_ss`).

---

## 21. Cheats e atalhos já existentes

| Recurso | Como ativar | Observação |
|---|---|---|
| Câmera livre (C-stick) | app: Cheats → Free camera; `settings.ini free_camera=1` | Embutida para `program_id 0004000000033500`; `freecam.cpp`, funciona sem perfil |
| Inverter Y da câmera | app: Cheats → Inverter câmera; `camera_invert_y` | — |
| FOV vertical | app: Vídeo → FOV 0..200; `fov` | `__wrap_f_002de690` e view dirty flag |
| Agrupar itens (stacks) | app: Cheats; `item_stacks=1`; menu in-game | Só efeito com perfil que tenha `stack ...` |
| Perdoar saída sem salvar | app: Cheats; `forgive_unsaved=1` | Só com perfil (`unsaved`) |
| Backup automático | app: Cheats; `auto_backup=1` | Mantém 5 backups automáticos |
| Velocidade do jogo | `speed` 25..400%; `RECOMP_SPEED` até 2000% | afeta relógio/VBlank/áudio |
| Volume | `volume` 0..100% | áudio AAudio |
| Clock offset | menu in-game página Clock; `clock_offset` | muda data/hora vista pelo jogo |
| Resolução interna | `scale` 0..4 / F3 | backend Vulkan/Metal |
| Filtro de textura | `tex_filter` 0..2 | Sharp/Smooth |
| MSAA / anisotropia | `msaa`, `aniso` | aplicam no início |
| Backend GPU / driver | `GPU_BACKEND`, `driver` no app | Turnip/Adreno via adrenotools |
| Layout de telas/PIP/HUD | `layout`, `pip*`, `hud`, `auto_focus` | — |
| Controles virtuais | editor in-game (app/overlay) e `touch_layout.cfg` | escala, opacidade, 7 grupos |
| Mira pelo analógico/mouse | perfil `aim ...`; `aim_speed` | requer perfil |
| One-screen (hub/mapa/ferramentas) | perfil (`onescreen`, `bind`, `hub`...) | requer perfil |
| Save backup/restore/delete | menu in-game Saves / app pasta de saves | — |
| Controles alternativos | `touch.cpp`, `profile.txt` binds | — |
| Determinismo (testes) | `RECOMP_DETERMINISTIC=1` | tempo virtual |
| Save na nuvem | `RECOMP_CLOUD` | `cloud.cpp` |

Observação: o runtime **não** traz cheats de jogo (vida infinita, itens, etc.)
prontos. Isso se faz por salve edit, perfil (`set value = ...`), hooks C++ ou
patch do código recompilado.

---

## 22. Depuração e instrumentação

### 22.1 Log

- `-v`/`-vv` na linha de comando ou `RECOMP_VERBOSE=1/2` (no Android:
  `debug_env`). O log fica em `save_root()/log.txt` (o anterior vira
  `log.txt.prev`) e também no logcat (`ANDROID_LOG_INFO`, tag `oot3d`).
- `FATAL` aborta o processo e mostra o diálogo (ou log).
- `log_romfs_read` com verbose mostra cada arquivo lido do RomFS.
- `RECOMP_WATCH`: em Android/ARM64 o método provavelmente cai no modo amostragem
  (single-step é x86-64 Linux); ainda lista funções que tocam a página.
- `RECOMP_MEMDUMP` / `MEMDUMP` gera snapshots de memória; `RECOMP_DUMP` grava
  estado de GPU + FCRAM/VRAM para replay.
- `F12` no desktop: estatísticas de cmdlists/transfers e dump de threads.
- `-v` também loga `[fs] romfs: ...`, `[loader] ...`, `[gsp] ...`, serviços.

### 22.2 Mapa de endereços e funções

- `funcs.txt`: lista de funções recompiladas; para achar a função que contém um
  endereço, pegue o maior valor ≤ endereço.
- `guest.h`: protótipos; `table.c`: tabela completa de despacho (endereço →
  função → entry).
- `generated/oot3d/code_<addr>>16>.c`: onde a função está implementada; dentro do
  arquivo, procure `void f_<addr>(`.
- `pointed.txt`/`hosted.txt`: metadados de ponteiros/auxiliares gerados pelo
  recompilador.
- O endereço no `code.bin` (ARM) é o mesmo VA (base `0x00100000`); ex.: função
  `0x2D84C4` está no arquivo `code.bin` no offset `0x1D84C4` (`addr - 0x100000`).

### 22.3 Ferramentas de análise externas úteis

- `oot3d-decomp` (SomeoneIsWorking): parsers de RomFS (cenas, atores, CSAB/CMB)
  e notas de RE empírica via Azahar.
- CloudModding wiki (3D): formatos CMB, CTXB, ZAR, QBF, lista de formatos.
- `N3DSCmbViewer`, `Scarlet` (xdanieldzd): leitura de CMB/CTXB.
- `oot3d-texkit`: índice de ~26 mil texturas, exportação/importação, reescrita
  de ZAR/ZSI/CMB preservando layout.
- `OTPR26/OOT3DHud` (Ocarina ReFramed): exemplo real de mod de código + assets
  para OoT3D, com patch ARM, loader e hooks (GPL-3.0).
- `zeldaret/oot` (decompilação N64): nomes de funções/estruturas usados pela
  comunidade e nos comentários do runtime (`Camera_Update`, `SaveContext` etc.).
- `triaeum` (coccofresco/TriAevum): documenta o payload `zelda_link_ext.zar` e
  seus índices de animação.

---

## 23. Endereços e estruturas úteis do OoT3D

Os valores abaixo vêm dos comentários do `freecam.cpp` (base: OoT3D com
`program_id 0004000000033500`) e foram confirmados como presentes no código
gerado (`f_002d84c4` em `code_0002d.c`, `f_002de690` em `code_0002d.c`/`2e.c`,
etc.).

### 23.1 Funções

| Endereço | Nome (decomp) | Uso |
|---|---|---|
| `0x002D84C4` | `Camera_Update(Vec3s *direction_out, Camera *camera)` | atualização da câmera; hook da freecam |
| `0x002DE690` | `View_SetPerspective(View *view, float fovy, float zNear, float zFar)` | projeção; hook de FOV |
| `0x003553FC` | `Camera_BGCheckInfo(Camera *, Vec3f *from, CamColChk *to)` | checagem de colisão da câmera |
| `0x00587958` | `SaveContext` | contexto de save (início) |
| `0x00588E3C` | `SaveContext + 0x14E4` | `gameMode` (0 enquanto joga) |

### 23.2 Estruturas (offsets em bytes)

**Camera** (ponteiro em `camera`):
- `+0x80` `at` (Vec3f)
- `+0x8C` `eye` (Vec3f)
- `+0x98` `up` (Vec3f)
- `+0xA4` `eye_next` (Vec3f)
- `+0xD4` `global_ctx` (ponteiro para GlobalContext)
- `+0xD8` `player` (ponteiro para Player)
- `+0x17C` `input_dir` (Vec3s: pitch, yaw, roll)
- `+0x182` `dir` (Vec3s)
- `+0x188` `status` (s16; `7` = ativo)
- `+0x18A` `setting` (s16)

**GlobalContext**:
- `+0x104` `scene` (s16; `0x45` = labirinto de sebes)
- `+0x188` `view` (início da struct View)
- `+0x1B8` `view.eye` (Vec3f)
- `+0x1C4` `view.at` (Vec3f)
- `+0x1D0` `view.up` (Vec3f)
- `+0x198` `view.fovy` (float = view + 0x10)
- `+0x360?` ver observação; `+0x364` `main_camera` (ponteiro)

Observação: `GCTX_VIEW = 0x188`, `VIEW_FOVY = 0x10` (→ `0x198`),
`VIEW_DIRTY_FLAGS = 0x1D8` (bit `0x04` força reconstrução da projeção),
`GCTX_MAIN_CAMERA = 0x364`.

**Player**:
- `+0x1710` `state1` (u32)
- `+0x1714` `state2` (u32)
- Flags da câmera própria do jogo: `state1 & 0x20938230` ou
  `state2 & 0x00040000` (Z-target, paralelo, pegar item, primeira pessoa,
  cavalgar Epona, cutscene, rastejar).

**SaveContext**:
- `+0x0E` `master_quest` (u8; mundo espelhado)
- `+0x14E4` `gameMode` (0 = jogando)

**Câmera livre**: configurações fixas que o jogo usa para câmera própria
(`kOwnSettings = {0x14,0x15,0x19,0x1A,0x1B,0x1D,0x23,0x40,0x46}`), cena
`0x45` (labirinto), limites de pitch (`-0x2800` a `0x1000` binang), distância
mínima 50, velocidade de yaw `0x8000`/s, pitch `0x5000`/s, deadzone 0.15,
suavização 0,3 por frame a 30 fps.

**Índices de animação do Link para Roll Dash** (payload `zelda_link_ext.zar`, via
TriAevum): ver seção 18.3, Método 4.

**Flags de botões** (`profile.cpp` / `hid.cpp`):
`A=1, B=2, SELECT=4, START=8, DRIGHT=0x10, DLEFT=0x20, DUP=0x40, DDOWN=0x80,
R=0x100, L=0x200, X=0x400, Y=0x800, ZL=0x4000, ZR=0x8000,
CRIGHT=0x10000000, CLEFT=0x20000000, CUP=0x40000000, CDOWN=0x80000000`.

**Região/idioma** (`cfg.cpp`):
- idioma: 0 JP, 1 EN, 2 FR, 3 DE, 4 IT, 5 ES, 6 ZH, 7 KO, 8 NL, 9 PT, 10 RU, 11 TW.
- região: 0 JPN, 1 USA, 2 EUR, 3 AUS, 4 CHN, 5 KOR, 6 TWN.

**Mods (oot3d_ss)**: `mod_ss` VA `0x5C7180`, tamanho `0x4C715`; payload carregado
desde `0x5C7000`; `stage_grid.bin` em `/stage_grid.bin` (header `SSGP`,
versão 1, 2.677.824 B); `zelda_link_ext.zar` em `/actor/`.

---

## 24. Roteiros práticos passo a passo

### 24.1 Preparar o ambiente de mods no Android

1. Instale o APK e deixe os dados do jogo em `/sdcard/OOT3D` (cópia de
   `data/oot3d/` ou extração do pacote oficial do app).
2. Crie `/sdcard/mods/` para seus arquivos.
3. Crie/edite o `debug_env` no diretório interno do app:
   ```
   adb shell run-as com.oot3d.app sh -c 'cat > files/debug_env' <<'EOF'
   RECOMP_VERBOSE=1
   RECOMP_ROMFS_REPLACE="/actor/zelda_link_boy_new.zar=/sdcard/mods/zelda_link_boy_new.zar"
   EOF
   ```
   (build debug aceita `run-as`; em build release é preciso root ou usar o
   `settings.ini` quando a opção existir na UI).
4. Abra o jogo; acompanhe `log.txt`:
   `adb shell run-as com.oot3d.app cat files/save/0004000000033500/log.txt`
   (ou `adb logcat -s oot3d`).

### 24.2 Trocar a textura da túnica do Link (exemplo)

1. Exporte `link_01g` (hash `F855116F497CFEC2`) do `romfs.bin` com o
   `oot3d-texkit` (ou ferramenta equivalente).
2. Edite o PNG (128×128, ETC1) sem mudar tamanho; importe de volta para todos os
   arquivos que a contêm (`zelda_link_boy_new.zar`, `zelda_link_opening.zar`,
   `misc/menu_link.zar`, conforme o texkit indicar).
3. Copie o `zelda_link_boy_new.zar` gerado para `/sdcard/mods/` e registre em
   `RECOMP_ROMFS_REPLACE` (como em 24.1). Para os outros arquivos, adicione também
   as entradas (ou embuta no `romfs.bin`).
4. Teste no jogo (Link adulto, abertura, menu).

### 24.3 Trocar o modelo 3D de um NPC

1. Escolha o archive do NPC: `romfs/actor/zelda_XXX.zar` (349 opções; ex.:
   `zelda_dog.zar`, `zelda_cow.zar`, `zelda_bob.zar`...).
2. Extraia com parser ZAR ou ferramenta. Veja os `.cmb` embutidos.
3. Substitua o `.cmb` pelo modelo novo (versão 6, mesmo esqueleto/ossos).
4. Reempacote o ZAR e coloque em `/sdcard/mods/zelda_XXX.zar`.
5. `RECOMP_ROMFS_REPLACE="/actor/zelda_XXX.zar=/sdcard/mods/zelda_XXX.zar"`.
6. Valide no jogo (entrada no cenário, animações, colisão).

### 24.4 Mod de texto/fonte/UI

- Fontes: substitua `message/us/ltn16.qbf` (ou equivalente do idioma) usando
  `RECOMP_ROMFS_REPLACE` (existe no RomFS base) ou no `romfs.bin`.
- Texturas de UI: substitua `menu/...ctxb` existentes; para arquivos novos,
  reconstrua o `romfs.bin`.
- O `settings.html` do app é só a tela de configurações do port, não faz parte do
  jogo.

### 24.5 Criar um hook de câmera/FOV próprio

1. Copie o padrão de `freecam.cpp`: adicione `-Wl,--wrap=f_002d84c4` (já existe)
   e edite `freecam.cpp` ou crie outro wrapper com nome diferente (precisa de
   opção `--wrap` própria se o símbolo for diferente).
2. Para uma função nova, ache o endereço no decompilado/`code.bin`, confirme se
   as chamadas são diretas (use `--wrap`) ou indiretas (use
   `rt_add_dispatch_hook`, respeitando o limite de 4).
3. Use `r32/w32/gptr` para estado; `rt_guest_call` para chamar funções do jogo.
4. Rebuilde o APK e teste com log.

### 24.6 Fazer o mod `oot3d_ss` rodar (ou partes dele)

- **Somente assets**: copie `data/oot3d_ss/romfs.bin` para `/sdcard/OOT3D/romfs.bin`
  (backup do original) e rode; o código do mod não roda, mas texturas/fontes
  mudam onde o jogo base as lê. (Algumas texturas só serão usadas pelo código do
  mod; `zelda_link_ext.zar` e `stage_grid.bin` ficam inertes sem o código.)
- **Código completo**: obtenha as ferramentas `tools/recomp` do projeto de
  recompilação, gere o código de `data/oot3d_ss` (com o segmento extra) e compile
  um novo `liboot3d.a` (seção 16.1). Ajuste `loader.cpp` se necessário (o
  segmento extra já é carregado em `0x5C7000`). Verifique no log se há chamadas
  para endereços `0x5C7xxx` sem recompilação.
- **Reimplementação**: use `profile.txt` (HUD/freecam/aim/onescreen) + hooks C++
  para reproduzir recursos do mod sem recompilar o code.bin.

### 24.7 Investigar um valor/estado desconhecido

1. Grave um dump de memória (`RECOMP_MEMDUMP="100,101"`) ou use
   `RECOMP_LIVE`/`MEMDUMP`.
2. Compare dois dumps (jogo parado vs. ação) para achar o endereço.
3. Use `RECOMP_WATCH=<endereço>` para ver quem escreve (desktop x86-64 tem log
   de cada escrita com função e backtrace; Android/ARM64 tende à amostragem).
4. Descubra a função em `funcs.txt`, abra `generated/oot3d/code_*.c` e procure
   referências ao endereço/valor.
5. Crie um `value` no perfil ou um hook para ler/gravar.

---

## 25. Limitações e avisos

- **`tools/recomp` ausente**: não há como recompilar `code.bin` novos neste
  workspace sem trazê-lo. O `liboot3d.a` atual é do jogo base.
- **`data/oot3d_ss` não foi executado neste trabalho**: as conclusões sobre o
  mod vêm de análise estática (diff de code.bin/romfs.bin, strings, info.json,
  `loader.cpp`, símbolos do `liboot3d.a`). Pode haver suporte não óbvio a
  endereços extras em outra parte do fluxo; se você rodar, confira o `log.txt`
  (`[lazy] no code at 0x5c...`).
- **Clonagem de modelos**: trocar CMB/arquivos exige respeitar esqueleto, nomes de
  ossos, materiais, texturas e limites do formato; não há garantia de que um
  modelo convertido aleatório funcione.
- **Formatos ZAR/CMB**: o ZAR foi verificado pela wiki do CloudModding e pelo
  oot3d-texkit (offsets absolutos); o CMB foi resumido da wiki (N3DSCmbViewer).
  Para edição fina de CMB (campos de MATS, TEV etc.), consulte as fontes.
- **Texturas**: tamanho/formato fixos; ETC1 com perda; nomes truncados em 15
  caracteres; mipmaps precisam ser regerados; algumas texturas são geradas em
  runtime e não existem em arquivo.
- **Áudio BCSAR**: edição de vozes/música não é suportada pelo runtime; use
  ferramentas externas e bancos compatíveis.
- **Banco de dados de serviços**: vários serviços são stubs (rede, câmera, DLP,
  etc.); o jogo funciona offline.
- **Legal**: use dados do jogo que você possui legalmente; este documento é
  técnico e não distribui conteúdo protegido.

---

## 26. Referências

- Código-fonte do projeto: `app/src/main/cpp/core/*` (runtime) e
  `app/src/main/java/com/oot3d/app/*` (Android).
- CloudModding OoT Wiki: `3D:ZAR format`, `3D:CMB format`, `3D:CTXB format`,
  `3D:File Formats`, `3D:Filesystem Tree`.
- `z64dev/zzrtl` (referência geral de ferramentas Zelda 64, N64 — não OoT3D).
- `xdanieldzd/N3DSCmbViewer` e `Scarlet` (CMB/CTXB).
- `folxxsreal/oot3d-texkit` (texturas, ZAR/ZSI/CMB, hashes CityHash64, tabelas de
  texturas do Link).
- `SomeoneIsWorking/oot3d-decomp` (RE empírica, parsers de RomFS).
- `OTPR26/OOT3DHud` (Ocarina ReFramed) — licença GPL-3.0; `README.md`,
  `INSTALL.md`, `release-assets/fonts/*/ltn16.qbf`, `src/hooks.s`.
- `coccofresco/TriAevum` — `titles/oot3d/topscreen/oot3d_top_screen_link_ext.h`
  (mapeamento de animações do `zelda_link_ext.zar`).
- `zeldaret/oot` — nomes de funções/estruturas do decompilado N64 usados pela
  comunidade (ex.: `Camera_Update`, `View_SetPerspective`, `SaveContext`).

---

### Apêndice A — Comandos úteis

```bash
# Ver funções recompiladas que contêm um endereço
python3 - <<'EOF'
addr = 0x2d84c4
fns = [int(l.strip(), 16) for l in open('generated/oot3d/funcs.txt') if l.strip()]
prev = max(f for f in fns if f <= addr)
print(hex(prev), '->', f"generated/oot3d/code_{prev >> 16:05x}.c")
EOF

# Procurar uma função gerada
grep -rn "void f_002d84c4" generated/oot3d/

# Localizar uma string na RomFS
grep -rab "texto procurado" data/oot3d/romfs/ | head

# Inspecionar o diff de code.bin base vs mod
cmp -l data/oot3d/code.bin data/oot3d_ss/code.bin | head

# Rebuild do APK (quando aplicável)
./gradlew :app:assembleDebug
```

### Apêndice B — Checklist de mod de personagem

- [ ] Backup de `romfs.bin` e do save
- [ ] Escolher arquivos: `zelda_link_*` (jogo/abertura) + `misc/menu_link.zar`
- [ ] Manter esqueleto/ossos e nomes de materiais/texturas compatíveis
- [ ] Texturas com tamanho/formato iguais; mipmaps regerados; trocar em todos os arquivos
- [ ] ZAR reempacotado com offsets absolutos e tamanhos corretos
- [ ] Testar com `RECOMP_ROMFS_REPLACE` e `RECOMP_VERBOSE=1`
- [ ] Verificar jogo, cutscenes, menu, equipamentos, colisão
- [ ] Opcional: lógica/novas animações via hooks C++ ou recompilação do code.bin
- [ ] Embutir no `romfs.bin` para distribuição (ou usar `debug_env`)

### Apêndice C — Tabela rápida de paths

| O quê | Onde |
|---|---|
| Configuração do app (Android) | `assets/settings.html`, `SettingsActivity` |
| Configuração do runtime | `<files>/save/0004000000033500/settings.ini` |
| Variáveis de ambiente no Android | `<files>/debug_env` |
| Layout touch | `<files>/touch_layout.cfg` |
| Log | `<files>/save/0004000000033500/log.txt` |
| Save do jogo | `<files>/save/0004000000033500/savedata/` |
| Backups | `<files>/save/0004000000033500/backups/` |
| Código recompilado | `generated/oot3d/*.c`, `guest.h`, `table.c` |
| Código compilado | `liboot3d.a`, `app/src/main/cpp/liboot3d.a` |
| Runtime C++ | `app/src/main/cpp/core/` |
| Dados base / mod | `data/oot3d/`, `data/oot3d_ss/` |
