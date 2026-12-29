#include "cpu.h"

void t_00612860(CPU *c, u32 entry);
void t_0061286c(CPU *c, u32 entry);
void t_00612876(CPU *c, u32 entry);
void t_00612886(CPU *c, u32 entry);
void t_00612892(CPU *c, u32 entry);
void t_00612fae(CPU *c, u32 entry);
void t_00612fe2(CPU *c, u32 entry);

void t_00612860(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612860:
  r7 = 0x66664fu; /* 612860: ldr literal */
  { u32 b0 = r5; u32 b = (b0 << 1); u32 res = b; r6 = res; } /* 612862: lsls */
  WR32(r1 + 0x64u, r7); /* 612864: ldst imm */
  { u32 b0 = r4; u32 b = (b0 << 1); u32 res = b; r6 = res; } /* 612866: lsls */
  r0 = 0x656c6163u; /* 612868: ldr literal */
  r7 = 0x70756f72u; /* 61286a: ldr literal */
  c->r[0] = r0; c->r[6] = r6; c->r[7] = r7; __attribute__((musttail)) return t_0061286c(c, 0);
#undef SI
}

void t_0061286c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r7 = c->r[7];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r7 = c->r[7]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_61286c:
  { u32 ea = r0 + r0; WR16(ea, r0); } /* 61286c: ldst reg */
  r7 = RD32(r5 + 0x74u); /* 61286e: ldst imm */
  { u32 b0 = r5; u32 b = (b0 << 1); u32 res = b; r5 = res; } /* 612870: lsls */
  WR32(r0 + 0x14u, r2); /* 612872: ldst imm */
  r3 = RD32(r4 + 0x34u); /* 612874: ldst imm */
  c->r[3] = r3; c->r[5] = r5; c->r[7] = r7; __attribute__((musttail)) return t_00612876(c, 0);
#undef SI
}

void t_00612876(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612876:
  { u32 res = 0x0u; r0 = res; } /* 612876: movs */
  { u32 b0 = r4; u32 b = b0; u32 res = b; r0 = res; } /* 612878: lsls */
  { u32 b0 = r1; u32 b = b0; u32 res = b; r6 = res; } /* 61287a: lsls */
  r6 = RD32(r2 + 0x14u); /* 61287c: ldst imm */
  WR8(r4 + 0x1du, r5); /* 61287e: ldst imm */
  r5 = 0x6f482820u; /* 612880: ldr literal */
  WR32(r5 + 0x44u, r7); /* 612882: ldst imm */
  r5 = RD32(r4 + 0x44u); /* 612884: ldst imm */
  c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; __attribute__((musttail)) return t_00612886(c, 0);
#undef SI
}

void t_00612886(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r6 = c->r[6], r7 = c->r[7];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r6 = c->r[6]; r7 = c->r[7]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612886:
  r7 = 0x6f4e004bu; /* 612886: ldr literal */
  { u32 b0 = r1; u32 b = (b0 << 1); u32 res = b; r3 = res; } /* 612888: lsls */
  r6 = RD32(r1 + 0x74u); /* 61288a: ldst imm */
  { u32 a = r2; u32 b = 0x77u; u32 res = a - b; r2 = res; } /* 61288c: subs */
  { u32 b0 = r4; u32 b = b0; u32 res = b; r0 = res; } /* 61288e: lsls */
  { u32 a = r0; u32 b = 0x20u; u32 res = a - b; (void)res; } /* 612890: cmp */
  c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[7] = r7; __attribute__((musttail)) return t_00612892(c, 0);
#undef SI
}

void t_00612892(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r9 = c->r[9];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r9 = c->r[9]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612892:
  r0 = 0x20646c6fu; /* 612892: ldr literal */
  r7 = RD32(r5 + 0x44u); /* 612894: ldst imm */
  { u32 res = 0x64u; r0 = res; } /* 612896: movs */
  r4 = RD32(r6 + 0x74u); /* 612898: ldst imm */
  WR8(r4 + 0x8u, r0); /* 61289a: ldst imm */
  WR8(r4 + 0xdu, r5); /* 61289c: ldst imm */
  WR8(r4 + 0x11u, r5); /* 61289e: ldst imm */
  { u32 ea = r0 + r4; r0 = (u32)(s32)(s8)RD8(ea); } /* 6128a0: ldst reg */
  { u32 ea = r0 + r1; WR16(ea, r1); } /* 6128a2: ldst reg */
  r1 = 0x6c797473u; /* 6128a4: ldr literal */
  tpc = r9; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[7] = r7; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); /* 6128a6: bx r9 */
#undef SI
}

void t_00612fae(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612fae:
  r1 = RD8(r5 + 0x1u); /* 612fae: ldst imm */
  { u32 b0 = r0; u32 b = (b0 << 4); u32 res = b; r0 = res; } /* 612fb0: lsls */
  r2 = RD32(r2 + 0x74u); /* 612fb2: ldst imm */
  r4 = RD32(r5 + 0x44u); /* 612fb4: ldst imm */
  WR8(r4 + 0x1cu, r0); /* 612fb6: ldst imm */
  WR32(r5 + 0x54u, r0); /* 612fb8: ldst imm */
  { u32 res = 0x6eu; r0 = res; } /* 612fba: movs */
  r0 = RD32(r5 + 0x74u); /* 612fbc: ldst imm */
  WR32(r5 + 0x44u, r4); /* 612fbe: ldst imm */
  r1 = RD32(r5 + 0x64u); /* 612fc0: ldst imm */
  { u32 res = 0x67u; r0 = res; } /* 612fc2: movs */
  r6 = RD32(r4 + 0x74u); /* 612fc4: ldst imm */
  WR8(r6 + 0x1du, r2); /* 612fc6: ldst imm */
  WR8(r4 + 0x9u, r1); /* 612fc8: ldst imm */
  { u32 res = 0x64u; r0 = res; } /* 612fca: movs */
  WR32(r4 + 0x64u, r1); /* 612fcc: ldst imm */
  WR32(r6 + 0x54u, r4); /* 612fce: ldst imm */
  { u32 res = 0x72u; r0 = res; } /* 612fd0: movs */
  WR32(r4 + 0x14u, r6); /* 612fd2: ldst imm */
  r4 = RD32(r5 + 0x44u); /* 612fd4: ldst imm */
  r1 = RD32(r5 + 0x64u); /* 612fd6: ldst imm */
  { u32 a = r4; u32 b = 0x67u; u32 res = a - b; (void)res; } /* 612fd8: cmp */
  r0 = RD32(r4 + 0x40u); /* 612fda: ldst imm */
  r1 = RD32(r5 + 0x34u); /* 612fdc: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 612fde: movs */
  { u32 a = r6; u32 b = 0x4eu; u32 res = a + b; r6 = res; } /* 612fe0: adds */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; __attribute__((musttail)) return t_00612fe2(c, 0);
#undef SI
}

void t_00612fe2(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_612fe2:
  { u32 a = r6; u32 b = 0x34u; u32 res = a - b; (void)res; } /* 612fe2: cmp */
  r6 = 0x6c6f5220u; /* 612fe4: ldr literal */
  { u32 a = r4; u32 b = 0x36u; u32 res = a + b; r4 = res; } /* 612fe6: adds */
  { u32 ea = r4 + r0; WR16(ea, r0); } /* 612fe8: ldst reg */
  r7 = RD32(r5 + 0x44u); /* 612fea: ldst imm */
  { u32 res = 0x6cu; r0 = res; } /* 612fec: movs */
  r1 = RD32(r0 + 0x64u); /* 612fee: ldst imm */
  r1 = RD32(r5 + 0x54u); /* 612ff0: ldst imm */
  WR8(r4 + 0x11u, r1); /* 612ff2: ldst imm */
  r1 = RD32(r5 + 0x74u); /* 612ff4: ldst imm */
  { u32 b0 = r5; u32 b = (b0 << 1); u32 res = b; r6 = res; } /* 612ff6: lsls */
  { u32 ea = r0 + r4; WR8(ea, r1); } /* 612ff8: ldst reg */
  WR32(r6 + 0x54u, r3); /* 612ffa: ldst imm */
  WR8(r4 + 0x10u, r0); /* 612ffc: ldst imm */
  WR32(r5 + 0x54u, r0); /* 612ffe: ldst imm */
  r6 = 0x65646968u; /* 613000: ldr literal */
  { u32 a = r4; u32 b = 0x36u; u32 res = a + b; r4 = res; } /* 613002: adds */
  WR8(r4 + 0x8u, r0); /* 613004: ldst imm */
  r7 = RD32(r5 + 0x44u); /* 613006: ldst imm */
  { u32 res = 0x6cu; r0 = res; } /* 613008: movs */
  r1 = RD32(r4 + 0x64u); /* 61300a: ldst imm */
  r1 = RD32(r5 + 0x54u); /* 61300c: ldst imm */
  WR8(r4 + 0x11u, r1); /* 61300e: ldst imm */
  r1 = RD32(r5 + 0x74u); /* 613010: ldst imm */
  { u32 a = r6; u32 b = 0x6eu; u32 res = a - b; (void)res; } /* 613012: cmp */
  r5 = 0x20726f72u; /* 613014: ldr literal */
  WR8(r5 + 0x9u, r1); /* 613016: ldst imm */
  r2 = RD32(r6 + 0x74u); /* 613018: ldst imm */
  { u32 res = 0x72u; r0 = res; } /* 61301a: movs */
  r7 = RD32(r2 + 0x74u); /* 61301c: ldst imm */
  r2 = RD32(r6 + 0x44u); /* 61301e: ldst imm */
  { u32 b0 = r4; u32 b = (b0 << 1); u32 res = b; r4 = res; } /* 613020: lsls */
  r5 = 0x74207372u; /* 613022: ldr literal */
  WR8(r5 + 0x9u, r1); /* 613024: ldst imm */
  r2 = RD32(r6 + 0x74u); /* 613026: ldst imm */
  WR8(r6 + 0xdu, r2); /* 613028: ldst imm */
  WR8(r4 + 0x10u, r0); /* 61302a: ldst imm */
  WR32(r5 + 0x54u, r0); /* 61302c: ldst imm */
  WR8(r4 + 0x1cu, r0); /* 61302e: ldst imm */
  WR8(r5 + 0x9u, r7); /* 613030: ldst imm */
  WR32(r5 + 0x44u, r4); /* 613032: ldst imm */
  { u32 b0 = r5; u32 b = (b0 >> 8); u32 res = b; r6 = res; } /* 613034: lsrs */
  r1 = RD32(r1 + 0x64u); /* 613036: ldst imm */
  r5 = 0x74207469u; /* 613038: ldr literal */
  WR8(r4 + 0xdu, r1); /* 61303a: ldst imm */
  WR32(r6 + 0x54u, r4); /* 61303c: ldst imm */
  { u32 res = 0x72u; r0 = res; } /* 61303e: movs */
  WR8(r2 + 0x15u, r1); /* 613040: ldst imm */
  WR8(r4 + 0xdu, r5); /* 613042: ldst imm */
  { u32 res = 0x74u; r0 = res; } /* 613044: movs */
  r4 = RD32(r6 + 0x4u); /* 613046: ldst imm */
  WR8(r5 + 0xdu, r1); /* 613048: ldst imm */
  WR8(r4 + 0x14u, r0); /* 61304a: ldst imm */
  r6 = RD32(r5 + 0x54u); /* 61304c: ldst imm */
  WR8(r5 + 0x9u, r1); /* 61304e: ldst imm */
  r2 = RD32(r6 + 0x74u); /* 613050: ldst imm */
  WR8(r6 + 0xdu, r2); /* 613052: ldst imm */
  r0 = RD32(r4 + 0x10u); /* 613054: ldst imm */
  { u32 a = r6; u32 b = 0x74u; u32 res = a - b; (void)res; } /* 613056: cmp */
  { u32 b0 = r1; u32 b = b0; u32 res = b; r2 = res; } /* 613058: lsls */
  r4 = RD32(r2 + 0x74u); /* 61305a: ldst imm */
  WR32(r4 + 0x74u, r7); /* 61305c: ldst imm */
  WR32(r5 + 0x54u, r4); /* 61305e: ldst imm */
  { u32 res = 0x73u; r0 = res; } /* 613060: movs */
  r5 = RD32(r5 + 0x14u); /* 613062: ldst imm */
  r6 = RD32(r5 + 0x14u); /* 613064: ldst imm */
  WR32(r5 + 0x14u, r5); /* 613066: ldst imm */
  { u32 res = 0x70u; r0 = res; } /* 613068: movs */
  r7 = RD32(r6 + 0x14u); /* 61306a: ldst imm */
  r4 = RD32(r6 + 0x4u); /* 61306c: ldst imm */
  { u32 b0 = r4; u32 b = (u32)((s32)b0 >> 16); u32 res = b; r0 = res; } /* 61306e: asrs */
  { u32 ea = r0 + r0; WR8(ea, r0); } /* 613070: ldst reg */
  WR32(r5 + 0x54u, r0); /* 613072: ldst imm */
  { u32 b0 = r4; u32 b = (u32)((s32)b0 >> 16); u32 res = b; r0 = res; } /* 613074: asrs */
  WR32(r4 + 0x20u, r0); /* 613076: ldst imm */
  WR8(r6 + 0x11u, r5); /* 613078: ldst imm */
  r4 = RD32(r6 + 0x74u); /* 61307a: ldst imm */
  { u32 res = 0x6eu; r0 = res; } /* 61307c: movs */
  r3 = RD32(r6 + 0x4u); /* 61307e: ldst imm */
  WR8(r5 + 0x1du, r7); /* 613080: ldst imm */
  { u32 a = r7; u32 b = 0x73u; u32 res = a - b; (void)res; } /* 613082: cmp */
  r0 = RD32(r5 + 0x14u); /* 613084: ldst imm */
  WR32(r4 + 0x54u, r4); /* 613086: ldst imm */
  { u32 res = 0x73u; r0 = res; } /* 613088: movs */
  r4 = RD32(r6 + 0x4u); /* 61308a: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 61308c: movs */
  r5 = RD32(r5 + 0x14u); /* 61308e: ldst imm */
  r6 = RD32(r5 + 0x14u); /* 613090: ldst imm */
  WR32(r5 + 0x14u, r5); /* 613092: ldst imm */
  { u32 res = 0x70u; r0 = res; } /* 613094: movs */
  r1 = RD32(r5 + 0x64u); /* 613096: ldst imm */
  WR8(r6 + 0x11u, r3); /* 613098: ldst imm */
  WR32(r4 + 0x14u, r5); /* 61309a: ldst imm */
  { u32 res = 0x64u; r0 = res; } /* 61309c: movs */
  WR32(r5 + 0x64u, r7); /* 61309e: ldst imm */
  r0 = RD32(r4 + 0x70u); /* 6130a0: ldst imm */
  WR32(r6 + 0x54u, r0); /* 6130a2: ldst imm */
  r6 = RD32(r5 + 0x14u); /* 6130a4: ldst imm */
  WR32(r5 + 0x74u, r6); /* 6130a6: ldst imm */
  WR8(r4 + 0x10u, r0); /* 6130a8: ldst imm */
  WR32(r5 + 0x54u, r0); /* 6130aa: ldst imm */
  WR8(r4 + 0xcu, r0); /* 6130ac: ldst imm */
  WR8(r4 + 0x19u, r1); /* 6130ae: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 6130b0: movs */
  WR32(r6 + 0x34u, r3); /* 6130b2: ldst imm */
  WR32(r6 + 0x54u, r2); /* 6130b4: ldst imm */
  r5 = RD32(r4 + 0x64u); /* 6130b6: ldst imm */
  { u32 b0 = r5; u32 b = b0; u32 res = b; r6 = res; } /* 6130b8: lsls */
  r5 = RD8(r0 + 0x1u); /* 6130ba: ldst imm */
  WR8(r5 + 0x11u, r1); /* 6130bc: ldst imm */
  WR8(r4 + 0x10u, r0); /* 6130be: ldst imm */
  { u32 res = 0x6fu; r0 = res; } /* 6130c0: movs */
  WR32(r6 + 0x14u, r3); /* 6130c2: ldst imm */
  WR32(r6 + 0x54u, r6); /* 6130c4: ldst imm */
  WR8(r4 + 0xcu, r0); /* 6130c6: ldst imm */
  WR8(r4 + 0x9u, r3); /* 6130c8: ldst imm */
  WR32(r4 + 0x54u, r5); /* 6130ca: ldst imm */
  { u32 b0 = r5; u32 b = (b0 << 1); u32 res = b; r6 = res; } /* 6130cc: lsls */
  r7 = 0x69746978u; /* 6130ce: ldr literal */
  { u32 a = r2; u32 b = 0x6eu; u32 res = a - b; r2 = res; } /* 6130d0: subs */
  { u32 a = r0; u32 b = r4; u32 res = a - b; (void)res; } /* 6130d2: cmp hi */
  r0 = RD32(r7 + 0x14u); /* 6130d4: ldst imm */
  r4 = RD32(r6 + 0x14u); /* 6130d6: ldst imm */
  WR32(r5 + 0x74u, r6); /* 6130d8: ldst imm */
  r0 = RD32(r4 + 0x10u); /* 6130da: ldst imm */
  WR32(r6 + 0x54u, r4); /* 6130dc: ldst imm */
  WR8(r5 + 0xdu, r5); /* 6130de: ldst imm */
  r0 = RD32(r4 + 0x50u); /* 6130e0: ldst imm */
  r5 = RD32(r4 + 0x64u); /* 6130e2: ldst imm */
  { u32 res = 0x75u; r0 = res; } /* 6130e4: movs */
  r7 = RD32(r6 + 0x14u); /* 6130e6: ldst imm */
  r4 = RD32(r6 + 0x4u); /* 6130e8: ldst imm */
  { u32 b0 = r4; u32 b = (u32)((s32)b0 >> 20); u32 res = b; r0 = res; } /* 6130ea: asrs */
  r0 = RD32(r4 + 0x70u); /* 6130ec: ldst imm */
  WR32(r6 + 0x54u, r0); /* 6130ee: ldst imm */
  WR8(r5 + 0xdu, r6); /* 6130f0: ldst imm */
  WR8(r4 + 0xcu, r0); /* 6130f2: ldst imm */
  WR8(r4 + 0x19u, r1); /* 6130f4: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 6130f6: movs */
  { u32 res = 0x26u; r0 = res; } /* 6130f8: movs */
  WR8(r6 + 0x15u, r1); /* 6130fa: ldst imm */
  WR8(r5 + 0x11u, r1); /* 6130fc: ldst imm */
  r0 = RD32(r4 + 0x50u); /* 6130fe: ldst imm */
  r5 = RD32(r4 + 0x64u); /* 613100: ldst imm */
  { u32 a = r6; u32 b = 0x75u; u32 res = a - b; (void)res; } /* 613102: cmp */
  r7 = 0x206e6565u; /* 613104: ldr literal */
  WR32(r4 + 0x64u, r6); /* 613106: ldst imm */
  { u32 res = 0x3au; r0 = res; } /* 613108: movs */
  { u32 res = 0x15u; r0 = res; } /* 61310a: movs */
  WR8(r5 + 0x15u, r2); /* 61310c: ldst imm */
  WR8(r6 + 0x11u, r3); /* 61310e: ldst imm */
  WR32(r4 + 0x30u, r0); /* 613110: ldst imm */
  r4 = RD32(r5 + 0x74u); /* 613112: ldst imm */
  WR32(r6 + 0x54u, r3); /* 613114: ldst imm */
  { u32 res = 0x73u; r0 = res; } /* 613116: movs */
  r4 = RD32(r6 + 0x4u); /* 613118: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 61311a: movs */
  WR32(r5 + 0x54u, r5); /* 61311c: ldst imm */
  WR8(r5 + 0x15u, r6); /* 61311e: ldst imm */
  { u32 b0 = r5; u32 b = b0; u32 res = b; r6 = res; } /* 613120: lsls */
  r3 = RD32(r2 + 0x4u); /* 613122: ldst imm */
  WR8(r5 + 0x1du, r7); /* 613124: ldst imm */
  r1 = 0x776f6853u; /* 613126: ldr literal */
  WR32(r6 + 0x54u, r4); /* 613128: ldst imm */
  WR8(r5 + 0xdu, r5); /* 61312a: ldst imm */
  { u32 ea = r4 + r4; WR16(ea, r0); } /* 61312c: ldst reg */
  WR8(r4 + 0x9u, r3); /* 61312e: ldst imm */
  WR32(r4 + 0x54u, r5); /* 613130: ldst imm */
  { u32 res = 0x6eu; r0 = res; } /* 613132: movs */
  r0 = RD32(r1 + 0x14u); /* 613134: ldst imm */
  WR8(r5 + 0x11u, r6); /* 613136: ldst imm */
  { u32 b0 = r6; u32 b = (b0 << 1); u32 res = b; r3 = res; } /* 613138: lsls */
  r3 = RD32(r2 + 0x4u); /* 61313a: ldst imm */
  WR8(r5 + 0x1du, r7); /* 61313c: ldst imm */
  WR8(r4 + 0x10u, r0); /* 61313e: ldst imm */
  WR32(r5 + 0x54u, r0); /* 613140: ldst imm */
  r0 = RD32(r4 + 0x10u); /* 613142: ldst imm */
  WR32(r6 + 0x54u, r4); /* 613144: ldst imm */
  WR8(r5 + 0xdu, r5); /* 613146: ldst imm */
  WR8(r4 + 0xcu, r0); /* 613148: ldst imm */
  WR8(r4 + 0x9u, r3); /* 61314a: ldst imm */
  WR32(r4 + 0x54u, r5); /* 61314c: ldst imm */
  { u32 res = 0x6eu; r0 = res; } /* 61314e: movs */
  r3 = RD32(r4 + 0x74u); /* 613150: ldst imm */
  WR8(r5 + 0x11u, r6); /* 613152: ldst imm */
  r2 = RD32(r6 + 0x74u); /* 613154: ldst imm */
  WR8(r5 + 0xdu, r4); /* 613156: ldst imm */
  r0 = RD32(r4 + 0x0u); /* 613158: ldst imm */
  r1 = RD32(r5 + 0x64u); /* 61315a: ldst imm */
  WR8(r6 + 0xdu, r4); /* 61315c: ldst imm */
  { u32 b0 = r5; u32 b = b0; u32 res = b; r6 = res; } /* 61315e: lsls */
  WR32(r2 + 0x54u, r2); /* 613160: ldst imm */
  r5 = RD32(r5 + 0x74u); /* 613162: ldst imm */
  WR32(r6 + 0x54u, r6); /* 613164: ldst imm */
  { u32 ea = r4 + r4; WR16(ea, r0); } /* 613166: ldst reg */
  WR32(r5 + 0x54u, r0); /* 613168: ldst imm */
  r1 = RD32(r5 + 0x34u); /* 61316a: ldst imm */
  r1 = RD32(r4 + 0x4u); /* 61316c: ldst imm */
  { u32 ea = r4 + r4; WR16(ea, r0); } /* 61316e: ldst reg */
  r4 = RD32(r6 + 0x74u); /* 613170: ldst imm */
  WR32(r5 + 0x54u, r6); /* 613172: ldst imm */
  { u32 b0 = r6; u32 b = (b0 << 1); u32 res = b; r3 = res; } /* 613174: lsls */
  { u32 ea = r0 + r0; WR16(ea, r1); } /* 613176: ldst reg */
  r5 = RD32(r4 + 0x54u); /* 613178: ldst imm */
  WR8(r5 + 0x19u, r7); /* 61317a: ldst imm */
  WR8(r4 + 0xdu, r5); /* 61317c: ldst imm */
  WR8(r4 + 0x10u, r0); /* 61317e: ldst imm */
  WR32(r5 + 0x54u, r0); /* 613180: ldst imm */
  { u32 a = r3; u32 b = 0x20u; u32 res = a + b; r3 = res; } /* 613182: adds */
  { u32 ea = r0 + r5; WR16(ea, r4); } /* 613184: ldst reg */
  r0 = RD32(r4 + 0x0u); /* 613186: ldst imm */
  r1 = RD32(r5 + 0x64u); /* 613188: ldst imm */
  { u32 a = r5; u32 b = 0x74u; u32 res = a - b; (void)res; } /* 61318a: cmp */
  r5 = RD32(r5 + 0x74u); /* 61318c: ldst imm */
  r6 = RD32(r6 + 0x14u); /* 61318e: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 613190: movs */
  WR8(r6 + 0x11u, r3); /* 613192: ldst imm */
  r7 = RD32(r5 + 0x64u); /* 613194: ldst imm */
  WR8(r4 + 0xdu, r5); /* 613196: ldst imm */
  { u32 a = r0; u32 b = r0; u32 res = a | b; r0 = res; } /* 613198: alu12 */
  r7 = RD32(r5 + 0x44u); /* 61319a: ldst imm */
  r4 = RD32(r5 + 0x14u); /* 61319c: ldst imm */
  WR32(r4 + 0x54u, r4); /* 61319e: ldst imm */
  { u32 res = 0x72u; r0 = res; } /* 6131a0: movs */
  r6 = RD32(r2 + 0x14u); /* 6131a2: ldst imm */
  WR8(r4 + 0x1du, r5); /* 6131a4: ldst imm */
  { u32 b0 = r0; u32 b = (b0 << 4); u32 res = b; r0 = res; } /* 6131a6: lsls */
  r3 = RD32(r2 + 0x4u); /* 6131a8: ldst imm */
  WR8(r5 + 0x1du, r7); /* 6131aa: ldst imm */
  { u32 res = 0x73u; r0 = res; } /* 6131ac: movs */
  r4 = RD32(r6 + 0x4u); /* 6131ae: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 6131b0: movs */
  WR32(r4 + 0x14u, r7); /* 6131b2: ldst imm */
  WR32(r5 + 0x54u, r5); /* 6131b4: ldst imm */
  WR8(r4 + 0xcu, r7); /* 6131b6: ldst imm */
  WR32(r4 + 0x30u, r0); /* 6131b8: ldst imm */
  r7 = RD32(r5 + 0x44u); /* 6131ba: ldst imm */
  r4 = RD32(r5 + 0x14u); /* 6131bc: ldst imm */
  r3 = RD32(r6 + 0x14u); /* 6131be: ldst imm */
  r7 = RD32(r5 + 0x64u); /* 6131c0: ldst imm */
  r0 = RD32(r4 + 0x0u); /* 6131c2: ldst imm */
  WR8(r5 + 0x11u, r1); /* 6131c4: ldst imm */
  r2 = RD32(r4 + 0x74u); /* 6131c6: ldst imm */
  WR32(r7 + 0x54u, r0); /* 6131c8: ldst imm */
  { u32 a = r6; u32 b = 0x73u; u32 res = a - b; (void)res; } /* 6131ca: cmp */
  { u32 ea = r1 + r0; WR16(ea, r2); } /* 6131cc: ldst reg */
  WR32(r4 + 0x44u, r5); /* 6131ce: ldst imm */
  { u32 res = 0x3au; r0 = res; } /* 6131d0: movs */
  WR8(r0 + 0x11u, r1); /* 6131d2: ldst imm */
  WR32(r6 + 0x14u, r4); /* 6131d4: ldst imm */
  r3 = RD32(r4 + 0x34u); /* 6131d6: ldst imm */
  { u32 res = 0x2cu; r0 = res; } /* 6131d8: movs */
  r2 = RD32(r0 + 0x44u); /* 6131da: ldst imm */
  WR32(r6 + 0x54u, r5); /* 6131dc: ldst imm */
  { u32 res = 0x3au; r0 = res; } /* 6131de: movs */
  WR8(r1 + 0x15u, r0); /* 6131e0: ldst imm */
  WR8(r6 + 0x11u, r2); /* 6131e2: ldst imm */
  { u32 res = 0x2cu; r0 = res; } /* 6131e4: movs */
  r7 = RD32(r2 + 0x4u); /* 6131e6: ldst imm */
  WR8(r5 + 0x11u, r1); /* 6131e8: ldst imm */
  { u32 a = r2; u32 b = 0x65u; u32 res = a - b; r2 = res; } /* 6131ea: subs */
  { u32 ea = r4 + r0; WR32(ea, r0); } /* 6131ec: ldst reg */
  WR8(r6 + 0xdu, r5); /* 6131ee: ldst imm */
  { u32 a = r6; u32 b = 0x68u; u32 res = a - b; (void)res; } /* 6131f0: cmp */
  r0 = r0; /* 6131f2: mov hi */
  WR32(r6 + 0x54u, r2); /* 6131f4: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 6131f6: movs */
  WR32(r0 + 0x14u, r3); /* 6131f8: ldst imm */
  WR32(r5 + 0x54u, r5); /* 6131fa: ldst imm */
  WR32(r6 + 0x14u, r2); /* 6131fc: ldst imm */
  { u32 ea = r0 + r4; WR16(ea, r0); } /* 6131fe: ldst reg */
  WR32(r6 + 0x54u, r0); /* 613200: ldst imm */
  WR32(r4 + 0x44u, r5); /* 613202: ldst imm */
  WR32(r4 + 0x10u, r0); /* 613204: ldst imm */
  WR32(r5 + 0x44u, r6); /* 613206: ldst imm */
  r0 = RD32(r4 + 0x10u); /* 613208: ldst imm */
  WR8(r5 + 0x19u, r6); /* 61320a: ldst imm */
  WR8(r4 + 0x9u, r5); /* 61320c: ldst imm */
  r3 = RD32(r6 + 0x14u); /* 61320e: ldst imm */
  r7 = RD32(r5 + 0x64u); /* 613210: ldst imm */
  WR32(r4 + 0x60u, r0); /* 613212: ldst imm */
  WR8(r5 + 0x9u, r7); /* 613214: ldst imm */
  WR8(r4 + 0x10u, r0); /* 613216: ldst imm */
  WR32(r5 + 0x54u, r0); /* 613218: ldst imm */
  WR32(r4 + 0x30u, r0); /* 61321a: ldst imm */
  WR8(r5 + 0xcu, r5); /* 61321c: ldst imm */
  r4 = RD32(r6 + 0x14u); /* 61321e: ldst imm */
  r3 = RD32(r4 + 0x34u); /* 613220: ldst imm */
  WR32(r4 + 0x60u, r0); /* 613222: ldst imm */
  WR32(r6 + 0x54u, r2); /* 613224: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 613226: movs */
  WR32(r4 + 0x14u, r3); /* 613228: ldst imm */
  WR32(r5 + 0x54u, r5); /* 61322a: ldst imm */
  WR32(r6 + 0x14u, r2); /* 61322c: ldst imm */
  { u32 b0 = r5; u32 b = b0; u32 res = b; r6 = res; } /* 61322e: lsls */
  { u32 a = r5; u32 b = 0x43u; u32 res = a - b; cf = a >= b; (void)res; } /* 613230: cmp */
  WR8(r2 + 0x11u, r3); /* 613232: ldst imm */
  WR32(r5 + 0x34u, r1); /* 613234: ldst imm */
  { u32 res = 0x6bu; r0 = res; } /* 613236: movs */
  r1 = RD32(r0 + 0x14u); /* 613238: ldst imm */
  r5 = RD32(r5 + 0x14u); /* 61323a: ldst imm */
  WR32(r5 + 0x74u, r6); /* 61323c: ldst imm */
  { u32 sco = cf; u32 res = asr_rc(r0, r0 & 0xff, &sco); r0 = res; } /* 61323e: asrs */
  r1 = RD32(r5 + 0x54u); /* 613240: ldst imm */
  WR8(r4 + 0x10u, r0); /* 613242: ldst imm */
  WR32(r5 + 0x54u, r0); /* 613244: ldst imm */
  WR32(r4 + 0x20u, r0); /* 613246: ldst imm */
  WR8(r5 + 0x1du, r7); /* 613248: ldst imm */
  { u32 res = 0x2cu; r0 = res; } /* 61324a: movs */
  r3 = RD32(r6 + 0x44u); /* 61324c: ldst imm */
  r1 = RD32(r5 + 0x64u); /* 61324e: ldst imm */
  WR8(r4 + 0xdu, r7); /* 613250: ldst imm */
  r0 = RD32(r5 + 0x74u); /* 613252: ldst imm */
  { u32 res = 0x74u; r0 = res; } /* 613254: movs */
  r1 = RD32(r4 + 0x64u); /* 613256: ldst imm */
  { u32 res = 0x64u; r0 = res; } /* 613258: movs */
  r0 = RD32(r5 + 0x74u); /* 61325a: ldst imm */
  r7 = RD32(r5 + 0x34u); /* 61325c: ldst imm */
  r3 = RD32(r6 + 0x4u); /* 61325e: ldst imm */
  WR8(r5 + 0x11u, r7); /* 613260: ldst imm */
  { u32 res = 0x2cu; r0 = res; } /* 613262: movs */
  WR8(r4 + 0x11u, r5); /* 613264: ldst imm */
  { u32 a = r6; u32 b = 0x63u; u32 res = a - b; (void)res; } /* 613266: cmp */
  WR8(r4 + 0x1cu, r0); /* 613268: ldst imm */
  WR8(r5 + 0x11u, r1); /* 61326a: ldst imm */
  { u32 res = 0x68u; r0 = res; } /* 61326c: movs */
  r4 = RD32(r6 + 0x4u); /* 61326e: ldst imm */
  { u32 res = 0x65u; r0 = res; } /* 613270: movs */
  { u32 a = r5; u32 b = 0x63u; u32 res = a - b; (void)res; } /* 613272: cmp */
  WR8(r6 + 0x11u, r3); /* 613274: ldst imm */
  WR32(r5 + 0x34u, r1); /* 613276: ldst imm */
  { u32 a = r6; u32 b = 0x6bu; u32 res = a - b; (void)res; } /* 613278: cmp */
  { u32 ea = r0 + r4; WR32(ea, r0); } /* 61327a: ldst reg */
  r4 = 0x656c6163u; /* 61327c: ldr literal */
  tpc = r0; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); /* 61327e: bx r0 */
#undef SI
}
