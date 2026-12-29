#include "cpu.h"

void f_00100028(CPU *c, u32 entry);
void f_002b7498(CPU *c, u32 entry);
void f_002b7714(CPU *c, u32 entry);
void f_002b7cf4(CPU *c, u32 entry);
void f_002b7d74(CPU *c, u32 entry);
void f_002b7e30(CPU *c, u32 entry);
void f_002b7fd0(CPU *c, u32 entry);
void f_002b949c(CPU *c, u32 entry);
void f_002b9580(CPU *c, u32 entry);
void f_002b9a88(CPU *c, u32 entry);
void f_002b9bf8(CPU *c, u32 entry);
void f_002b9c64(CPU *c, u32 entry);
void f_002ba3b8(CPU *c, u32 entry);
void f_002baf9c(CPU *c, u32 entry);
void f_002bb71c(CPU *c, u32 entry);
void f_002bb7cc(CPU *c, u32 entry);
void f_002bb884(CPU *c, u32 entry);
void f_002bc420(CPU *c, u32 entry);
void f_002bc618(CPU *c, u32 entry);
void f_002bc768(CPU *c, u32 entry);
void f_002bcf48(CPU *c, u32 entry);
void f_002bdd68(CPU *c, u32 entry);
void f_002be958(CPU *c, u32 entry);
void f_002bf67c(CPU *c, u32 entry);
void f_002c0948(CPU *c, u32 entry);
void f_002c205c(CPU *c, u32 entry);
void f_002c2224(CPU *c, u32 entry);
void f_002c22a0(CPU *c, u32 entry);
void f_002c2658(CPU *c, u32 entry);
void f_002c27dc(CPU *c, u32 entry);
void f_002c371c(CPU *c, u32 entry);
void f_002c3d18(CPU *c, u32 entry);
void f_002ccf30(CPU *c, u32 entry);
void f_002cd2b4(CPU *c, u32 entry);
void f_002cd744(CPU *c, u32 entry);
void f_002cd974(CPU *c, u32 entry);
void f_002cdb0c(CPU *c, u32 entry);
void f_002cdb60(CPU *c, u32 entry);
void f_002cdbfc(CPU *c, u32 entry);
void f_002cfca0(CPU *c, u32 entry);
void f_002d2664(CPU *c, u32 entry);
void f_002d2674(CPU *c, u32 entry);
void f_002d2754(CPU *c, u32 entry);
void f_002d2ba8(CPU *c, u32 entry);
void f_002d64f4(CPU *c, u32 entry);
void f_002da60c(CPU *c, u32 entry);
void f_002da7b8(CPU *c, u32 entry);
void f_002da7c8(CPU *c, u32 entry);
void f_002db0d8(CPU *c, u32 entry);
void f_002dd7b8(CPU *c, u32 entry);
void f_002de76c(CPU *c, u32 entry);
void f_002de990(CPU *c, u32 entry);
void f_002deb7c(CPU *c, u32 entry);
void f_002df17c(CPU *c, u32 entry);
void f_002df800(CPU *c, u32 entry);
void f_002eacdc(CPU *c, u32 entry);
void f_002f6944(CPU *c, u32 entry);
void f_002f70c4(CPU *c, u32 entry);
void f_002f7af4(CPU *c, u32 entry);
void f_002fb074(CPU *c, u32 entry);
void f_002fbb20(CPU *c, u32 entry);
void f_00303ea8(CPU *c, u32 entry);
void f_00305224(CPU *c, u32 entry);
void f_003056e0(CPU *c, u32 entry);
void f_00305950(CPU *c, u32 entry);
void f_00305980(CPU *c, u32 entry);
void f_00307674(CPU *c, u32 entry);
void f_00307964(CPU *c, u32 entry);
void f_003079d0(CPU *c, u32 entry);
void f_00307a48(CPU *c, u32 entry);
void f_003087a4(CPU *c, u32 entry);
void f_0031025c(CPU *c, u32 entry);
void f_00310f7c(CPU *c, u32 entry);
void f_00313c18(CPU *c, u32 entry);
void f_0031487c(CPU *c, u32 entry);
void f_0031488c(CPU *c, u32 entry);
void f_00314aa0(CPU *c, u32 entry);
void f_00314c14(CPU *c, u32 entry);
void f_00316040(CPU *c, u32 entry);
void f_0031b124(CPU *c, u32 entry);
void f_0031b99c(CPU *c, u32 entry);
void f_0031b9c0(CPU *c, u32 entry);
void f_003255f0(CPU *c, u32 entry);
void f_003283a0(CPU *c, u32 entry);
void f_0032d5b8(CPU *c, u32 entry);
void f_0032d5dc(CPU *c, u32 entry);
void f_00330b98(CPU *c, u32 entry);
void f_0033100c(CPU *c, u32 entry);
void f_003317ac(CPU *c, u32 entry);
void f_003328ec(CPU *c, u32 entry);
void f_00333ed8(CPU *c, u32 entry);
void f_003341e4(CPU *c, u32 entry);
void f_00334354(CPU *c, u32 entry);
void f_00334c44(CPU *c, u32 entry);
void f_003384c4(CPU *c, u32 entry);
void f_0033885c(CPU *c, u32 entry);
void f_00338f60(CPU *c, u32 entry);
void f_003393ec(CPU *c, u32 entry);
void f_0033bd6c(CPU *c, u32 entry);
void f_0033ce74(CPU *c, u32 entry);
void f_0033dd8c(CPU *c, u32 entry);
void f_0033f7ac(CPU *c, u32 entry);
void f_0033f860(CPU *c, u32 entry);
void f_003404a8(CPU *c, u32 entry);
void f_00340bdc(CPU *c, u32 entry);
void f_00342c10(CPU *c, u32 entry);
void f_00343280(CPU *c, u32 entry);
void f_0034338c(CPU *c, u32 entry);
void f_003445a8(CPU *c, u32 entry);
void f_00344670(CPU *c, u32 entry);
void f_00345394(CPU *c, u32 entry);
void f_003478bc(CPU *c, u32 entry);
void f_003488e4(CPU *c, u32 entry);
void f_00348904(CPU *c, u32 entry);
void f_0034a928(CPU *c, u32 entry);
void f_0034b33c(CPU *c, u32 entry);
void f_0034bbfc(CPU *c, u32 entry);
void f_0034bc38(CPU *c, u32 entry);
void f_0034bd3c(CPU *c, u32 entry);
void f_0034c998(CPU *c, u32 entry);
void f_0034cbb4(CPU *c, u32 entry);
void f_0034cc78(CPU *c, u32 entry);
void f_0034d628(CPU *c, u32 entry);
void f_0034d688(CPU *c, u32 entry);
void f_0034dd2c(CPU *c, u32 entry);
void f_0035010c(CPU *c, u32 entry);
void f_00350660(CPU *c, u32 entry);
void f_00350820(CPU *c, u32 entry);
void f_00350cf4(CPU *c, u32 entry);
void f_003518cc(CPU *c, u32 entry);
void f_003518dc(CPU *c, u32 entry);
void f_003525d4(CPU *c, u32 entry);
void f_00352dbc(CPU *c, u32 entry);
void f_0035479c(CPU *c, u32 entry);
void f_00354894(CPU *c, u32 entry);
void f_00354f70(CPU *c, u32 entry);
void f_00355a60(CPU *c, u32 entry);
void f_00357a50(CPU *c, u32 entry);
void f_00358410(CPU *c, u32 entry);
void f_003586ec(CPU *c, u32 entry);
void f_00358dfc(CPU *c, u32 entry);
void f_003596d0(CPU *c, u32 entry);
void f_00359aa0(CPU *c, u32 entry);
void f_0035b9d4(CPU *c, u32 entry);
void f_0035bbe0(CPU *c, u32 entry);
void f_0035bf50(CPU *c, u32 entry);
void f_0035bfb4(CPU *c, u32 entry);
void f_0035c528(CPU *c, u32 entry);
void f_0035d2d4(CPU *c, u32 entry);
void f_0035e240(CPU *c, u32 entry);
void f_0035e330(CPU *c, u32 entry);
void f_0035e3a4(CPU *c, u32 entry);
void f_0035e580(CPU *c, u32 entry);
void f_0035fb14(CPU *c, u32 entry);
void f_0035fb94(CPU *c, u32 entry);
void f_0035fee8(CPU *c, u32 entry);
void f_00360190(CPU *c, u32 entry);
void f_003603c0(CPU *c, u32 entry);
void f_003603f8(CPU *c, u32 entry);
void f_003604f0(CPU *c, u32 entry);
void f_0036055c(CPU *c, u32 entry);
void f_00360a1c(CPU *c, u32 entry);
void f_003624c8(CPU *c, u32 entry);
void f_003625f8(CPU *c, u32 entry);
void f_0036788c(CPU *c, u32 entry);
void f_003679b4(CPU *c, u32 entry);
void f_00367c7c(CPU *c, u32 entry);
void f_00368704(CPU *c, u32 entry);
void f_00368d94(CPU *c, u32 entry);
void f_00368fec(CPU *c, u32 entry);
void f_00369014(CPU *c, u32 entry);
void f_0036932c(CPU *c, u32 entry);
void f_003695cc(CPU *c, u32 entry);
void f_003695f8(CPU *c, u32 entry);
void f_0036ae48(CPU *c, u32 entry);
void f_0036aeb4(CPU *c, u32 entry);
void f_0036aef0(CPU *c, u32 entry);
void f_0036b02c(CPU *c, u32 entry);
void f_0036b0fc(CPU *c, u32 entry);
void f_0036b1e0(CPU *c, u32 entry);
void f_0036b2d4(CPU *c, u32 entry);
void f_0036b3f4(CPU *c, u32 entry);
void f_0036b4d0(CPU *c, u32 entry);
void f_0036b4ec(CPU *c, u32 entry);
void f_0036b96c(CPU *c, u32 entry);
void f_0036c174(CPU *c, u32 entry);
void f_0036c258(CPU *c, u32 entry);
void f_0036c5bc(CPU *c, u32 entry);
void f_0036df4c(CPU *c, u32 entry);
void f_0036e168(CPU *c, u32 entry);
void f_0036e70c(CPU *c, u32 entry);
void f_0036ea98(CPU *c, u32 entry);
void f_0036f59c(CPU *c, u32 entry);
void f_0036f628(CPU *c, u32 entry);
void f_0036f6b0(CPU *c, u32 entry);
void f_0036f7c0(CPU *c, u32 entry);
void f_0036f848(CPU *c, u32 entry);
void f_00370378(CPU *c, u32 entry);
void f_003705a0(CPU *c, u32 entry);
void f_00371234(CPU *c, u32 entry);
void f_00371348(CPU *c, u32 entry);
void f_003713fc(CPU *c, u32 entry);
void f_00371738(CPU *c, u32 entry);
void f_00371e50(CPU *c, u32 entry);
void f_00371fac(CPU *c, u32 entry);
void f_00372070(CPU *c, u32 entry);
void f_00372170(CPU *c, u32 entry);
void f_003721e0(CPU *c, u32 entry);
void f_00372224(CPU *c, u32 entry);
void f_0037266c(CPU *c, u32 entry);
void f_00372674(CPU *c, u32 entry);
void f_003727f0(CPU *c, u32 entry);
void f_003735ac(CPU *c, u32 entry);
void f_003735e8(CPU *c, u32 entry);
void f_003736fc(CPU *c, u32 entry);
void f_003738a8(CPU *c, u32 entry);
void f_00373bec(CPU *c, u32 entry);
void f_00374428(CPU *c, u32 entry);
void f_003758b0(CPU *c, u32 entry);
void f_00375a18(CPU *c, u32 entry);
void f_003761f0(CPU *c, u32 entry);
void f_003769d8(CPU *c, u32 entry);
void f_00488520(CPU *c, u32 entry);
void f_004bee78(CPU *c, u32 entry);
void f_004c00ac(CPU *c, u32 entry);
void f_004c0178(CPU *c, u32 entry);
void f_004c02e8(CPU *c, u32 entry);
void f_004c055c(CPU *c, u32 entry);
void f_004c0588(CPU *c, u32 entry);
void f_004c05c0(CPU *c, u32 entry);
void f_004c05dc(CPU *c, u32 entry);
void f_004c0618(CPU *c, u32 entry);
void f_004c062c(CPU *c, u32 entry);
void f_004c066c(CPU *c, u32 entry);
void f_004c0854(CPU *c, u32 entry);
void f_004c0878(CPU *c, u32 entry);
void f_004c08c0(CPU *c, u32 entry);
void f_004c0ab0(CPU *c, u32 entry);
void f_004c0bc8(CPU *c, u32 entry);
void f_004c0c34(CPU *c, u32 entry);
void f_004c0d38(CPU *c, u32 entry);
void f_004c0f38(CPU *c, u32 entry);
void f_004c0f9c(CPU *c, u32 entry);
void f_004c1044(CPU *c, u32 entry);
void f_004c1098(CPU *c, u32 entry);
void f_004c11a0(CPU *c, u32 entry);
void f_004c11f4(CPU *c, u32 entry);
void f_004c16c8(CPU *c, u32 entry);
void f_004c1994(CPU *c, u32 entry);
void f_004c1b24(CPU *c, u32 entry);
void f_004c1c8c(CPU *c, u32 entry);
void f_004c1c90(CPU *c, u32 entry);
void f_004c2b04(CPU *c, u32 entry);
void f_004c2b14(CPU *c, u32 entry);
void f_004c2c18(CPU *c, u32 entry);
void f_004c2c9c(CPU *c, u32 entry);
void f_004c3064(CPU *c, u32 entry);
void f_004c346c(CPU *c, u32 entry);
void f_004c34ac(CPU *c, u32 entry);
void f_004c3668(CPU *c, u32 entry);
void f_004c382c(CPU *c, u32 entry);
void f_004c39c0(CPU *c, u32 entry);
void f_004c3ae4(CPU *c, u32 entry);
void f_004c3be4(CPU *c, u32 entry);
void f_004c3ebc(CPU *c, u32 entry);
void f_004c4128(CPU *c, u32 entry);
void f_004c4268(CPU *c, u32 entry);
void f_004c4300(CPU *c, u32 entry);
void f_004c43b0(CPU *c, u32 entry);
void f_004c44dc(CPU *c, u32 entry);
void f_004c4540(CPU *c, u32 entry);
void f_004c4560(CPU *c, u32 entry);
void f_004c47a8(CPU *c, u32 entry);
void f_004c4d30(CPU *c, u32 entry);
void f_004c4d90(CPU *c, u32 entry);
void f_004c502c(CPU *c, u32 entry);
void f_004c5214(CPU *c, u32 entry);
void f_004c5238(CPU *c, u32 entry);
void f_004c5378(CPU *c, u32 entry);
void f_004c5510(CPU *c, u32 entry);
void f_004c5560(CPU *c, u32 entry);
void f_004c55c0(CPU *c, u32 entry);
void f_004c60c0(CPU *c, u32 entry);
void f_004c61d4(CPU *c, u32 entry);
void f_004c621c(CPU *c, u32 entry);
void f_004c6264(CPU *c, u32 entry);
void f_004c6364(CPU *c, u32 entry);
void f_004c6444(CPU *c, u32 entry);
void f_004c6454(CPU *c, u32 entry);
void f_004c64c4(CPU *c, u32 entry);
void f_004c65ec(CPU *c, u32 entry);
void f_004c6734(CPU *c, u32 entry);
void f_004c6880(CPU *c, u32 entry);
void f_004c68a0(CPU *c, u32 entry);
void f_004c68cc(CPU *c, u32 entry);
void f_004c6964(CPU *c, u32 entry);
void f_004c6a10(CPU *c, u32 entry);
void f_004c6ba8(CPU *c, u32 entry);
void f_004c6d34(CPU *c, u32 entry);
void f_004c6fc4(CPU *c, u32 entry);
void f_004c7010(CPU *c, u32 entry);
void f_004c70c4(CPU *c, u32 entry);
void f_004c71dc(CPU *c, u32 entry);
void f_004c74dc(CPU *c, u32 entry);
void f_004c7710(CPU *c, u32 entry);
void f_004c7ab0(CPU *c, u32 entry);
void f_004c7b9c(CPU *c, u32 entry);
void f_004c7c44(CPU *c, u32 entry);
void f_004c7c80(CPU *c, u32 entry);
void f_004c7ce8(CPU *c, u32 entry);
void f_004c7d60(CPU *c, u32 entry);
void f_004c7ddc(CPU *c, u32 entry);
void f_004c7e18(CPU *c, u32 entry);
void f_004c7eb8(CPU *c, u32 entry);
void f_004c7f08(CPU *c, u32 entry);
void f_004c7f58(CPU *c, u32 entry);
void f_004c8118(CPU *c, u32 entry);
void f_004c8138(CPU *c, u32 entry);
void f_004c87f0(CPU *c, u32 entry);
void f_004c8994(CPU *c, u32 entry);
void f_004c89c4(CPU *c, u32 entry);
void f_004c8ab0(CPU *c, u32 entry);
void f_004c8ba4(CPU *c, u32 entry);
void f_004c8d1c(CPU *c, u32 entry);
void f_004c8e70(CPU *c, u32 entry);
void f_004c8f50(CPU *c, u32 entry);
void f_004c903c(CPU *c, u32 entry);
void f_004c931c(CPU *c, u32 entry);
void f_004c9374(CPU *c, u32 entry);
void f_004c9538(CPU *c, u32 entry);
void f_004c95c4(CPU *c, u32 entry);
void f_004c9748(CPU *c, u32 entry);
void f_004c974c(CPU *c, u32 entry);
void f_004c9778(CPU *c, u32 entry);
void f_004c97a0(CPU *c, u32 entry);
void f_004c99a8(CPU *c, u32 entry);
void f_004c99bc(CPU *c, u32 entry);
void f_004c9a1c(CPU *c, u32 entry);
void f_004c9a30(CPU *c, u32 entry);
void f_004c9a44(CPU *c, u32 entry);
void f_005c7000(CPU *c, u32 entry);
void f_005c7010(CPU *c, u32 entry);
void f_005f9454(CPU *c, u32 entry);
void f_0060d140(CPU *c, u32 entry);

void f_004c00ac(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c00c0;
  case 2: goto L_4c00e8;
  case 3: goto L_4c0120;
  case 4: goto L_4c012c;
  default: break;
  }
L_4c00ac:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c00ac: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c00b0: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c00b4: mov r6, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c00b8: add r0, r0, #0x254 */
  r14 = 0x4c00c0u; c->r[0] = r0; c->r[4] = r4; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c00c0u, 0)) return; /* 4c00bc: bl 36b4ec */
L_4c00c0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c00c0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c00dc; } /* 4c00c4: b 4c00dc */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c00c8: mov r1, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c00cc: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c00d0: ldm r13!, {r4,r5,r6,r14} */
  S0 = U2F(RD32(0x4c00dcu + 0x84u)); /* 4c00d4: vldr.32 */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; __attribute__((musttail)) return f_0036b2d4(c, 0); /* 4c00d8: b 36b2d4 */
L_4c00dc:
  S0 = U2F(RD32(0x4c00e4u + 0x80u)); /* 4c00dc: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c00e0: add r0, r4, #0x254 */
  r14 = 0x4c00e8u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c00e8u, 0)) return; /* 4c00e4: bl 36b1e0 */
L_4c00e8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c00e8: cmps r0, r0, #0x0 */
   /* 4c00ec: nop/hint 0 */
  if (zf) { goto L_4c015c; } /* 4c00f0: b 4c015c */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c00f4: add r5, r4, #0x1000 */
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r1 = v; } /* 4c00f8: ldrh */
  { u32 ea = r5 + 0x224u; u32 v = RD32(ea); r0 = v; } /* 4c00fc: ldr r0, [r5] */
  S0 = U2F(RD32(0x4c0108u + 0x60u)); /* 4c0100: vldr.32 */
  { u32 ea = r0 + 0x36u; WR16(ea, r1); } /* 4c0104: strh */
  WR32(r0 + 0x6cu, F2U(S0)); /* 4c0108: vstr.32 */
  S0 = U2F(RD32(0x4c0114u + 0x58u)); /* 4c010c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c0110: mov r1, r0, r4 lsl #0 */
  WR32(r0 + 0x64u, F2U(S0)); /* 4c0114: vstr.32 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c0118: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c0120u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; f_0036aef0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0120u, 0)) return; /* 4c011c: bl 36aef0 */
L_4c0120:
  r1 = 0x100003bu; /* 4c0120: ldr r1, =0x100003b */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0124: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c012cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c012cu, 0)) return; /* 4c0128: bl 36f59c */
L_4c012c:
  { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r0 = v; } /* 4c012c: ldrb r0, [r4] */
  r1 = 0x10004ebu; /* 4c0130: ldr r1, =0x10004eb */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0134: cmps r0, r0, #0x2 */
  if (!zf) { { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r0 = res; } } /* 4c0138: add r0, r4, #0x28 */
  if (!zf) { { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } } /* 4c013c: ldm r13!, {r4,r5,r6,r14} */
  if (!zf) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_0036aeb4(c, 0); } /* 4c0140: b 36aeb4 */
  { u32 ea = r5 + 0x70cu; u32 v = RD32(ea); r0 = v; } /* 4c0144: ldr r0, [r5] */
  { u32 ea = r0 + 0xf4u; u32 v = RD16(ea); r0 = v; } /* 4c0148: ldrh */
  { u32 a = r1; u32 b = r0; u32 res = a + b; r1 = res; } /* 4c014c: add r1, r1, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0150: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c0154: ldm r13!, {r4,r5,r6,r14} */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_0036f59c(c, 0); /* 4c0158: b 36f59c */
L_4c015c:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c015c: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c0178(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c0190;
  case 2: goto L_4c023c;
  case 3: goto L_4c0278;
  default: break;
  }
L_4c0178:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c0178: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c017c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c0180: mov r8, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c0184: add r0, r0, #0x254 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c0188: vstm sp! */
  r14 = 0x4c0190u; c->r[0] = r0; c->r[4] = r4; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0190u, 0)) return; /* 4c018c: bl 36b4ec */
L_4c0190:
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r1 = res; } /* 4c0190: add r1, r4, #0x2400 */
  r7 = 0x51b2f4u; /* 4c0194: ldr r7, =0x51b2f4 */
  { u32 ea = r1 + 0x88u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c0198: ldrsb */
  S16 = U2F(RD32(0x4c01a4u + 0x128u)); /* 4c019c: vldr.32 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c01a0: add r5, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c01a4: cmps r0, r0, #0x0 */
  if ((nf!=vf)) { goto L_4c01f8; } /* 4c01a8: b 4c01f8 */
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c01ac: ldr r2, [r7] */
  S0 = U2F(RD32(0x4c01b8u + 0x118u)); /* 4c01b0: vldr.32 */
  { u32 a = r2; u32 b = 0x100u; u32 res = a + b; r2 = res; } /* 4c01b4: add r2, r2, #0x100 */
  { u32 ea = r2 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r2 = v; } /* 4c01b8: ldrsh */
  S1 = U2F(r2); /* 4c01bc: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c01c0: vcvt.from_int.f32 */
  { float t = S0 / S1; S1 = t; } /* 4c01c4: vdiv.f32 */
  { float t = S1 + S16; S1 = t; } /* 4c01c8: vadd.f32 */
  S1 = U2F(vcvt_sz_f(S1)); /* 4c01cc: vcvt.to_int.f32 */
  r3 = F2U(S1); /* 4c01d0: vmov s<->r */
  { u32 a = r3; u32 b = r0; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c01d4: cmps r0, r3, r0 lsl #0 */
  if ((zf||nf!=vf)) { goto L_4c01f8; } /* 4c01d8: b 4c01f8 */
  S1 = U2F(r2); /* 4c01dc: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c01e0: vcvt.from_int.f32 */
  { float t = S0 / S1; S0 = t; } /* 4c01e4: vdiv.f32 */
  { float t = S0 + S16; S0 = t; } /* 4c01e8: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c01ec: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c01f0: vmov s<->r */
  { u32 ea = r5 + 0x488u; WR8(ea, r0); } /* 4c01f4: strb r0, [r5] */
L_4c01f8:
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r6 = res; } /* 4c01f8: add r6, r4, #0x2200 */
  r2 = 0x51eb851fu; /* 4c01fc: ldr r2, =0x51eb851f */
  { u32 ea = r6 + 0x38u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0200: ldrsh */
  { u64 res = (u64)((s64)(s32)r2 * (s32)r0); r3 = (u32)res; r2 = (u32)(res >> 32); } /* 4c0204: smull */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r2 >> 3); u32 res = b; r3 = res; } /* 4c0208: mov r3, r0, r2 asr #3 */
  { u32 a = r3; u32 b = (u32)((s32)r2 >> 31); u32 res = a - b; r3 = res; } /* 4c020c: sub r3, r3, r2 asr #31 */
  { u32 a = 0; (void)a; u32 b = 0x18u; u32 res = ~b; r2 = res; } /* 4c0210: mvn r2, r0, #0x18 */
  { u32 res = r3 * r2 + r0; r0 = res; } /* 4c0214: mla */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0218: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r1 + 0x88u; u32 v = RD8(ea); r0 = v; } } /* 4c021c: ldrb r0, [r1] */
  if (zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0220: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r0 = v; } } /* 4c0224: ldrb r0, [r4] */
  if (zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0228: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c0248; } /* 4c022c: b 4c0248 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r1 = res; } /* 4c0230: mvn r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c0234: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c023cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_00352dbc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c023cu, 0)) return; /* 4c0238: bl 352dbc */
L_4c023c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c023c: cmps r0, r0, #0x0 */
   /* 4c0240: nop/hint 0 */
  if (zf) { goto L_4c0278; } /* 4c0244: b 4c0278 */
L_4c0248:
  { u32 ea = r6 + 0x38u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0248: ldrsh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c024c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c0268; } /* 4c0250: b 4c0268 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c0254: sub r0, r0, #0x1 */
  r0 = sxth(r0); /* 4c0258: sxth */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c025c: cmps r0, r0, #0x0 */
  { u32 ea = r6 + 0x38u; WR16(ea, r0); } /* 4c0260: strh */
  if (!zf) { goto L_4c0278; } /* 4c0264: b 4c0278 */
L_4c0268:
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c0268: mov r1, r0, r8 lsl #0 */
  S0 = U2F(RD32(0x4c0274u + 0x64u)); /* 4c026c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0270: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0278u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_0036b2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0278u, 0)) return; /* 4c0274: bl 36b2d4 */
L_4c0278:
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c0278: ldr r0, [r7] */
  S1 = U2F(RD32(0x4c0284u + 0x58u)); /* 4c027c: vldr.32 */
  r1 = 0x100050au; /* 4c0280: ldr r1, =0x100050a */
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c0284: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0288: ldrsh */
  S0 = U2F(r0); /* 4c028c: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c0290: vcvt.from_int.f32 */
  { float t = S1 / S0; S0 = t; } /* 4c0294: vdiv.f32 */
  { float t = S0 + S16; S0 = t; } /* 4c0298: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c029c: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c02a0: vmov s<->r */
  { u32 ea = r5 + 0x27du; WR8(ea, r0); } /* 4c02a4: strb r0, [r5] */
  r0 = 0x170cu; /* 4c02a8: ldr r0, =0x170c */
  { u32 ea = r0 + r4; u32 v = RD32(ea); r0 = v; } /* 4c02ac: ldr r0, [r0] */
  { u32 ea = r0 + 0xf4u; u32 v = RD16(ea); r0 = v; } /* 4c02b0: ldrh */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c02b4: vldm sp! */
  { u32 a = r1; u32 b = r0; u32 res = a + b; r1 = res; } /* 4c02b8: add r1, r1, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c02bc: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c02c0: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; __attribute__((musttail)) return f_0034a928(c, 0); /* 4c02c4: b 34a928 */
#undef SI
}

void f_004c02e8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c038c;
  case 2: goto L_4c03b8;
  case 3: goto L_4c03dc;
  case 4: goto L_4c03f0;
  case 5: goto L_4c041c;
  case 6: goto L_4c0464;
  case 7: goto L_4c04c8;
  case 8: goto L_4c04dc;
  case 9: goto L_4c04f4;
  case 10: goto L_4c0528;
  default: break;
  }
L_4c02e8:
  { u32 ea = r13 - 20; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r14); r13 = r13 - 20; } /* 4c02e8: stm r13!, {r4,r5,r6,r7,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c02ec: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c02f0: mov r6, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r7 = res; } /* 4c02f4: mvn r7, r0, #0x0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c02f8: vstm sp! */
  { u32 a = r13; u32 b = 0x2cu; u32 res = a - b; r13 = res; } /* 4c02fc: sub r13, r13, #0x2c */
  { u32 ea = r0 + 0x1cu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0300: ldrsh */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r5 = res; } /* 4c0304: add r5, r4, #0x100 */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0308: cmps r0, r0, #0x3 */
  if ((zf||nf!=vf)) { goto L_4c0338; } /* 4c030c: b 4c0338 */
  { u32 a = r0; u32 b = 0x14u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c0310: cmps r0, r0, #0x14 */
  if (!zf) { { u32 a = r0; u32 b = 0x6u; u32 res = a - b; r1 = res; } } /* 4c0314: sub r1, r0, #0x6 */
  if (!zf) { { u32 a = r1; u32 b = 0x4u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } } /* 4c0318: cmps r0, r1, #0x4 */
  if ((!cf||zf)) { goto L_4c0338; } /* 4c031c: b 4c0338 */
  { u32 a = r0; u32 b = 0xdu; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c0320: cmps r0, r0, #0xd */
  if (!zf) { { u32 a = r0; u32 b = 0x10u; u32 res = a - b; r1 = res; } } /* 4c0324: sub r1, r0, #0x10 */
  if (!zf) { { u32 a = r1; u32 b = 0x1u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } } /* 4c0328: cmps r0, r1, #0x1 */
  if ((cf&&!zf)) { { u32 a = r0; u32 b = 0x15u; u32 res = a - b; r1 = res; } } /* 4c032c: sub r1, r0, #0x15 */
  if ((cf&&!zf)) { { u32 a = r1; u32 b = 0x4u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } } /* 4c0330: cmps r0, r1, #0x4 */
  if ((cf&&!zf)) { goto L_4c0348; } /* 4c0334: b 4c0348 */
L_4c0338:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c0338: ldrh */
  { u32 a = r0; u32 b = 0x280u; u32 res = a + b; r0 = res; } /* 4c033c: add r0, r0, #0x280 */
  { u32 ea = r4 + 0xbeu; WR16(ea, r0); } /* 4c0340: strh */
  goto L_4c03dc; /* 4c0344: b 4c03dc */
L_4c0348:
  { u32 a = r0; u32 b = 0x15u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0348: cmps r0, r0, #0x15 */
  if ((nf!=vf)) { goto L_4c03dc; } /* 4c034c: b 4c03dc */
  { u32 a = r0; u32 b = 0x19u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0350: cmps r0, r0, #0x19 */
  if (zf) { goto L_4c0400; } /* 4c0354: b 4c0400 */
  { u32 ea = r5 + 0xb2u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0358: ldrsh */
  r3 = 0x5dcu; /* 4c035c: ldr r3, =0x5dc */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c0360: cmns r0, r0, #0x1 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c0364: str r3, [r13] */
  { u32 ea = r4 + 0x34u; u32 v = RD16(ea); r0 = v; } /* 4c0368: ldrh */
  { u32 a = 0; (void)a; u32 b = (r3 << 1); u32 res = b; r2 = res; } /* 4c036c: mov r2, r0, r3 lsl #1 */
  if (!zf) { goto L_4c039c; } /* 4c0370: b 4c039c */
  { u32 a = r0; u32 b = 0x4000u; u32 res = a - b; r0 = res; } /* 4c0374: sub r0, r0, #0x4000 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r3 = res; } /* 4c0378: mov r3, r0, r2 lsl #0 */
  r1 = sxth(r0); /* 4c037c: sxth */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r2 = res; } /* 4c0380: mov r2, r0, #0x2 */
  { u32 a = r4; u32 b = 0xbcu; u32 res = a + b; r0 = res; } /* 4c0384: add r0, r4, #0xbc */
  r14 = 0x4c038cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_00375a18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c038cu, 0)) return; /* 4c0388: bl 375a18 */
L_4c038c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c038c: cmps r0, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = ~b; r0 = res; } } /* 4c0390: mvn r0, r0, #0x1 */
  if (zf) { { u32 ea = r5 + 0xb2u; WR16(ea, r0); } } /* 4c0394: strh */
  goto L_4c03c0; /* 4c0398: b 4c03c0 */
L_4c039c:
  { u32 a = r0; u32 b = 0x4000u; u32 res = a + b; r0 = res; } /* 4c039c: add r0, r0, #0x4000 */
  { u32 a = r0; u32 b = 0x0u; u32 res = b - a; r0 = res; } /* 4c03a0: rsb r0, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r3 = res; } /* 4c03a4: mov r3, r0, r2 lsl #0 */
  r1 = sxth(r0); /* 4c03a8: sxth */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r2 = res; } /* 4c03ac: mov r2, r0, #0x2 */
  { u32 a = r4; u32 b = 0xbcu; u32 res = a + b; r0 = res; } /* 4c03b0: add r0, r4, #0xbc */
  r14 = 0x4c03b8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_00375a18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c03b8u, 0)) return; /* 4c03b4: bl 375a18 */
L_4c03b8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c03b8: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r5 + 0xb2u; WR16(ea, r7); } } /* 4c03bc: strh */
L_4c03c0:
  { u32 a = 0; (void)a; u32 b = 0x1f4u; u32 res = b; r3 = res; } /* 4c03c0: mov r3, r0, #0x1f4 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c03c4: str r3, [r13] */
  { u32 a = r3; u32 b = 0x7d0u; u32 res = a + b; r3 = res; } /* 4c03c8: add r3, r3, #0x7d0 */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r2 = res; } /* 4c03cc: mov r2, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c03d0: mov r1, r0, #0x0 */
  { u32 a = r4; u32 b = 0x34u; u32 res = a + b; r0 = res; } /* 4c03d4: add r0, r4, #0x34 */
  r14 = 0x4c03dcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_00375a18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c03dcu, 0)) return; /* 4c03d8: bl 375a18 */
L_4c03dc:
  { u32 ea = r4 + 0x1cu; u32 v = RD16(ea); r0 = v; } /* 4c03dc: ldrh */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c03e0: cmps r0, r0, #0x6 */
  if (!zf) { goto L_4c0400; } /* 4c03e4: b 4c0400 */
  { u32 ea = r4 + 0xbeu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c03e8: ldrsh */
  r14 = 0x4c03f0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_002cfca0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c03f0u, 0)) return; /* 4c03ec: bl 2cfca0 */
L_4c03f0:
  S2 = U2F(RD32(0x4c03f8u + 0x140u)); /* 4c03f0: vldr.32 */
  S1 = U2F(RD32(0x4c03fcu + 0x140u)); /* 4c03f4: vldr.32 */
  { float t = S1 + (float)(S0 * S2); S1 = t; } /* 4c03f8: vmla.f32 */
  WR32(r4 + 0xc4u, F2U(S1)); /* 4c03fc: vstr.32 */
L_4c0400:
  S16 = U2F(RD32(0x4c0408u + 0x138u)); /* 4c0400: vldr.32 */
  S2 = U2F(RD32(0x4c040cu + 0x138u)); /* 4c0404: vldr.32 */
  S1 = U2F(RD32(0x4c0410u + 0x138u)); /* 4c0408: vldr.32 */
  S0 = S16; /* 4c040c: vmov.f32 */
  { u32 a = r4; u32 b = 0x6cu; u32 res = a + b; r0 = res; } /* 4c0410: add r0, r4, #0x6c */
  S3 = S0; /* 4c0414: vmov.f32 */
  r14 = 0x4c041cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; f_0036e168(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c041cu, 0)) return; /* 4c0418: bl 36e168 */
L_4c041c:
  { u32 ea = r5 + 0xacu; u32 v = RD16(ea); r0 = v; } /* 4c041c: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0420: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c043c; } /* 4c0424: b 4c043c */
  { u32 ea = r4 + 0x1cu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0428: ldrsh */
  { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c042c: cmps r0, r0, #0x11 */
  if (!zf) { { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0430: cmps r0, r0, #0x6 */
  if (!zf) { { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0434: cmps r0, r0, #0x7 */
  if (!zf) { { u32 ea = r5 + 0xacu; WR16(ea, r7); } } /* 4c0438: strh */
L_4c043c:
  { u32 ea = r5 + 0xb2u; u32 v = RD16(ea); r0 = v; } /* 4c043c: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0440: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c0464; } /* 4c0444: b 4c0464 */
  { u32 ea = r4 + 0x1cu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0448: ldrsh */
  { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c044c: cmps r0, r0, #0x11 */
  if (!zf) { { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0450: cmps r0, r0, #0x6 */
  if (!zf) { { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0454: cmps r0, r0, #0x7 */
  if (zf) { goto L_4c0464; } /* 4c0458: b 4c0464 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c045c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0464u; c->r[0] = r0; c->r[14] = r14; f_00374428(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0464u, 0)) return; /* 4c0460: bl 374428 */
L_4c0464:
  S0 = U2F(RD32(r4 + 0x70u)); /* 4c0464: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c0468: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c046c: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c0488; } /* 4c0470: b 4c0488 */
  { u32 ea = r4 + 0x90u; u32 v = RD16(ea); r0 = v; } /* 4c0474: ldrh */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c0478: tsts r0, r0, #0x1 */
  if (zf) { r0 = 0x4c2b14u; } /* 4c047c: ldr r0, =0x4c2b14 */
  if (zf) { { u32 ea = r4 + 0x1a4u; WR32(ea, r0); } } /* 4c0480: str r0, [r4] */
  if (zf) { goto L_4c0528; } /* 4c0484: b 4c0528 */
L_4c0488:
  { u32 ea = r4 + 0x1cu; u32 v = RD16(ea); r0 = v; } /* 4c0488: ldrh */
  { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c048c: cmps r0, r0, #0x11 */
  if (!zf) { goto L_4c0528; } /* 4c0490: b 4c0528 */
  r0 = 0x5bf4u; /* 4c0494: ldr r0, =0x5bf4 */
  { u32 ea = r0 + r6; u32 v = RD32(ea); r0 = v; } /* 4c0498: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x7u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c049c: tsts r0, r0, #0x7 */
  if (!zf) { goto L_4c0528; } /* 4c04a0: b 4c0528 */
  S1 = S16; /* 4c04a4: vmov.f32 */
  S0 = S16; /* 4c04a8: vmov.f32 */
  S2 = S16; /* 4c04ac: vmov.f32 */
  S16 = U2F(RD32(0x4c04b8u + 0x9cu)); /* 4c04b0: vldr.32 */
  WR32(r13 + 0x20u, F2U(S1)); /* 4c04b4: vstr.32 */
  WR32(r13 + 0x24u, F2U(S0)); /* 4c04b8: vstr.32 */
  S0 = S16; /* 4c04bc: vmov.f32 */
  WR32(r13 + 0x28u, F2U(S2)); /* 4c04c0: vstr.32 */
  r14 = 0x4c04c8u; c->r[0] = r0; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c04c8u, 0)) return; /* 4c04c4: bl 3738a8 */
L_4c04c8:
  S1 = U2F(RD32(r4 + 0x28u)); /* 4c04c8: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c04cc: vadd.f32 */
  WR32(r13 + 0x14u, F2U(S0)); /* 4c04d0: vstr.32 */
  S0 = S16; /* 4c04d4: vmov.f32 */
  r14 = 0x4c04dcu; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c04dcu, 0)) return; /* 4c04d8: bl 3738a8 */
L_4c04dc:
  { float t = S0 + S16; S0 = t; } /* 4c04dc: vadd.f32 */
  S1 = U2F(RD32(r4 + 0x2cu)); /* 4c04e0: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c04e4: vadd.f32 */
  WR32(r13 + 0x18u, F2U(S0)); /* 4c04e8: vstr.32 */
  S0 = S16; /* 4c04ec: vmov.f32 */
  r14 = 0x4c04f4u; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c04f4u, 0)) return; /* 4c04f0: bl 3738a8 */
L_4c04f4:
  S1 = U2F(RD32(r4 + 0x30u)); /* 4c04f4: vldr.32 */
  r1 = 0x5286b6u; /* 4c04f8: ldr r1, =0x5286b6 */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r3 = res; } /* 4c04fc: mov r3, r0, #0x10 */
  { float t = S0 + S1; S0 = t; } /* 4c0500: vadd.f32 */
  { u32 a = 0; (void)a; u32 b = 0x7d0u; u32 res = b; r2 = res; } /* 4c0504: mov r2, r0, #0x7d0 */
  { u32 a = r1; u32 b = 0x4u; u32 res = a - b; r0 = res; } /* 4c0508: sub r0, r1, #0x4 */
  WR32(r13 + 0x1cu, F2U(S0)); /* 4c050c: vstr.32 */
  { u32 ea = r13 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); } /* 4c0510: stm r13, {r0,r1,r2,r3} */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r2 = res; } /* 4c0514: add r2, r13, #0x20 */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r3 = res; } /* 4c0518: add r3, r13, #0x20 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r1 = res; } /* 4c051c: add r1, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c0520: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c0528u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_0036ea98(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0528u, 0)) return; /* 4c0524: bl 36ea98 */
L_4c0528:
  { u32 a = r13; u32 b = 0x2cu; u32 res = a + b; r13 = res; } /* 4c0528: add r13, r13, #0x2c */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c052c: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); tpc = RD32(ea + 16); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; return; /* 4c0530: ldm r13!, {r4,r5,r6,r7,r15} */
#undef SI
}

void f_004c055c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
L_4c055c:
  S0 = U2F(RD32(r0 + 0x28u)); /* 4c055c: vldr.32 */
  S1 = U2F(RD32(r0 + 0x2cu)); /* 4c0560: vldr.32 */
  r0 = 0x40a65604u; /* 4c0564: ldr r0, =0x40a65604 */
  { float t = S0 * S0; S0 = t; } /* 4c0568: vmul.f32 */
  { float t = S0 + (float)(S1 * S1); S0 = t; } /* 4c056c: vmla.f32 */
  r1 = F2U(S0); /* 4c0570: vmov s<->r */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0574: cmps r0, r1, r0 lsl #0 */
  if ((nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c0578: mov r0, r0, #0x0 */
  if ((nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c057c: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->s[0] = S0; c->s[1] = S1; return; /* 4c0580: bx r14 */
#undef SI
}

void f_004c0588(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; } while (0)
L_4c0588:
  S0 = U2F(RD32(r0 + 0x4u)); /* 4c0588: vldr.32 */
  S1 = U2F(RD32(r0 + 0x44u)); /* 4c058c: vldr.32 */
  S0 = -S0; /* 4c0590: vneg.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c0594: vmul.f32 */
  WR32(r1 + 0x0u, F2U(S0)); /* 4c0598: vstr.32 */
  S0 = U2F(RD32(r0 + 0x8u)); /* 4c059c: vldr.32 */
  S1 = U2F(RD32(r0 + 0x40u)); /* 4c05a0: vldr.32 */
  S0 = -S0; /* 4c05a4: vneg.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c05a8: vmul.f32 */
  WR32(r1 + 0x4u, F2U(S0)); /* 4c05ac: vstr.32 */
  S0 = U2F(RD32(r0 + 0xcu)); /* 4c05b0: vldr.32 */
  S0 = -S0; /* 4c05b4: vneg.f32 */
  WR32(r1 + 0x8u, F2U(S0)); /* 4c05b8: vstr.32 */
  tpc = r14; c->pc = tpc; c->s[0] = S0; c->s[1] = S1; return; /* 4c05bc: bx r14 */
#undef SI
}

void f_004c05c0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; S0 = c->s[0]; } while (0)
L_4c05c0:
  S0 = U2F(RD32(r1 + 0x0u)); /* 4c05c0: vldr.32 */
  WR32(r0 + 0x6cu, F2U(S0)); /* 4c05c4: vstr.32 */
  S0 = U2F(RD32(r1 + 0x4u)); /* 4c05c8: vldr.32 */
  WR32(r0 + 0x70u, F2U(S0)); /* 4c05cc: vstr.32 */
  S0 = U2F(RD32(r1 + 0x8u)); /* 4c05d0: vldr.32 */
  WR32(r0 + 0x74u, F2U(S0)); /* 4c05d4: vstr.32 */
  tpc = r14; c->pc = tpc; c->s[0] = S0; return; /* 4c05d8: bx r14 */
#undef SI
}

void f_004c05dc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c05dc:
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c05dc: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c05e0: cmps r0, r1, #0x0 */
  if (zf) { goto L_4c05f0; } /* 4c05e4: b 4c05f0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c05e8: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c05ec: bx r14 */
L_4c05f0:
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c05f0: ldr r1, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c05f4: ldr r1, [r1] */
  { u32 a = r1; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c05f8: cmps r0, r1, #0x3 */
  if (zf) { goto L_4c0608; } /* 4c05fc: b 4c0608 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c0600: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c0604: bx r14 */
L_4c0608:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c0608: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0x4u; WR8(ea, r1); } /* 4c060c: strb r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r0 = res; } /* 4c0610: mov r0, r0, r1 lsl #0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c0614: bx r14 */
#undef SI
}

void f_004c0618(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; } while (0)
L_4c0618:
  { u32 ea = r0 + 0x0u; WR32(ea, r1); } /* 4c0618: str r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c061c: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x4u; WR8(ea, r1); } /* 4c0620: strb r1, [r0] */
  { u32 ea = r0 + 0x8u; WR32(ea, r1); } /* 4c0624: str r1, [r0] */
  tpc = r14; c->pc = tpc; c->r[1] = r1; return; /* 4c0628: bx r14 */
#undef SI
}

void f_004c062c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c0638;
  case 2: goto L_4c0648;
  case 3: goto L_4c0654;
  default: break;
  }
L_4c062c:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c062c: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c0630: mov r6, r0, r0 lsl #0 */
  r14 = 0x4c0638u; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_002cdbfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0638u, 0)) return; /* 4c0634: bl 2cdbfc */
L_4c0638:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c0638: mov r4, r0, #0x0 */
L_4c063c:
  { u32 a = r6; u32 b = (r4 << 2); u32 res = a + b; r5 = res; } /* 4c063c: add r5, r6, r4 lsl #2 */
  S0 = U2F(RD32(r5 + 0x268u)); /* 4c0640: vldr.32 */
  r14 = 0x4c0648u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; f_002cdb60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0648u, 0)) return; /* 4c0644: bl 2cdb60 */
L_4c0648:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r7 = res; } /* 4c0648: mov r7, r0, r0 lsl #0 */
  S0 = U2F(RD32(r5 + 0x68u)); /* 4c064c: vldr.32 */
  r14 = 0x4c0654u; c->r[7] = r7; c->r[14] = r14; c->s[0] = S0; f_002cdb0c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0654u, 0)) return; /* 4c0650: bl 2cdb0c */
L_4c0654:
  { u32 a = r7; u32 b = (r0 << 13); u32 res = a | b; r0 = res; } /* 4c0654: orr r0, r7, r0 lsl #13 */
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c0658: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0x80u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c065c: cmps r0, r4, #0x80 */
  { u32 ea = r5 + 0x468u; WR32(ea, r0); } /* 4c0660: str r0, [r5] */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[4] = r4; c->nf = nf; c->vf = vf; c->pc = 0x4c063cu; rt_preempt(c); SI(); } goto L_4c063c; } /* 4c0664: b 4c063c */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c0668: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c066c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 qf = c->qf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; qf = c->qf; } while (0)
  switch (entry) {
  case 1: goto L_4c06ec;
  case 2: goto L_4c0708;
  case 3: goto L_4c0714;
  case 4: goto L_4c075c;
  case 5: goto L_4c07a4;
  case 6: goto L_4c07f8;
  case 7: goto L_4c0808;
  case 8: goto L_4c081c;
  default: break;
  }
L_4c066c:
  { u32 ea = r13 - 36; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r14); r13 = r13 - 36; } /* 4c066c: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c0670: mov r6, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c0674: sub r13, r13, #0x14 */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r0 = v; } /* 4c0678: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c067c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c0840; } /* 4c0680: b 4c0840 */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c0684: ldr r0, [r6] */
  { u32 ea = r0 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c0688: ldr r1, [r0] */
  { u32 a = r1; u32 b = r0; u32 res = a + b; r1 = res; } /* 4c068c: add r1, r1, r0 lsl #0 */
  { u32 ea = r6 + 0xcu; WR32(ea, r1); } /* 4c0690: str r1, [r6] */
  { u32 ea = r0 + 0x18u; u32 v = RD32(ea); r1 = v; } /* 4c0694: ldr r1, [r0] */
  { u32 a = r1; u32 b = r0; u32 res = a + b; r1 = res; } /* 4c0698: add r1, r1, r0 lsl #0 */
  { u32 ea = r6 + 0x8u; WR32(ea, r1); } /* 4c069c: str r1, [r6] */
  { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c06a0: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x1u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c06a4: cmps r0, r1, #0x1 */
  if ((nf!=vf)) { goto L_4c0840; } /* 4c06a8: b 4c0840 */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c06ac: ldr r1, [r0] */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c06b0: add r0, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c06b4: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c06b8: cmps r0, r1, #0x0 */
  if (zf) { goto L_4c0838; } /* 4c06bc: b 4c0838 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r7 = res; } /* 4c06c0: add r7, r0, r1 lsl #0 */
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c06c4: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c06c8: cmps r0, r0, #0x0 */
  { u32 ea = r6 + 0x10u; WR32(ea, r0); } /* 4c06cc: str r0, [r6] */
  if ((zf||nf!=vf)) { goto L_4c0838; } /* 4c06d0: b 4c0838 */
  r4 = 0x55a1ecu; /* 4c06d4: ldr r4, =0x55a1ec */
  { u32 a = 0; (void)a; u32 b = (r0 << 2); u32 res = b; r1 = res; } /* 4c06d8: mov r1, r0, r0 lsl #2 */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c06dc: ldr r0, [r4] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c06e0: ldr r2, [r0] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r2 = v; } /* 4c06e4: ldr r2, [r2] */
  tpc = r2; r14 = 0x4c06ecu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c06ecu, 0)) return; /* 4c06e8: blx r2 */
L_4c06ec:
  { u32 ea = r6 + 0x14u; WR32(ea, r0); } /* 4c06ec: str r0, [r6] */
  { u32 ea = r6 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c06f0: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = (r0 << 2); u32 res = b; r1 = res; } /* 4c06f4: mov r1, r0, r0 lsl #2 */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c06f8: ldr r0, [r4] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c06fc: ldr r2, [r0] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r2 = v; } /* 4c0700: ldr r2, [r2] */
  tpc = r2; r14 = 0x4c0708u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c0708u, 0)) return; /* 4c0704: blx r2 */
L_4c0708:
  { u32 ea = r6 + 0x18u; WR32(ea, r0); } /* 4c0708: str r0, [r6] */
  { u32 ea = r6 + 0x10u; u32 v0 = RD32(ea); u32 v1 = RD32(ea + 4); r0 = v0; r1 = v1; } /* 4c070c: ldrd */
  r14 = 0x4c0714u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002deb7c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0714u, 0)) return; /* 4c0710: bl 2deb7c */
L_4c0714:
  { u32 ea = r6 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c0714: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c0718: mov r5, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c071c: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c0838; } /* 4c0720: b 4c0838 */
  r8 = 0xde1u; /* 4c0724: ldr r8, =0xde1 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r9 = res; } /* 4c0728: mov r9, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x64u; u32 res = b; r10 = res; } /* 4c072c: mov r10, r0, #0x64 */
  { u32 a = 0; (void)a; u32 b = 0x3e8u; u32 res = b; r11 = res; } /* 4c0730: mov r11, r0, #0x3e8 */
L_4c0734:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c0734: ldr r0, [r7] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0738: cmps r0, r0, r5 lsl #0 */
  if ((!zf&&nf==vf)) { { u32 a = r5; u32 b = (r5 << 1); u32 res = a + b; r1 = res; } } /* 4c073c: add r1, r5, r5 lsl #1 */
  if ((!zf&&nf==vf)) { { u32 a = r7; u32 b = 0x8u; u32 res = a + b; r0 = res; } } /* 4c0740: add r0, r7, #0x8 */
  if ((!zf&&nf==vf)) { { u32 a = r0; u32 b = (r1 << 3); u32 res = a + b; r4 = res; } } /* 4c0744: add r4, r0, r1 lsl #3 */
  { u32 ea = r6 + 0x14u; u32 v = RD32(ea); r0 = v; } /* 4c0748: ldr r0, [r6] */
  if ((zf||nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } } /* 4c074c: mov r4, r0, #0x0 */
  { u32 ea = r0 + (r5 << 2); u32 v = RD32(ea); r1 = v; } /* 4c0750: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c0754: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c075cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[14] = r14; c->qf = qf; f_002fb074(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c075cu, 0)) return; /* 4c0758: bl 2fb074 */
L_4c075c:
  { u32 ea = r4 + 0x6u; u32 v = RD8(ea); r0 = v; } /* 4c075c: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0760: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c07b0; } /* 4c0764: b 4c07b0 */
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0768: cmps r0, r4, #0x0 */
  if (!zf) { { u32 ea = r6 + 0xcu; u32 v = RD32(ea); r0 = v; } } /* 4c076c: ldr r0, [r6] */
  if (!zf) { { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r1 = v; } } /* 4c0770: ldr r1, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c0774: ldr r2, [r4] */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } } /* 4c0778: mov r3, r0, #0x0 */
  if (!zf) { { u32 a = r0; u32 b = r1; u32 res = a + b; r3 = res; } } /* 4c077c: add r3, r0, r1 lsl #0 */
  { u32 ea = r4 + 0xau; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0780: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0784: mov r1, r0, #0x0 */
  { u32 ea = r13 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); } /* 4c0788: stm r13, {r0,r1,r2,r3} */
  { u32 ea = r4 + 0x4u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c078c: ldrsh */
  { u32 ea = r4 + 0x8u; u32 v = (u32)(s32)(s16)RD16(ea); r3 = v; } /* 4c0790: ldrsh */
  { u32 ea = r4 + 0xcu; u32 v = RD16(ea); r2 = v; } /* 4c0794: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = b - a; r1 = res; } /* 4c0798: rsb r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c079c: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c07a4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002d2ba8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c07a4u, 0)) return; /* 4c07a0: bl 2d2ba8 */
L_4c07a4:
   /* 4c07a4: nop/hint 0 */
   /* 4c07a8: nop/hint 0 */
  goto L_4c07f8; /* 4c07ac: b 4c07f8 */
L_4c07b0:
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c07b0: cmps r0, r4, #0x0 */
  if (!zf) { { u32 ea = r6 + 0xcu; u32 v = RD32(ea); r0 = v; } } /* 4c07b4: ldr r0, [r6] */
  if (!zf) { { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r1 = v; } } /* 4c07b8: ldr r1, [r4] */
  { u32 ea = r4 + 0xeu; u32 v = RD16(ea); r2 = v; } /* 4c07bc: ldrh */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } } /* 4c07c0: mov r3, r0, #0x0 */
  if (!zf) { { u32 a = r0; u32 b = r1; u32 res = a + b; r3 = res; } } /* 4c07c4: add r3, r0, r1 lsl #0 */
  { u32 ea = r4 + 0xcu; u32 v = RD16(ea); r1 = v; } /* 4c07c8: ldrh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c07cc: mov r0, r0, #0x0 */
  { u32 ea = r13 + 4; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); } /* 4c07d0: stm r13, {r0,r1,r2,r3} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r12 = res; } /* 4c07d4: mov r12, r0, r1 lsl #0 */
  { u32 ea = r4 + 0xau; u32 v = (u32)(s32)(s16)RD16(ea); r3 = v; } /* 4c07d8: ldrsh */
  { u32 a = 0; (void)a; u32 b = r12; u32 res = b; r2 = res; } /* 4c07dc: mov r2, r0, r12 lsl #0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c07e0: str r3, [r13] */
  { u32 ea = r4 + 0x4u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c07e4: ldrsh */
  { u32 ea = r4 + 0x8u; u32 v = (u32)(s32)(s16)RD16(ea); r3 = v; } /* 4c07e8: ldrsh */
  { u32 a = r0; u32 b = 0x0u; u32 res = b - a; r1 = res; } /* 4c07ec: rsb r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c07f0: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c07f8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; c->r[14] = r14; f_002de990(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c07f8u, 0)) return; /* 4c07f4: bl 2de990 */
L_4c07f8:
  { u32 ea = r6 + 0x14u; u32 v = RD32(ea); r0 = v; } /* 4c07f8: ldr r0, [r6] */
  { u32 ea = r0 + (r5 << 2); u32 v = RD32(ea); r1 = v; } /* 4c07fc: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c0800: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c0808u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002fb074(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0808u, 0)) return; /* 4c0804: bl 2fb074 */
L_4c0808:
  { u32 ea = r6 + 0x18u; u32 v = RD32(ea); r0 = v; } /* 4c0808: ldr r0, [r6] */
  r1 = 0x6790u; /* 4c080c: ldr r1, =0x6790 */
  { u32 a = r0; u32 b = (r5 << 2); u32 res = a + b; r2 = res; } /* 4c0810: add r2, r0, r5 lsl #2 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c0814: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c081cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002de76c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c081cu, 0)) return; /* 4c0818: bl 2de76c */
L_4c081c:
  { u64 res = ((u64)r11 * r10); r0 = (u32)res; r1 = (u32)(res >> 32); } /* 4c081c: umull */
  r1 = smlaxy((s32)(s16)r11, (s32)(s16)r9, r1, &qf); /* 4c0820: smlaxy */
   /* 4c0824: nop/hint 0 */
  { u32 ea = r6 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c0828: ldr r0, [r6] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c082c: add r5, r5, #0x1 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0830: cmps r0, r0, r5 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->nf = nf; c->zf = zf; c->vf = vf; c->qf = qf; c->pc = 0x4c0734u; rt_preempt(c); SI(); } goto L_4c0734; } /* 4c0834: b 4c0734 */
L_4c0838:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c0838: mov r0, r0, #0x1 */
  { u32 ea = r6 + 0x4u; WR8(ea, r0); } /* 4c083c: strb r0, [r6] */
L_4c0840:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c0840: add r13, r13, #0x14 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->qf = qf; return; /* 4c0844: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c0854(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; } while (0)
L_4c0854:
  { u32 ea = r0 + 0x0u; WR32(ea, r1); } /* 4c0854: str r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0858: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x4u; WR8(ea, r1); } /* 4c085c: strb r1, [r0] */
  { u32 ea = r0 + 0x8u; WR32(ea, r1); } /* 4c0860: str r1, [r0] */
  { u32 ea = r0 + 0xcu; WR32(ea, r1); } /* 4c0864: str r1, [r0] */
  { u32 ea = r0 + 0x10u; WR32(ea, r1); } /* 4c0868: str r1, [r0] */
  { u32 ea = r0 + 0x14u; WR32(ea, r1); } /* 4c086c: str r1, [r0] */
  { u32 ea = r0 + 0x18u; WR32(ea, r1); } /* 4c0870: str r1, [r0] */
  tpc = r14; c->pc = tpc; c->r[1] = r1; return; /* 4c0874: bx r14 */
#undef SI
}

void f_004c0878(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c0894;
  case 2: goto L_4c0898;
  case 3: goto L_4c08ac;
  default: break;
  }
L_4c0878:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c0878: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c087c: mov r5, r0, #0x0 */
  r4 = 0x5093e4u; /* 4c0880: ldr r4, =0x5093e4 */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c0884: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0888: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c089c; } /* 4c088c: b 4c089c */
  r14 = 0x4c0894u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_002f6944(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0894u, 0)) return; /* 4c0890: bl 2f6944 */
L_4c0894:
  r14 = 0x4c0898u; c->r[14] = r14; f_003525d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0898u, 0)) return; /* 4c0894: bl 3525d4 */
L_4c0898:
  { u32 ea = r4 + 0x10u; WR32(ea, r5); } /* 4c0898: str r5, [r4] */
L_4c089c:
  { u32 ea = r4 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c089c: ldr r0, [r4] */
  S1 = U2F(RD32(0x4c08a8u + 0x10u)); /* 4c08a0: vldr.32 */
  S0 = U2F(RD32(0x4c08acu + 0x10u)); /* 4c08a4: vldr.32 */
  r14 = 0x4c08acu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_002f7af4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c08acu, 0)) return; /* 4c08a8: bl 2f7af4 */
L_4c08ac:
  { u32 ea = r4 + 0x14u; WR32(ea, r5); } /* 4c08ac: str r5, [r4] */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c08b0: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c08c0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c08c0:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c08c0: stm r13!, {r4,r5} */
  { u32 ea = r1 + 0x0u; u32 v = RD8(ea); r3 = v; } /* 4c08c4: ldrb r3, [r1] */
  { u32 a = 0; (void)a; u32 b = 0xffu; u32 res = b; r2 = res; } /* 4c08c8: mov r2, r0, #0xff */
  { u32 a = r3; u32 b = 0x7fu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c08cc: cmps r0, r3, #0x7f */
  if (zf) { { u32 ea = r1 + 0x1u; u32 v = RD8(ea); r1 = ea; r2 = v; } } /* 4c08d0: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0xffu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c08d4: cmps r0, r2, #0xff */
  { u32 ea = r0 + 0x4u; WR8(ea, r2); } /* 4c08d8: strb r2, [r0] */
  if (!zf) { goto L_4c0934; } /* 4c08dc: b 4c0934 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c08e0: cmps r0, r1, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c08e4: mov r0, r0, #0x0 */
  if (zf) { goto L_4c0928; } /* 4c08e8: b 4c0928 */
  { u32 ea = r1 + 0x0u; u32 v = RD8(ea); r2 = v; } /* 4c08ec: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0x80u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c08f0: cmps r0, r2, #0x80 */
  if (!cf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c08f4: mov r0, r0, #0x1 */
  if (!cf) { goto L_4c0928; } /* 4c08f8: b 4c0928 */
  { u32 a = r2; u32 b = 0xe0u; u32 res = a & b; r3 = res; } /* 4c08fc: and r3, r2, #0xe0 */
  { u32 a = r3; u32 b = 0xc0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0900: cmps r0, r3, #0xc0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } } /* 4c0904: mov r0, r0, #0x2 */
  if (zf) { goto L_4c0928; } /* 4c0908: b 4c0928 */
  { u32 a = r2; u32 b = 0xf0u; u32 res = a & b; r3 = res; } /* 4c090c: and r3, r2, #0xf0 */
  { u32 a = r3; u32 b = 0xe0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0910: cmps r0, r3, #0xe0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } } /* 4c0914: mov r0, r0, #0x3 */
  if (zf) { goto L_4c0928; } /* 4c0918: b 4c0928 */
  { u32 a = r2; u32 b = 0xf8u; u32 res = a & b; r2 = res; } /* 4c091c: and r2, r2, #0xf8 */
  { u32 a = r2; u32 b = 0xf0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0920: cmps r0, r2, #0xf0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } } /* 4c0924: mov r0, r0, #0x4 */
L_4c0928:
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0928: ldm r13!, {r4,r5} */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c092c: add r0, r0, r1 lsl #0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; return; /* 4c0930: bx r14 */
L_4c0934:
  r3 = 0x4d6708u; /* 4c0934: ldr r3, =0x4d6708 */
  { u32 a = r2; u32 b = 0x1au; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0938: cmps r0, r2, #0x1a */
  { u32 a = r3; u32 b = (r2 << 3); u32 res = a + b; r3 = res; } /* 4c093c: add r3, r3, r2 lsl #3 */
  { u32 ea = r3 + 0; r3 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0940: ldm r3, {r3,r5} */
  if (zf) { goto L_4c0a08; } /* 4c0944: b 4c0a08 */
   /* 4c0948: nop/hint 0 */
  if ((!zf&&nf==vf)) { goto L_4c09b8; } /* 4c094c: b 4c09b8 */
  { u32 a = r2; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0950: cmps r0, r2, #0x3 */
  if (zf) { { u32 ea = r1 + 0x1u; u32 v = RD16(ea); r2 = v; } } /* 4c0954: ldrh */
  if (zf) { r2 = rev16(r2); } /* 4c0958: rev16 */
  if (zf) { goto L_4c0a54; } /* 4c095c: b 4c0a54 */
  { u32 a = r2; u32 b = 0xdu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0960: cmps r0, r2, #0xd */
  if (!zf) { { u32 a = r2; u32 b = 0xeu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0964: cmps r0, r2, #0xe */
  if (zf) { goto L_4c09e4; } /* 4c0968: b 4c09e4 */
  { u32 a = r2; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c096c: cmps r0, r2, #0x11 */
  if (!zf) { goto L_4c0a5c; } /* 4c0970: b 4c0a5c */
  { u32 ea = r1 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c0974: ldrb r2, [r1] */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0978: str r2, [r0] */
  { u32 ea = r1 + 0x2u; u32 v = RD8(ea); r2 = v; } /* 4c097c: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0xf0u; u32 res = a & b; r2 = res; } /* 4c0980: and r2, r2, #0xf0 */
  { u32 a = 0; (void)a; u32 b = (r2 >> 4); u32 res = b; r2 = res; } /* 4c0984: mov r2, r0, r2 lsr #4 */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0988: str r2, [r0] */
  { u32 ea = r1 + 0x2u; u32 v = RD8(ea); r2 = v; } /* 4c098c: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0xfu; u32 res = a & b; r2 = res; } /* 4c0990: and r2, r2, #0xf */
  { u32 ea = r0 + 0x10u; WR32(ea, r2); } /* 4c0994: str r2, [r0] */
  { u32 ea = r1 + 0x3u; u32 v = RD8(ea); r2 = v; } /* 4c0998: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0xf0u; u32 res = a & b; r2 = res; } /* 4c099c: and r2, r2, #0xf0 */
  { u32 a = 0; (void)a; u32 b = (r2 >> 4); u32 res = b; r2 = res; } /* 4c09a0: mov r2, r0, r2 lsr #4 */
  { u32 ea = r0 + 0x14u; WR32(ea, r2); } /* 4c09a4: str r2, [r0] */
  { u32 ea = r1 + 0x3u; u32 v = RD8(ea); r2 = v; } /* 4c09a8: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0xfu; u32 res = a & b; r2 = res; } /* 4c09ac: and r2, r2, #0xf */
  { u32 ea = r0 + 0x18u; WR32(ea, r2); } /* 4c09b0: str r2, [r0] */
  goto L_4c0aa0; /* 4c09b4: b 4c0aa0 */
L_4c09b8:
  { u32 a = r2; u32 b = 0x1bu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c09b8: cmps r0, r2, #0x1b */
  if (zf) { goto L_4c0a24; } /* 4c09bc: b 4c0a24 */
  { u32 a = r2; u32 b = 0x1du; u32 res = a - b; zf = res == 0; (void)res; } /* 4c09c0: cmps r0, r2, #0x1d */
  if (zf) { goto L_4c0a4c; } /* 4c09c4: b 4c0a4c */
  { u32 a = r2; u32 b = 0x25u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c09c8: cmps r0, r2, #0x25 */
  if (!zf) { goto L_4c0a5c; } /* 4c09cc: b 4c0a5c */
  { u32 ea = r1 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c09d0: ldrb r2, [r1] */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c09d4: str r2, [r0] */
  { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r2 = v; } /* 4c09d8: ldrh */
  r2 = rev16(r2); /* 4c09dc: rev16 */
  goto L_4c0a00; /* 4c09e0: b 4c0a00 */
L_4c09e4:
  { u32 ea = r1 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c09e4: ldrb r2, [r1] */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c09e8: str r2, [r0] */
  { u32 ea = r1 + 0x2u; u32 v = RD32(ea); r2 = v; } /* 4c09ec: ldr r2, [r1] */
  { u32 ea = r1 + 0x5u; u32 v = RD8(ea); r3 = v; } /* 4c09f0: ldrb r3, [r1] */
  r2 = __builtin_bswap32(r2); /* 4c09f4: rev */
  { u32 a = r2; u32 b = 0xffu; u32 res = a & ~b; r2 = res; } /* 4c09f8: bic r2, r2, #0xff */
  { u32 a = r2; u32 b = r3; u32 res = a | b; r2 = res; } /* 4c09fc: orr r2, r2, r3 lsl #0 */
L_4c0a00:
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0a00: str r2, [r0] */
  goto L_4c0aa0; /* 4c0a04: b 4c0aa0 */
L_4c0a08:
  { u32 ea = r1 + 0x1u; u32 v = RD16(ea); r2 = v; } /* 4c0a08: ldrh */
  r2 = rev16(r2); /* 4c0a0c: rev16 */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0a10: str r2, [r0] */
  { u32 ea = r1 + 0x3u; u32 v = RD16(ea); r2 = v; } /* 4c0a14: ldrh */
  r2 = rev16(r2); /* 4c0a18: rev16 */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0a1c: str r2, [r0] */
  goto L_4c0aa0; /* 4c0a20: b 4c0aa0 */
L_4c0a24:
  { u32 ea = r1 + 0x1u; u32 v = RD16(ea); r2 = v; } /* 4c0a24: ldrh */
  r2 = rev16(r2); /* 4c0a28: rev16 */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0a2c: str r2, [r0] */
  { u32 ea = r1 + 0x3u; u32 v = RD16(ea); r2 = v; } /* 4c0a30: ldrh */
  r2 = rev16(r2); /* 4c0a34: rev16 */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0a38: str r2, [r0] */
  { u32 ea = r1 + 0x5u; u32 v = RD16(ea); r2 = v; } /* 4c0a3c: ldrh */
  r2 = rev16(r2); /* 4c0a40: rev16 */
  { u32 ea = r0 + 0x10u; WR32(ea, r2); } /* 4c0a44: str r2, [r0] */
  goto L_4c0aa0; /* 4c0a48: b 4c0aa0 */
L_4c0a4c:
  { u32 ea = r1 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c0a4c: ldrb r2, [r1] */
  { u32 a = r2; u32 b = 0x7u; u32 res = a & b; r2 = res; } /* 4c0a50: and r2, r2, #0x7 */
L_4c0a54:
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0a54: str r2, [r0] */
  goto L_4c0aa0; /* 4c0a58: b 4c0aa0 */
L_4c0a5c:
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0a5c: cmps r0, r3, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c0aa0; } /* 4c0a60: b 4c0aa0 */
  { u32 a = r3; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c0a64: tsts r0, r3, #0x1 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r2 = res; } /* 4c0a68: mov r2, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c0a6c: add r0, r0, #0x4 */
  if (zf) { goto L_4c0a7c; } /* 4c0a70: b 4c0a7c */
  { u32 ea = r2 + 0x1u; u32 v = RD8(ea); r2 = ea; r12 = v; } /* 4c0a74: ldrb r12, [r2] */
  { u32 ea = r0 + 0x4u; WR32(ea, r12); r0 = ea; } /* 4c0a78: str r12, [r0] */
L_4c0a7c:
  { u32 ea = r2 + 0x1u; u32 v = RD8(ea); r12 = v; } /* 4c0a7c: ldrb r12, [r2] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r3 >> 1); u32 sco = ((r3 >> 0) & 1); u32 res = b; zf = res == 0; r3 = res; } /* 4c0a80: movs r3, r0, r3 asr #1 */
  if (zf) { goto L_4c0aa0; } /* 4c0a84: b 4c0aa0 */
L_4c0a88:
  { u32 ea = r2 + 0x2u; u32 v = RD8(ea); r2 = ea; r4 = v; } /* 4c0a88: ldrb r4, [r2] */
  { u32 ea = r0 + 0x4u; WR32(ea, r12); } /* 4c0a8c: str r12, [r0] */
  { u32 ea = r2 + 0x1u; u32 v = RD8(ea); r12 = v; } /* 4c0a90: ldrb r12, [r2] */
  { u32 a = r3; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r3 = res; } /* 4c0a94: subs r3, r3, #0x1 */
  { u32 ea = r0 + 0x8u; WR32(ea, r4); r0 = ea; } /* 4c0a98: str r4, [r0] */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0a88u; rt_preempt(c); SI(); } goto L_4c0a88; } /* 4c0a9c: b 4c0a88 */
L_4c0aa0:
  { u32 a = r1; u32 b = r5; u32 res = a + b; r0 = res; } /* 4c0aa0: add r0, r1, r5 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0aa4: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; return; /* 4c0aa8: bx r14 */
#undef SI
}

void f_004c0ab0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c0ab0:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c0ab0: stm r13!, {r4,r5} */
  { u32 ea = r1 + 0x0u; u32 v = RD16(ea); r3 = v; } /* 4c0ab4: ldrh */
  { u32 a = 0; (void)a; u32 b = 0xffu; u32 res = b; r2 = res; } /* 4c0ab8: mov r2, r0, #0xff */
  { u32 a = r3; u32 b = 0x7fu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0abc: cmps r0, r3, #0x7f */
  if (zf) { { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r1 = ea; r2 = v; } } /* 4c0ac0: ldrh */
  if (zf) { { u32 a = r2; u32 b = 0xffu; u32 res = a & b; r2 = res; } } /* 4c0ac4: and r2, r2, #0xff */
  { u32 a = r2; u32 b = 0xffu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0ac8: cmps r0, r2, #0xff */
  { u32 ea = r0 + 0x4u; WR8(ea, r2); } /* 4c0acc: strb r2, [r0] */
  if (!zf) { goto L_4c0ae0; } /* 4c0ad0: b 4c0ae0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0ad4: ldm r13!, {r4,r5} */
  { u32 a = r1; u32 b = 0x2u; u32 res = a + b; r0 = res; } /* 4c0ad8: add r0, r1, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; return; /* 4c0adc: bx r14 */
L_4c0ae0:
  r3 = 0x4d6588u; /* 4c0ae0: ldr r3, =0x4d6588 */
  { u32 a = r2; u32 b = 0xeu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0ae4: cmps r0, r2, #0xe */
  if (!zf) { { u32 a = r2; u32 b = 0xdu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0ae8: cmps r0, r2, #0xd */
  { u32 a = r3; u32 b = (r2 << 3); u32 res = a + b; r3 = res; } /* 4c0aec: add r3, r3, r2 lsl #3 */
  { u32 ea = r3 + 0; r3 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0af0: ldm r3, {r3,r5} */
  if (!zf) { goto L_4c0b10; } /* 4c0af4: b 4c0b10 */
  { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r2 = v; } /* 4c0af8: ldrh */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0afc: str r2, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c0b00: ldr r2, [r1] */
  { u32 a = 0; (void)a; u32 b = ror32(r2, 16); u32 res = b; r2 = res; } /* 4c0b04: mov r2, r0, r2 ror #16 */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0b08: str r2, [r0] */
  goto L_4c0bb8; /* 4c0b0c: b 4c0bb8 */
L_4c0b10:
  { u32 a = r2; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0b10: cmps r0, r2, #0x11 */
  if (!zf) { goto L_4c0b60; } /* 4c0b14: b 4c0b60 */
  { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r2 = v; } /* 4c0b18: ldrh */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c0b1c: str r2, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD16(ea); r2 = v; } /* 4c0b20: ldrh */
  { u32 a = r2; u32 b = 0xf000u; u32 res = a & b; r2 = res; } /* 4c0b24: and r2, r2, #0xf000 */
  { u32 a = 0; (void)a; u32 b = (r2 >> 12); u32 res = b; r2 = res; } /* 4c0b28: mov r2, r0, r2 lsr #12 */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c0b2c: str r2, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD16(ea); r2 = v; } /* 4c0b30: ldrh */
  { u32 a = r2; u32 b = 0xf00u; u32 res = a & b; r2 = res; } /* 4c0b34: and r2, r2, #0xf00 */
  { u32 a = 0; (void)a; u32 b = (r2 >> 8); u32 res = b; r2 = res; } /* 4c0b38: mov r2, r0, r2 lsr #8 */
  { u32 ea = r0 + 0x10u; WR32(ea, r2); } /* 4c0b3c: str r2, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD16(ea); r2 = v; } /* 4c0b40: ldrh */
  { u32 a = r2; u32 b = 0xf0u; u32 res = a & b; r2 = res; } /* 4c0b44: and r2, r2, #0xf0 */
  { u32 a = 0; (void)a; u32 b = (r2 >> 4); u32 res = b; r2 = res; } /* 4c0b48: mov r2, r0, r2 lsr #4 */
  { u32 ea = r0 + 0x14u; WR32(ea, r2); } /* 4c0b4c: str r2, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD16(ea); r2 = v; } /* 4c0b50: ldrh */
  { u32 a = r2; u32 b = 0xfu; u32 res = a & b; r2 = res; } /* 4c0b54: and r2, r2, #0xf */
  { u32 ea = r0 + 0x18u; WR32(ea, r2); } /* 4c0b58: str r2, [r0] */
  goto L_4c0bb8; /* 4c0b5c: b 4c0bb8 */
L_4c0b60:
  { u32 a = r2; u32 b = 0x1du; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0b60: cmps r0, r2, #0x1d */
  if (zf) { { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r2 = v; } } /* 4c0b64: ldrh */
  if (zf) { { u32 a = r2; u32 b = 0x7u; u32 res = a & b; r2 = res; } } /* 4c0b68: and r2, r2, #0x7 */
  if (zf) { { u32 ea = r0 + 0x8u; WR32(ea, r2); } } /* 4c0b6c: str r2, [r0] */
  if (zf) { goto L_4c0bb8; } /* 4c0b70: b 4c0bb8 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0b74: cmps r0, r3, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c0bb8; } /* 4c0b78: b 4c0bb8 */
  { u32 a = r3; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c0b7c: tsts r0, r3, #0x1 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r2 = res; } /* 4c0b80: mov r2, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c0b84: add r0, r0, #0x4 */
  if (zf) { goto L_4c0b94; } /* 4c0b88: b 4c0b94 */
  { u32 ea = r2 + 0x2u; u32 v = RD16(ea); r2 = ea; r12 = v; } /* 4c0b8c: ldrh */
  { u32 ea = r0 + 0x4u; WR32(ea, r12); r0 = ea; } /* 4c0b90: str r12, [r0] */
L_4c0b94:
  { u32 ea = r2 + 0x2u; u32 v = RD16(ea); r12 = v; } /* 4c0b94: ldrh */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r3 >> 1); u32 sco = ((r3 >> 0) & 1); u32 res = b; zf = res == 0; r3 = res; } /* 4c0b98: movs r3, r0, r3 asr #1 */
  if (zf) { goto L_4c0bb8; } /* 4c0b9c: b 4c0bb8 */
L_4c0ba0:
  { u32 ea = r2 + 0x4u; u32 v = RD16(ea); r2 = ea; r4 = v; } /* 4c0ba0: ldrh */
  { u32 ea = r0 + 0x4u; WR32(ea, r12); } /* 4c0ba4: str r12, [r0] */
  { u32 ea = r2 + 0x2u; u32 v = RD16(ea); r12 = v; } /* 4c0ba8: ldrh */
  { u32 a = r3; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r3 = res; } /* 4c0bac: subs r3, r3, #0x1 */
  { u32 ea = r0 + 0x8u; WR32(ea, r4); r0 = ea; } /* 4c0bb0: str r4, [r0] */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0ba0u; rt_preempt(c); SI(); } goto L_4c0ba0; } /* 4c0bb4: b 4c0ba0 */
L_4c0bb8:
  { u32 a = r1; u32 b = (r5 << 1); u32 res = a + b; r0 = res; } /* 4c0bb8: add r0, r1, r5 lsl #1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c0bbc: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; return; /* 4c0bc0: bx r14 */
#undef SI
}

void f_004c0bc8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c0bdc;
  case 2: goto L_4c0c10;
  case 3: goto L_4c0c1c;
  case 4: goto L_4c0c28;
  default: break;
  }
L_4c0bc8:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c0bc8: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c0bcc: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r5 = res; } /* 4c0bd0: mov r5, r0, r2 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r6 = res; } /* 4c0bd4: mov r6, r0, r3 lsl #0 */
  r14 = 0x4c0bdcu; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_002cd2b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0bdcu, 0)) return; /* 4c0bd8: bl 2cd2b4 */
L_4c0bdc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0bdc: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c0c2c; } /* 4c0be0: b 4c0c2c */
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0be4: cmps r0, r6, #0x0 */
  { u32 ea = r4 + 0xfa0u; WR32(ea, r5); } /* 4c0be8: str r5, [r4] */
  if (zf) { goto L_4c0c04; } /* 4c0bec: b 4c0c04 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c0bf0: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0xf38u; WR8(ea, r0); } /* 4c0bf4: strb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c0bf8: mov r0, r0, #0x2 */
  { u32 ea = r4 + 0xfa4u; WR32(ea, r0); } /* 4c0bfc: str r0, [r4] */
  goto L_4c0c1c; /* 4c0c00: b 4c0c1c */
L_4c0c04:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0c04: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0c08: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0c10u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002cd974(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0c10u, 0)) return; /* 4c0c0c: bl 2cd974 */
L_4c0c10:
  S0 = U2F(RD32(0x4c0c18u + 0x18u)); /* 4c0c10: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0c14: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0c1cu; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_002cd744(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0c1cu, 0)) return; /* 4c0c18: bl 2cd744 */
L_4c0c1c:
  { u32 ea = r4 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c0c1c: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0c20: mov r1, r0, #0x0 */
  r14 = 0x4c0c28u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00340bdc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0c28u, 0)) return; /* 4c0c24: bl 340bdc */
L_4c0c28:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c0c28: mov r0, r0, #0x1 */
L_4c0c2c:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c0c2c: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c0c34(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c0c64;
  case 2: goto L_4c0c88;
  case 3: goto L_4c0cac;
  case 4: goto L_4c0cb4;
  case 5: goto L_4c0ce4;
  case 6: goto L_4c0d20;
  default: break;
  }
L_4c0c34:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c0c34: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c0c38: mov r6, r0, #0x0 */
  { u32 ea = r0 + 0x198u; WR32(ea, r6); } /* 4c0c3c: str r6, [r0] */
  S0 = U2F(RD32(0x4c0c48u + 0xecu)); /* 4c0c40: vldr.32 */
  { u32 ea = r0 + 0x19cu; WR32(ea, r6); } /* 4c0c44: str r6, [r0] */
  { u32 ea = r0 + 0x1a0u; WR32(ea, r6); } /* 4c0c48: str r6, [r0] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c0c4c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c0c50: mov r5, r0, r1 lsl #0 */
  WR32(r0 + 0x1a4u, F2U(S0)); /* 4c0c54: vstr.32 */
  { u32 a = 0; (void)a; u32 b = 0x100u; u32 res = b; r1 = res; } /* 4c0c58: mov r1, r0, #0x100 */
  { u32 a = r0; u32 b = 0x1acu; u32 res = a + b; r0 = res; } /* 4c0c5c: add r0, r0, #0x1ac */
  r14 = 0x4c0c64u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; f_00343280(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0c64u, 0)) return; /* 4c0c60: bl 343280 */
L_4c0c64:
  { u32 ea = r4 + 0x2acu; WR32(ea, r6); } /* 4c0c64: str r6, [r4] */
  { u32 ea = r4 + 0x2b0u; WR32(ea, r6); } /* 4c0c68: str r6, [r4] */
  { u32 ea = r4 + 0x2b4u; WR32(ea, r6); } /* 4c0c6c: str r6, [r4] */
  { u32 ea = r4 + 0x2b8u; WR8(ea, r6); } /* 4c0c70: strb r6, [r4] */
  { u32 ea = r4 + 0x1a8u; WR32(ea, r6); } /* 4c0c74: str r6, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x100u; u32 res = b; r1 = res; } /* 4c0c78: mov r1, r0, #0x100 */
  { u32 a = r4; u32 b = 0x2c0u; u32 res = a + b; r0 = res; } /* 4c0c7c: add r0, r4, #0x2c0 */
  { u32 ea = r4 + 0x2bcu; WR32(ea, r6); } /* 4c0c80: str r6, [r4] */
  r14 = 0x4c0c88u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00343280(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0c88u, 0)) return; /* 4c0c84: bl 343280 */
L_4c0c88:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r0 = res; } /* 4c0c88: mvn r0, r0, #0x0 */
  { u32 ea = r4 + 0x3c4u; WR32(ea, r0); } /* 4c0c8c: str r0, [r4] */
  { u32 ea = r4 + 0x3c0u; WR32(ea, r6); } /* 4c0c90: str r6, [r4] */
  { u32 a = r5; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0c94: cmps r0, r5, #0x0 */
  { u32 ea = r4 + 0x3c8u; WR8(ea, r6); } /* 4c0c98: strb r6, [r4] */
  if (!zf) { goto L_4c0cac; } /* 4c0c9c: b 4c0cac */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0ca0: mov r0, r0, r4 lsl #0 */
  { u32 ea = r4 + 0xfcu; WR32(ea, r6); } /* 4c0ca4: str r6, [r4] */
  r14 = 0x4c0cacu; c->r[0] = r0; c->r[14] = r14; f_004c4268(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0cacu, 0)) return; /* 4c0ca8: bl 4c4268 */
L_4c0cac:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0cac: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0cb4u; c->r[0] = r0; c->r[14] = r14; f_004c4128(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0cb4u, 0)) return; /* 4c0cb0: bl 4c4128 */
L_4c0cb4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0cb4: cmps r0, r0, #0x0 */
   /* 4c0cb8: nop/hint 0 */
  if (zf) { goto L_4c0d30; } /* 4c0cbc: b 4c0d30 */
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c0cc0: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c0cc4: mov r5, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c0cc8: cmps r0, r0, #0x0 */
  if ((!cf||zf)) { goto L_4c0d14; } /* 4c0ccc: b 4c0d14 */
L_4c0cd0:
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c0cd0: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c0cd4: ldr r0, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c0cd8: ldr r1, [r0] */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c0cdc: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c0ce4u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c0ce4u, 0)) return; /* 4c0ce0: blx r1 */
L_4c0ce4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0ce4: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c0d14; } /* 4c0ce8: b 4c0d14 */
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c0cec: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c0cf0: ldr r0, [r0] */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r0 = v; } /* 4c0cf4: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x18u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0cf8: cmps r0, r0, #0x18 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r6 = res; } } /* 4c0cfc: mov r6, r0, #0x1 */
  if (zf) { goto L_4c0d14; } /* 4c0d00: b 4c0d14 */
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c0d04: ldr r0, [r4] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c0d08: add r5, r5, #0x1 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c0d0c: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->zf = zf; c->cf = cf; c->pc = 0x4c0cd0u; rt_preempt(c); SI(); } goto L_4c0cd0; } /* 4c0d10: b 4c0cd0 */
L_4c0d14:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0d14: mov r0, r0, r4 lsl #0 */
  { u32 ea = r4 + 0x3c8u; WR8(ea, r6); } /* 4c0d18: strb r6, [r4] */
  r14 = 0x4c0d20u; c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->r[14] = r14; f_002c27dc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0d20u, 0)) return; /* 4c0d1c: bl 2c27dc */
L_4c0d20:
  { u32 ea = r4 + 0x104u; u32 v = RD32(ea); r1 = v; } /* 4c0d20: ldr r1, [r4] */
  { u32 a = r0; u32 b = r1; u32 res = a - b; r0 = res; } /* 4c0d24: sub r0, r0, r1 lsl #0 */
  { u32 ea = r4 + 0x1a0u; WR32(ea, r0); } /* 4c0d28: str r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c0d2c: mov r0, r0, #0x1 */
L_4c0d30:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c0d30: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c0d38(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c0d94;
  case 2: goto L_4c0db4;
  case 3: goto L_4c0e70;
  default: break;
  }
L_4c0d38:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c0d38: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c0d3c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c0d40: mov r7, r0, #0x0 */
  { u32 ea = r2 + 0x4u; u32 v = RD8(ea); r0 = v; } /* 4c0d44: ldrb r0, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r6 = res; } /* 4c0d48: mov r6, r0, #0x1 */
  { u32 a = r0; u32 b = 0x15u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0d4c: cmps r0, r0, #0x15 */
  if (zf) { { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r0 = v; } } /* 4c0d50: ldr r0, [r2] */
  if (zf) { { u32 ea = r4 + 0x2bcu; WR32(ea, r0); } } /* 4c0d54: str r0, [r4] */
  if (zf) { goto L_4c0dd0; } /* 4c0d58: b 4c0dd0 */
   /* 4c0d5c: nop/hint 0 */
  if ((!zf&&nf==vf)) { goto L_4c0e00; } /* 4c0d60: b 4c0e00 */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0d64: cmps r0, r0, #0x2 */
  if (zf) { goto L_4c0e50; } /* 4c0d68: b 4c0e50 */
   /* 4c0d6c: nop/hint 0 */
  if ((!zf&&nf==vf)) { goto L_4c0dd8; } /* 4c0d70: b 4c0dd8 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0d74: cmps r0, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c0d78: mov r0, r0, r4 lsl #0 */
  if (zf) { { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } } /* 4c0d7c: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  if (zf) { c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_004c3be4(c, 0); } /* 4c0d80: b 4c3be4 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0d84: cmps r0, r0, #0x1 */
  if (!zf) { goto L_4c0f00; } /* 4c0d88: b 4c0f00 */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c0d8c: ldr r0, [r4] */
  r14 = 0x4c0d94u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; f_002da7c8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0d94u, 0)) return; /* 4c0d90: bl 2da7c8 */
L_4c0d94:
  { u32 ea = r4 + 0xdcu; u32 v = RD32(ea); r1 = v; } /* 4c0d94: ldr r1, [r4] */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r5 = res; } /* 4c0d98: add r5, r0, r1 lsl #0 */
  { u32 ea = r4 + 0x18u; u32 v = RD8(ea); r0 = v; } /* 4c0d9c: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0da0: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r0 = v; } } /* 4c0da4: ldr r0, [r4] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0da8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c0dc0; } /* 4c0dac: b 4c0dc0 */
  r14 = 0x4c0db4u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; f_002da7c8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0db4u, 0)) return; /* 4c0db0: bl 2da7c8 */
L_4c0db4:
  { u32 ea = r4 + 0xe8u; u32 v = RD32(ea); r1 = v; } /* 4c0db4: ldr r1, [r4] */
  { u32 a = r0; u32 b = r5; u32 res = a + b; r0 = res; } /* 4c0db8: add r0, r0, r5 lsl #0 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r5 = res; } /* 4c0dbc: add r5, r0, r1 lsl #0 */
L_4c0dc0:
  { u32 ea = r4 + 0x19cu; WR32(ea, r7); } /* 4c0dc0: str r7, [r4] */
  { u32 ea = r4 + 0x1a0u; u32 v = RD32(ea); r0 = v; } /* 4c0dc4: ldr r0, [r4] */
  { u32 a = r0; u32 b = r5; u32 res = a + b; r0 = res; } /* 4c0dc8: add r0, r0, r5 lsl #0 */
  { u32 ea = r4 + 0x1a0u; WR32(ea, r0); } /* 4c0dcc: str r0, [r4] */
L_4c0dd0:
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c0dd0: mov r0, r0, r6 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c0dd4: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c0dd8:
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0dd8: cmps r0, r0, #0x4 */
  if (zf) { { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r0 = v; } } /* 4c0ddc: ldr r0, [r2] */
  if (zf) { { u32 ea = r4 + 0x19cu; u32 v = RD32(ea); r1 = v; } } /* 4c0de0: ldr r1, [r4] */
  if (zf) { { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } } /* 4c0de4: add r0, r0, r1 lsl #0 */
  if (zf) { goto L_4c0f30; } /* 4c0de8: b 4c0f30 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0dec: cmps r0, r0, #0x10 */
  if (zf) { { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r0 = v; } } /* 4c0df0: ldr r0, [r2] */
  if (zf) { { u32 ea = r4 + 0x3c4u; WR32(ea, r0); } } /* 4c0df4: str r0, [r4] */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0dd0u; rt_preempt(c); SI(); } goto L_4c0dd0; } /* 4c0df8: b 4c0dd0 */
  goto L_4c0f00; /* 4c0dfc: b 4c0f00 */
L_4c0e00:
  { u32 a = r0; u32 b = 0x16u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e00: cmps r0, r0, #0x16 */
  if (zf) { { u32 ea = r2 + 0x5u; u32 v = RD8(ea); r0 = v; } } /* 4c0e04: ldrb r0, [r2] */
  if (zf) { { u32 ea = r4 + 0x2b8u; WR8(ea, r0); } } /* 4c0e08: strb r0, [r4] */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0dd0u; rt_preempt(c); SI(); } goto L_4c0dd0; } /* 4c0e0c: b 4c0dd0 */
  { u32 a = r0; u32 b = 0x17u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e10: cmps r0, r0, #0x17 */
  if (zf) { goto L_4c0f10; } /* 4c0e14: b 4c0f10 */
  { u32 a = r0; u32 b = 0x18u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e18: cmps r0, r0, #0x18 */
  if (zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c0e1c: mov r0, r0, r4 lsl #0 */
  if (zf) { { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } } /* 4c0e20: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  if (zf) { c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_004c3ebc(c, 0); } /* 4c0e24: b 4c3ebc */
  { u32 a = r0; u32 b = 0x19u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e28: cmps r0, r0, #0x19 */
  if (!zf) { goto L_4c0f00; } /* 4c0e2c: b 4c0f00 */
  { u32 ea = r4 + 0x18u; u32 v = RD8(ea); r0 = v; } /* 4c0e30: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e34: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r0 = v; } } /* 4c0e38: ldr r0, [r4] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c0e3c: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x2b0u; WR32(ea, r7); } } /* 4c0e40: str r7, [r4] */
  if (!zf) { { u32 ea = r4 + 0x2b4u; WR32(ea, r7); } } /* 4c0e44: str r7, [r4] */
  if (!zf) { goto L_4c0f00; } /* 4c0e48: b 4c0f00 */
  goto L_4c0f00; /* 4c0e4c: b 4c0f00 */
L_4c0e50:
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r0 = v; } /* 4c0e50: ldr r0, [r4] */
  { u32 ea = r2 + 0x5u; u32 v = RD8(ea); r6 = v; } /* 4c0e54: ldrb r6, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c0e58: mov r5, r0, #0x0 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0e5c: cmps r0, r0, #0x10 */
  if ((nf==vf)) { goto L_4c0f08; } /* 4c0e60: b 4c0f08 */
  { u32 a = 0; (void)a; u32 b = 0x20u; u32 res = b; r1 = res; } /* 4c0e64: mov r1, r0, #0x20 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0e68: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c0e70u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_002baf9c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0e70u, 0)) return; /* 4c0e6c: bl 2baf9c */
L_4c0e70:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e70: cmps r0, r0, #0x0 */
   /* 4c0e74: nop/hint 0 */
  if (zf) { goto L_4c0f08; } /* 4c0e78: b 4c0f08 */
  { u32 ea = r4 + 0x2bcu; u32 v = RD32(ea); r0 = v; } /* 4c0e7c: ldr r0, [r4] */
  { u32 ea = r4 + 0x19cu; u32 v = RD32(ea); r1 = v; } /* 4c0e80: ldr r1, [r4] */
  { u32 ea = r4 + 0x104u; u32 v = RD32(ea); r2 = v; } /* 4c0e84: ldr r2, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0e88: cmps r0, r0, #0x0 */
  { u32 ea = r4 + 0x100u; u32 v = RD32(ea); r0 = v; } /* 4c0e8c: ldr r0, [r4] */
  { u32 ea = r4 + 0x1a0u; u32 v = RD32(ea); r3 = v; } /* 4c0e90: ldr r3, [r4] */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x20u; u32 res = b; r5 = res; } } /* 4c0e94: mov r5, r0, #0x20 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c0e98: add r0, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = r5; u32 res = a + b; r1 = res; } /* 4c0e9c: add r1, r0, r5 lsl #0 */
  { u32 a = r2; u32 b = r3; u32 res = a + b; r0 = res; } /* 4c0ea0: add r0, r2, r3 lsl #0 */
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r2 = v; } /* 4c0ea4: ldr r2, [r4] */
  S0 = U2F(RD32(r4 + 0x110u)); /* 4c0ea8: vldr.32 */
  S1 = U2F(RD32(r4 + 0x1a4u)); /* 4c0eac: vldr.32 */
  { u32 a = r4; u32 b = (r2 << 4); u32 res = a + b; r2 = res; } /* 4c0eb0: add r2, r4, r2 lsl #4 */
  { float t = S0 + S1; S0 = t; } /* 4c0eb4: vadd.f32 */
  { u32 ea = r2 + 0x2c0u; WR8(ea, r6); } /* 4c0eb8: strb r6, [r2] */
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r2 = v; } /* 4c0ebc: ldr r2, [r4] */
  { u32 a = r4; u32 b = (r2 << 4); u32 res = a + b; r2 = res; } /* 4c0ec0: add r2, r4, r2 lsl #4 */
  { u32 ea = r2 + 0x2c4u; WR32(ea, r1); } /* 4c0ec4: str r1, [r2] */
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r1 = v; } /* 4c0ec8: ldr r1, [r4] */
  { u32 a = r4; u32 b = (r1 << 4); u32 res = a + b; r1 = res; } /* 4c0ecc: add r1, r4, r1 lsl #4 */
  { u32 ea = r1 + 0x2c8u; WR32(ea, r0); } /* 4c0ed0: str r0, [r1] */
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r0 = v; } /* 4c0ed4: ldr r0, [r4] */
  { u32 a = r4; u32 b = (r0 << 4); u32 res = a + b; r0 = res; } /* 4c0ed8: add r0, r4, r0 lsl #4 */
  WR32(r0 + 0x2ccu, F2U(S0)); /* 4c0edc: vstr.32 */
  { u32 ea = r4 + 0x3c0u; u32 v = RD32(ea); r0 = v; } /* 4c0ee0: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c0ee4: add r0, r0, #0x1 */
  { u32 ea = r4 + 0x3c0u; WR32(ea, r0); } /* 4c0ee8: str r0, [r4] */
  { u32 ea = r4 + 0x19cu; u32 v = RD32(ea); r0 = v; } /* 4c0eec: ldr r0, [r4] */
  { u32 ea = r4 + 0xe0u; u32 v = RD32(ea); r1 = v; } /* 4c0ef0: ldr r1, [r4] */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c0ef4: add r0, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c0ef8: add r0, r0, #0x10 */
  { u32 ea = r4 + 0x19cu; WR32(ea, r0); } /* 4c0efc: str r0, [r4] */
L_4c0f00:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c0f00: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; return; /* 4c0f04: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c0f08:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c0f08: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c0f0c: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c0f10:
  { u32 ea = r4 + 0x198u; u32 v = RD32(ea); r0 = v; } /* 4c0f10: ldr r0, [r4] */
  { u32 a = r4; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c0f14: add r0, r4, r0 lsl #2 */
  { u32 ea = r0 + 0x118u; u32 v = RD32(ea); r1 = v; } /* 4c0f18: ldr r1, [r0] */
  { u32 ea = r4 + 0x108u; u32 v = RD32(ea); r0 = v; } /* 4c0f1c: ldr r0, [r4] */
  { u32 a = r1; u32 b = (r1 >> 31); u32 res = a + b; r1 = res; } /* 4c0f20: add r1, r1, r1 lsr #31 */
  { u32 a = r0; u32 b = (r0 >> 31); u32 res = a + b; r0 = res; } /* 4c0f24: add r0, r0, r0 lsr #31 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 1); u32 res = b; r0 = res; } /* 4c0f28: mov r0, r0, r0 asr #1 */
  { u32 a = r0; u32 b = (u32)((s32)r1 >> 1); u32 res = a - b; r0 = res; } /* 4c0f2c: sub r0, r0, r1 asr #1 */
L_4c0f30:
  { u32 ea = r4 + 0x19cu; WR32(ea, r0); } /* 4c0f30: str r0, [r4] */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0dd0u; rt_preempt(c); SI(); } goto L_4c0dd0; /* 4c0f34: b 4c0dd0 */
#undef SI
}

void f_004c0f38(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c0f54;
  default: break;
  }
L_4c0f38:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c0f38: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c0f3c: mov r5, r0, #0x0 */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r5); } /* 4c0f40: stm r0, {r1,r5} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c0f44: mov r4, r0, r0 lsl #0 */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c0f48: ldr r0, [r1] */
  { u32 a = 0; (void)a; u32 b = (r0 << 2); u32 res = b; r0 = res; } /* 4c0f4c: mov r0, r0, r0 lsl #2 */
  r14 = 0x4c0f54u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_0035010c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0f54u, 0)) return; /* 4c0f50: bl 35010c */
L_4c0f54:
  { u32 ea = r4 + 0x4u; WR32(ea, r0); } /* 4c0f54: str r0, [r4] */
  { u32 ea = r0 + 0x0u; WR32(ea, r5); } /* 4c0f58: str r5, [r0] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c0f5c: ldr r1, [r4] */
  { u32 a = r1; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c0f60: add r0, r1, #0x10 */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r2 = v; } /* 4c0f64: ldr r2, [r1] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0f68: cmps r0, r2, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c0f94; } /* 4c0f6c: b 4c0f94 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0f70: mov r1, r0, #0x0 */
L_4c0f74:
  { u32 ea = r4 + 0x4u; u32 v = RD32(ea); r12 = v; } /* 4c0f74: ldr r12, [r4] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r3 = res; } /* 4c0f78: mov r3, r0, r1 lsl #0 */
  { u32 a = r2; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r2 = res; } /* 4c0f7c: subs r2, r2, #0x1 */
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; r1 = res; } /* 4c0f80: add r1, r1, #0x1 */
  { u32 ea = r12 + (r3 << 2); WR32(ea, r0); } /* 4c0f84: str r0, [r12] */
  { u32 ea = r0 + 0x24u; u32 v = RD32(ea); r3 = v; } /* 4c0f88: ldr r3, [r0] */
  { u32 a = r0; u32 b = r3; u32 res = a + b; r0 = res; } /* 4c0f8c: add r0, r0, r3 lsl #0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c0f74u; rt_preempt(c); SI(); } goto L_4c0f74; } /* 4c0f90: b 4c0f74 */
L_4c0f94:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c0f94: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[12] = r12; c->r[13] = r13; return; /* 4c0f98: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c0f9c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c0fc0;
  case 2: goto L_4c0fd0;
  case 3: goto L_4c1004;
  default: break;
  }
L_4c0f9c:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c0f9c: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c0fa0: mov r6, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c0fa4: mov r4, r0, r1 lsl #0 */
  { u32 ea = r1 + 0x1d0u; u32 v = RD32(ea); r0 = v; } /* 4c0fa8: ldr r0, [r1] */
  { u32 a = r1; u32 b = 0x2200u; u32 res = a + b; r5 = res; } /* 4c0fac: add r5, r1, #0x2200 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0fb0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c100c; } /* 4c0fb4: b 4c100c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c0fb8: mov r1, r0, #0x0 */
  r14 = 0x4c0fc0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_0031b9c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0fc0u, 0)) return; /* 4c0fbc: bl 31b9c0 */
L_4c0fc0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0fc0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c100c; } /* 4c0fc4: b 4c100c */
  { u32 ea = r4 + 0x1d0u; u32 v = RD32(ea); r0 = v; } /* 4c0fc8: ldr r0, [r4] */
  r14 = 0x4c0fd0u; c->r[0] = r0; c->r[14] = r14; f_0031b99c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c0fd0u, 0)) return; /* 4c0fcc: bl 31b99c */
L_4c0fd0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c0fd0: mov r7, r0, #0x0 */
  { u32 ea = r4 + 0x1d0u; WR32(ea, r7); } /* 4c0fd4: str r7, [r4] */
  { u32 ea = r4 + 0x1ccu; u32 v = RD32(ea); r0 = v; } /* 4c0fd8: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c0fdc: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c1004; } /* 4c0fe0: b 4c1004 */
  { u32 ea = r5 + 0x4eu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c0fe4: ldrsh */
  { u32 a = r4; u32 b = 0x1ccu; u32 res = a + b; r1 = res; } /* 4c0fe8: add r1, r4, #0x1cc */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c0fec: cmps r0, r0, #0x0 */
  if ((nf!=vf)) { { u32 a = r0; u32 b = 0x0u; u32 res = b - a; r0 = res; } } /* 4c0ff0: rsb r0, r0, #0x0 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r2 = res; } /* 4c0ff4: sub r2, r0, #0x1 */
  r0 = 0x29d4u; /* 4c0ff8: ldr r0, =0x29d4 */
  { u32 ea = r0 + r4; u32 v = RD32(ea); r0 = v; } /* 4c0ffc: ldr r0, [r0] */
  r14 = 0x4c1004u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[14] = r14; f_004c60c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1004u, 0)) return; /* 4c1000: bl 4c60c0 */
L_4c1004:
  { u32 ea = r4 + 0x250u; WR8(ea, r7); } /* 4c1004: strb r7, [r4] */
  goto L_4c1018; /* 4c1008: b 4c1018 */
L_4c100c:
  { u32 ea = r4 + 0x250u; u32 v = RD8(ea); r0 = v; } /* 4c100c: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1010: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c1038; } /* 4c1014: b 4c1038 */
L_4c1018:
  { u32 ea = r5 + 0x4eu; u32 v = (u32)(s32)(s16)RD16(ea); r3 = v; } /* 4c1018: ldrsh */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c101c: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c1020: mov r0, r0, r6 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c1024: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1028: cmps r0, r3, #0x0 */
  if ((nf!=vf)) { { u32 a = r3; u32 b = 0x0u; u32 res = b - a; r3 = res; } } /* 4c102c: rsb r3, r3, #0x0 */
  r2 = 0x5a53b8u; /* 4c1030: ldr r2, =0x5a53b8 */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_004c47a8(c, 0); /* 4c1034: b 4c47a8 */
L_4c1038:
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c1038: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c1044(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c1044:
  goto L_5d0898; /* 4c1044: b 5d0898 */
L_5d0898:
  { u32 a = r2; u32 b = 0x6u; u32 res = a - b; r12 = res; } /* 5d0898: sub r12, r2, #0x6 */
  { u32 a = r12; u32 b = 0x3u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d089c: cmps r0, r12, #0x3 */
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 5d08a0: stm r13!, {r4,r14} */
  r1 = uxtb(r1); /* 5d08a4: uxtb */
  if ((cf&&!zf)) { goto L_5d0934; } /* 5d08a8: b 5d0934 */
  r3 = 0x6134bcu; /* 5d08ac: ldr r3, =0x6134bc */
  { u32 a = r3; u32 b = r12; u32 res = a + b; r3 = res; } /* 5d08b0: add r3, r3, r12 lsl #0 */
  { u32 ea = r3 + 0x58u; u32 v = RD8(ea); r3 = v; } /* 5d08b4: ldrb r3, [r3] */
  { u32 a = r3; u32 b = 0x12u; u32 res = a - b; r2 = res; } /* 5d08b8: sub r2, r3, #0x12 */
  { u32 a = r2; u32 b = 0x3u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d08bc: cmps r0, r2, #0x3 */
  if ((cf&&!zf)) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; return; } /* 5d08c0: ldm r13!, {r4,r15} */
  r14 = 0x5879e4u; /* 5d08c4: ldr r14, =0x5879e4 */
  { u32 ea = r3 + r14; u32 v = RD8(ea); r2 = v; } /* 5d08c8: ldrb r2, [r3] */
  { u32 a = r2; u32 b = 0x14u; u32 res = a - b; r12 = res; } /* 5d08cc: sub r12, r2, #0x14 */
  { u32 a = r12; u32 b = 0xcu; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d08d0: cmps r0, r12, #0xc */
  if ((cf&&!zf)) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; } /* 5d08d4: ldm r13!, {r4,r15} */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 5d08d8: cmps r0, r0, #0x0 */
  if (zf) { goto L_5d0918; } /* 5d08dc: b 5d0918 */
  { u32 a = r0; u32 b = 0x2000u; u32 res = a + b; r12 = res; } /* 5d08e0: add r12, r0, #0x2000 */
  { u32 ea = r12 + 0xacu; u32 v = RD32(ea); r12 = v; } /* 5d08e4: ldr r12, [r12] */
  { u32 a = r12; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 5d08e8: cmps r0, r12, #0x0 */
  if (zf) { goto L_5d0918; } /* 5d08ec: b 5d0918 */
  { u32 ea = r12 + 0x1acu; u32 v = RD8(ea); r4 = v; } /* 5d08f0: ldrb r4, [r12] */
  { u32 a = r4; u32 b = 0x1eu; u32 res = a - b; r12 = res; } /* 5d08f4: sub r12, r4, #0x1e */
  { u32 a = r12; u32 b = 0xcu; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d08f8: cmps r0, r12, #0xc */
  if ((cf&&!zf)) { goto L_5d0918; } /* 5d08fc: b 5d0918 */
  r12 = 0x60ed94u; /* 5d0900: ldr r12, =0x60ed94 */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 5d0904: add r12, r12, r4 lsl #0 */
  { u32 ea = r12 + 0x396u; u32 v = RD8(ea); r12 = v; } /* 5d0908: ldrb r12, [r12] */
  { u32 a = r12; u32 b = 0xffu; u32 res = a - b; zf = res == 0; (void)res; } /* 5d090c: cmps r0, r12, #0xff */
  if (!zf) { { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; (void)res; } } /* 5d0910: cmps r0, r2, r12 lsl #0 */
  if (!zf) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; } /* 5d0914: ldm r13!, {r4,r15} */
L_5d0918:
  { u32 a = r2; u32 b = 0x1au; u32 res = a - b; zf = res == 0; (void)res; } /* 5d0918: cmps r0, r2, #0x1a */
  if (zf) { { u32 a = r1; u32 b = 0x14u; u32 res = a - b; zf = res == 0; (void)res; } } /* 5d091c: cmps r0, r1, #0x14 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1fu; u32 res = b; r1 = res; } } /* 5d0920: mov r1, r0, #0x1f */
  { u32 a = r0; u32 b = 0x3100u; u32 res = a + b; r0 = res; } /* 5d0924: add r0, r0, #0x3100 */
  { u32 ea = r3 + r14; WR8(ea, r1); } /* 5d0928: strb r1, [r3] */
  { u32 ea = r0 + 0x6u; WR16(ea, r1); } /* 5d092c: strh */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; /* 5d0930: ldm r13!, {r4,r15} */
L_5d0934:
  { u32 a = r2; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 5d0934: cmps r0, r2, #0x3 */
  if (!zf) { goto L_5d09b4; } /* 5d0938: b 5d09b4 */
  r3 = 0x587900u; /* 5d093c: ldr r3, =0x587900 */
  { u32 ea = r3 + 0xdbu; u32 v = RD8(ea); r12 = v; } /* 5d0940: ldrb r12, [r3] */
  { u32 ea = r3 + 0xdfu; u32 v = RD8(ea); r14 = v; } /* 5d0944: ldrb r14, [r3] */
  { u32 a = r12; u32 b = 0x14u; u32 res = a - b; r4 = res; } /* 5d0948: sub r4, r12, #0x14 */
  { u32 a = r4; u32 b = 0xcu; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d094c: cmps r0, r4, #0xc */
  if ((!cf||zf)) { { u32 a = r14; u32 b = 0x17u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } } /* 5d0950: cmps r0, r14, #0x17 */
  if ((cf&&!zf)) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; } /* 5d0954: ldm r13!, {r4,r15} */
  r4 = 0x5879e4u; /* 5d0958: ldr r4, =0x5879e4 */
  { u32 ea = r14 + r4; u32 v = RD8(ea); r14 = v; } /* 5d095c: ldrb r14, [r14] */
  { u32 a = r12; u32 b = r14; u32 res = a - b; zf = res == 0; (void)res; } /* 5d0960: cmps r0, r12, r14 lsl #0 */
  if (zf) { { u32 ea = r3 + 0xdfu; u32 v = RD8(ea); r3 = v; } } /* 5d0964: ldrb r3, [r3] */
  if (!zf) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; } /* 5d0968: ldm r13!, {r4,r15} */
L_5d096c:
  { u32 a = r3; u32 b = 0x17u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d096c: cmps r0, r3, #0x17 */
  if ((cf&&!zf)) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; } /* 5d0970: ldm r13!, {r4,r15} */
  r12 = 0x5879e4u; /* 5d0974: ldr r12, =0x5879e4 */
  { u32 a = r0; u32 b = 0x3100u; u32 res = a + b; r0 = res; } /* 5d0978: add r0, r0, #0x3100 */
  { u32 ea = r3 + r12; u32 v = RD8(ea); r14 = v; } /* 5d097c: ldrb r14, [r3] */
  { u32 a = r14; u32 b = 0x1au; u32 res = a - b; zf = res == 0; (void)res; } /* 5d0980: cmps r0, r14, #0x1a */
  if (zf) { { u32 a = r1; u32 b = 0x14u; u32 res = a - b; zf = res == 0; (void)res; } } /* 5d0984: cmps r0, r1, #0x14 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1fu; u32 res = b; r1 = res; } } /* 5d0988: mov r1, r0, #0x1f */
  { u32 ea = r3 + r12; WR8(ea, r1); } /* 5d098c: strb r1, [r3] */
  r3 = 0x587958u; /* 5d0990: ldr r3, =0x587958 */
  { u32 a = r2; u32 b = 0x80u; u32 res = a + b; r12 = res; } /* 5d0994: add r12, r2, #0x80 */
  { u32 ea = r12 + r3; WR8(ea, r1); } /* 5d0998: strb r1, [r12] */
  { u32 ea = r0 + 0x6u; WR16(ea, r1); } /* 5d099c: strh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 5d09a0: mov r1, r0, #0x0 */
  { u32 a = r2; u32 b = 0x1540u; u32 res = a + b; r2 = res; } /* 5d09a4: add r2, r2, #0x1540 */
  { u32 a = r2; u32 b = 0x2fu; u32 res = a + b; r2 = res; } /* 5d09a8: add r2, r2, #0x2f */
  { u32 ea = r2 + r3; WR8(ea, r1); } /* 5d09ac: strb r1, [r2] */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; /* 5d09b0: ldm r13!, {r4,r15} */
L_5d09b4:
  { u32 a = r2; u32 b = 0x4u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 5d09b4: cmps r0, r2, #0x4 */
  if ((cf&&!zf)) { { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[1] = r1; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; return; } /* 5d09b8: ldm r13!, {r4,r15} */
  r12 = 0x587958u; /* 5d09bc: ldr r12, =0x587958 */
  { u32 a = r2; u32 b = 0x84u; u32 res = a + b; r3 = res; } /* 5d09c0: add r3, r2, #0x84 */
  { u32 ea = r3 + r12; u32 v = RD8(ea); r3 = v; } /* 5d09c4: ldrb r3, [r3] */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->zf = zf; c->cf = cf; c->pc = 0x5d096cu; rt_preempt(c); SI(); } goto L_5d096c; /* 5d09c8: b 5d096c */
#undef SI
}

void f_004c1098(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; } while (0)
  switch (entry) {
  case 1: goto L_4c10cc;
  case 2: goto L_4c10d8;
  case 3: goto L_4c10f4;
  case 4: goto L_4c1118;
  case 5: goto L_4c112c;
  case 6: goto L_4c1140;
  case 7: goto L_4c1170;
  default: break;
  }
L_4c1098:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c1098: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c109c: mov r4, r0, r0 lsl #0 */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r0 = res; } /* 4c10a0: add r0, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c10a4: mov r6, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x714u; u32 v = RD32(ea); r1 = v; } /* 4c10a8: ldr r1, [r0] */
  { u32 a = r13; u32 b = 0x8u; u32 res = a - b; r13 = res; } /* 4c10ac: sub r13, r13, #0x8 */
  S0 = U2F(RD32(0x4c10b8u + 0xd0u)); /* 4c10b0: vldr.32 */
  { u32 a = r1; u32 b = 0x20u; u32 res = a | b; r1 = res; } /* 4c10b4: orr r1, r1, #0x20 */
  { u32 ea = r0 + 0x714u; WR32(ea, r1); } /* 4c10b8: str r1, [r0] */
  WR32(r4 + 0x70u, F2U(S0)); /* 4c10bc: vstr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c10c0: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c10c4: mov r1, r0, r6 lsl #0 */
  r14 = 0x4c10ccu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c10ccu, 0)) return; /* 4c10c8: bl 36b4ec */
L_4c10cc:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c10cc: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c10d0: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c10d8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002b9c64(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c10d8u, 0)) return; /* 4c10d4: bl 2b9c64 */
L_4c10d8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c10d8: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c112c; } /* 4c10dc: b 4c112c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c10e0: mov r0, r0, r4 lsl #0 */
  S2 = U2F(RD32(0x4c10ecu + 0xa0u)); /* 4c10e4: vldr.32 */
  S1 = U2F(RD32(0x4c10f0u + 0xa0u)); /* 4c10e8: vldr.32 */
  S0 = U2F(RD32(0x4c10f4u + 0xa0u)); /* 4c10ec: vldr.32 */
  r14 = 0x4c10f4u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_003384c4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c10f4u, 0)) return; /* 4c10f0: bl 3384c4 */
L_4c10f4:
  { u32 ea = r4 + 0x90u; u32 v = RD16(ea); r0 = v; } /* 4c10f4: ldrh */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c10f8: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c1134; } /* 4c10fc: b 4c1134 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r3 = res; } /* 4c1100: mov r3, r0, r6 lsl #0 */
  S0 = U2F(RD32(0x4c110cu + 0x8cu)); /* 4c1104: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r2 = res; } /* 4c1108: mov r2, r0, r13 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r1 = res; } /* 4c110c: add r1, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1110: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1118u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; f_0036b3f4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1118u, 0)) return; /* 4c1114: bl 36b3f4 */
L_4c1118:
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r2 = res; } /* 4c1118: add r2, r4, #0x2000 */
  { u32 a = r2; u32 b = 0x220u; u32 res = a + b; r2 = res; } /* 4c111c: add r2, r2, #0x220 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r1 = res; } /* 4c1120: add r1, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1124: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c112cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002bc618(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c112cu, 0)) return; /* 4c1128: bl 2bc618 */
L_4c112c:
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c112c: add r13, r13, #0x8 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c1130: ldm r13!, {r4,r5,r6,r15} */
L_4c1134:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c1134: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c1138: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c1140u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002bc420(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1140u, 0)) return; /* 4c113c: bl 2bc420 */
L_4c1140:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1140: cmps r0, r0, #0x0 */
   /* 4c1144: nop/hint 0 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->nf = nf; c->vf = vf; c->pc = 0x4c112cu; rt_preempt(c); SI(); } goto L_4c112c; } /* 4c1148: b 4c112c */
  r0 = 0x2226u; /* 4c114c: ldr r0, =0x2226 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c1150: add r5, r4, #0x2000 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c1154: mov r1, r0, r4 lsl #0 */
  { u32 ea = r0 + r4; u32 v = RD8(ea); r0 = v; } /* 4c1158: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a + b; r0 = res; } /* 4c115c: add r0, r0, #0x2 */
  r2 = sxtb(r0); /* 4c1160: sxtb */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c1164: mov r0, r0, r6 lsl #0 */
  { u32 ea = r5 + 0x226u; WR8(ea, r2); } /* 4c1168: strb r2, [r5] */
  r14 = 0x4c1170u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[14] = r14; f_002d64f4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1170u, 0)) return; /* 4c116c: bl 2d64f4 */
L_4c1170:
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c1170: mov r0, r0, #0x3 */
  { u32 ea = r5 + 0x229u; WR8(ea, r0); } /* 4c1174: strb r0, [r5] */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c1178: add r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c117c: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c1180: ldm r13!, {r4,r5,r6,r14} */
  c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_0034bd3c(c, 0); /* 4c1184: b 34bd3c */
#undef SI
}

void f_004c11a0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c11cc;
  default: break;
  }
L_4c11a0:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c11a0: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = r1; u32 b = 0x2200u; u32 res = a + b; r5 = res; } /* 4c11a4: add r5, r1, #0x2200 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r8 = res; } /* 4c11a8: mov r8, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c11ac: mov r4, r0, r1 lsl #0 */
  { u32 ea = r5 + 0x38u; u32 v = RD16(ea); r7 = v; } /* 4c11b0: ldrh */
  { u32 ea = r5 + 0x37u; u32 v = RD8(ea); r6 = v; } /* 4c11b4: ldrb r6, [r5] */
  { u32 ea = r1 + 0x2a6u; u32 v = RD8(ea); r9 = v; } /* 4c11b8: ldrb r9, [r1] */
  r2 = 0x4be20cu; /* 4c11bc: ldr r2, =0x4be20c */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r3 = res; } /* 4c11c0: mov r3, r0, r8 lsl #0 */
  { u32 ea = r1 + 0x2a6u; WR8(ea, r8); } /* 4c11c4: strb r8, [r1] */
  r14 = 0x4c11ccu; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c11ccu, 0)) return; /* 4c11c8: bl 36055c */
L_4c11cc:
  S0 = U2F(RD32(0x4c11d4u + 0x1cu)); /* 4c11cc: vldr.32 */
  { u32 ea = r4 + 0x2a6u; WR8(ea, r9); } /* 4c11d0: strb r9, [r4] */
  WR32(r4 + 0x64u, F2U(S0)); /* 4c11d4: vstr.32 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c11d8: add r0, r4, #0x2000 */
  { u32 ea = r5 + 0x38u; WR16(ea, r7); } /* 4c11dc: strh */
  { u32 ea = r0 + 0x237u; WR8(ea, r6); } /* 4c11e0: strb r6, [r0] */
  { u32 ea = r0 + 0x27fu; WR8(ea, r8); } /* 4c11e4: strb r8, [r0] */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[0] = S0; return; /* 4c11e8: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c11f4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c1240;
  case 2: goto L_4c12c4;
  case 3: goto L_4c12e8;
  case 4: goto L_4c12f8;
  case 5: goto L_4c1314;
  case 6: goto L_4c132c;
  case 7: goto L_4c1348;
  case 8: goto L_4c1360;
  case 9: goto L_4c1388;
  case 10: goto L_4c1398;
  case 11: goto L_4c13d0;
  case 12: goto L_4c13fc;
  case 13: goto L_4c1498;
  case 14: goto L_4c14a8;
  case 15: goto L_4c14b4;
  case 16: goto L_4c14c4;
  case 17: goto L_4c14d8;
  case 18: goto L_4c1504;
  case 19: goto L_4c1520;
  case 20: goto L_4c154c;
  case 21: goto L_4c1574;
  case 22: goto L_4c158c;
  case 23: goto L_4c1598;
  case 24: goto L_4c15dc;
  case 25: goto L_4c15e4;
  case 26: goto L_4c1618;
  case 27: goto L_4c163c;
  case 28: goto L_4c1674;
  default: break;
  }
L_4c11f4:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c11f4: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = (r1 << 1); u32 res = b; r0 = res; } /* 4c11f8: mov r0, r0, r1 lsl #1 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r8 = res; } /* 4c11fc: mov r8, r0, r3 lsl #0 */
  r9 = 0x53c924u; /* 4c1200: ldr r9, =0x53c924 */
  r11 = 0x4c5378u; /* 4c1204: ldr r11, =0x4c5378 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c1208: vstm sp! */
  { u32 a = r13; u32 b = 0x34u; u32 res = a - b; r13 = res; } /* 4c120c: sub r13, r13, #0x34 */
  { u32 ea = r13 + 0x7cu; u32 v = RD32(ea); r4 = v; } /* 4c1210: ldr r4, [r13] */
  { u32 ea = r13 + 0x74u; u32 v = RD32(ea); r6 = v; } /* 4c1214: ldr r6, [r13] */
  { u32 ea = r9 + 0x38u; WR32(ea, r0); } /* 4c1218: str r0, [r9] */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c121c: add r5, r4, #0x2000 */
  { u32 a = r6; u32 b = r11; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1220: cmps r0, r6, r11 lsl #0 */
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c1224: ldr r0, [r5] */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a & ~b; r0 = res; } } /* 4c1228: bic r0, r0, #0x2 */
  if (zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a | b; r0 = res; } } /* 4c122c: orr r0, r0, #0x2 */
  { u32 ea = r5 + 0x9b8u; WR32(ea, r0); } /* 4c1230: str r0, [r5] */
  { u32 ea = r13 + 0x3cu; u32 v = RD32(ea); r1 = v; } /* 4c1234: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1238: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1240u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; f_004c4560(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1240u, 0)) return; /* 4c123c: bl 4c4560 */
L_4c1240:
  r0 = 0x4c5214u; /* 4c1240: ldr r0, =0x4c5214 */
  r10 = 0x587958u; /* 4c1244: ldr r10, =0x587958 */
  { u32 a = r6; u32 b = r0; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1248: cmps r0, r6, r0 lsl #0 */
  if (zf) { goto L_4c13d0; } /* 4c124c: b 4c13d0 */
  { u32 a = r10; u32 b = 0x1000u; u32 res = a + b; r0 = res; } /* 4c1250: add r0, r10, #0x1000 */
  { u32 ea = r0 + 0x4e4u; u32 v = RD32(ea); r0 = v; } /* 4c1254: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1258: cmps r0, r0, #0x3 */
  if (zf) { goto L_4c13d0; } /* 4c125c: b 4c13d0 */
  r1 = 0x53cbc4u; /* 4c1260: ldr r1, =0x53cbc4 */
  r2 = 0x53cb1cu; /* 4c1264: ldr r2, =0x53cb1c */
  { u32 ea = r10 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c1268: ldr r0, [r10] */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r7 = res; } /* 4c126c: add r7, r4, #0x1000 */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c1270: ldr r1, [r1] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1274: cmps r0, r0, #0x0 */
  { u32 ea = r10 + 0xb8u; u32 v = RD32(ea); r0 = v; } /* 4c1278: ldr r0, [r10] */
  { u32 ea = r2 + 0x2u; u32 v = RD8(ea); r2 = v; } /* 4c127c: ldrb r2, [r2] */
  { u32 a = r0; u32 b = r1; u32 res = a & b; r0 = res; } /* 4c1280: and r0, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = asr_r(r0, r2 & 0xff); u32 res = b; r0 = res; } /* 4c1284: mov r0, r0, r0 asr r2 */
  if (!zf) { goto L_4c13a4; } /* 4c1288: b 4c13a4 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c128c: cmps r0, r0, #0x1 */
  if ((zf||nf!=vf)) { goto L_4c1360; } /* 4c1290: b 4c1360 */
  r1 = 0x53ca1cu; /* 4c1294: ldr r1, =0x53ca1c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c1298: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c129c: mov r2, r0, #0x4 */
  { u32 a = r1; u32 b = (r0 << 4); u32 res = a + b; r0 = res; } /* 4c12a0: add r0, r1, r0 lsl #4 */
  { u32 a = r0; u32 b = 0x20u; u32 res = a - b; r0 = res; } /* 4c12a4: sub r0, r0, #0x20 */
  { u32 a = 0; (void)a; u32 b = 0xeu; u32 res = b; r1 = res; } /* 4c12a8: mov r1, r0, #0xe */
  S3 = U2F(RD32(r0 + 0xcu)); /* 4c12ac: vldr.32 */
  S2 = U2F(RD32(r0 + 0x8u)); /* 4c12b0: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c12b4: vldr.32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c12b8: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c12bc: add r0, r4, #0x254 */
  r14 = 0x4c12c4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c12c4u, 0)) return; /* 4c12c0: bl 33dd8c */
L_4c12c4:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c12c4: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c12c8: tsts r0, r0, #0x2 */
  if (!zf) { { u32 ea = r7 + 0x749u; u32 v = RD8(ea); r0 = v; } } /* 4c12cc: ldrb r0, [r7] */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c12d0: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c1360; } /* 4c12d4: b 4c1360 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c12d8: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r1 = res; } /* 4c12dc: mov r1, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c12e0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c12e8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c12e8u, 0)) return; /* 4c12e4: bl 2b9bf8 */
L_4c12e8:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c12e8: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x11u; u32 res = b; r1 = res; } /* 4c12ec: mov r1, r0, #0x11 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c12f0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c12f8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c12f8u, 0)) return; /* 4c12f4: bl 2b9bf8 */
L_4c12f8:
  { u32 ea = r9 + 0x3cu; u32 v = RD32(ea); r0 = v; } /* 4c12f8: ldr r0, [r9] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c12fc: mov r2, r0, #0x1 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1300: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c1320; } /* 4c1304: b 4c1320 */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r1 = res; } /* 4c1308: mov r1, r0, #0x5 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c130c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1314u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1314u, 0)) return; /* 4c1310: bl 2b9bf8 */
L_4c1314:
   /* 4c1314: nop/hint 0 */
   /* 4c1318: nop/hint 0 */
  goto L_4c132c; /* 4c131c: b 4c132c */
L_4c1320:
  { u32 a = 0; (void)a; u32 b = 0x6u; u32 res = b; r1 = res; } /* 4c1320: mov r1, r0, #0x6 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1324: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c132cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c132cu, 0)) return; /* 4c1328: bl 2b9bf8 */
L_4c132c:
  { u32 ea = r9 + 0x40u; u32 v = RD32(ea); r0 = v; } /* 4c132c: ldr r0, [r9] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c1330: mov r2, r0, #0x1 */
  { u32 a = r0; u32 b = 0x8u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1334: cmps r0, r0, #0x8 */
  if (!zf) { goto L_4c1354; } /* 4c1338: b 4c1354 */
  { u32 a = 0; (void)a; u32 b = 0x12u; u32 res = b; r1 = res; } /* 4c133c: mov r1, r0, #0x12 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1340: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1348u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1348u, 0)) return; /* 4c1344: bl 2b9bf8 */
L_4c1348:
   /* 4c1348: nop/hint 0 */
   /* 4c134c: nop/hint 0 */
  goto L_4c1360; /* 4c1350: b 4c1360 */
L_4c1354:
  { u32 a = 0; (void)a; u32 b = 0x13u; u32 res = b; r1 = res; } /* 4c1354: mov r1, r0, #0x13 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1358: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1360u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1360u, 0)) return; /* 4c135c: bl 2b9bf8 */
L_4c1360:
  { u32 a = r8; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1360: cmps r0, r8, #0x0 */
  if (!zf) { { u32 a = r6; u32 b = r11; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c1364: cmps r0, r6, r11 lsl #0 */
  if (zf) { goto L_4c13d0; } /* 4c1368: b 4c13d0 */
  r0 = 0x53c74cu; /* 4c136c: ldr r0, =0x53c74c */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c1370: mov r2, r0, #0x1 */
  { u32 a = r0; u32 b = (r8 << 3); u32 res = a + b; r0 = res; } /* 4c1374: add r0, r0, r8 lsl #3 */
  { u32 a = r0; u32 b = 0x8u; u32 res = a - b; r7 = res; } /* 4c1378: sub r7, r0, #0x8 */
  { u32 ea = r0 - 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c137c: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1380: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1388u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1388u, 0)) return; /* 4c1384: bl 2b9bf8 */
L_4c1388:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c1388: ldr r1, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c138c: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1390: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1398u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1398u, 0)) return; /* 4c1394: bl 2b9bf8 */
L_4c1398:
   /* 4c1398: nop/hint 0 */
   /* 4c139c: nop/hint 0 */
  goto L_4c13d0; /* 4c13a0: b 4c13d0 */
L_4c13a4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c13a4: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c13d0; } /* 4c13a8: b 4c13d0 */
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c13ac: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c13b0: tsts r0, r0, #0x2 */
  if (!zf) { { u32 ea = r7 + 0x749u; u32 v = RD8(ea); r0 = v; } } /* 4c13b4: ldrb r0, [r7] */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c13b8: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c13d0; } /* 4c13bc: b 4c13d0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c13c0: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0xfu; u32 res = b; r1 = res; } /* 4c13c4: mov r1, r0, #0xf */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c13c8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c13d0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c13d0u, 0)) return; /* 4c13cc: bl 2b9bf8 */
L_4c13d0:
  { u32 ea = r4 + 0x1b4u; u32 v = RD8(ea); r0 = v; } /* 4c13d0: ldrb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c13d4: mov r3, r0, #0x0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r4); } /* 4c13d8: str r4, [r13] */
  { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c13dc: cmps r0, r0, #0x7 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } } /* 4c13e0: mov r3, r0, #0x1 */
  { u32 ea = r13 + 0x4u; WR32(ea, r3); } /* 4c13e4: str r3, [r13] */
  { u32 ea = r13 + 0x78u; u32 v = RD32(ea); r3 = v; } /* 4c13e8: ldr r3, [r13] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r2 = res; } /* 4c13ec: mov r2, r0, r6 lsl #0 */
  { u32 a = r4; u32 b = 0x148u; u32 res = a + b; r1 = res; } /* 4c13f0: add r1, r4, #0x148 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c13f4: add r0, r4, #0x254 */
  r14 = 0x4c13fcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_0035e240(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c13fcu, 0)) return; /* 4c13f8: bl 35e240 */
L_4c13fc:
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r6 = res; } /* 4c13fc: add r6, r4, #0x2400 */
  S16 = U2F(RD32(0x4c1408u + 0x29cu)); /* 4c1400: vldr.32 */
  { u32 ea = r6 + 0xb8u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c1404: ldrsb */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1408: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c14e4; } /* 4c140c: b 4c14e4 */
  { u32 ea = r4 + 0x1acu; u32 v = RD8(ea); r2 = v; } /* 4c1410: ldrb r2, [r4] */
  { u32 ea = r13 + 0x3cu; u32 v = RD32(ea); r7 = v; } /* 4c1414: ldr r7, [r13] */
  r1 = 0x5a53c4u; /* 4c1418: ldr r1, =0x5a53c4 */
  { u32 a = r2; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c141c: cmps r0, r2, #0x6 */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c1420: add r0, r4, #0x100 */
  if (!zf) { goto L_4c143c; } /* 4c1424: b 4c143c */
  S0 = U2F(RD32(r5 + 0x244u)); /* 4c1428: vldr.32 */
  S1 = U2F(RD32(r9 + 0x4u)); /* 4c142c: vldr.32 */
  { float t = S0 * S1; S0 = t; } /* 4c1430: vmul.f32 */
  WR32(r1 + 0x0u, F2U(S0)); /* 4c1434: vstr.32 */
  goto L_4c147c; /* 4c1438: b 4c147c */
L_4c143c:
  { u32 ea = r0 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c143c: ldrsb */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1440: cmps r0, r0, #0x5 */
  if (zf) { { u32 ea = r10 + 0x4au; u32 v = RD16(ea); r2 = v; } } /* 4c1444: ldrh */
  if (zf) { { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c1448: cmps r0, r2, #0x0 */
  if (zf) { S0 = U2F(RD32(0x4c1454u + 0x258u)); } /* 4c144c: vldr.32 */
  if (zf) { goto L_4c1478; } /* 4c1450: b 4c1478 */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; r0 = res; } /* 4c1454: sub r0, r0, #0x2 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1458: cmps r0, r0, #0x1 */
  if ((nf!=vf)) { goto L_4c1468; } /* 4c145c: b 4c1468 */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1460: cmps r0, r0, #0x5 */
  if ((zf||nf!=vf)) { goto L_4c146c; } /* 4c1464: b 4c146c */
L_4c1468:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c1468: mov r0, r0, #0x0 */
L_4c146c:
  r2 = 0x4dc290u; /* 4c146c: ldr r2, =0x4dc290 */
  { u32 a = r2; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c1470: add r0, r2, r0 lsl #2 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c1474: vldr.32 */
L_4c1478:
  WR32(r1 + 0x0u, F2U(S0)); /* 4c1478: vstr.32 */
L_4c147c:
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c147c: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c1480: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c1484: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { goto L_4c14d8; } /* 4c1488: b 4c14d8 */
  { u32 ea = r4 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c148c: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r1 = res; } /* 4c1490: mov r1, r0, #0x10 */
  r14 = 0x4c1498u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_003478bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1498u, 0)) return; /* 4c1494: bl 3478bc */
L_4c1498:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c1498: mov r1, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r2 = res; } /* 4c149c: add r2, r13, #0x10 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c14a0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c14a8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00313c18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c14a8u, 0)) return; /* 4c14a4: bl 313c18 */
L_4c14a8:
  { u32 ea = r4 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c14a8: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r1 = res; } /* 4c14ac: mov r1, r0, #0x10 */
  r14 = 0x4c14b4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003478bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c14b4u, 0)) return; /* 4c14b0: bl 3478bc */
L_4c14b4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c14b4: mov r1, r0, r0 lsl #0 */
  r2 = 0x5a53e8u; /* 4c14b8: ldr r2, =0x5a53e8 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c14bc: add r0, r13, #0x4 */
  r14 = 0x4c14c4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c14c4u, 0)) return; /* 4c14c0: bl 3735ac */
L_4c14c4:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r3 = res; } /* 4c14c4: add r3, r13, #0x10 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c14c8: add r2, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c14cc: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c14d0: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c14d8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002b9a88(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c14d8u, 0)) return; /* 4c14d4: bl 2b9a88 */
L_4c14d8:
  { u32 ea = r6 + 0xb8u; u32 v = RD8(ea); r0 = v; } /* 4c14d8: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c14dc: sub r0, r0, #0x1 */
  { u32 ea = r5 + 0x4b8u; WR8(ea, r0); } /* 4c14e0: strb r0, [r5] */
L_4c14e4:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c14e4: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x20u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c14e8: tsts r0, r0, #0x20 */
  if (zf) { goto L_4c1510; } /* 4c14ec: b 4c1510 */
  { u32 a = r0; u32 b = 0x18u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c14f0: tsts r0, r0, #0x18 */
  if (!zf) { goto L_4c1510; } /* 4c14f4: b 4c1510 */
  { u32 ea = r4 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c14f8: ldr r0, [r4] */
  { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c14fc: ldr r0, [r0] */
  r14 = 0x4c1504u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_005f9454(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1504u, 0)) return; /* 4c1500: bl 5f9454 */
L_4c1504:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c1504: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x20u; u32 res = a & ~b; r0 = res; } /* 4c1508: bic r0, r0, #0x20 */
  { u32 ea = r5 + 0x9b8u; WR32(ea, r0); } /* 4c150c: str r0, [r5] */
L_4c1510:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r1 = v; } /* 4c1510: ldr r1, [r4] */
  { u32 ea = r5 + 0x4e0u; u32 v = RD32(ea); r0 = v; } /* 4c1514: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r6 = res; } /* 4c1518: mvn r6, r0, #0x0 */
  r14 = 0x4c1520u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_004c68a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1520u, 0)) return; /* 4c151c: bl 4c68a0 */
L_4c1520:
  { u32 ea = r13 + 0x70u; u32 v = RD32(ea); r1 = v; } /* 4c1520: ldr r1, [r13] */
  r2 = 0x53c9fcu; /* 4c1524: ldr r2, =0x53c9fc */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1528: cmps r0, r0, #0x0 */
  { u32 a = r2; u32 b = (r1 << 1); u32 res = a + b; r7 = res; } /* 4c152c: add r7, r2, r1 lsl #1 */
  if (zf) { goto L_4c155c; } /* 4c1530: b 4c155c */
  S0 = U2F(RD32(r4 + 0x290u)); /* 4c1534: vldr.32 */
  S1 = U2F(RD32(0x4c1540u + 0x17cu)); /* 4c1538: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c153c: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c1540: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c1544: vmov s<->r */
  r14 = 0x4c154cu; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_004c6734(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c154cu, 0)) return; /* 4c1548: bl 4c6734 */
L_4c154c:
  { u32 ea = r0 + 0x2u; u32 v = (u32)(s32)(s8)RD8(ea); r2 = v; } /* 4c154c: ldrsb */
  { u32 ea = r0 + 0x3u; u32 v = (u32)(s32)(s8)RD8(ea); r6 = v; } /* 4c1550: ldrsb */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1554: cmps r0, r2, #0x0 */
  if ((nf==vf)) { goto L_4c1560; } /* 4c1558: b 4c1560 */
L_4c155c:
  { u32 ea = r7 + 0x0u; u32 v = RD8(ea); r2 = v; } /* 4c155c: ldrb r2, [r7] */
L_4c1560:
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r0 = res; } /* 4c1560: add r0, r4, #0x2400 */
  { u32 a = r0; u32 b = 0x138u; u32 res = a + b; r0 = res; } /* 4c1564: add r0, r0, #0x138 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r8 = res; } /* 4c1568: mov r8, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c156c: mov r1, r0, #0x0 */
  r14 = 0x4c1574u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_0035e3a4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1574u, 0)) return; /* 4c1570: bl 35e3a4 */
L_4c1574:
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1574: cmps r0, r6, #0x0 */
  if ((nf!=vf)) { { u32 ea = r7 + 0x1u; u32 v = RD8(ea); r6 = v; } } /* 4c1578: ldrb r6, [r7] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c157c: mov r0, r0, r8 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1580: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r2 = res; } /* 4c1584: mov r2, r0, r6 lsl #0 */
  r14 = 0x4c158cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; f_0035e3a4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c158cu, 0)) return; /* 4c1588: bl 35e3a4 */
L_4c158c:
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c158c: mov r0, r0, r8 lsl #0 */
   /* 4c1590: nop/hint 0 */
  r14 = 0x4c1598u; c->r[0] = r0; c->r[14] = r14; f_0035e330(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1598u, 0)) return; /* 4c1594: bl 35e330 */
L_4c1598:
  { u32 ea = r10 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c1598: ldr r0, [r10] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c159c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c1674; } /* 4c15a0: b 4c1674 */
  S0 = S16; /* 4c15a4: vmov.f32 */
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r6 = res; } /* 4c15a8: add r6, r4, #0x2400 */
  { u32 a = r6; u32 b = 0x304u; u32 res = a + b; r6 = res; } /* 4c15ac: add r6, r6, #0x304 */
  WR32(r6 + 0xcu, F2U(S0)); /* 4c15b0: vstr.32 */
  { u32 ea = r13 + 0x44u; u32 v = RD32(ea); r0 = v; } /* 4c15b4: ldr r0, [r13] */
  S0 = U2F(r0); /* 4c15b8: vmov s<->r */
  r0 = 0x54c8ccu; /* 4c15bc: ldr r0, =0x54c8cc */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c15c0: ldr r0, [r0] */
  S0 = (float)(s32)F2U(S0); /* 4c15c4: vcvt.from_int.f32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c15c8: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c15dc; } /* 4c15cc: b 4c15dc */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c15d0: mov r0, r0, r6 lsl #0 */
  WR32(r6 + 0x8u, F2U(S0)); /* 4c15d4: vstr.32 */
  r14 = 0x4c15dcu; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; f_003586ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c15dcu, 0)) return; /* 4c15d8: bl 3586ec */
L_4c15dc:
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c15dc: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c15e4u; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; f_00373bec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c15e4u, 0)) return; /* 4c15e0: bl 373bec */
L_4c15e4:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c15e4: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x18u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c15e8: tsts r0, r0, #0x18 */
  if (zf) { goto L_4c1674; } /* 4c15ec: b 4c1674 */
  { u32 a = r4; u32 b = 0x2800u; u32 res = a + b; r6 = res; } /* 4c15f0: add r6, r4, #0x2800 */
  { u32 a = r0; u32 b = 0x8u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c15f4: tsts r0, r0, #0x8 */
  S0 = U2F(RD32(r6 + 0x248u)); /* 4c15f8: vldr.32 */
  WR32(r13 + 0x24u, F2U(S0)); /* 4c15fc: vstr.32 */
  if (zf) { goto L_4c1624; } /* 4c1600: b 4c1624 */
  WR32(r13 + 0x28u, F2U(S16)); /* 4c1604: vstr.32 */
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r0 = res; } /* 4c1608: add r0, r4, #0x2400 */
  WR32(r13 + 0x2cu, F2U(S16)); /* 4c160c: vstr.32 */
  { u32 a = r0; u32 b = 0x39cu; u32 res = a + b; r0 = res; } /* 4c1610: add r0, r0, #0x39c */
  r14 = 0x4c1618u; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; f_00373bec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1618u, 0)) return; /* 4c1614: bl 373bec */
L_4c1618:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c1618: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x8u; u32 res = a & ~b; r0 = res; } /* 4c161c: bic r0, r0, #0x8 */
  goto L_4c1644; /* 4c1620: b 4c1644 */
L_4c1624:
  WR32(r13 + 0x28u, F2U(S0)); /* 4c1624: vstr.32 */
  S0 = U2F(RD32(r6 + 0x248u)); /* 4c1628: vldr.32 */
  { u32 a = r4; u32 b = 0x2800u; u32 res = a + b; r0 = res; } /* 4c162c: add r0, r4, #0x2800 */
  WR32(r13 + 0x2cu, F2U(S0)); /* 4c1630: vstr.32 */
  { u32 a = r0; u32 b = 0x34u; u32 res = a + b; r0 = res; } /* 4c1634: add r0, r0, #0x34 */
  r14 = 0x4c163cu; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; f_00373bec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c163cu, 0)) return; /* 4c1638: bl 373bec */
L_4c163c:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c163c: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x10u; u32 res = a & ~b; r0 = res; } /* 4c1640: bic r0, r0, #0x10 */
L_4c1644:
  { u32 ea = r5 + 0x9b8u; WR32(ea, r0); } /* 4c1644: str r0, [r5] */
  S0 = U2F(RD32(r6 + 0x248u)); /* 4c1648: vldr.32 */
  S1 = U2F(RD32(0x4c1654u + 0x70u)); /* 4c164c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c1650: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r2 = res; } /* 4c1654: mov r2, r0, #0x3 */
  { float t = S1 - S0; S0 = t; } /* 4c1658: vsub.f32 */
  { u32 a = 0; (void)a; u32 b = 0x20u; u32 res = b; r1 = res; } /* 4c165c: mov r1, r0, #0x20 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1660: add r0, r4, #0x254 */
  WR32(r13 + 0x30u, F2U(S0)); /* 4c1664: vstr.32 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c1668: str r3, [r13] */
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r3 = res; } /* 4c166c: add r3, r13, #0x24 */
  r14 = 0x4c1674u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_00357a50(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1674u, 0)) return; /* 4c1670: bl 357a50 */
L_4c1674:
  { u32 a = r13; u32 b = 0x34u; u32 res = a + b; r13 = res; } /* 4c1674: add r13, r13, #0x34 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c1678: vldm sp! */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c167c: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c1680: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c16c8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c171c;
  case 2: goto L_4c1728;
  case 3: goto L_4c1778;
  case 4: goto L_4c179c;
  case 5: goto L_4c17b4;
  case 6: goto L_4c17d0;
  case 7: goto L_4c17dc;
  case 8: goto L_4c17f4;
  case 9: goto L_4c1820;
  case 10: goto L_4c1860;
  case 11: goto L_4c18e8;
  case 12: goto L_4c18fc;
  case 13: goto L_4c1908;
  case 14: goto L_4c1930;
  case 15: goto L_4c1940;
  case 16: goto L_4c194c;
  default: break;
  }
L_4c16c8:
  { u32 ea = r13 - 40; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r12); WR32(ea + 36, r14); r13 = r13 - 40; } /* 4c16c8: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r14} */
  { u32 a = r0; u32 b = 0x2200u; u32 res = a + b; r5 = res; } /* 4c16cc: add r5, r0, #0x2200 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c16d0: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r10 = res; } /* 4c16d4: mov r10, r0, r1 lsl #0 */
  r1 = 0x53afdcu; /* 4c16d8: ldr r1, =0x53afdc */
  S1 = U2F(RD32(0x4c16e4u + 0x28cu)); /* 4c16dc: vldr.32 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c16e0: vstm sp! */
  { u32 ea = r5 + 0x38u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c16e4: ldrsh */
  S16 = U2F(RD32(0x4c16f0u + 0x284u)); /* 4c16e8: vldr.32 */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c16ec: add r0, r0, r0 lsl #1 */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r6 = res; } /* 4c16f0: add r6, r1, r0 lsl #2 */
  r0 = 0x51b2f4u; /* 4c16f4: ldr r0, =0x51b2f4 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c16f8: ldr r0, [r0] */
  { u32 ea = r0 + 0x6au; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c16fc: ldrsh */
  S0 = U2F(r0); /* 4c1700: vmov s<->r */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c1704: add r0, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c1708: add r0, r0, #0x21c */
  S0 = (float)(s32)F2U(S0); /* 4c170c: vcvt.from_int.f32 */
  { float t = S0 * S1; S1 = t; } /* 4c1710: vmul.f32 */
  S0 = S16; /* 4c1714: vmov.f32 */
  r14 = 0x4c171cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c171cu, 0)) return; /* 4c1718: bl 3705a0 */
L_4c171c:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c171c: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c1720: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c1728u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1728u, 0)) return; /* 4c1724: bl 36b4ec */
L_4c1728:
  S17 = U2F(RD32(0x4c1730u + 0x248u)); /* 4c1728: vldr.32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c172c: cmps r0, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r9 = res; } /* 4c1730: mov r9, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r11 = res; } /* 4c1734: mov r11, r0, #0x1 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r8 = res; } /* 4c1738: add r8, r4, #0x2000 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r7 = res; } /* 4c173c: add r7, r4, #0x1000 */
  if (zf) { goto L_4c1800; } /* 4c1740: b 4c1800 */
  { u32 ea = r5 + 0x37u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c1744: ldrsb */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1748: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c17e8; } /* 4c174c: b 4c17e8 */
  { u32 ea = r5 + 0x38u; u32 v = RD16(ea); r1 = v; } /* 4c1750: ldrh */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1754: cmps r0, r1, #0x0 */
  if (!zf) { goto L_4c17a8; } /* 4c1758: b 4c17a8 */
  r1 = 0x53c378u; /* 4c175c: ldr r1, =0x53c378 */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c1760: add r0, r0, r0 lsl #1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r2 = res; } /* 4c1764: mov r2, r0, r4 lsl #0 */
  { u32 a = r1; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c1768: add r0, r1, r0 lsl #1 */
  { u32 ea = r0 - 0x2u; u32 v = RD8(ea); r1 = v; } /* 4c176c: ldrb r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1770: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1778u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; f_00367c7c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1778u, 0)) return; /* 4c1774: bl 367c7c */
L_4c1778:
  { u32 ea = r5 + 0x37u; u32 v = RD8(ea); r0 = v; } /* 4c1778: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c177c: cmps r0, r0, #0x1 */
  if (!zf) { goto L_4c1794; } /* 4c1780: b 4c1794 */
  r0 = 0x588958u; /* 4c1784: ldr r0, =0x588958 */
  { u32 ea = r0 + 0x3d0u; u32 v = RD32(ea); r1 = v; } /* 4c1788: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x40u; u32 res = a | b; r1 = res; } /* 4c178c: orr r1, r1, #0x40 */
  { u32 ea = r0 + 0x3d0u; WR32(ea, r1); } /* 4c1790: str r1, [r0] */
L_4c1794:
  r0 = 0x1000590u; /* 4c1794: ldr r0, =0x1000590 */
  r14 = 0x4c179cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0035c528(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c179cu, 0)) return; /* 4c1798: bl 35c528 */
L_4c179c:
  { u32 ea = r5 + 0x38u; WR16(ea, r11); } /* 4c179c: strh */
   /* 4c17a0: nop/hint 0 */
  goto L_4c1908; /* 4c17a4: b 4c1908 */
L_4c17a8:
  { u32 a = r10; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c17a8: add r0, r10, #0x2000 */
  { u32 a = r0; u32 b = 0x8a0u; u32 res = a + b; r0 = res; } /* 4c17ac: add r0, r0, #0x8a0 */
  r14 = 0x4c17b4u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; f_003769d8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c17b4u, 0)) return; /* 4c17b0: bl 3769d8 */
L_4c17b4:
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c17b4: cmps r0, r0, #0x2 */
   /* 4c17b8: nop/hint 0 */
  if (!zf) { goto L_4c1908; } /* 4c17bc: b 4c1908 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c17c0: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c17c4: mov r0, r0, r10 lsl #0 */
  { u32 ea = r8 + 0x237u; WR8(ea, r9); } /* 4c17c8: strb r9, [r8] */
  r14 = 0x4c17d0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c17d0u, 0)) return; /* 4c17cc: bl 36c5bc */
L_4c17d0:
   /* 4c17d0: nop/hint 0 */
   /* 4c17d4: nop/hint 0 */
  r14 = 0x4c17dcu; c->r[14] = r14; f_0036ae48(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c17dcu, 0)) return; /* 4c17d8: bl 36ae48 */
L_4c17dc:
   /* 4c17dc: nop/hint 0 */
   /* 4c17e0: nop/hint 0 */
  goto L_4c1908; /* 4c17e4: b 4c1908 */
L_4c17e8:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c17e8: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c17ec: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c17f4u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; f_002c0948(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c17f4u, 0)) return; /* 4c17f0: bl 2c0948 */
L_4c17f4:
  { u32 ea = r8 + 0x24cu; WR8(ea, r9); } /* 4c17f4: strb r9, [r8] */
   /* 4c17f8: nop/hint 0 */
  goto L_4c1908; /* 4c17fc: b 4c1908 */
L_4c1800:
  { u32 ea = r5 + 0x37u; u32 v = RD8(ea); r0 = v; } /* 4c1800: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1804: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c1908; } /* 4c1808: b 4c1908 */
  { u32 ea = r6 + 0x8u; u32 v = RD8(ea); r1 = v; } /* 4c180c: ldrb r1, [r6] */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1810: add r0, r4, #0x254 */
  S0 = U2F(r1); /* 4c1814: vmov s<->r */
  S0 = (float)(u32)F2U(S0); /* 4c1818: vcvt.from_int.f32 */
  r14 = 0x4c1820u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[0] = S0; c->s[17] = S17; f_0036b4d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1820u, 0)) return; /* 4c181c: bl 36b4d0 */
L_4c1820:
  S0 = U2F(vcvt_sz_f(S0)); /* 4c1820: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c1824: vmov s<->r */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1828: cmps r0, r0, #0x0 */
  if ((nf==vf)) { { u32 ea = r6 + 0x9u; u32 v = RD8(ea); r1 = v; } } /* 4c182c: ldrb r1, [r6] */
  if ((nf==vf)) { { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } } /* 4c1830: cmps r0, r1, r0 lsl #0 */
  if ((nf!=vf)) { goto L_4c1908; } /* 4c1834: b 4c1908 */
  { u32 ea = r5 + 0x38u; u32 v = RD16(ea); r1 = v; } /* 4c1838: ldrh */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c183c: cmps r0, r1, #0x0 */
  if (zf) { goto L_4c1864; } /* 4c1840: b 4c1864 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1844: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r5 + 0x4cu; u32 v = RD8(ea); r0 = v; } } /* 4c1848: ldrb r0, [r5] */
  if (zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c184c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c1864; } /* 4c1850: b 4c1864 */
  r1 = 0x10001bfu; /* 4c1854: ldr r1, =0x10001bf */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1858: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1860u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1860u, 0)) return; /* 4c185c: bl 36f59c */
L_4c1860:
  { u32 ea = r8 + 0x24cu; WR8(ea, r11); } /* 4c1860: strb r11, [r8] */
L_4c1864:
  { u32 ea = r7 + 0x2b0u; u32 v = RD32(ea); r3 = v; } /* 4c1864: ldr r3, [r7] */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1868: cmps r0, r3, #0x0 */
  if (zf) { goto L_4c1908; } /* 4c186c: b 4c1908 */
  r0 = 0x53c378u; /* 4c1870: ldr r0, =0x53c378 */
  { u32 ea = r3 + 0x0u; u32 v = (u32)(s32)(s16)RD16(ea); r2 = v; } /* 4c1874: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c1878: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x0u; u32 v = (u32)(s32)(s16)RD16(ea); r12 = v; } /* 4c187c: ldrsh */
  { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1880: cmps r0, r2, r12 lsl #0 */
  if (zf) { goto L_4c18b8; } /* 4c1884: b 4c18b8 */
  { u32 ea = r0 + 0x6u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = ea; r12 = v; } /* 4c1888: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c188c: mov r1, r0, #0x1 */
  { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1890: cmps r0, r2, r12 lsl #0 */
  if (zf) { goto L_4c18b8; } /* 4c1894: b 4c18b8 */
  { u32 ea = r0 + 0x6u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = ea; r12 = v; } /* 4c1898: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r1 = res; } /* 4c189c: mov r1, r0, #0x2 */
  { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; (void)res; } /* 4c18a0: cmps r0, r2, r12 lsl #0 */
  if (zf) { goto L_4c18b8; } /* 4c18a4: b 4c18b8 */
  { u32 ea = r0 + 0x6u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = ea; r12 = v; } /* 4c18a8: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r1 = res; } /* 4c18ac: mov r1, r0, #0x3 */
  { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; (void)res; } /* 4c18b0: cmps r0, r2, r12 lsl #0 */
  if (!zf) { goto L_4c1908; } /* 4c18b4: b 4c1908 */
L_4c18b8:
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; r1 = res; } /* 4c18b8: add r1, r1, #0x1 */
  { u32 ea = r8 + 0x237u; WR8(ea, r1); } /* 4c18bc: strb r1, [r8] */
  { u32 ea = r5 + 0x38u; WR16(ea, r9); } /* 4c18c0: strh */
  { u32 ea = r7 + 0x710u; u32 v = RD32(ea); r1 = v; } /* 4c18c4: ldr r1, [r7] */
  { u32 a = r1; u32 b = 0x30000000u; u32 res = a | b; r1 = res; } /* 4c18c8: orr r1, r1, #0x30000000 */
  { u32 ea = r7 + 0x710u; WR32(ea, r1); } /* 4c18cc: str r1, [r7] */
  { u32 ea = r3 + 0x124u; WR32(ea, r4); } /* 4c18d0: str r4, [r3] */
  { u32 ea = r0 + 0x3u; u32 v = RD8(ea); r3 = v; } /* 4c18d4: ldrb r3, [r0] */
  { u32 ea = r0 + 0x2u; u32 v = RD8(ea); r2 = v; } /* 4c18d8: ldrb r2, [r0] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c18dc: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c18e0: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c18e8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; f_0035e580(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c18e8u, 0)) return; /* 4c18e4: bl 35e580 */
L_4c18e8:
  S0 = S17; /* 4c18e8: vmov.f32 */
  { u32 ea = r6 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c18ec: ldr r2, [r6] */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c18f0: mov r1, r0, r10 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c18f4: add r0, r4, #0x254 */
  r14 = 0x4c18fcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; f_00358dfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c18fcu, 0)) return; /* 4c18f8: bl 358dfc */
L_4c18fc:
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r1 = res; } /* 4c18fc: mov r1, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1900: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1908u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002be958(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1908u, 0)) return; /* 4c1904: bl 2be958 */
L_4c1908:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c1908: ldr r0, [r4] */
  { u32 ea = r6 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c190c: ldr r1, [r6] */
  { u32 a = r0; u32 b = r1; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1910: cmps r0, r0, r1 lsl #0 */
  if (!zf) { goto L_4c1940; } /* 4c1914: b 4c1940 */
  { u32 ea = r6 + 0xau; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c1918: ldrsh */
  S1 = S17; /* 4c191c: vmov.f32 */
  S0 = U2F(r0); /* 4c1920: vmov s<->r */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1924: add r0, r4, #0x254 */
  S0 = (float)(s32)F2U(S0); /* 4c1928: vcvt.from_int.f32 */
  r14 = 0x4c1930u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[17] = S17; f_003736fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1930u, 0)) return; /* 4c192c: bl 3736fc */
L_4c1930:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1930: cmps r0, r0, #0x0 */
  if (!zf) { r1 = 0x1000259u; } /* 4c1934: ldr r1, =0x1000259 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c1938: mov r0, r0, r4 lsl #0 */
  if (!zf) { r14 = 0x4c1940u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1940u, 0)) return; } /* 4c193c: bl 36f59c */
L_4c1940:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1940: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c194cu + 0x44u)); /* 4c1944: vldr.32 */
  r14 = 0x4c194cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; c->s[17] = S17; f_0036b4d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c194cu, 0)) return; /* 4c1948: bl 36b4d0 */
L_4c194c:
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c194c: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c1950: vmrs apsr_nzcv, fpscr */
  if ((!cf||zf)) { { u32 ea = r7 + 0x710u; u32 v = RD32(ea); r0 = v; } } /* 4c1954: ldr r0, [r7] */
  if ((!cf||zf)) { { u32 a = r0; u32 b = 0x2u; u32 res = a | b; r0 = res; } } /* 4c1958: orr r0, r0, #0x2 */
  if ((!cf||zf)) { { u32 ea = r7 + 0x710u; WR32(ea, r0); } } /* 4c195c: str r0, [r7] */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c1960: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 40; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); r12 = RD32(ea + 32); tpc = RD32(ea + 36); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->fpscr = fpsr; c->s[16] = S16; c->s[17] = S17; return; /* 4c1964: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r15} */
#undef SI
}

void f_004c1994(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19], S20 = c->s[20], S21 = c->s[21];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; S20 = c->s[20]; S21 = c->s[21]; } while (0)
  switch (entry) {
  case 1: goto L_4c19c8;
  case 2: goto L_4c1a38;
  case 3: goto L_4c1a98;
  case 4: goto L_4c1aac;
  case 5: goto L_4c1ab8;
  case 6: goto L_4c1ac4;
  case 7: goto L_4c1ae0;
  default: break;
  }
L_4c1994:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c1994: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c1998: mov r5, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r10 = res; } /* 4c199c: mov r10, r0, r0 lsl #0 */
  r0 = 0x520234u; /* 4c19a0: ldr r0, =0x520234 */
  r4 = 0x598e40u; /* 4c19a4: ldr r4, =0x598e40 */
  { u32 ea = r13 - 0x18u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); WR32(ea + 16, F2U(S20)); WR32(ea + 20, F2U(S21)); r13 = r13 - 0x18u; } /* 4c19a8: vstm sp! */
  S17 = S0; /* 4c19ac: vmov.f32 */
  { u32 a = r13; u32 b = 0x48u; u32 res = a - b; r13 = res; } /* 4c19b0: sub r13, r13, #0x48 */
  { u32 ea = r0 + 0x20u; u32 v = RD32(ea); r0 = v; } /* 4c19b4: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c19b8: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c19f0; } /* 4c19bc: b 4c19f0 */
  r0 = 0x520254u; /* 4c19c0: ldr r0, =0x520254 */
  r14 = 0x4c19c8u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->s[17] = S17; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c19c8u, 0)) return; /* 4c19c4: bl 3679b4 */
L_4c19c8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c19c8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c19f0; } /* 4c19cc: b 4c19f0 */
  r0 = 0x520254u; /* 4c19d0: ldr r0, =0x520254 */
  S1 = U2F(RD32(0x4c19dcu + 0x128u)); /* 4c19d4: vldr.32 */
  S2 = S1; /* 4c19d8: vmov.f32 */
  S0 = S1; /* 4c19dc: vmov.f32 */
  WR32(r4 + 0x0u, F2U(S2)); /* 4c19e0: vstr.32 */
  WR32(r4 + 0x4u, F2U(S0)); /* 4c19e4: vstr.32 */
  WR32(r4 + 0x8u, F2U(S1)); /* 4c19e8: vstr.32 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c19ec: mov r0, r0, r0 lsl #0 */
L_4c19f0:
  S0 = U2F(RD32(0x4c19f8u + 0x110u)); /* 4c19f0: vldr.32 */
  S1 = U2F(RD32(0x4c19fcu + 0x124u)); /* 4c19f4: vldr.32 */
  WR32(r4 + 0x4u, F2U(S0)); /* 4c19f8: vstr.32 */
  S0 = U2F(RD32(0x4c1a04u + 0x118u)); /* 4c19fc: vldr.32 */
  r7 = 0x520258u; /* 4c1a00: ldr r7, =0x520258 */
  S18 = U2F(RD32(0x4c1a0cu + 0x100u)); /* 4c1a04: vldr.32 */
  { float t = S17 * S0; S0 = t; } /* 4c1a08: vmul.f32 */
  S16 = U2F(RD32(0x4c1a14u + 0xfcu)); /* 4c1a0c: vldr.32 */
  S19 = U2F(RD32(0x4c1a18u + 0x100u)); /* 4c1a10: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c1a14: mov r4, r0, #0x0 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r6 = res; } /* 4c1a18: add r6, r13, #0x30 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r8 = res; } /* 4c1a1c: add r8, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x19u; u32 res = b; r9 = res; } /* 4c1a20: mov r9, r0, #0x19 */
  { float t = S0 * S1; S17 = t; } /* 4c1a24: vmul.f32 */
L_4c1a28:
  { u32 ea = r5 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c1a28: ldm r5, {r0,r1,r2} */
  S0 = S18; /* 4c1a2c: vmov.f32 */
  { u32 ea = r6 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c1a30: stm r6, {r0,r1,r2} */
  r14 = 0x4c1a38u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; f_00371e50(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1a38u, 0)) return; /* 4c1a34: bl 371e50 */
L_4c1a38:
  { float t = S0 + S16; S0 = t; } /* 4c1a38: vadd.f32 */
  { u32 a = r4; u32 b = (r4 << 1); u32 res = a + b; r0 = res; } /* 4c1a3c: add r0, r4, r4 lsl #1 */
  { u32 a = r7; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c1a40: add r0, r7, r0 lsl #2 */
  S1 = U2F(RD32(r0 + 0x0u)); /* 4c1a44: vldr.32 */
  { float t = S0 * S19; S0 = t; } /* 4c1a48: vmul.f32 */
  { float t = S1 * S0; S2 = t; } /* 4c1a4c: vmul.f32 */
  WR32(r13 + 0x3cu, F2U(S2)); /* 4c1a50: vstr.32 */
  S2 = U2F(RD32(r0 + 0x4u)); /* 4c1a54: vldr.32 */
  { float t = S2 * S0; S3 = t; } /* 4c1a58: vmul.f32 */
  WR32(r13 + 0x40u, F2U(S3)); /* 4c1a5c: vstr.32 */
  S3 = U2F(RD32(r0 + 0x8u)); /* 4c1a60: vldr.32 */
  { float t = S3 * S0; S0 = t; } /* 4c1a64: vmul.f32 */
  WR32(r13 + 0x44u, F2U(S0)); /* 4c1a68: vstr.32 */
  S0 = U2F(RD32(r13 + 0x30u)); /* 4c1a6c: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c1a70: vadd.f32 */
  WR32(r13 + 0x30u, F2U(S0)); /* 4c1a74: vstr.32 */
  S0 = U2F(RD32(r13 + 0x34u)); /* 4c1a78: vldr.32 */
  { float t = S0 + S2; S0 = t; } /* 4c1a7c: vadd.f32 */
  WR32(r13 + 0x34u, F2U(S0)); /* 4c1a80: vstr.32 */
  S0 = U2F(RD32(r13 + 0x38u)); /* 4c1a84: vldr.32 */
  { float t = S0 + S3; S0 = t; } /* 4c1a88: vadd.f32 */
  WR32(r13 + 0x38u, F2U(S0)); /* 4c1a8c: vstr.32 */
  S0 = S18; /* 4c1a90: vmov.f32 */
  r14 = 0x4c1a98u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_00371e50(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1a98u, 0)) return; /* 4c1a94: bl 371e50 */
L_4c1a98:
  { float t = S0 + S16; S0 = t; } /* 4c1a98: vadd.f32 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r1 = res; } /* 4c1a9c: add r1, r13, #0x30 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c1aa0: add r0, r13, #0x4 */
  { float t = S0 * S17; S20 = t; } /* 4c1aa4: vmul.f32 */
  r14 = 0x4c1aacu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[20] = S20; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1aacu, 0)) return; /* 4c1aa8: bl 36df4c */
L_4c1aac:
  { u32 a = r13; u32 b = 0x3cu; u32 res = a + b; r1 = res; } /* 4c1aac: add r1, r13, #0x3c */
  { u32 a = r8; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c1ab0: add r0, r8, #0x10 */
  r14 = 0x4c1ab8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1ab8u, 0)) return; /* 4c1ab4: bl 36df4c */
L_4c1ab8:
  r1 = 0x598e40u; /* 4c1ab8: ldr r1, =0x598e40 */
  { u32 a = r8; u32 b = 0x1cu; u32 res = a + b; r0 = res; } /* 4c1abc: add r0, r8, #0x1c */
  r14 = 0x4c1ac4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1ac4u, 0)) return; /* 4c1ac0: bl 36df4c */
L_4c1ac4:
  WR32(r13 + 0x10u, F2U(S20)); /* 4c1ac4: vstr.32 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c1ac8: add r3, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x80u; u32 res = b; r2 = res; } /* 4c1acc: mov r2, r0, #0x80 */
  { u32 a = 0; (void)a; u32 b = 0x1au; u32 res = b; r1 = res; } /* 4c1ad0: mov r1, r0, #0x1a */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1ad4: mov r0, r0, r10 lsl #0 */
  { u32 ea = r13 + 0x2cu; WR32(ea, r9); } /* 4c1ad8: str r9, [r13] */
  r14 = 0x4c1ae0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_00342c10(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1ae0u, 0)) return; /* 4c1adc: bl 342c10 */
L_4c1ae0:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c1ae0: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0xau; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1ae4: cmps r0, r4, #0xa */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[4] = r4; c->nf = nf; c->vf = vf; c->pc = 0x4c1a28u; rt_preempt(c); SI(); } goto L_4c1a28; } /* 4c1ae8: b 4c1a28 */
  { u32 a = r13; u32 b = 0x48u; u32 res = a + b; r13 = res; } /* 4c1aec: add r13, r13, #0x48 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); r13 = r13 + 0x18u; } /* 4c1af0: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; return; /* 4c1af4: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c1b24(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c1bd4;
  case 2: goto L_4c1be0;
  case 3: goto L_4c1c2c;
  case 4: goto L_4c1c5c;
  default: break;
  }
L_4c1b24:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c1b24: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c1b28: add r5, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c1b2c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r7 = res; } /* 4c1b30: mov r7, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c1b34: vstm sp! */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c1b38: add r6, r4, #0x2000 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c1b3c: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x60u; u32 res = a | b; r0 = res; } /* 4c1b40: orr r0, r0, #0x60 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c1b44: str r0, [r5] */
  r0 = 0x2488u; /* 4c1b48: ldr r0, =0x2488 */
  { u32 ea = r0 + r4; u32 v = (u32)(s32)(s8)RD8(ea); r1 = v; } /* 4c1b4c: ldrsb */
  r0 = 0x51b2f4u; /* 4c1b50: ldr r0, =0x51b2f4 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1b54: cmps r0, r1, #0x0 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c1b58: ldr r0, [r0] */
  if ((nf!=vf)) { goto L_4c1bac; } /* 4c1b5c: b 4c1bac */
  { u32 a = 0; (void)a; u32 b = 0x110u; u32 res = b; r2 = res; } /* 4c1b60: mov r2, r0, #0x110 */
  S0 = U2F(RD32(0x4c1b6cu + 0x108u)); /* 4c1b64: vldr.32 */
  { u32 ea = r2 + r0; u32 v = (u32)(s32)(s16)RD16(ea); r2 = v; } /* 4c1b68: ldrsh */
  S1 = U2F(r2); /* 4c1b6c: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c1b70: vcvt.from_int.f32 */
  { float t = S0 / S1; S2 = t; } /* 4c1b74: vdiv.f32 */
  S1 = U2F(RD32(0x4c1b80u + 0xf8u)); /* 4c1b78: vldr.32 */
  { float t = S2 + S1; S2 = t; } /* 4c1b7c: vadd.f32 */
  S2 = U2F(vcvt_sz_f(S2)); /* 4c1b80: vcvt.to_int.f32 */
  r3 = F2U(S2); /* 4c1b84: vmov s<->r */
  { u32 a = r3; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1b88: cmps r0, r3, r1 lsl #0 */
  if ((zf||nf!=vf)) { goto L_4c1bac; } /* 4c1b8c: b 4c1bac */
  S2 = U2F(r2); /* 4c1b90: vmov s<->r */
  S2 = (float)(s32)F2U(S2); /* 4c1b94: vcvt.from_int.f32 */
  { float t = S0 / S2; S0 = t; } /* 4c1b98: vdiv.f32 */
  { float t = S0 + S1; S0 = t; } /* 4c1b9c: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c1ba0: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c1ba4: vmov s<->r */
  { u32 ea = r6 + 0x488u; WR8(ea, r1); } /* 4c1ba8: strb r1, [r6] */
L_4c1bac:
  { u32 ea = r0 + 0x6au; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c1bac: ldrsh */
  S1 = U2F(RD32(0x4c1bb8u + 0xc4u)); /* 4c1bb0: vldr.32 */
  S16 = U2F(RD32(0x4c1bbcu + 0xc4u)); /* 4c1bb4: vldr.32 */
  S0 = U2F(r0); /* 4c1bb8: vmov s<->r */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c1bbc: add r0, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c1bc0: add r0, r0, #0x21c */
  S0 = (float)(s32)F2U(S0); /* 4c1bc4: vcvt.from_int.f32 */
  { float t = S0 * S1; S1 = t; } /* 4c1bc8: vmul.f32 */
  S0 = S16; /* 4c1bcc: vmov.f32 */
  r14 = 0x4c1bd4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1bd4u, 0)) return; /* 4c1bd0: bl 3705a0 */
L_4c1bd4:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1bd4: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c1bd8: mov r1, r0, r7 lsl #0 */
  r14 = 0x4c1be0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1be0u, 0)) return; /* 4c1bdc: bl 36b4ec */
L_4c1be0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1be0: cmps r0, r0, #0x0 */
   /* 4c1be4: nop/hint 0 */
  if (zf) { goto L_4c1c64; } /* 4c1be8: b 4c1c64 */
  S0 = U2F(RD32(r6 + 0x21cu)); /* 4c1bec: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c1bf0: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c1bf4: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c1c64; } /* 4c1bf8: b 4c1c64 */
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c1bfc: ldr r0, [r5] */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r6 = res; } /* 4c1c00: add r6, r4, #0x2200 */
  { u32 a = r0; u32 b = 0x20000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c1c04: tsts r0, r0, #0x20000000 */
  if (!zf) { { u32 ea = r6 + 0x38u; u32 v = RD16(ea); r0 = v; } } /* 4c1c08: ldrh */
  if (!zf) { { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } } /* 4c1c0c: add r0, r0, #0x1 */
  if (!zf) { { u32 ea = r6 + 0x38u; WR16(ea, r0); } } /* 4c1c10: strh */
  if (!zf) { goto L_4c1c38; } /* 4c1c14: b 4c1c38 */
  r2 = 0x4c5238u; /* 4c1c18: ldr r2, =0x4c5238 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c1c1c: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c1c20: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c1c24: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c1c2cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1c2cu, 0)) return; /* 4c1c28: bl 36055c */
L_4c1c2c:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c1c2c: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x4000000u; u32 res = a | b; r0 = res; } /* 4c1c30: orr r0, r0, #0x4000000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c1c34: str r0, [r5] */
L_4c1c38:
  { u32 ea = r6 + 0x20u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c1c38: ldrsh */
  { u32 ea = r4 + 0xbeu; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c1c3c: ldrsh */
  S0 = U2F(RD32(0x4c1c48u + 0x40u)); /* 4c1c40: vldr.32 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1c44: cmps r0, r0, r1 lsl #0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0xdeu; u32 res = b; r2 = res; } } /* 4c1c48: mov r2, r0, #0xde */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0xa3u; u32 res = b; r2 = res; } } /* 4c1c4c: mov r2, r0, #0xa3 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c1c50: mov r1, r0, r7 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c1c54: add r0, r4, #0x254 */
  r14 = 0x4c1c5cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_00358dfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1c5cu, 0)) return; /* 4c1c58: bl 358dfc */
L_4c1c5c:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c1c5c: ldrh */
  { u32 ea = r6 + 0x20u; WR16(ea, r0); } /* 4c1c60: strh */
L_4c1c64:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c1c64: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; return; /* 4c1c68: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c1c8c(CPU *c, u32 entry) {
  u32 r0 = c->r[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; } while (0)
L_4c1c8c:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c1c8c: mov r0, r0, r0 lsl #0 */
  c->r[0] = r0; __attribute__((musttail)) return f_004c1c90(c, 0);
#undef SI
}

void f_004c1c90(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S9 = c->s[9], S10 = c->s[10], S11 = c->s[11], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19], S20 = c->s[20], S21 = c->s[21];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S9 = c->s[9]; S10 = c->s[10]; S11 = c->s[11]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; S20 = c->s[20]; S21 = c->s[21]; } while (0)
  switch (entry) {
  case 1: goto L_4c1cc4;
  case 2: goto L_4c1cf8;
  case 3: goto L_4c1d08;
  case 4: goto L_4c1d3c;
  case 5: goto L_4c1d48;
  case 6: goto L_4c1d80;
  case 7: goto L_4c1da0;
  case 8: goto L_4c1dd8;
  case 9: goto L_4c1de8;
  case 10: goto L_4c1df8;
  case 11: goto L_4c1e10;
  case 12: goto L_4c1e30;
  case 13: goto L_4c1e70;
  case 14: goto L_4c1ef0;
  case 15: goto L_4c1f04;
  case 16: goto L_4c1f58;
  case 17: goto L_4c1f64;
  case 18: goto L_4c1f88;
  case 19: goto L_4c1fac;
  case 20: goto L_4c1fd0;
  case 21: goto L_4c1ff0;
  case 22: goto L_4c2000;
  case 23: goto L_4c2080;
  case 24: goto L_4c20d4;
  case 25: goto L_4c2140;
  case 26: goto L_4c21a4;
  case 27: goto L_4c21e0;
  case 28: goto L_4c220c;
  case 29: goto L_4c2230;
  case 30: goto L_4c2254;
  case 31: goto L_4c22b4;
  case 32: goto L_4c2398;
  case 33: goto L_4c23d8;
  case 34: goto L_4c23e8;
  case 35: goto L_4c2410;
  case 36: goto L_4c242c;
  case 37: goto L_4c2454;
  case 38: goto L_4c24b4;
  case 39: goto L_4c24f0;
  case 40: goto L_4c250c;
  case 41: goto L_4c2518;
  case 42: goto L_4c252c;
  case 43: goto L_4c2584;
  case 44: goto L_4c2594;
  case 45: goto L_4c25c4;
  case 46: goto L_4c25d0;
  case 47: goto L_4c2624;
  case 48: goto L_4c26a0;
  case 49: goto L_4c26e4;
  case 50: goto L_4c2750;
  case 51: goto L_4c27ac;
  case 52: goto L_4c2808;
  case 53: goto L_4c2a8c;
  case 54: goto L_4c2a9c;
  case 55: goto L_4c2ac0;
  case 56: goto L_4c2af4;
  default: break;
  }
L_4c1c90:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c1c90: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r4 = res; } /* 4c1c94: mov r4, r0, r3 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c1c98: mov r6, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r10 = res; } /* 4c1c9c: mov r10, r0, r2 lsl #0 */
  r0 = 0x53c924u; /* 4c1ca0: ldr r0, =0x53c924 */
  { u32 ea = r13 - 0x18u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); WR32(ea + 16, F2U(S20)); WR32(ea + 20, F2U(S21)); r13 = r13 - 0x18u; } /* 4c1ca4: vstm sp! */
  { u32 a = r13; u32 b = 0x74u; u32 res = a - b; r13 = res; } /* 4c1ca8: sub r13, r13, #0x74 */
  { u32 ea = r0 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c1cac: ldr r0, [r0] */
  S16 = U2F(RD32(0x4c1cb8u + 0x368u)); /* 4c1cb0: vldr.32 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c1cb4: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c1cf0; } /* 4c1cb8: b 4c1cf0 */
  r0 = 0x53c948u; /* 4c1cbc: ldr r0, =0x53c948 */
  r14 = 0x4c1cc4u; c->r[0] = r0; c->r[4] = r4; c->r[6] = r6; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1cc4u, 0)) return; /* 4c1cc0: bl 3679b4 */
L_4c1cc4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1cc4: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c1cf0; } /* 4c1cc8: b 4c1cf0 */
  r0 = 0x5a5358u; /* 4c1ccc: ldr r0, =0x5a5358 */
  S0 = S16; /* 4c1cd0: vmov.f32 */
  S1 = U2F(RD32(0x4c1cdcu + 0x34cu)); /* 4c1cd4: vldr.32 */
  S2 = U2F(RD32(0x4c1ce0u + 0x34cu)); /* 4c1cd8: vldr.32 */
  WR32(r0 + 0x0u, F2U(S1)); /* 4c1cdc: vstr.32 */
  WR32(r0 + 0x4u, F2U(S2)); /* 4c1ce0: vstr.32 */
  WR32(r0 + 0x8u, F2U(S0)); /* 4c1ce4: vstr.32 */
  r0 = 0x53c948u; /* 4c1ce8: ldr r0, =0x53c948 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c1cec: mov r0, r0, r0 lsl #0 */
L_4c1cf0:
   /* 4c1cf0: nop/hint 0 */
  r14 = 0x4c1cf8u; c->r[0] = r0; c->r[4] = r4; c->r[6] = r6; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; f_003695f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1cf8u, 0)) return; /* 4c1cf4: bl 3695f8 */
L_4c1cf8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1cf8: cmps r0, r0, #0x0 */
  if (!zf) { r1 = 0x5a540cu; } /* 4c1cfc: ldr r1, =0x5a540c */
  if (!zf) { { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } } /* 4c1d00: mov r0, r0, r10 lsl #0 */
  if (!zf) { r14 = 0x4c1d08u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1d08u, 0)) return; } /* 4c1d04: bl 372224 */
L_4c1d08:
  { u32 a = r6; u32 b = 0x18u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1d08: cmps r0, r6, #0x18 */
  S17 = U2F(RD32(0x4c1d14u + 0x324u)); /* 4c1d0c: vldr.32 */
  S18 = U2F(RD32(0x4c1d18u + 0x324u)); /* 4c1d10: vldr.32 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c1d14: add r5, r4, #0x2000 */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r8 = res; } /* 4c1d18: add r8, r4, #0x100 */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r9 = res; } /* 4c1d1c: add r9, r4, #0x2200 */
  if (!zf) { goto L_4c1e40; } /* 4c1d20: b 4c1e40 */
  { u32 ea = r8 + 0xacu; u32 v = RD8(ea); r0 = v; } /* 4c1d24: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1d28: cmps r0, r0, #0x6 */
  if (!zf) { goto L_4c1e30; } /* 4c1d2c: b 4c1e30 */
  { u32 ea = r4 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c1d30: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r1 = res; } /* 4c1d34: mov r1, r0, #0x10 */
  r14 = 0x4c1d3cu; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; f_003478bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1d3cu, 0)) return; /* 4c1d38: bl 3478bc */
L_4c1d3c:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c1d3c: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1d40: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1d48u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1d48u, 0)) return; /* 4c1d44: bl 372224 */
L_4c1d48:
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c1d48: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c1d4c: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c1d50: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { goto L_4c1dc0; } /* 4c1d54: b 4c1dc0 */
  r0 = 0x53c924u; /* 4c1d58: ldr r0, =0x53c924 */
  S0 = U2F(RD32(r5 + 0x244u)); /* 4c1d5c: vldr.32 */
  { u32 a = r13; u32 b = 0x44u; u32 res = a + b; r2 = res; } /* 4c1d60: add r2, r13, #0x44 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c1d64: mov r1, r0, r10 lsl #0 */
  S1 = U2F(RD32(r0 + 0x28u)); /* 4c1d68: vldr.32 */
  r0 = 0x5a53c4u; /* 4c1d6c: ldr r0, =0x5a53c4 */
  { float t = S0 * S1; S0 = t; } /* 4c1d70: vmul.f32 */
  WR32(r0 + 0x0u, F2U(S0)); /* 4c1d74: vstr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1d78: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1d80u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_00313c18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1d80u, 0)) return; /* 4c1d7c: bl 313c18 */
L_4c1d80:
  { u32 ea = r9 + 0x27u; u32 v = RD8(ea); r0 = v; } /* 4c1d80: ldrb r0, [r9] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1d84: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c1dac; } /* 4c1d88: b 4c1dac */
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c1d8c: ldr r0, [r13] */
  { u32 a = r13; u32 b = 0x44u; u32 res = a + b; r3 = res; } /* 4c1d90: add r3, r13, #0x44 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r2 = res; } /* 4c1d94: mov r2, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c1d98: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c1da0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002b9580(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1da0u, 0)) return; /* 4c1d9c: bl 2b9580 */
L_4c1da0:
   /* 4c1da0: nop/hint 0 */
   /* 4c1da4: nop/hint 0 */
  goto L_4c1dc0; /* 4c1da8: b 4c1dc0 */
L_4c1dac:
  { u32 a = r13; u32 b = 0x44u; u32 res = a + b; r1 = res; } /* 4c1dac: add r1, r13, #0x44 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c1db0: add r0, r4, #0x2000 */
  { u32 ea = r1 + 0; r2 = RD32(ea + 0); r3 = RD32(ea + 4); r6 = RD32(ea + 8); } /* 4c1db4: ldm r1, {r2,r3,r6} */
  { u32 a = r0; u32 b = 0x2a8u; u32 res = a + b; r0 = res; } /* 4c1db8: add r0, r0, #0x2a8 */
  { u32 ea = r0 + 0; WR32(ea + 0, r2); WR32(ea + 4, r3); WR32(ea + 8, r6); } /* 4c1dbc: stm r0, {r2,r3,r6} */
L_4c1dc0:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1dc0: mov r1, r0, #0x1 */
  S2 = U2F(RD32(0x4c1dccu + 0x278u)); /* 4c1dc4: vldr.32 */
  S1 = U2F(RD32(0x4c1dd0u + 0x278u)); /* 4c1dc8: vldr.32 */
  S0 = U2F(RD32(0x4c1dd4u + 0x278u)); /* 4c1dcc: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1dd0: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1dd8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_003713fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1dd8u, 0)) return; /* 4c1dd4: bl 3713fc */
L_4c1dd8:
  S0 = U2F(RD32(0x4c1de0u + 0x270u)); /* 4c1dd8: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1ddc: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1de0: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1de8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1de8u, 0)) return; /* 4c1de4: bl 371234 */
L_4c1de8:
  S0 = U2F(RD32(0x4c1df0u + 0x264u)); /* 4c1de8: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1dec: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1df0: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c1df8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00369014(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1df8u, 0)) return; /* 4c1df4: bl 369014 */
L_4c1df8:
  S0 = S17; /* 4c1df8: vmov.f32 */
  S1 = U2F(RD32(r5 + 0x244u)); /* 4c1dfc: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1e00: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c1e04: mov r0, r0, r10 lsl #0 */
  S2 = S0; /* 4c1e08: vmov.f32 */
  r14 = 0x4c1e10u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_00371348(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1e10u, 0)) return; /* 4c1e0c: bl 371348 */
L_4c1e10:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r2 = res; } /* 4c1e10: mov r2, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x17u; u32 res = b; r1 = res; } /* 4c1e14: mov r1, r0, #0x17 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1e18: mov r0, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c1e1c: mov r0, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c1e20: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x17u; u32 res = b; r1 = res; } /* 4c1e24: mov r1, r0, #0x17 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1e28: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1e30u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1e30u, 0)) return; /* 4c1e2c: bl 2b9bf8 */
L_4c1e30:
  { u32 a = r13; u32 b = 0x74u; u32 res = a + b; r13 = res; } /* 4c1e30: add r13, r13, #0x74 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); r13 = r13 + 0x18u; } /* 4c1e34: vldm sp! */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c1e38: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; return; /* 4c1e3c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c1e40:
  r7 = 0x587958u; /* 4c1e40: ldr r7, =0x587958 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r0 = res; } /* 4c1e44: add r0, r4, #0x1000 */
  { u32 a = r0; u32 b = 0x228u; u32 res = a + b; r0 = res; } /* 4c1e48: add r0, r0, #0x228 */
  S21 = U2F(RD32(0x4c1e54u + 0x204u)); /* 4c1e4c: vldr.32 */
  { u32 a = r6; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1e50: cmps r0, r6, #0x10 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r11 = res; } /* 4c1e54: add r11, r4, #0x1000 */
  { u32 ea = r13 + 0x70u; WR32(ea, r0); } /* 4c1e58: str r0, [r13] */
  if (!zf) { goto L_4c20f8; } /* 4c1e5c: b 4c20f8 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r1 = res; } /* 4c1e60: add r1, r4, #0x2000 */
  { u32 ea = r13 + 0x70u; u32 v = RD32(ea); r0 = v; } /* 4c1e64: ldr r0, [r13] */
  { u32 a = r1; u32 b = 0x3c4u; u32 res = a + b; r1 = res; } /* 4c1e68: add r1, r1, #0x3c4 */
  r14 = 0x4c1e70u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; c->s[21] = S21; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1e70u, 0)) return; /* 4c1e6c: bl 36df4c */
L_4c1e70:
  { u32 ea = r8 + 0xacu; u32 v = RD8(ea); r0 = v; } /* 4c1e70: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1e74: cmps r0, r0, #0x6 */
  if (zf) { goto L_4c1f04; } /* 4c1e78: b 4c1f04 */
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c1e7c: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c1e80: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c1e84: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { goto L_4c1f04; } /* 4c1e88: b 4c1f04 */
  { u32 ea = r9 + 0x27u; u32 v = RD8(ea); r0 = v; } /* 4c1e8c: ldrb r0, [r9] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1e90: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c1f04; } /* 4c1e94: b 4c1f04 */
  { u32 ea = r8 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c1e98: ldrsb */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1e9c: cmps r0, r0, #0x5 */
  if (zf) { { u32 ea = r7 + 0x4au; u32 v = RD16(ea); r1 = v; } } /* 4c1ea0: ldrh */
  if (zf) { { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c1ea4: cmps r0, r1, #0x0 */
  if (zf) { r0 = 0x5a53c4u; } /* 4c1ea8: ldr r0, =0x5a53c4 */
  if (zf) { WR32(r0 + 0x0u, F2U(S21)); } /* 4c1eac: vstr.32 */
  if (zf) { goto L_4c1ee0; } /* 4c1eb0: b 4c1ee0 */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; r0 = res; } /* 4c1eb4: sub r0, r0, #0x2 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1eb8: cmps r0, r0, #0x1 */
  if ((nf!=vf)) { goto L_4c1ec8; } /* 4c1ebc: b 4c1ec8 */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c1ec0: cmps r0, r0, #0x5 */
  if ((zf||nf!=vf)) { goto L_4c1ecc; } /* 4c1ec4: b 4c1ecc */
L_4c1ec8:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c1ec8: mov r0, r0, #0x0 */
L_4c1ecc:
  r1 = 0x4dc290u; /* 4c1ecc: ldr r1, =0x4dc290 */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c1ed0: add r0, r1, r0 lsl #2 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c1ed4: vldr.32 */
  r0 = 0x5a53c4u; /* 4c1ed8: ldr r0, =0x5a53c4 */
  WR32(r0 + 0x0u, F2U(S0)); /* 4c1edc: vstr.32 */
L_4c1ee0:
  { u32 a = r13; u32 b = 0x44u; u32 res = a + b; r2 = res; } /* 4c1ee0: add r2, r13, #0x44 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c1ee4: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c1ee8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c1ef0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_00313c18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1ef0u, 0)) return; /* 4c1eec: bl 313c18 */
L_4c1ef0:
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c1ef0: ldr r0, [r13] */
  { u32 a = r13; u32 b = 0x44u; u32 res = a + b; r3 = res; } /* 4c1ef4: add r3, r13, #0x44 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r2 = res; } /* 4c1ef8: mov r2, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c1efc: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c1f04u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002b9580(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1f04u, 0)) return; /* 4c1f00: bl 2b9580 */
L_4c1f04:
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c1f04: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c1f08: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c1f0c: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c1f10: b 4c1e30 */
  { u32 ea = r8 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c1f14: ldrsb */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1f18: cmps r0, r0, #0x10 */
  if (!zf) { { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c1f1c: cmps r0, r0, #0x11 */
  if (!zf) { { u32 ea = r11 + 0x224u; u32 v = RD32(ea); r6 = v; } } /* 4c1f20: ldr r6, [r11] */
  if (!zf) { { u32 a = r6; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c1f24: cmps r0, r6, #0x0 */
  if (zf) { goto L_4c20c0; } /* 4c1f28: b 4c20c0 */
  { u32 ea = r11 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c1f2c: ldr r0, [r11] */
  { u32 a = r0; u32 b = 0x200u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c1f30: tsts r0, r0, #0x200 */
  if (zf) { goto L_4c2068; } /* 4c1f34: b 4c2068 */
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c1f38: ldr r0, [r7] */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r1 = res; } /* 4c1f3c: add r1, r0, r0 lsl #1 */
  r0 = 0x53c6ecu; /* 4c1f40: ldr r0, =0x53c6ec */
  { u32 a = r0; u32 b = (r1 << 4); u32 res = a + b; r4 = res; } /* 4c1f44: add r4, r0, r1 lsl #4 */
  { u32 a = r6; u32 b = 0x28u; u32 res = a + b; r0 = res; } /* 4c1f48: add r0, r6, #0x28 */
  { u32 a = r4; u32 b = 0x18u; u32 res = a + b; r2 = res; } /* 4c1f4c: add r2, r4, #0x18 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c1f50: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c1f58u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1f58u, 0)) return; /* 4c1f54: bl 3735ac */
L_4c1f58:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c1f58: mov r1, r0, r10 lsl #0 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c1f5c: add r0, r13, #0x38 */
  r14 = 0x4c1f64u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1f64u, 0)) return; /* 4c1f60: bl 372224 */
L_4c1f64:
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c1f64: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c1f68: tsts r0, r0, #0x2 */
  if (zf) { goto L_4c1f7c; } /* 4c1f6c: b 4c1f7c */
  { u32 ea = r4 + 0x24u; u32 v0 = RD32(ea); u32 v1 = RD32(ea + 4); r0 = v0; r1 = v1; } /* 4c1f70: ldrd */
  { u32 ea = r13 + 0x30u; WR32(ea, r0); WR32(ea + 4, r1); } /* 4c1f74: strd */
  goto L_4c1f88; /* 4c1f78: b 4c1f88 */
L_4c1f7c:
  { u32 a = r4; u32 b = 0x2au; u32 res = a + b; r1 = res; } /* 4c1f7c: add r1, r4, #0x2a */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c1f80: add r0, r13, #0x30 */
  r14 = 0x4c1f88u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0035fb94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1f88u, 0)) return; /* 4c1f84: bl 35fb94 */
L_4c1f88:
  { u32 ea = r13 + 0x34u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c1f88: ldrsh */
  { u32 ea = r13 + 0x30u; u32 v = (u32)(s32)(s16)RD16(ea); r4 = v; } /* 4c1f8c: ldrsh */
  { u32 ea = r13 + 0x32u; u32 v = (u32)(s32)(s16)RD16(ea); r5 = v; } /* 4c1f90: ldrsh */
  S0 = U2F(r0); /* 4c1f94: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1f98: mov r1, r0, #0x1 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c1f9c: add r0, r13, #0x38 */
  S0 = (float)(s32)F2U(S0); /* 4c1fa0: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c1fa4: vmul.f32 */
  r14 = 0x4c1facu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1facu, 0)) return; /* 4c1fa8: bl 371234 */
L_4c1fac:
  { u32 a = r5; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1fac: cmps r0, r5, #0x0 */
   /* 4c1fb0: nop/hint 0 */
  if (zf) { goto L_4c1fd0; } /* 4c1fb4: b 4c1fd0 */
  S0 = U2F(r5); /* 4c1fb8: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1fbc: mov r1, r0, #0x1 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c1fc0: add r0, r13, #0x38 */
  S0 = (float)(s32)F2U(S0); /* 4c1fc4: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c1fc8: vmul.f32 */
  r14 = 0x4c1fd0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_003735e8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1fd0u, 0)) return; /* 4c1fcc: bl 3735e8 */
L_4c1fd0:
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c1fd0: cmps r0, r4, #0x0 */
  if (zf) { goto L_4c1ff0; } /* 4c1fd4: b 4c1ff0 */
  S0 = U2F(r4); /* 4c1fd8: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c1fdc: mov r1, r0, #0x1 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c1fe0: add r0, r13, #0x38 */
  S0 = (float)(s32)F2U(S0); /* 4c1fe4: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c1fe8: vmul.f32 */
  r14 = 0x4c1ff0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00369014(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c1ff0u, 0)) return; /* 4c1fec: bl 369014 */
L_4c1ff0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c1ff0: mov r2, r0, #0x0 */
  { u32 a = r6; u32 b = 0x34u; u32 res = a + b; r1 = res; } /* 4c1ff4: add r1, r6, #0x34 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c1ff8: add r0, r13, #0x38 */
  r14 = 0x4c2000u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003624c8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2000u, 0)) return; /* 4c1ffc: bl 3624c8 */
L_4c2000:
  { u32 ea = r6 + 0x34u; u32 v = RD16(ea); r0 = v; } /* 4c2000: ldrh */
  { u32 ea = r6 + 0xbcu; WR16(ea, r0); } /* 4c2004: strh */
  { u32 ea = r6 + 0x36u; u32 v = RD16(ea); r0 = v; } /* 4c2008: ldrh */
  { u32 ea = r6 + 0xbeu; WR16(ea, r0); } /* 4c200c: strh */
  { u32 ea = r6 + 0x38u; u32 v = RD16(ea); r0 = v; } /* 4c2010: ldrh */
  { u32 ea = r6 + 0xc0u; WR16(ea, r0); } /* 4c2014: strh */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2018: b 4c1e30 */
L_4c2068:
  { u32 a = r0; u32 b = 0x800u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2068: tsts r0, r0, #0x800 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[6] = r6; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c206c: b 4c1e30 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c2070: mov r2, r0, #0x0 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r1 = res; } /* 4c2074: add r1, r13, #0x60 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c2078: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c2080u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_003624c8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2080u, 0)) return; /* 4c207c: bl 3624c8 */
L_4c2080:
  { u32 ea = r6 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c2080: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x20000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2084: tsts r0, r0, #0x20000 */
  { u32 a = r4; u32 b = 0x1200u; u32 res = a + b; r0 = res; } /* 4c2088: add r0, r4, #0x1200 */
  if (zf) { goto L_4c20a8; } /* 4c208c: b 4c20a8 */
  { u32 ea = r13 + 0x60u; u32 v = RD16(ea); r1 = v; } /* 4c2090: ldrh */
  { u32 ea = r0 + 0x34u; u32 v = RD16(ea); r0 = v; } /* 4c2094: ldrh */
  { u32 a = r1; u32 b = r0; u32 res = a - b; r0 = res; } /* 4c2098: sub r0, r1, r0 lsl #0 */
  { u32 ea = r6 + 0xbcu; WR16(ea, r0); } /* 4c209c: strh */
  { u32 ea = r6 + 0x34u; WR16(ea, r0); } /* 4c20a0: strh */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->zf = zf; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c20a4: b 4c1e30 */
L_4c20a8:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r1 = v; } /* 4c20a8: ldrh */
  { u32 ea = r0 + 0x36u; u32 v = RD16(ea); r0 = v; } /* 4c20ac: ldrh */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c20b0: add r0, r0, r1 lsl #0 */
  { u32 ea = r6 + 0xbeu; WR16(ea, r0); } /* 4c20b4: strh */
  { u32 ea = r6 + 0x36u; WR16(ea, r0); } /* 4c20b8: strh */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->zf = zf; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c20bc: b 4c1e30 */
L_4c20c0:
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r5 = res; } /* 4c20c0: add r5, r4, #0x2400 */
  { u32 a = r5; u32 b = 0xcu; u32 res = a + b; r5 = res; } /* 4c20c4: add r5, r5, #0xc */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c20c8: mov r0, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c20cc: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c20d4u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c20d4u, 0)) return; /* 4c20d0: bl 372224 */
L_4c20d4:
  { u32 a = r13; u32 b = 0x74u; u32 res = a + b; r13 = res; } /* 4c20d4: add r13, r13, #0x74 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r1 = res; } /* 4c20d8: add r1, r4, #0x1000 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); r13 = r13 + 0x18u; } /* 4c20dc: vldm sp! */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c20e0: add r13, r13, #0x10 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c20e4: mov r0, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c20e8: mov r2, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); r14 = RD32(ea + 32); } /* 4c20ec: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = r1; u32 b = 0x234u; u32 res = a + b; r1 = res; } /* 4c20f0: add r1, r1, #0x234 */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; __attribute__((musttail)) return f_003624c8(c, 0); /* 4c20f4: b 3624c8 */
L_4c20f8:
  { u32 a = r6; u32 b = 0x12u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c20f8: cmps r0, r6, #0x12 */
  if (!zf) { goto L_4c215c; } /* 4c20fc: b 4c215c */
  { u32 ea = r4 + 0x1b5u; u32 v = RD8(ea); r0 = v; } /* 4c2100: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0xbu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2104: cmps r0, r0, #0xb */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->zf = zf; c->s[17] = S17; c->s[18] = S18; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c2108: b 4c1e30 */
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c210c: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2110: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } } /* 4c2114: ldr r0, [r5] */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a & b; zf = res == 0; (void)res; } } /* 4c2118: tsts r0, r0, #0x2 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->zf = zf; c->s[17] = S17; c->s[18] = S18; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c211c: b 4c1e30 */
  r1 = 0x4dc3ecu; /* 4c2120: ldr r1, =0x4dc3ec */
  { u32 a = r13; u32 b = 0x5cu; u32 res = a + b; r0 = res; } /* 4c2124: add r0, r13, #0x5c */
  { u32 ea = r1 + 0; r2 = RD32(ea + 0); r3 = RD32(ea + 4); r4 = RD32(ea + 8); } /* 4c2128: ldm r1, {r2,r3,r4} */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c212c: mov r1, r0, r10 lsl #0 */
  { u32 ea = r0 + 0; WR32(ea + 0, r2); WR32(ea + 4, r3); WR32(ea + 8, r4); } /* 4c2130: stm r0, {r2,r3,r4} */
  { u32 a = r13; u32 b = 0x5cu; u32 res = a + b; r2 = res; } /* 4c2134: add r2, r13, #0x5c */
  { u32 a = r13; u32 b = 0x50u; u32 res = a + b; r0 = res; } /* 4c2138: add r0, r13, #0x50 */
  r14 = 0x4c2140u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; c->s[21] = S21; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2140u, 0)) return; /* 4c213c: bl 3735ac */
L_4c2140:
  S0 = U2F(RD32(r13 + 0x50u)); /* 4c2140: vldr.32 */
  WR32(r10 + 0xcu, F2U(S0)); /* 4c2144: vstr.32 */
  S0 = U2F(RD32(r13 + 0x54u)); /* 4c2148: vldr.32 */
  WR32(r10 + 0x1cu, F2U(S0)); /* 4c214c: vstr.32 */
  S0 = U2F(RD32(r13 + 0x58u)); /* 4c2150: vldr.32 */
  WR32(r10 + 0x2cu, F2U(S0)); /* 4c2154: vstr.32 */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->s[0] = S0; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2158: b 4c1e30 */
L_4c215c:
  { u32 a = r4; u32 b = 0x1400u; u32 res = a + b; r0 = res; } /* 4c215c: add r0, r4, #0x1400 */
  { u32 a = r0; u32 b = 0x168u; u32 res = a + b; r0 = res; } /* 4c2160: add r0, r0, #0x168 */
  S20 = U2F(RD32(0x4c216cu + 0x3d4u)); /* 4c2164: vldr.32 */
  { u32 a = r6; u32 b = 0x14u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2168: cmps r0, r6, #0x14 */
  { u32 ea = r13 + 0x6cu; WR32(ea, r0); } /* 4c216c: str r0, [r13] */
  if (!zf) { goto L_4c2754; } /* 4c2170: b 4c2754 */
  { u32 ea = r4 + 0x1b5u; u32 v = RD8(ea); r1 = v; } /* 4c2174: ldrb r1, [r4] */
  { u32 ea = r11 + 0x224u; u32 v = RD32(ea); r6 = v; } /* 4c2178: ldr r6, [r11] */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r2 = res; } /* 4c217c: add r2, r4, #0x2000 */
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r0 = res; } /* 4c2180: add r0, r4, #0x2400 */
  { u32 a = r2; u32 b = 0x3e8u; u32 res = a + b; r2 = res; } /* 4c2184: add r2, r2, #0x3e8 */
  S19 = U2F(RD32(0x4c2190u + 0x3b4u)); /* 4c2188: vldr.32 */
  { u32 a = r1; u32 b = 0xffu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c218c: cmps r0, r1, #0xff */
  { u32 a = r0; u32 b = 0x3cu; u32 res = a + b; r0 = res; } /* 4c2190: add r0, r0, #0x3c */
  { u32 ea = r13 + 0x68u; WR32(ea, r2); } /* 4c2194: str r2, [r13] */
  if (!zf) { goto L_4c21b0; } /* 4c2198: b 4c21b0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c219c: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c21a4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c21a4u, 0)) return; /* 4c21a0: bl 372224 */
L_4c21a4:
   /* 4c21a4: nop/hint 0 */
   /* 4c21a8: nop/hint 0 */
  goto L_4c242c; /* 4c21ac: b 4c242c */
L_4c21b0:
  { u32 a = r1; u32 b = 0xbu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c21b0: cmps r0, r1, #0xb */
  if (!zf) { { u32 a = r1; u32 b = 0xcu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c21b4: cmps r0, r1, #0xc */
  if (!zf) { goto L_4c23f4; } /* 4c21b8: b 4c23f4 */
  r0 = 0x587958u; /* 4c21bc: ldr r0, =0x587958 */
  r1 = 0x53c6ecu; /* 4c21c0: ldr r1, =0x53c6ec */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c21c4: ldr r0, [r0] */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c21c8: add r0, r0, r0 lsl #1 */
  { u32 a = r1; u32 b = (r0 << 4); u32 res = a + b; r7 = res; } /* 4c21cc: add r7, r1, r0 lsl #4 */
  r0 = 0x5a5364u; /* 4c21d0: ldr r0, =0x5a5364 */
  { u32 a = r7; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c21d4: add r2, r7, #0x4 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c21d8: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c21e0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_00372070(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c21e0u, 0)) return; /* 4c21dc: bl 372070 */
L_4c21e0:
  { u32 ea = r7 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c21e0: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c21e4: mov r1, r0, #0x1 */
  { u32 ea = r13 + 0x54u; WR32(ea, r0); } /* 4c21e8: str r0, [r13] */
  { u32 ea = r7 + 0x12u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c21ec: ldrsh */
  { u32 ea = r13 + 0x58u; WR32(ea, r0); } /* 4c21f0: str r0, [r13] */
  { u32 ea = r7 + 0x14u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c21f4: ldrsh */
  S0 = U2F(r0); /* 4c21f8: vmov s<->r */
  r0 = 0x5a5364u; /* 4c21fc: ldr r0, =0x5a5364 */
  S0 = (float)(s32)F2U(S0); /* 4c2200: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c2204: vmul.f32 */
  r14 = 0x4c220cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c220cu, 0)) return; /* 4c2208: bl 371234 */
L_4c220c:
  { u32 ea = r13 + 0x58u; u32 v = RD32(ea); r0 = v; } /* 4c220c: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2210: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c2230; } /* 4c2214: b 4c2230 */
  S0 = U2F(r0); /* 4c2218: vmov s<->r */
  r0 = 0x5a5364u; /* 4c221c: ldr r0, =0x5a5364 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c2220: mov r1, r0, #0x1 */
  S0 = (float)(s32)F2U(S0); /* 4c2224: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c2228: vmul.f32 */
  r14 = 0x4c2230u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_003735e8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2230u, 0)) return; /* 4c222c: bl 3735e8 */
L_4c2230:
  { u32 ea = r13 + 0x54u; u32 v = RD32(ea); r0 = v; } /* 4c2230: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2234: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c2254; } /* 4c2238: b 4c2254 */
  S0 = U2F(r0); /* 4c223c: vmov s<->r */
  r0 = 0x5a5364u; /* 4c2240: ldr r0, =0x5a5364 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c2244: mov r1, r0, #0x1 */
  S0 = (float)(s32)F2U(S0); /* 4c2248: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c224c: vmul.f32 */
  r14 = 0x4c2254u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00369014(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2254u, 0)) return; /* 4c2250: bl 369014 */
L_4c2254:
  { u32 ea = r11 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c2254: ldr r0, [r11] */
  { u32 a = r0; u32 b = 0x200u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2258: tsts r0, r0, #0x200 */
  if (zf) { goto L_4c2370; } /* 4c225c: b 4c2370 */
  { u32 ea = r9 + 0x48u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c2260: ldrsh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2264: cmps r0, r0, #0x0 */
  if ((nf!=vf)) { goto L_4c2370; } /* 4c2268: b 4c2370 */
  r0 = 0x51b2f4u; /* 4c226c: ldr r0, =0x51b2f4 */
  S0 = U2F(RD32(0x4c2278u + 0x2d8u)); /* 4c2270: vldr.32 */
  { u32 ea = r9 + 0x18u; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c2274: ldrsh */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c2278: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c227c: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c2280: ldrsh */
  S1 = U2F(r0); /* 4c2284: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c2288: vcvt.from_int.f32 */
  { float t = S0 / S1; S0 = t; } /* 4c228c: vdiv.f32 */
  { float t = S0 + S19; S0 = t; } /* 4c2290: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c2294: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c2298: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c229c: cmps r0, r0, r1 lsl #0 */
  if ((nf!=vf)) { goto L_4c2370; } /* 4c22a0: b 4c2370 */
  { u32 a = r7; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c22a4: add r2, r7, #0x4 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c22a8: mov r1, r0, r10 lsl #0 */
  { u32 a = r13; u32 b = 0x50u; u32 res = a + b; r0 = res; } /* 4c22ac: add r0, r13, #0x50 */
  r14 = 0x4c22b4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c22b4u, 0)) return; /* 4c22b0: bl 3735ac */
L_4c22b4:
  { u32 ea = r13 + 0x68u; u32 v = RD32(ea); r0 = v; } /* 4c22b4: ldr r0, [r13] */
  S0 = U2F(RD32(r13 + 0x50u)); /* 4c22b8: vldr.32 */
  S1 = U2F(RD32(r0 + 0x0u)); /* 4c22bc: vldr.32 */
  S3 = U2F(RD32(r0 + 0x8u)); /* 4c22c0: vldr.32 */
  { float t = S0 - S1; S2 = t; } /* 4c22c4: vsub.f32 */
  S0 = U2F(RD32(r13 + 0x54u)); /* 4c22c8: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c22cc: vldr.32 */
  r0 = 0x587958u; /* 4c22d0: ldr r0, =0x587958 */
  { float t = S0 - S1; S0 = t; } /* 4c22d4: vsub.f32 */
  S1 = U2F(RD32(r13 + 0x58u)); /* 4c22d8: vldr.32 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c22dc: ldr r0, [r0] */
  { float t = S1 - S3; S1 = t; } /* 4c22e0: vsub.f32 */
  { float t = S2 * S2; S2 = t; } /* 4c22e4: vmul.f32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c22e8: cmps r0, r0, #0x0 */
  { float t = S2 + (float)(S0 * S0); S2 = t; } /* 4c22ec: vmla.f32 */
  { float t = S2 + (float)(S1 * S1); S2 = t; } /* 4c22f0: vmla.f32 */
  S1 = U2F(RD32(0x4c22fcu + 0x258u)); /* 4c22f4: vldr.32 */
  S0 = sqrtf(S2); /* 4c22f8: vsqrt.f32 */
  if (zf) { goto L_4c2330; } /* 4c22fc: b 4c2330 */
  S2 = U2F(RD32(0x4c2308u + 0x250u)); /* 4c2300: vldr.32 */
  { float t = S0 - S2; S0 = t; } /* 4c2304: vsub.f32 */
  WR32(r5 + 0x240u, F2U(S0)); /* 4c2308: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c230c: vcmp.f32 */
  cf = (fpsr >> 29) & 1;  /* 4c2310: vmrs apsr_nzcv, fpscr */
  if (!cf) { goto L_4c2348; } /* 4c2314: b 4c2348 */
  { float t = S0 * S1; S0 = t; } /* 4c2318: vmul.f32 */
  r0 = F2U(S0); /* 4c231c: vmov s<->r */
  WR32(r5 + 0x240u, F2U(S0)); /* 4c2320: vstr.32 */
  { u32 a = r0; u32 b = 0x3f800000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2324: cmps r0, r0, #0x3f800000 */
  if ((zf||nf!=vf)) { goto L_4c2368; } /* 4c2328: b 4c2368 */
  goto L_4c2364; /* 4c232c: b 4c2364 */
L_4c2330:
  S2 = U2F(RD32(0x4c2338u + 0x224u)); /* 4c2330: vldr.32 */
  { float t = S0 - S2; S0 = t; } /* 4c2334: vsub.f32 */
  WR32(r5 + 0x240u, F2U(S0)); /* 4c2338: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c233c: vcmp.f32 */
  cf = (fpsr >> 29) & 1;  /* 4c2340: vmrs apsr_nzcv, fpscr */
  if (cf) { goto L_4c2350; } /* 4c2344: b 4c2350 */
L_4c2348:
  WR32(r5 + 0x240u, F2U(S16)); /* 4c2348: vstr.32 */
  goto L_4c2368; /* 4c234c: b 4c2368 */
L_4c2350:
  { float t = S0 * S1; S0 = t; } /* 4c2350: vmul.f32 */
  r0 = F2U(S0); /* 4c2354: vmov s<->r */
  WR32(r5 + 0x240u, F2U(S0)); /* 4c2358: vstr.32 */
  { u32 a = r0; u32 b = 0x3f800000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c235c: cmps r0, r0, #0x3f800000 */
  if ((zf||nf!=vf)) { goto L_4c2368; } /* 4c2360: b 4c2368 */
L_4c2364:
  WR32(r5 + 0x240u, F2U(S17)); /* 4c2364: vstr.32 */
L_4c2368:
  S0 = U2F(RD32(0x4c2370u + 0x1f0u)); /* 4c2368: vldr.32 */
  WR32(r5 + 0x244u, F2U(S0)); /* 4c236c: vstr.32 */
L_4c2370:
  S2 = S17; /* 4c2370: vmov.f32 */
  r1 = 0x5a5364u; /* 4c2374: ldr r1, =0x5a5364 */
  S0 = U2F(RD32(r5 + 0x240u)); /* 4c2378: vldr.32 */
  { u32 a = r13; u32 b = 0x5cu; u32 res = a + b; r2 = res; } /* 4c237c: add r2, r13, #0x5c */
  { u32 a = r1; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c2380: add r0, r1, #0x0 */
  S1 = S2; /* 4c2384: vmov.f32 */
  WR32(r13 + 0x5cu, F2U(S1)); /* 4c2388: vstr.32 */
  WR32(r13 + 0x60u, F2U(S0)); /* 4c238c: vstr.32 */
  WR32(r13 + 0x64u, F2U(S2)); /* 4c2390: vstr.32 */
  r14 = 0x4c2398u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003283a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2398u, 0)) return; /* 4c2394: bl 3283a0 */
L_4c2398:
  r0 = 0x587958u; /* 4c2398: ldr r0, =0x587958 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c239c: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c23a0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c242c; } /* 4c23a4: b 4c242c */
  S2 = S16; /* 4c23a8: vmov.f32 */
  S1 = S17; /* 4c23ac: vmov.f32 */
  { u32 a = r13; u32 b = 0x50u; u32 res = a + b; r1 = res; } /* 4c23b0: add r1, r13, #0x50 */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r0 = res; } /* 4c23b4: add r0, r13, #0x20 */
  S0 = S2; /* 4c23b8: vmov.f32 */
  WR32(r13 + 0x50u, F2U(S0)); /* 4c23bc: vstr.32 */
  WR32(r13 + 0x54u, F2U(S2)); /* 4c23c0: vstr.32 */
  WR32(r13 + 0x58u, F2U(S1)); /* 4c23c4: vstr.32 */
  S0 = U2F(RD32(r5 + 0x240u)); /* 4c23c8: vldr.32 */
  S1 = U2F(RD32(0x4c23d4u + 0x190u)); /* 4c23cc: vldr.32 */
  { float t = S0 * S1; S0 = t; } /* 4c23d0: vmul.f32 */
  r14 = 0x4c23d8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_003625f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c23d8u, 0)) return; /* 4c23d4: bl 3625f8 */
L_4c23d8:
  r1 = 0x5a5364u; /* 4c23d8: ldr r1, =0x5a5364 */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r2 = res; } /* 4c23dc: add r2, r13, #0x20 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c23e0: add r0, r1, #0x0 */
  r14 = 0x4c23e8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c23e8u, 0)) return; /* 4c23e4: bl 36c174 */
L_4c23e8:
   /* 4c23e8: nop/hint 0 */
   /* 4c23ec: nop/hint 0 */
  goto L_4c242c; /* 4c23f0: b 4c242c */
L_4c23f4:
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c23f4: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c23f8: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c23fc: vmrs apsr_nzcv, fpscr */
  if ((nf==vf)) { { u32 a = r1; u32 b = 0xau; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c2400: cmps r0, r1, #0xa */
  if (!zf) { goto L_4c242c; } /* 4c2404: b 4c242c */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c2408: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c2410u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2410u, 0)) return; /* 4c240c: bl 372224 */
L_4c2410:
  r3 = 0x53ca6cu; /* 4c2410: ldr r3, =0x53ca6c */
  { u32 ea = r13 + 0x6cu; u32 v = RD32(ea); r2 = v; } /* 4c2414: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c2418: mov r1, r0, r4 lsl #0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c241c: str r3, [r13] */
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c2420: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r3 = res; } /* 4c2424: mov r3, r0, r10 lsl #0 */
  r14 = 0x4c242cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002b949c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c242cu, 0)) return; /* 4c2428: bl 2b949c */
L_4c242c:
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c242c: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c2430: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c2434: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c2438: b 4c1e30 */
  r7 = 0x53c924u; /* 4c243c: ldr r7, =0x53c924 */
  { u32 ea = r7 + 0x2cu; u32 v = RD32(ea); r0 = v; } /* 4c2440: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2444: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c2480; } /* 4c2448: b 4c2480 */
  { u32 a = r7; u32 b = 0x2cu; u32 res = a + b; r0 = res; } /* 4c244c: add r0, r7, #0x2c */
  r14 = 0x4c2454u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2454u, 0)) return; /* 4c2450: bl 3679b4 */
L_4c2454:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2454: cmps r0, r0, #0x0 */
   /* 4c2458: nop/hint 0 */
  if (zf) { goto L_4c2480; } /* 4c245c: b 4c2480 */
  S1 = S20; /* 4c2460: vmov.f32 */
  r0 = 0x5a5394u; /* 4c2464: ldr r0, =0x5a5394 */
  S0 = S16; /* 4c2468: vmov.f32 */
  WR32(r0 + 0x0u, F2U(S1)); /* 4c246c: vstr.32 */
  WR32(r0 + 0x4u, F2U(S21)); /* 4c2470: vstr.32 */
  WR32(r0 + 0x8u, F2U(S0)); /* 4c2474: vstr.32 */
  { u32 a = r7; u32 b = 0x2cu; u32 res = a + b; r0 = res; } /* 4c2478: add r0, r7, #0x2c */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c247c: mov r0, r0, r0 lsl #0 */
L_4c2480:
  { u32 ea = r8 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c2480: ldrsb */
  { u32 a = r4; u32 b = 0x2800u; u32 res = a + b; r5 = res; } /* 4c2484: add r5, r4, #0x2800 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2488: cmps r0, r0, #0x10 */
  if (!zf) { { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c248c: cmps r0, r0, #0x11 */
  if (!zf) { goto L_4c267c; } /* 4c2490: b 4c267c */
  { u32 ea = r11 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c2494: ldr r0, [r11] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2498: tsts r0, r0, #0x400000 */
  if (!zf) { goto L_4c267c; } /* 4c249c: b 4c267c */
  { u32 ea = r7 + 0x30u; u32 v = RD32(ea); r0 = v; } /* 4c24a0: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c24a4: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c24e0; } /* 4c24a8: b 4c24e0 */
  r0 = 0x53c954u; /* 4c24ac: ldr r0, =0x53c954 */
  r14 = 0x4c24b4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c24b4u, 0)) return; /* 4c24b0: bl 3679b4 */
L_4c24b4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c24b4: cmps r0, r0, #0x0 */
   /* 4c24b8: nop/hint 0 */
  if (zf) { goto L_4c24e0; } /* 4c24bc: b 4c24e0 */
  r0 = 0x5a53a0u; /* 4c24c0: ldr r0, =0x5a53a0 */
  S0 = S16; /* 4c24c4: vmov.f32 */
  S1 = U2F(RD32(0x4c24d0u + 0xa4u)); /* 4c24c8: vldr.32 */
  WR32(r0 + 0x0u, F2U(S20)); /* 4c24cc: vstr.32 */
  WR32(r0 + 0x4u, F2U(S1)); /* 4c24d0: vstr.32 */
  WR32(r0 + 0x8u, F2U(S0)); /* 4c24d4: vstr.32 */
  r0 = 0x53c954u; /* 4c24d8: ldr r0, =0x53c954 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c24dc: mov r0, r0, r0 lsl #0 */
L_4c24e0:
  r2 = 0x5a5394u; /* 4c24e0: ldr r2, =0x5a5394 */
  { u32 a = r4; u32 b = 0x1240u; u32 res = a + b; r0 = res; } /* 4c24e4: add r0, r4, #0x1240 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c24e8: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c24f0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c24f0u, 0)) return; /* 4c24ec: bl 3735ac */
L_4c24f0:
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c24f0: cmps r0, r6, #0x0 */
   /* 4c24f4: nop/hint 0 */
  if (zf) { goto L_4c268c; } /* 4c24f8: b 4c268c */
  r2 = 0x5a53a0u; /* 4c24fc: ldr r2, =0x5a53a0 */
  { u32 a = r6; u32 b = 0x28u; u32 res = a + b; r0 = res; } /* 4c2500: add r0, r6, #0x28 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c2504: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c250cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c250cu, 0)) return; /* 4c2508: bl 3735ac */
L_4c250c:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c250c: mov r1, r0, r10 lsl #0 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c2510: add r0, r13, #0x38 */
  r14 = 0x4c2518u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2518u, 0)) return; /* 4c2514: bl 372224 */
L_4c2518:
  S18 = U2F(RD32(0x4c2520u + 0x5cu)); /* 4c2518: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c251c: mov r1, r0, #0x1 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c2520: add r0, r13, #0x38 */
  S0 = S18; /* 4c2524: vmov.f32 */
  r14 = 0x4c252cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[18] = S18; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c252cu, 0)) return; /* 4c2528: bl 371234 */
L_4c252c:
  S0 = S18; /* 4c252c: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c2530: mov r1, r0, #0x1 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c2534: add r0, r13, #0x38 */
  goto L_4c2580; /* 4c2538: b 4c2580 */
L_4c2580:
  r14 = 0x4c2584u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_003735e8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2584u, 0)) return; /* 4c2580: bl 3735e8 */
L_4c2584:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c2584: mov r2, r0, #0x0 */
  { u32 a = r6; u32 b = 0x34u; u32 res = a + b; r1 = res; } /* 4c2588: add r1, r6, #0x34 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c258c: add r0, r13, #0x38 */
  r14 = 0x4c2594u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003624c8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2594u, 0)) return; /* 4c2590: bl 3624c8 */
L_4c2594:
  { u32 ea = r6 + 0x34u; u32 v = RD16(ea); r0 = v; } /* 4c2594: ldrh */
  S2 = S16; /* 4c2598: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c259c: mov r1, r0, #0x1 */
  { u32 ea = r6 + 0xbcu; WR16(ea, r0); } /* 4c25a0: strh */
  { u32 ea = r6 + 0x36u; u32 v = RD16(ea); r0 = v; } /* 4c25a4: ldrh */
  S1 = U2F(RD32(0x4c25b0u + 0x3e0u)); /* 4c25a8: vldr.32 */
  S0 = U2F(RD32(0x4c25b4u + 0x3e0u)); /* 4c25ac: vldr.32 */
  { u32 ea = r6 + 0xbeu; WR16(ea, r0); } /* 4c25b0: strh */
  { u32 ea = r6 + 0x38u; u32 v = RD16(ea); r0 = v; } /* 4c25b4: ldrh */
  { u32 ea = r6 + 0xc0u; WR16(ea, r0); } /* 4c25b8: strh */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c25bc: add r0, r13, #0x38 */
  r14 = 0x4c25c4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_003713fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c25c4u, 0)) return; /* 4c25c0: bl 3713fc */
L_4c25c4:
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r1 = v; } /* 4c25c4: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c25c8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c25d0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_004c4d30(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c25d0u, 0)) return; /* 4c25cc: bl 4c4d30 */
L_4c25d0:
  S0 = U2F(RD32(0x4c25d8u + 0x3c0u)); /* 4c25d0: vldr.32 */
  S1 = U2F(RD32(0x4c25dcu + 0x3c0u)); /* 4c25d4: vldr.32 */
  S2 = U2F(RD32(0x4c25e0u + 0x3c0u)); /* 4c25d8: vldr.32 */
  S3 = U2F(RD32(r5 + 0x1c0u)); /* 4c25dc: vldr.32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c25e0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c2630; } /* 4c25e4: b 4c2630 */
  { float t = S3 + S0; S0 = t; } /* 4c25e8: vadd.f32 */
  r0 = F2U(S0); /* 4c25ec: vmov s<->r */
  WR32(r5 + 0x1c0u, F2U(S0)); /* 4c25f0: vstr.32 */
  { u32 a = r0; u32 b = 0x3f800000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c25f4: cmps r0, r0, #0x3f800000 */
  if ((zf||nf!=vf)) { S17 = S0; } /* 4c25f8: vmov.f32 */
  WR32(r5 + 0x1c0u, F2U(S17)); /* 4c25fc: vstr.32 */
  { u32 ea = r8 + 0xa9u; u32 v = RD8(ea); r0 = v; } /* 4c2600: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2604: cmps r0, r0, #0x10 */
  if (zf) { goto L_4c2610; } /* 4c2608: b 4c2610 */
  goto L_4c2674; /* 4c260c: b 4c2674 */
L_4c2610:
  S0 = S1; /* 4c2610: vmov.f32 */
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c2614: ldr r0, [r13] */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r2 = res; } /* 4c2618: add r2, r13, #0x38 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c261c: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c2624u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; f_004c55c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2624u, 0)) return; /* 4c2620: bl 4c55c0 */
L_4c2624:
   /* 4c2624: nop/hint 0 */
   /* 4c2628: nop/hint 0 */
  goto L_4c268c; /* 4c262c: b 4c268c */
L_4c2630:
  { float t = S3 - S0; S0 = t; } /* 4c2630: vsub.f32 */
  WR32(r5 + 0x1c0u, F2U(S0)); /* 4c2634: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c2638: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c263c: vmrs apsr_nzcv, fpscr */
  if ((!cf||zf)) { WR32(r5 + 0x1c0u, F2U(S16)); } /* 4c2640: vstr.32 */
  if ((!cf||zf)) { goto L_4c268c; } /* 4c2644: b 4c268c */
  S0 = U2F(RD32(r5 + 0x1c4u)); /* 4c2648: vldr.32 */
  S3 = S16; /* 4c264c: vmov.f32 */
  { float t = S0 - S19; S0 = t; } /* 4c2650: vsub.f32 */
  WR32(r5 + 0x1c4u, F2U(S0)); /* 4c2654: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S3); /* 4c2658: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c265c: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { S0 = S3; } /* 4c2660: vmov.f32 */
  WR32(r5 + 0x1c4u, F2U(S0)); /* 4c2664: vstr.32 */
  { u32 ea = r8 + 0xa9u; u32 v = RD8(ea); r0 = v; } /* 4c2668: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c266c: cmps r0, r0, #0x10 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->pc = 0x4c2610u; rt_preempt(c); SI(); } goto L_4c2610; } /* 4c2670: b 4c2610 */
L_4c2674:
  S1 = S2; /* 4c2674: vmov.f32 */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->pc = 0x4c2610u; rt_preempt(c); SI(); } goto L_4c2610; /* 4c2678: b 4c2610 */
L_4c267c:
  S0 = U2F(RD32(0x4c2684u + 0x320u)); /* 4c267c: vldr.32 */
  WR32(r5 + 0x1bcu, F2U(S0)); /* 4c2680: vstr.32 */
  WR32(r5 + 0x1c0u, F2U(S16)); /* 4c2684: vstr.32 */
  WR32(r5 + 0x1c4u, F2U(S16)); /* 4c2688: vstr.32 */
L_4c268c:
  { u32 ea = r9 + 0x4eu; u32 v = RD16(ea); r0 = v; } /* 4c268c: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2690: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c26b4; } /* 4c2694: b 4c26b4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2698: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c26a0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_0034dd2c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c26a0u, 0)) return; /* 4c269c: bl 34dd2c */
L_4c26a0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c26a0: cmps r0, r0, #0x0 */
   /* 4c26a4: nop/hint 0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c26a8: b 4c1e30 */
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c26ac: cmps r0, r6, #0x0 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c26b0: b 4c1e30 */
L_4c26b4:
  { u32 ea = r11 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c26b4: ldr r0, [r11] */
  { u32 a = r0; u32 b = 0x400u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c26b8: tsts r0, r0, #0x400 */
  if (!zf) { goto L_4c26f0; } /* 4c26bc: b 4c26f0 */
  { u32 ea = r9 + 0x4eu; u32 v = RD16(ea); r0 = v; } /* 4c26c0: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c26c4: cmps r0, r0, #0x0 */
  if (!zf) { r0 = 0x172bu; } /* 4c26c8: ldr r0, =0x172b */
  if (!zf) { { u32 ea = r0 + r4; u32 v = RD8(ea); r0 = v; } } /* 4c26cc: ldrb r0, [r0] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c26d0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c26f0; } /* 4c26d4: b 4c26f0 */
  r0 = 0x5a53b8u; /* 4c26d8: ldr r0, =0x5a53b8 */
  { u32 ea = r13 + 0x70u; u32 v = RD32(ea); r1 = v; } /* 4c26dc: ldr r1, [r13] */
  r14 = 0x4c26e4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c26e4u, 0)) return; /* 4c26e0: bl 36df4c */
L_4c26e4:
   /* 4c26e4: nop/hint 0 */
   /* 4c26e8: nop/hint 0 */
  goto L_4c2738; /* 4c26ec: b 4c2738 */
L_4c26f0:
  { u32 ea = r13 + 0x68u; u32 v = RD32(ea); r1 = v; } /* 4c26f0: ldr r1, [r13] */
  { u32 ea = r13 + 0x70u; u32 v = RD32(ea); r0 = v; } /* 4c26f4: ldr r0, [r13] */
  r2 = 0x5a53b8u; /* 4c26f8: ldr r2, =0x5a53b8 */
  S1 = U2F(RD32(r1 + 0x0u)); /* 4c26fc: vldr.32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c2700: vldr.32 */
  { float t = S1 - S0; S1 = t; } /* 4c2704: vsub.f32 */
  { float t = S0 + (float)(S19 * S1); S0 = t; } /* 4c2708: vmla.f32 */
  WR32(r2 + 0x0u, F2U(S0)); /* 4c270c: vstr.32 */
  S1 = U2F(RD32(r1 + 0x4u)); /* 4c2710: vldr.32 */
  S0 = U2F(RD32(r0 + 0x4u)); /* 4c2714: vldr.32 */
  { float t = S1 - S0; S1 = t; } /* 4c2718: vsub.f32 */
  { float t = S0 + (float)(S19 * S1); S0 = t; } /* 4c271c: vmla.f32 */
  WR32(r2 + 0x4u, F2U(S0)); /* 4c2720: vstr.32 */
  S1 = U2F(RD32(r1 + 0x8u)); /* 4c2724: vldr.32 */
  S0 = U2F(RD32(r0 + 0x8u)); /* 4c2728: vldr.32 */
  { float t = S1 - S0; S1 = t; } /* 4c272c: vsub.f32 */
  { float t = S0 + (float)(S19 * S1); S0 = t; } /* 4c2730: vmla.f32 */
  WR32(r2 + 0x8u, F2U(S0)); /* 4c2734: vstr.32 */
L_4c2738:
  { u32 ea = r9 + 0x4eu; u32 v = RD16(ea); r0 = v; } /* 4c2738: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c273c: cmps r0, r0, #0x0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c2740: b 4c1e30 */
  r1 = 0x5a53b8u; /* 4c2744: ldr r1, =0x5a53b8 */
  { u32 a = r6; u32 b = 0x28u; u32 res = a + b; r0 = res; } /* 4c2748: add r0, r6, #0x28 */
  r14 = 0x4c2750u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2750u, 0)) return; /* 4c274c: bl 36df4c */
L_4c2750:
  if (__builtin_expect(rt_preempt_flag, 0)) {  c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2750: b 4c1e30 */
L_4c2754:
  { u32 a = r6; u32 b = 0x17u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2754: cmps r0, r6, #0x17 */
  if (zf) { r0 = 0x5a5364u; } /* 4c2758: ldr r0, =0x5a5364 */
  if (zf) { { u32 ea = r0 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r4 = RD32(ea + 12); r5 = RD32(ea + 16); r6 = RD32(ea + 20); r7 = RD32(ea + 24); r8 = RD32(ea + 28); r9 = RD32(ea + 32); r11 = RD32(ea + 36); r12 = RD32(ea + 40); r14 = RD32(ea + 44); } } /* 4c275c: ldm r0, {r1,r2,r3,r4,r5,r6,r7,r8,r9,r11,r12,r14} */
  if (zf) { { u32 ea = r10 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r4); WR32(ea + 16, r5); WR32(ea + 20, r6); WR32(ea + 24, r7); WR32(ea + 28, r8); WR32(ea + 32, r9); WR32(ea + 36, r11); WR32(ea + 40, r12); WR32(ea + 44, r14); } } /* 4c2760: stm r10, {r1,r2,r3,r4,r5,r6,r7,r8,r9,r11,r12,r14} */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->zf = zf; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c2764: b 4c1e30 */
  S0 = U2F(RD32(r4 + 0x58u)); /* 4c2768: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c276c: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c2770: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c2774: b 4c1e30 */
  { u32 a = r6; u32 b = 0x15u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2778: cmps r0, r6, #0x15 */
  if (!zf) { goto L_4c2aa8; } /* 4c277c: b 4c2aa8 */
  { u32 ea = r4 + 0x1b5u; u32 v = RD8(ea); r0 = v; } /* 4c2780: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0xau; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2784: cmps r0, r0, #0xa */
  if (!zf) { { u32 a = r0; u32 b = 0xffu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c2788: cmps r0, r0, #0xff */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; } /* 4c278c: b 4c1e30 */
  r0 = 0x53c924u; /* 4c2790: ldr r0, =0x53c924 */
  r5 = 0x5a53acu; /* 4c2794: ldr r5, =0x5a53ac */
  { u32 ea = r0 + 0x34u; u32 v = RD32(ea); r0 = v; } /* 4c2798: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c279c: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c27d4; } /* 4c27a0: b 4c27d4 */
  r0 = 0x53c958u; /* 4c27a4: ldr r0, =0x53c958 */
  r14 = 0x4c27acu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c27acu, 0)) return; /* 4c27a8: bl 3679b4 */
L_4c27ac:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c27ac: cmps r0, r0, #0x0 */
   /* 4c27b0: nop/hint 0 */
  if (zf) { goto L_4c27d4; } /* 4c27b4: b 4c27d4 */
  r0 = 0x53c958u; /* 4c27b8: ldr r0, =0x53c958 */
  S1 = U2F(RD32(0x4c27c4u + 0x1f4u)); /* 4c27bc: vldr.32 */
  S0 = U2F(RD32(0x4c27c8u + 0x1f4u)); /* 4c27c0: vldr.32 */
  WR32(r5 + 0x0u, F2U(S1)); /* 4c27c4: vstr.32 */
  WR32(r5 + 0x4u, F2U(S20)); /* 4c27c8: vstr.32 */
  WR32(r5 + 0x8u, F2U(S0)); /* 4c27cc: vstr.32 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c27d0: mov r0, r0, r0 lsl #0 */
L_4c27d4:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c27d4: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c27d8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c2808; } /* 4c27dc: b 4c2808 */
  { u32 ea = r8 + 0xa6u; u32 v = RD8(ea); r0 = v; } /* 4c27e0: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c27e4: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c2808; } /* 4c27e8: b 4c2808 */
  r3 = 0x53ca9cu; /* 4c27ec: ldr r3, =0x53ca9c */
  { u32 ea = r13 + 0x6cu; u32 v = RD32(ea); r2 = v; } /* 4c27f0: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c27f4: mov r1, r0, r4 lsl #0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c27f8: str r3, [r13] */
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c27fc: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r3 = res; } /* 4c2800: mov r3, r0, r10 lsl #0 */
  r14 = 0x4c2808u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; f_002b949c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2808u, 0)) return; /* 4c2804: bl 2b949c */
L_4c2808:
  r0 = 0x53c968u; /* 4c2808: ldr r0, =0x53c968 */
  S3 = U2F(RD32(0x4c2814u + 0x1b4u)); /* 4c280c: vldr.32 */
  { u32 ea = r0 + 0x0u; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c2810: ldrsh */
  S0 = U2F(r1); /* 4c2814: vmov s<->r */
  { u32 ea = r0 + 0x2u; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c2818: ldrsh */
  { u32 ea = r0 + 0x4u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c281c: ldrsh */
  S1 = U2F(r1); /* 4c2820: vmov s<->r */
  S2 = U2F(r0); /* 4c2824: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c2828: vcvt.from_int.f32 */
  r1 = 0x47800000u; /* 4c282c: ldr r1, =0x47800000 */
  S1 = (float)(s32)F2U(S1); /* 4c2830: vcvt.from_int.f32 */
  S2 = (float)(s32)F2U(S2); /* 4c2834: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c2838: vmul.f32 */
  { float t = S1 * S18; S1 = t; } /* 4c283c: vmul.f32 */
  { float t = S2 * S18; S2 = t; } /* 4c2840: vmul.f32 */
  { float t = S0 * S3; S0 = t; } /* 4c2844: vmul.f32 */
  { float t = S1 * S3; S1 = t; } /* 4c2848: vmul.f32 */
  { float t = S2 * S3; S2 = t; } /* 4c284c: vmul.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c2850: vcmp.f32 */
  cf = (fpsr >> 29) & 1;  /* 4c2854: vmrs apsr_nzcv, fpscr */
  S0 = fabsf(S0); /* 4c2858: vabs.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S16); /* 4c285c: vcmp.f32 */
  if (cf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } } /* 4c2860: mov r2, r0, #0x0 */
  if (!cf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } } /* 4c2864: mov r2, r0, #0x1 */
  r0 = F2U(S0); /* 4c2868: vmov s<->r */
  cf = (fpsr >> 29) & 1;  /* 4c286c: vmrs apsr_nzcv, fpscr */
  S1 = fabsf(S1); /* 4c2870: vabs.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S2, S16); /* 4c2874: vcmp.f32 */
  if (cf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } } /* 4c2878: mov r3, r0, #0x0 */
  if (!cf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } } /* 4c287c: mov r3, r0, #0x1 */
  cf = (fpsr >> 29) & 1;  /* 4c2880: vmrs apsr_nzcv, fpscr */
  S2 = fabsf(S2); /* 4c2884: vabs.f32 */
  S3 = U2F(RD32(0x4c2890u + 0x140u)); /* 4c2888: vldr.32 */
  if (cf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r12 = res; } } /* 4c288c: mov r12, r0, #0x0 */
  if (!cf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r12 = res; } } /* 4c2890: mov r12, r0, #0x1 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2894: cmps r0, r0, r1 lsl #0 */
  if ((nf!=vf)) { goto L_4c28ac; } /* 4c2898: b 4c28ac */
L_4c289c:
  { float t = S0 - S3; S0 = t; } /* 4c289c: vsub.f32 */
  r0 = F2U(S0); /* 4c28a0: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c28a4: cmps r0, r0, r1 lsl #0 */
  if ((nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c289cu; rt_preempt(c); SI(); } goto L_4c289c; } /* 4c28a8: b 4c289c */
L_4c28ac:
  r0 = F2U(S1); /* 4c28ac: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c28b0: cmps r0, r0, r1 lsl #0 */
  if ((nf!=vf)) { goto L_4c28c8; } /* 4c28b4: b 4c28c8 */
L_4c28b8:
  { float t = S1 - S3; S1 = t; } /* 4c28b8: vsub.f32 */
  r0 = F2U(S1); /* 4c28bc: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c28c0: cmps r0, r0, r1 lsl #0 */
  if ((nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c28b8u; rt_preempt(c); SI(); } goto L_4c28b8; } /* 4c28c4: b 4c28b8 */
L_4c28c8:
  r0 = F2U(S2); /* 4c28c8: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c28cc: cmps r0, r0, r1 lsl #0 */
  if ((nf!=vf)) { goto L_4c28e4; } /* 4c28d0: b 4c28e4 */
L_4c28d4:
  { float t = S2 - S3; S2 = t; } /* 4c28d4: vsub.f32 */
  r0 = F2U(S2); /* 4c28d8: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c28dc: cmps r0, r0, r1 lsl #0 */
  if ((nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; c->pc = 0x4c28d4u; rt_preempt(c); SI(); } goto L_4c28d4; } /* 4c28e0: b 4c28d4 */
L_4c28e4:
  S3 = U2F(vcvt_uz_f(S0)); /* 4c28e4: vcvt.to_int.f32 */
  r0 = F2U(S3); /* 4c28e8: vmov s<->r */
  S3 = U2F(vcvt_uz_f(S1)); /* 4c28ec: vcvt.to_int.f32 */
  r6 = uxth(r0); /* 4c28f0: uxth */
  { u32 a = r6; u32 b = 0xffu; u32 res = a & b; r8 = res; } /* 4c28f4: and r8, r6, #0xff */
  r0 = F2U(S3); /* 4c28f8: vmov s<->r */
  S3 = U2F(vcvt_uz_f(S2)); /* 4c28fc: vcvt.to_int.f32 */
  r1 = uxth(r0); /* 4c2900: uxth */
  { u32 a = r1; u32 b = 0xffu; u32 res = a & b; r7 = res; } /* 4c2904: and r7, r1, #0xff */
  r0 = F2U(S3); /* 4c2908: vmov s<->r */
  S3 = U2F(r6); /* 4c290c: vmov s<->r */
  r6 = 0x4df42cu; /* 4c2910: ldr r6, =0x4df42c */
  r0 = uxth(r0); /* 4c2914: uxth */
  S4 = (float)(u32)F2U(S3); /* 4c2918: vcvt.from_int.f32 */
  S3 = U2F(r1); /* 4c291c: vmov s<->r */
  { u32 a = r0; u32 b = 0xffu; u32 res = a & b; r1 = res; } /* 4c2920: and r1, r0, #0xff */
  S5 = (float)(u32)F2U(S3); /* 4c2924: vcvt.from_int.f32 */
  S3 = U2F(r0); /* 4c2928: vmov s<->r */
  { u32 a = r6; u32 b = (r8 << 4); u32 res = a + b; r0 = res; } /* 4c292c: add r0, r6, r8 lsl #4 */
  { float t = S0 - S4; S0 = t; } /* 4c2930: vsub.f32 */
  S3 = (float)(u32)F2U(S3); /* 4c2934: vcvt.from_int.f32 */
  { float t = S1 - S5; S4 = t; } /* 4c2938: vsub.f32 */
  S1 = U2F(RD32(r0 + 0x8u)); /* 4c293c: vldr.32 */
  S5 = U2F(RD32(r0 + 0xcu)); /* 4c2940: vldr.32 */
  { float t = S2 - S3; S6 = t; } /* 4c2944: vsub.f32 */
  S2 = U2F(RD32(r0 + 0x0u)); /* 4c2948: vldr.32 */
  S3 = U2F(RD32(r0 + 0x4u)); /* 4c294c: vldr.32 */
  { u32 a = r6; u32 b = (r7 << 4); u32 res = a + b; r0 = res; } /* 4c2950: add r0, r6, r7 lsl #4 */
  { float t = S2 + (float)(S0 * S1); S2 = t; } /* 4c2954: vmla.f32 */
  { float t = S3 + (float)(S0 * S5); S3 = t; } /* 4c2958: vmla.f32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c295c: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c2960: vldr.32 */
  S5 = U2F(RD32(r0 + 0x8u)); /* 4c2964: vldr.32 */
  S7 = U2F(RD32(r0 + 0xcu)); /* 4c2968: vldr.32 */
  { u32 a = r6; u32 b = (r1 << 4); u32 res = a + b; r0 = res; } /* 4c296c: add r0, r6, r1 lsl #4 */
  { float t = S0 + (float)(S4 * S5); S0 = t; } /* 4c2970: vmla.f32 */
  { float t = S1 + (float)(S4 * S7); S1 = t; } /* 4c2974: vmla.f32 */
  S5 = U2F(RD32(r0 + 0x0u)); /* 4c2978: vldr.32 */
  S7 = U2F(RD32(r0 + 0x8u)); /* 4c297c: vldr.32 */
  S4 = U2F(RD32(r0 + 0x4u)); /* 4c2980: vldr.32 */
  S8 = U2F(RD32(r0 + 0xcu)); /* 4c2984: vldr.32 */
  { float t = S5 + (float)(S6 * S7); S5 = t; } /* 4c2988: vmla.f32 */
  goto L_4c29d8; /* 4c298c: b 4c29d8 */
L_4c29d8:
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c29d8: cmps r0, r2, #0x0 */
  if (!zf) { S2 = -S2; } /* 4c29dc: vneg.f32 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c29e0: cmps r0, r3, #0x0 */
  { float t = S4 + (float)(S6 * S8); S4 = t; } /* 4c29e4: vmla.f32 */
  if (!zf) { S0 = -S0; } /* 4c29e8: vneg.f32 */
  { u32 a = r12; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c29ec: cmps r0, r12, #0x0 */
  if (!zf) { S5 = -S5; } /* 4c29f0: vneg.f32 */
  { float t = S2 * S1; S9 = t; } /* 4c29f4: vmul.f32 */
  { float t = S3 * S1; S10 = t; } /* 4c29f8: vmul.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c29fc: mov r0, r0, #0x0 */
  { u32 a = r13; u32 b = 0x38u; u32 res = a + b; r2 = res; } /* 4c2a00: add r2, r13, #0x38 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c2a04: mov r1, r0, r10 lsl #0 */
  { float t = S5 * S1; S8 = t; } /* 4c2a08: vmul.f32 */
  { float t = S4 * S1; S7 = t; } /* 4c2a0c: vmul.f32 */
  { float t = S3 * S5; S6 = t; } /* 4c2a10: vmul.f32 */
  { float t = S2 * S4; S1 = t; } /* 4c2a14: vmul.f32 */
  { float t = S2 * S5; S2 = t; } /* 4c2a18: vmul.f32 */
  { float t = S3 * S4; S3 = t; } /* 4c2a1c: vmul.f32 */
  WR32(r13 + 0x38u, F2U(S7)); /* 4c2a20: vstr.32 */
  WR32(r13 + 0x48u, F2U(S8)); /* 4c2a24: vstr.32 */
  S11 = S6; /* 4c2a28: vmov.f32 */
  WR32(r13 + 0x5cu, F2U(S9)); /* 4c2a2c: vstr.32 */
  S4 = S2; /* 4c2a30: vmov.f32 */
  WR32(r13 + 0x60u, F2U(S10)); /* 4c2a34: vstr.32 */
  { float t = -S11 + (float)(S1 * S0); S11 = t; } /* 4c2a38: vnmls.f32 */
  { float t = -S1 + (float)(S6 * S0); S1 = t; } /* 4c2a3c: vnmls.f32 */
  { float t = S4 + (float)(S3 * S0); S4 = t; } /* 4c2a40: vmla.f32 */
  { float t = S3 + (float)(S2 * S0); S3 = t; } /* 4c2a44: vmla.f32 */
  S0 = -S0; /* 4c2a48: vneg.f32 */
  WR32(r13 + 0x3cu, F2U(S11)); /* 4c2a4c: vstr.32 */
  WR32(r13 + 0x50u, F2U(S1)); /* 4c2a50: vstr.32 */
  WR32(r13 + 0x40u, F2U(S4)); /* 4c2a54: vstr.32 */
  WR32(r13 + 0x4cu, F2U(S3)); /* 4c2a58: vstr.32 */
  WR32(r13 + 0x58u, F2U(S0)); /* 4c2a5c: vstr.32 */
  { u32 ea = r13 + 0x44u; WR32(ea, r0); } /* 4c2a60: str r0, [r13] */
  { u32 ea = r13 + 0x54u; WR32(ea, r0); } /* 4c2a64: str r0, [r13] */
  { u32 ea = r13 + 0x64u; WR32(ea, r0); } /* 4c2a68: str r0, [r13] */
  S0 = U2F(RD32(r5 + 0x0u)); /* 4c2a6c: vldr.32 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r0 = res; } /* 4c2a70: add r0, r13, #0x8 */
  WR32(r13 + 0x44u, F2U(S0)); /* 4c2a74: vstr.32 */
  S0 = U2F(RD32(r5 + 0x4u)); /* 4c2a78: vldr.32 */
  WR32(r13 + 0x54u, F2U(S0)); /* 4c2a7c: vstr.32 */
  S0 = U2F(RD32(r5 + 0x8u)); /* 4c2a80: vldr.32 */
  WR32(r13 + 0x64u, F2U(S0)); /* 4c2a84: vstr.32 */
  r14 = 0x4c2a8cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; c->s[10] = S10; c->s[11] = S11; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2a8cu, 0)) return; /* 4c2a88: bl 36c174 */
L_4c2a8c:
  { u32 a = r4; u32 b = 0x2400u; u32 res = a + b; r0 = res; } /* 4c2a8c: add r0, r4, #0x2400 */
  { u32 a = r0; u32 b = 0x3cu; u32 res = a + b; r0 = res; } /* 4c2a90: add r0, r0, #0x3c */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c2a94: add r1, r13, #0x8 */
  r14 = 0x4c2a9cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2a9cu, 0)) return; /* 4c2a98: bl 372224 */
L_4c2a9c:
   /* 4c2a9c: nop/hint 0 */
   /* 4c2aa0: nop/hint 0 */
  if (__builtin_expect(rt_preempt_flag, 0)) {  c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2aa4: b 4c1e30 */
L_4c2aa8:
  { u32 a = r6; u32 b = 0xbu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2aa8: cmps r0, r6, #0xb */
  if (!zf) { goto L_4c2ac4; } /* 4c2aac: b 4c2ac4 */
  r2 = 0x5a5358u; /* 4c2ab0: ldr r2, =0x5a5358 */
  { u32 a = r4; u32 b = 0x3cu; u32 res = a + b; r0 = res; } /* 4c2ab4: add r0, r4, #0x3c */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c2ab8: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c2ac0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ac0u, 0)) return; /* 4c2abc: bl 3735ac */
L_4c2ac0:
  if (__builtin_expect(rt_preempt_flag, 0)) {  c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2ac0: b 4c1e30 */
L_4c2ac4:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c2ac4: ldr r0, [r7] */
  r1 = 0x53caccu; /* 4c2ac8: ldr r1, =0x53cacc */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r2 = res; } /* 4c2acc: mov r2, r0, #0x8 */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r3 = res; } /* 4c2ad0: mov r3, r0, #0x5 */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c2ad4: add r0, r0, r0 lsl #1 */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r1 = res; } /* 4c2ad8: add r1, r1, r0 lsl #2 */
  { u32 ea = r13 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); } /* 4c2adc: stm r13, {r1,r2} */
  { u32 ea = r13 + 0x8u; WR32(ea, r1); } /* 4c2ae0: str r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r2 = res; } /* 4c2ae4: mov r2, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c2ae8: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2aec: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2af4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[17] = S17; c->s[18] = S18; c->s[20] = S20; c->s[21] = S21; f_0034cbb4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2af4u, 0)) return; /* 4c2af0: bl 34cbb4 */
L_4c2af4:
   /* 4c2af4: nop/hint 0 */
   /* 4c2af8: nop/hint 0 */
  if (__builtin_expect(rt_preempt_flag, 0)) {  c->pc = 0x4c1e30u; rt_preempt(c); SI(); } goto L_4c1e30; /* 4c2afc: b 4c1e30 */
#undef SI
}

void f_004c2b04(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r4 = c->r[4], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r4 = c->r[4]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c2b0c;
  default: break;
  }
L_4c2b04:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 4c2b04: stm r13!, {r4,r14} */
  r14 = 0x4c2b0cu; c->r[13] = r13; c->r[14] = r14; f_003255f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2b0cu, 0)) return; /* 4c2b08: bl 3255f0 */
L_4c2b0c:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c2b0c: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[13] = r13; return; /* 4c2b10: ldm r13!, {r4,r15} */
#undef SI
}

void f_004c2b14(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c2b54;
  case 2: goto L_4c2b68;
  case 3: goto L_4c2b7c;
  case 4: goto L_4c2ba8;
  default: break;
  }
L_4c2b14:
  { u32 ea = r13 - 12; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r14); r13 = r13 - 12; } /* 4c2b14: stm r13!, {r4,r5,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c2b18: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c2b1c: mov r5, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c2b20: vstm sp! */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c2b24: sub r13, r13, #0x14 */
  { u32 ea = r0 + 0x1cu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c2b28: ldrsh */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2b2c: cmps r0, r0, #0x3 */
  if ((nf!=vf)) { goto L_4c2b3c; } /* 4c2b30: b 4c2b3c */
  { u32 a = r0; u32 b = 0x14u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2b34: cmps r0, r0, #0x14 */
  if (!zf) { goto L_4c2b48; } /* 4c2b38: b 4c2b48 */
L_4c2b3c:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c2b3c: ldrh */
  { u32 a = r0; u32 b = 0x280u; u32 res = a + b; r0 = res; } /* 4c2b40: add r0, r0, #0x280 */
  { u32 ea = r4 + 0xbeu; WR16(ea, r0); } /* 4c2b44: strh */
L_4c2b48:
  S16 = U2F(RD32(0x4c2b50u + 0xb0u)); /* 4c2b48: vldr.32 */
  S0 = S16; /* 4c2b4c: vmov.f32 */
  r14 = 0x4c2b54u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2b54u, 0)) return; /* 4c2b50: bl 3738a8 */
L_4c2b54:
  S1 = U2F(RD32(r4 + 0x28u)); /* 4c2b54: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c2b58: vadd.f32 */
  WR32(r13 + 0x8u, F2U(S0)); /* 4c2b5c: vstr.32 */
  S0 = S16; /* 4c2b60: vmov.f32 */
  r14 = 0x4c2b68u; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2b68u, 0)) return; /* 4c2b64: bl 3738a8 */
L_4c2b68:
  S1 = U2F(RD32(r4 + 0x2cu)); /* 4c2b68: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c2b6c: vadd.f32 */
  WR32(r13 + 0xcu, F2U(S0)); /* 4c2b70: vstr.32 */
  S0 = S16; /* 4c2b74: vmov.f32 */
  r14 = 0x4c2b7cu; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003738a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2b7cu, 0)) return; /* 4c2b78: bl 3738a8 */
L_4c2b7c:
  S1 = U2F(RD32(r4 + 0x30u)); /* 4c2b7c: vldr.32 */
  r3 = 0x5286b6u; /* 4c2b80: ldr r3, =0x5286b6 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c2b84: add r1, r13, #0x8 */
  { float t = S0 + S1; S0 = t; } /* 4c2b88: vadd.f32 */
  { u32 a = r3; u32 b = 0x4u; u32 res = a - b; r2 = res; } /* 4c2b8c: sub r2, r3, #0x4 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c2b90: mov r0, r0, r5 lsl #0 */
  WR32(r13 + 0x10u, F2U(S0)); /* 4c2b94: vstr.32 */
  { u32 ea = r13 + 0x0u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c2b98: strd */
  r3 = 0x59b050u; /* 4c2b9c: ldr r3, =0x59b050 */
  { u32 a = r3; u32 b = 0xcu; u32 res = a - b; r2 = res; } /* 4c2ba0: sub r2, r3, #0xc */
  r14 = 0x4c2ba8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_0060d140(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ba8u, 0)) return; /* 4c2ba4: bl 60d140 */
L_4c2ba8:
  { u32 ea = r4 + 0x90u; u32 v = RD16(ea); r0 = v; } /* 4c2ba8: ldrh */
  { u32 a = r0; u32 b = 0x3u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2bac: tsts r0, r0, #0x3 */
  if (zf) { goto L_4c2bd4; } /* 4c2bb0: b 4c2bd4 */
  S0 = U2F(RD32(r4 + 0x64u)); /* 4c2bb4: vldr.32 */
  r1 = F2U(S0); /* 4c2bb8: vmov s<->r */
  { u32 a = r1; u32 b = 0xc0000000u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c2bbc: cmps r0, r1, #0xc0000000 */
  if (cf) { goto L_4c2be0; } /* 4c2bc0: b 4c2be0 */
  r0 = 0x4c02e8u; /* 4c2bc4: ldr r0, =0x4c02e8 */
  S0 = U2F(RD32(0x4c2bd0u + 0x40u)); /* 4c2bc8: vldr.32 */
  { u32 ea = r4 + 0x1a4u; WR32(ea, r0); } /* 4c2bcc: str r0, [r4] */
  WR32(r4 + 0x64u, F2U(S0)); /* 4c2bd0: vstr.32 */
L_4c2bd4:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c2bd4: add r13, r13, #0x14 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c2bd8: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 12; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); tpc = RD32(ea + 8); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; return; /* 4c2bdc: ldm r13!, {r4,r5,r15} */
L_4c2be0:
  S1 = U2F(RD32(0x4c2be8u + 0x2cu)); /* 4c2be0: vldr.32 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & ~b; r0 = res; } /* 4c2be4: bic r0, r0, #0x1 */
  { float t = S0 * S1; S0 = t; } /* 4c2be8: vmul.f32 */
  WR32(r4 + 0x64u, F2U(S0)); /* 4c2bec: vstr.32 */
  { u32 ea = r4 + 0x90u; WR16(ea, r0); } /* 4c2bf0: strh */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c2bf4: add r13, r13, #0x14 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c2bf8: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 12; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); tpc = RD32(ea + 8); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; return; /* 4c2bfc: ldm r13!, {r4,r5,r15} */
#undef SI
}

void f_004c2c18(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; } while (0)
L_4c2c18:
  S0 = U2F(RD32(r1 + 0x0u)); /* 4c2c18: vldr.32 */
  S4 = U2F(RD32(r0 + 0x0u)); /* 4c2c1c: vldr.32 */
  S1 = U2F(RD32(r1 + 0x4u)); /* 4c2c20: vldr.32 */
  S5 = U2F(RD32(r0 + 0x4u)); /* 4c2c24: vldr.32 */
  { float t = S4 * S0; S4 = t; } /* 4c2c28: vmul.f32 */
  S2 = U2F(RD32(r1 + 0x8u)); /* 4c2c2c: vldr.32 */
  S6 = U2F(RD32(r0 + 0x8u)); /* 4c2c30: vldr.32 */
  S3 = U2F(RD32(0x4c2c3cu + 0x5cu)); /* 4c2c34: vldr.32 */
  S7 = U2F(RD32(r0 + 0xcu)); /* 4c2c38: vldr.32 */
  S8 = U2F(RD32(r0 + 0x1cu)); /* 4c2c3c: vldr.32 */
  { float t = S4 + (float)(S5 * S1); S4 = t; } /* 4c2c40: vmla.f32 */
  S5 = U2F(RD32(r0 + 0x10u)); /* 4c2c44: vldr.32 */
  { float t = S5 * S0; S5 = t; } /* 4c2c48: vmul.f32 */
  { float t = S4 + (float)(S6 * S2); S4 = t; } /* 4c2c4c: vmla.f32 */
  S6 = U2F(RD32(r0 + 0x14u)); /* 4c2c50: vldr.32 */
  { float t = S5 + (float)(S6 * S1); S5 = t; } /* 4c2c54: vmla.f32 */
  S6 = U2F(RD32(r0 + 0x24u)); /* 4c2c58: vldr.32 */
  { float t = S4 + (float)(S7 * S3); S4 = t; } /* 4c2c5c: vmla.f32 */
  S7 = U2F(RD32(r0 + 0x18u)); /* 4c2c60: vldr.32 */
  { float t = S5 + (float)(S7 * S2); S5 = t; } /* 4c2c64: vmla.f32 */
  S7 = U2F(RD32(r0 + 0x20u)); /* 4c2c68: vldr.32 */
  { float t = S7 * S0; S0 = t; } /* 4c2c6c: vmul.f32 */
  S7 = U2F(RD32(r0 + 0x28u)); /* 4c2c70: vldr.32 */
  { float t = S5 + (float)(S8 * S3); S5 = t; } /* 4c2c74: vmla.f32 */
  S8 = U2F(RD32(r0 + 0x2cu)); /* 4c2c78: vldr.32 */
  WR32(r2 + 0x0u, F2U(S4)); /* 4c2c7c: vstr.32 */
  { float t = S0 + (float)(S6 * S1); S0 = t; } /* 4c2c80: vmla.f32 */
  WR32(r2 + 0x4u, F2U(S5)); /* 4c2c84: vstr.32 */
  { float t = S0 + (float)(S7 * S2); S0 = t; } /* 4c2c88: vmla.f32 */
  { float t = -S0 - (float)(S8 * S3); S0 = t; } /* 4c2c8c: vnmla.f32 */
  WR32(r2 + 0x8u, F2U(S0)); /* 4c2c90: vstr.32 */
  tpc = r14; c->pc = tpc; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; return; /* 4c2c94: bx r14 */
#undef SI
}

void f_004c2c9c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c2ce0;
  case 2: goto L_4c2d00;
  case 3: goto L_4c2d28;
  case 4: goto L_4c2d60;
  case 5: goto L_4c2d74;
  case 6: goto L_4c2da8;
  case 7: goto L_4c2dc0;
  case 8: goto L_4c2dd8;
  case 9: goto L_4c2dec;
  case 10: goto L_4c2e1c;
  case 11: goto L_4c2e78;
  case 12: goto L_4c2ebc;
  case 13: goto L_4c2ed4;
  case 14: goto L_4c2ee4;
  case 15: goto L_4c2ef0;
  case 16: goto L_4c2f08;
  case 17: goto L_4c2f2c;
  case 18: goto L_4c2f6c;
  case 19: goto L_4c2fa8;
  case 20: goto L_4c2fb4;
  case 21: goto L_4c2fc0;
  case 22: goto L_4c2fd8;
  case 23: goto L_4c2fe4;
  case 24: goto L_4c2ffc;
  case 25: goto L_4c3010;
  default: break;
  }
L_4c2c9c:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c2c9c: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c2ca0: mov r4, r0, r0 lsl #0 */
  { u32 a = r0; u32 b = 0x2200u; u32 res = a + b; r7 = res; } /* 4c2ca4: add r7, r0, #0x2200 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r9 = res; } /* 4c2ca8: mov r9, r0, r1 lsl #0 */
  r1 = 0x53ac64u; /* 4c2cac: ldr r1, =0x53ac64 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c2cb0: add r5, r4, #0x1000 */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c2cb4: vstm sp! */
  { u32 a = r13; u32 b = 0x10u; u32 res = a - b; r13 = res; } /* 4c2cb8: sub r13, r13, #0x10 */
  { u32 ea = r7 + 0x26u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c2cbc: ldrsb */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c2cc0: add r0, r0, r0 lsl #1 */
  { u32 a = r1; u32 b = (r0 << 3); u32 res = a + b; r8 = res; } /* 4c2cc4: add r8, r1, r0 lsl #3 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c2cc8: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c2ccc: mov r1, r0, r4 lsl #0 */
  { u32 a = r0; u32 b = 0x20u; u32 res = a | b; r0 = res; } /* 4c2cd0: orr r0, r0, #0x20 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c2cd4: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c2cd8: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c2ce0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_002b9c64(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ce0u, 0)) return; /* 4c2cdc: bl 2b9c64 */
L_4c2ce0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2ce0: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c2e34; } /* 4c2ce4: b 4c2e34 */
  S2 = U2F(RD32(r8 + 0x14u)); /* 4c2ce8: vldr.32 */
  S18 = U2F(RD32(0x4c2cf4u + 0x32cu)); /* 4c2cec: vldr.32 */
  S1 = U2F(RD32(r8 + 0x10u)); /* 4c2cf0: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2cf4: mov r0, r0, r4 lsl #0 */
  S0 = S18; /* 4c2cf8: vmov.f32 */
  r14 = 0x4c2d00u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[18] = S18; f_003384c4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2d00u, 0)) return; /* 4c2cfc: bl 3384c4 */
L_4c2d00:
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c2d00: ldr r0, [r5] */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r10 = res; } /* 4c2d04: add r10, r4, #0x100 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c2d08: add r6, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x40000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2d0c: tsts r0, r0, #0x40000000 */
  if (!zf) { { u32 ea = r10 + 0xa9u; u32 v = RD8(ea); r0 = v; } } /* 4c2d10: ldrb r0, [r10] */
  if (!zf) { { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c2d14: cmps r0, r0, #0x7 */
  if (zf) { goto L_4c2d44; } /* 4c2d18: b 4c2d44 */
  S0 = S18; /* 4c2d1c: vmov.f32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c2d20: add r0, r4, #0x254 */
  r14 = 0x4c2d28u; c->r[0] = r0; c->r[6] = r6; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2d28u, 0)) return; /* 4c2d24: bl 36b1e0 */
L_4c2d28:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2d28: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c2d44; } /* 4c2d2c: b 4c2d44 */
  S0 = U2F(RD32(0x4c2d38u + 0x2ecu)); /* 4c2d30: vldr.32 */
  WR32(r6 + 0x21cu, F2U(S0)); /* 4c2d34: vstr.32 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c2d38: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x40000000u; u32 res = a & ~b; r0 = res; } /* 4c2d3c: bic r0, r0, #0x40000000 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c2d40: str r0, [r5] */
L_4c2d44:
  S0 = U2F(RD32(r6 + 0x21cu)); /* 4c2d44: vldr.32 */
  r0 = 0x41400000u; /* 4c2d48: ldr r0, =0x41400000 */
  r1 = F2U(S0); /* 4c2d4c: vmov s<->r */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2d50: cmps r0, r1, r0 lsl #0 */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } } /* 4c2d54: mov r1, r0, r4 lsl #0 */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } } /* 4c2d58: mov r0, r0, r9 lsl #0 */
  if ((!zf&&nf==vf)) { r14 = 0x4c2d60u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; f_002c205c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2d60u, 0)) return; } /* 4c2d5c: bl 2c205c */
L_4c2d60:
  S0 = S18; /* 4c2d60: vmov.f32 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c2d64: add r0, r4, #0x2000 */
  S1 = U2F(RD32(0x4c2d70u + 0x2bcu)); /* 4c2d68: vldr.32 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c2d6c: add r0, r0, #0x21c */
  r14 = 0x4c2d74u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2d74u, 0)) return; /* 4c2d70: bl 3705a0 */
L_4c2d74:
  { u32 ea = r7 + 0x28u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c2d74: ldrsb */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2d78: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c2d9c; } /* 4c2d7c: b 4c2d9c */
  r2 = 0x4fc654u; /* 4c2d80: ldr r2, =0x4fc654 */
  { u32 ea = r6 + 0x9c8u; u32 v = RD32(ea); r1 = v; } /* 4c2d84: ldr r1, [r6] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c2d88: ldr r2, [r2] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c2d8c: ldr r1, [r1] */
  { u32 a = r1; u32 b = r2; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2d90: tsts r0, r1, r2 lsl #0 */
  if (zf) { { u32 a = r0; u32 b = 0x0u; u32 res = b - a; r0 = res; } } /* 4c2d94: rsb r0, r0, #0x0 */
  if (zf) { { u32 ea = r6 + 0x228u; WR8(ea, r0); } } /* 4c2d98: strb r0, [r6] */
L_4c2d9c:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c2d9c: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c2da0: mov r1, r0, r9 lsl #0 */
  r14 = 0x4c2da8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2da8u, 0)) return; /* 4c2da4: bl 36b4ec */
L_4c2da8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2da8: cmps r0, r0, #0x0 */
   /* 4c2dac: nop/hint 0 */
  if (zf) { goto L_4c2e40; } /* 4c2db0: b 4c2e40 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c2db4: mov r1, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2db8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2dc0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002c22a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2dc0u, 0)) return; /* 4c2dbc: bl 2c22a0 */
L_4c2dc0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2dc0: cmps r0, r0, #0x0 */
   /* 4c2dc4: nop/hint 0 */
  if (!zf) { goto L_4c2e34; } /* 4c2dc8: b 4c2e34 */
  { u32 ea = r4 + 0x2a6u; u32 v = RD8(ea); r10 = v; } /* 4c2dcc: ldrb r10, [r4] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2dd0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2dd8u; c->r[0] = r0; c->r[10] = r10; c->r[14] = r14; f_003518cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2dd8u, 0)) return; /* 4c2dd4: bl 3518cc */
L_4c2dd8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2dd8: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r7 = v; } } /* 4c2ddc: ldr r7, [r8] */
  if (!zf) { { u32 ea = r8 + 0x8u; u32 v = RD32(ea); r7 = v; } } /* 4c2de0: ldr r7, [r8] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2de4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2decu; c->r[0] = r0; c->r[7] = r7; c->r[14] = r14; f_0034bbfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2decu, 0)) return; /* 4c2de8: bl 34bbfc */
L_4c2dec:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c2dec: mov r1, r0, #0x0 */
  { u32 a = r7; u32 b = 0x100u; u32 res = a - b; r0 = res; } /* 4c2df0: sub r0, r7, #0x100 */
  { u32 a = r0; u32 b = 0x5au; u32 res = a - b; zf = res == 0; r0 = res; } /* 4c2df4: subs r0, r0, #0x5a */
  { u32 ea = r4 + 0x2a6u; WR8(ea, r1); } /* 4c2df8: strb r1, [r4] */
  if (!zf) { goto L_4c2e0c; } /* 4c2dfc: b 4c2e0c */
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r0 = v; } /* 4c2e00: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2e04: cmps r0, r0, #0x3 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x13cu; u32 res = b; r7 = res; } } /* 4c2e08: mov r7, r0, #0x13c */
L_4c2e0c:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r2 = res; } /* 4c2e0c: mov r2, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c2e10: mov r1, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2e14: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2e1cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[7] = r7; c->r[14] = r14; f_0033f7ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2e1cu, 0)) return; /* 4c2e18: bl 33f7ac */
L_4c2e1c:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c2e1c: mov r0, r0, #0x1 */
  { u32 ea = r6 + 0x4b8u; WR8(ea, r0); } /* 4c2e20: strb r0, [r6] */
  { u32 ea = r4 + 0x2a6u; WR8(ea, r10); } /* 4c2e24: strb r10, [r4] */
  { u32 ea = r5 + 0x72au; u32 v = RD8(ea); r0 = v; } /* 4c2e28: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0x8u; u32 res = a | b; r0 = res; } /* 4c2e2c: orr r0, r0, #0x8 */
  { u32 ea = r5 + 0x72au; WR8(ea, r0); } /* 4c2e30: strb r0, [r5] */
L_4c2e34:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c2e34: add r13, r13, #0x10 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c2e38: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c2e3c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
L_4c2e40:
  { u32 ea = r10 + 0xa9u; u32 v = RD8(ea); r0 = v; } /* 4c2e40: ldrb r0, [r10] */
  { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2e44: cmps r0, r0, #0x7 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->zf = zf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2e48: b 4c2e34 */
  { u32 ea = r7 + 0x26u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c2e4c: ldrsb */
  { u32 a = r0; u32 b = 0x16u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2e50: cmps r0, r0, #0x16 */
  if (!zf) { { u32 a = r0; u32 b = 0x13u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c2e54: cmps r0, r0, #0x13 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->zf = zf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2e58: b 4c2e34 */
  r5 = 0x53a07cu; /* 4c2e5c: ldr r5, =0x53a07c */
  S19 = U2F(RD32(0x4c2e68u + 0x1d0u)); /* 4c2e60: vldr.32 */
  { u32 ea = r5 + 0x148u; u32 v = RD32(ea); r0 = v; } /* 4c2e64: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2e68: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c2ea8; } /* 4c2e6c: b 4c2ea8 */
  { u32 a = r5; u32 b = 0x148u; u32 res = a + b; r0 = res; } /* 4c2e70: add r0, r5, #0x148 */
  r14 = 0x4c2e78u; c->r[0] = r0; c->r[5] = r5; c->r[14] = r14; c->s[19] = S19; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2e78u, 0)) return; /* 4c2e74: bl 3679b4 */
L_4c2e78:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2e78: cmps r0, r0, #0x0 */
   /* 4c2e7c: nop/hint 0 */
  if (zf) { goto L_4c2ea8; } /* 4c2e80: b 4c2ea8 */
  S17 = S18; /* 4c2e84: vmov.f32 */
  r0 = 0x5a3290u; /* 4c2e88: ldr r0, =0x5a3290 */
  S0 = S19; /* 4c2e8c: vmov.f32 */
  S1 = U2F(RD32(0x4c2e98u + 0x1a4u)); /* 4c2e90: vldr.32 */
  WR32(r0 + 0x0u, F2U(S17)); /* 4c2e94: vstr.32 */
  WR32(r0 + 0x4u, F2U(S1)); /* 4c2e98: vstr.32 */
  WR32(r0 + 0x8u, F2U(S0)); /* 4c2e9c: vstr.32 */
  { u32 a = r5; u32 b = 0x148u; u32 res = a + b; r0 = res; } /* 4c2ea0: add r0, r5, #0x148 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c2ea4: mov r0, r0, r0 lsl #0 */
L_4c2ea8:
  r2 = 0x5a3290u; /* 4c2ea8: ldr r2, =0x5a3290 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c2eac: add r3, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c2eb0: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c2eb4: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c2ebcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[17] = S17; c->s[19] = S19; f_003596d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ebcu, 0)) return; /* 4c2eb8: bl 3596d0 */
L_4c2ebc:
  WR32(r13 + 0x8u, F2U(S0)); /* 4c2ebc: vstr.32 */
  S1 = U2F(RD32(r4 + 0x2cu)); /* 4c2ec0: vldr.32 */
  { float t = S1 - S0; S16 = t; } /* 4c2ec4: vsub.f32 */
  S0 = S19; /* 4c2ec8: vmov.f32 */
  S1 = S16; /* 4c2ecc: vmov.f32 */
  r14 = 0x4c2ed4u; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_003758b0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ed4u, 0)) return; /* 4c2ed0: bl 3758b0 */
L_4c2ed4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c2ed4: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x320u; u32 res = b; r2 = res; } /* 4c2ed8: mov r2, r0, #0x320 */
  { u32 a = r4; u32 b = 0x48u; u32 res = a + b; r0 = res; } /* 4c2edc: add r0, r4, #0x48 */
  r14 = 0x4c2ee4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00370378(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ee4u, 0)) return; /* 4c2ee0: bl 370378 */
L_4c2ee4:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c2ee4: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2ee8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2ef0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002bf67c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ef0u, 0)) return; /* 4c2eec: bl 2bf67c */
L_4c2ef0:
  { u32 ea = r7 + 0x26u; u32 v = RD8(ea); r0 = v; } /* 4c2ef0: ldrb r0, [r7] */
  { u32 a = r0; u32 b = 0x16u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2ef4: cmps r0, r0, #0x16 */
  if (!zf) { goto L_4c2f14; } /* 4c2ef8: b 4c2f14 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c2efc: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c2f08u + 0x13cu)); /* 4c2f00: vldr.32 */
  r14 = 0x4c2f08u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2f08u, 0)) return; /* 4c2f04: bl 36b1e0 */
L_4c2f08:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2f08: cmps r0, r0, #0x0 */
   /* 4c2f0c: nop/hint 0 */
  if (!zf) { goto L_4c2f38; } /* 4c2f10: b 4c2f38 */
L_4c2f14:
  { u32 ea = r7 + 0x26u; u32 v = RD8(ea); r0 = v; } /* 4c2f14: ldrb r0, [r7] */
  { u32 a = r0; u32 b = 0x13u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2f18: cmps r0, r0, #0x13 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->zf = zf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2f1c: b 4c2e34 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c2f20: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c2f2cu + 0x11cu)); /* 4c2f24: vldr.32 */
  r14 = 0x4c2f2cu; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2f2cu, 0)) return; /* 4c2f28: bl 36b1e0 */
L_4c2f2c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2f2c: cmps r0, r0, #0x0 */
   /* 4c2f30: nop/hint 0 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2f34: b 4c2e34 */
L_4c2f38:
  r1 = 0xc2200000u; /* 4c2f38: ldr r1, =0xc2200000 */
  r0 = F2U(S16); /* 4c2f3c: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; cf = a >= b; (void)res; } /* 4c2f40: cmps r0, r0, r1 lsl #0 */
  if (cf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->zf = zf; c->cf = cf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2f44: b 4c2e34 */
  r0 = F2U(S16); /* 4c2f48: vmov s<->r */
  { u32 a = r1; u32 b = 0x80000000u; u32 res = a + b; r1 = res; } /* 4c2f4c: add r1, r1, #0x80000000 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c2f50: cmps r0, r0, r1 lsl #0 */
  if ((nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->pc = 0x4c2e34u; rt_preempt(c); SI(); } goto L_4c2e34; } /* 4c2f54: b 4c2e34 */
  { u32 ea = r5 + 0x14cu; u32 v = RD32(ea); r0 = v; } /* 4c2f58: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c2f5c: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c2f9c; } /* 4c2f60: b 4c2f9c */
  r0 = 0x53a1c8u; /* 4c2f64: ldr r0, =0x53a1c8 */
  r14 = 0x4c2f6cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2f6cu, 0)) return; /* 4c2f68: bl 3679b4 */
L_4c2f6c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c2f6c: cmps r0, r0, #0x0 */
   /* 4c2f70: nop/hint 0 */
  if (zf) { goto L_4c2f9c; } /* 4c2f74: b 4c2f9c */
  S2 = S18; /* 4c2f78: vmov.f32 */
  r0 = 0x5a329cu; /* 4c2f7c: ldr r0, =0x5a329c */
  S0 = S2; /* 4c2f80: vmov.f32 */
  S1 = S2; /* 4c2f84: vmov.f32 */
  WR32(r0 + 0x0u, F2U(S0)); /* 4c2f88: vstr.32 */
  WR32(r0 + 0x4u, F2U(S1)); /* 4c2f8c: vstr.32 */
  WR32(r0 + 0x8u, F2U(S2)); /* 4c2f90: vstr.32 */
  r0 = 0x53a1c8u; /* 4c2f94: ldr r0, =0x53a1c8 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c2f98: mov r0, r0, r0 lsl #0 */
L_4c2f9c:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c2f9c: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c2fa0: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c2fa8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2fa8u, 0)) return; /* 4c2fa4: bl 36c5bc */
L_4c2fa8:
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r1 = res; } /* 4c2fa8: mov r1, r0, #0x3 */
   /* 4c2fac: nop/hint 0 */
  r14 = 0x4c2fb4u; c->r[1] = r1; c->r[14] = r14; f_0036f848(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2fb4u, 0)) return; /* 4c2fb0: bl 36f848 */
L_4c2fb4:
  r1 = 0x6c77u; /* 4c2fb4: ldr r1, =0x6c77 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c2fb8: mov r5, r0, r0 lsl #0 */
  r14 = 0x4c2fc0u; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; f_0036f7c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2fc0u, 0)) return; /* 4c2fbc: bl 36f7c0 */
L_4c2fc0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c2fc0: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r2 = res; } /* 4c2fc4: mov r2, r0, r3 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x7u; u32 res = b; r1 = res; } /* 4c2fc8: mov r1, r0, #0x7 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c2fcc: mov r0, r0, r5 lsl #0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c2fd0: str r3, [r13] */
  r14 = 0x4c2fd8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0036f6b0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2fd8u, 0)) return; /* 4c2fd4: bl 36f6b0 */
L_4c2fd8:
  { u32 a = 0; (void)a; u32 b = 0x14u; u32 res = b; r1 = res; } /* 4c2fd8: mov r1, r0, #0x14 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c2fdc: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c2fe4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f628(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2fe4u, 0)) return; /* 4c2fe0: bl 36f628 */
L_4c2fe4:
  r1 = 0x208eu; /* 4c2fe4: ldr r1, =0x208e */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } /* 4c2fe8: mov r0, r0, #0x4 */
  { u32 ea = r1 + r9; WR8(ea, r0); } /* 4c2fec: strb r0, [r1] */
  r1 = 0x10000fcu; /* 4c2ff0: ldr r1, =0x10000fc */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c2ff4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c2ffcu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c2ffcu, 0)) return; /* 4c2ff8: bl 36f59c */
L_4c2ffc:
  r3 = 0x5a329cu; /* 4c2ffc: ldr r3, =0x5a329c */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r1 = res; } /* 4c3000: add r1, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c3004: mov r0, r0, r9 lsl #0 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a + b; r2 = res; } /* 4c3008: add r2, r3, #0x0 */
  r14 = 0x4c3010u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0035b9d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3010u, 0)) return; /* 4c300c: bl 35b9d4 */
L_4c3010:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c3010: add r13, r13, #0x10 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c3014: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c3018: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c3064(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c308c;
  case 2: goto L_4c3098;
  case 3: goto L_4c30d0;
  case 4: goto L_4c30dc;
  case 5: goto L_4c30e8;
  case 6: goto L_4c3134;
  case 7: goto L_4c3154;
  case 8: goto L_4c3160;
  case 9: goto L_4c3174;
  case 10: goto L_4c3180;
  case 11: goto L_4c3194;
  case 12: goto L_4c31b0;
  case 13: goto L_4c31c4;
  case 14: goto L_4c31d4;
  case 15: goto L_4c3230;
  case 16: goto L_4c3250;
  case 17: goto L_4c3278;
  case 18: goto L_4c32a0;
  case 19: goto L_4c32bc;
  case 20: goto L_4c32e4;
  case 21: goto L_4c3300;
  case 22: goto L_4c3328;
  case 23: goto L_4c3350;
  case 24: goto L_4c3364;
  case 25: goto L_4c337c;
  case 26: goto L_4c33a0;
  case 27: goto L_4c33d0;
  case 28: goto L_4c33e4;
  case 29: goto L_4c33f4;
  case 30: goto L_4c3414;
  case 31: goto L_4c3438;
  default: break;
  }
L_4c3064:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c3064: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c3068: add r5, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c306c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r10 = res; } /* 4c3070: mov r10, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c3074: vstm sp! */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c3078: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x20u; u32 res = a | b; r0 = res; } /* 4c307c: orr r0, r0, #0x20 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c3080: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3084: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c308cu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; f_0034cc78(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c308cu, 0)) return; /* 4c3088: bl 34cc78 */
L_4c308c:
  { u32 a = r10; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c308c: add r0, r10, #0x2000 */
  { u32 a = r0; u32 b = 0x8a0u; u32 res = a + b; r0 = res; } /* 4c3090: add r0, r0, #0x8a0 */
  r14 = 0x4c3098u; c->r[0] = r0; c->r[14] = r14; f_003769d8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3098u, 0)) return; /* 4c3094: bl 3769d8 */
L_4c3098:
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3098: cmps r0, r0, #0x2 */
  { u32 a = r10; u32 b = 0x5c00u; u32 res = a + b; r8 = res; } /* 4c309c: add r8, r10, #0x5c00 */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r6 = res; } /* 4c30a0: add r6, r4, #0x100 */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r7 = res; } /* 4c30a4: add r7, r4, #0x2200 */
  if (!zf) { goto L_4c3310; } /* 4c30a8: b 4c3310 */
  { u32 ea = r4 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c30ac: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x100u; u32 res = a & ~b; r0 = res; } /* 4c30b0: bic r0, r0, #0x100 */
  { u32 ea = r4 + 0x4u; WR32(ea, r0); } /* 4c30b4: str r0, [r4] */
  { u32 ea = r5 + 0x72cu; u32 v = RD32(ea); r1 = v; } /* 4c30b8: ldr r1, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r0 = res; } /* 4c30bc: mov r0, r0, #0x5 */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c30c0: ldr r1, [r1] */
  { u32 a = r0; u32 b = r1; u32 res = a & ~b; zf = res == 0; r0 = res; } /* 4c30c4: bics r0, r0, r1 lsl #0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c30c8: mov r0, r0, r4 lsl #0 */
  if (!zf) { r14 = 0x4c30d0u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_00334354(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c30d0u, 0)) return; } /* 4c30cc: bl 334354 */
L_4c30d0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c30d0: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c30d4: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c30dcu; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c30dcu, 0)) return; /* 4c30d8: bl 36c5bc */
L_4c30dc:
   /* 4c30dc: nop/hint 0 */
   /* 4c30e0: nop/hint 0 */
  r14 = 0x4c30e8u; c->r[14] = r14; f_0036ae48(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c30e8u, 0)) return; /* 4c30e4: bl 36ae48 */
L_4c30e8:
  { u32 ea = r5 + 0x72au; u32 v = RD8(ea); r0 = v; } /* 4c30e8: ldrb r0, [r5] */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r9 = res; } /* 4c30ec: add r9, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x20u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c30f0: tsts r0, r0, #0x20 */
  if (zf) { goto L_4c3138; } /* 4c30f4: b 4c3138 */
  { u32 a = r0; u32 b = 0x20u; u32 res = a & ~b; r0 = res; } /* 4c30f8: bic r0, r0, #0x20 */
  { u32 ea = r5 + 0x72au; WR8(ea, r0); } /* 4c30fc: strb r0, [r5] */
  r0 = 0x53cc44u; /* 4c3100: ldr r0, =0x53cc44 */
  r1 = 0x5879e4u; /* 4c3104: ldr r1, =0x5879e4 */
  { u32 ea = r0 + 0x7u; u32 v = RD8(ea); r0 = v; } /* 4c3108: ldrb r0, [r0] */
  { u32 ea = r0 + r1; u32 v = RD8(ea); r0 = v; } /* 4c310c: ldrb r0, [r0] */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c3110: mov r1, r0, r10 lsl #0 */
  { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3114: cmps r0, r0, #0x7 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1du; u32 res = b; r0 = res; } } /* 4c3118: mov r0, r0, #0x1d */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1cu; u32 res = b; r0 = res; } } /* 4c311c: mov r0, r0, #0x1c */
  { u32 ea = r4 + 0x1acu; WR8(ea, r0); } /* 4c3120: strb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } /* 4c3124: mov r0, r0, #0x4 */
  { u32 ea = r5 + 0x749u; WR8(ea, r0); } /* 4c3128: strb r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c312c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3134u; c->r[0] = r0; c->r[1] = r1; c->r[9] = r9; c->r[14] = r14; f_003518dc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3134u, 0)) return; /* 4c3130: bl 3518dc */
L_4c3134:
  goto L_4c3300; /* 4c3134: b 4c3300 */
L_4c3138:
  { u32 ea = r8 + 0x74u; u32 v = RD8(ea); r0 = v; } /* 4c3138: ldrb r0, [r8] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r8 = res; } /* 4c313c: mov r8, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3140: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3210; } /* 4c3144: b 4c3210 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c3148: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c314c: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c3154u; c->r[0] = r0; c->r[1] = r1; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; f_0036b0fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3154u, 0)) return; /* 4c3150: bl 36b0fc */
L_4c3154:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c3154: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c3158: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c3160u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b02c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3160u, 0)) return; /* 4c315c: bl 36b02c */
L_4c3160:
  r2 = 0x4bcb08u; /* 4c3160: ldr r2, =0x4bcb08 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c3164: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c3168: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c316c: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c3174u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3174u, 0)) return; /* 4c3170: bl 36055c */
L_4c3174:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3174: mov r0, r0, r4 lsl #0 */
   /* 4c3178: nop/hint 0 */
  r14 = 0x4c3180u; c->r[0] = r0; c->r[14] = r14; f_0034dd2c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3180u, 0)) return; /* 4c317c: bl 34dd2c */
L_4c3180:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3180: cmps r0, r0, #0x0 */
   /* 4c3184: nop/hint 0 */
  if (zf) { goto L_4c31a0; } /* 4c3188: b 4c31a0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c318c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3194u; c->r[0] = r0; c->r[14] = r14; f_00355a60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3194u, 0)) return; /* 4c3190: bl 355a60 */
L_4c3194:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3194: cmps r0, r0, #0x0 */
   /* 4c3198: nop/hint 0 */
  if (zf) { goto L_4c31b0; } /* 4c319c: b 4c31b0 */
L_4c31a0:
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r2 = res; } /* 4c31a0: mov r2, r0, #0x3 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c31a4: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c31a8: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c31b0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0034d688(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c31b0u, 0)) return; /* 4c31ac: bl 34d688 */
L_4c31b0:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c31b0: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x100000u; u32 res = a | b; r0 = res; } /* 4c31b4: orr r0, r0, #0x100000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c31b8: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c31bc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c31c4u; c->r[0] = r0; c->r[14] = r14; f_0034d628(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c31c4u, 0)) return; /* 4c31c0: bl 34d628 */
L_4c31c4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r2 = res; } /* 4c31c4: mov r2, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c31c8: mov r1, r0, r10 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c31cc: add r0, r4, #0x254 */
  r14 = 0x4c31d4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003604f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c31d4u, 0)) return; /* 4c31d0: bl 3604f0 */
L_4c31d4:
  S0 = U2F(RD32(0x4c31dcu + 0x278u)); /* 4c31d4: vldr.32 */
  WR32(r4 + 0x6cu, F2U(S0)); /* 4c31d8: vstr.32 */
  WR32(r9 + 0x21cu, F2U(S0)); /* 4c31dc: vstr.32 */
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c31e0: ldrh */
  { u32 ea = r4 + 0x4au; WR16(ea, r0); } /* 4c31e4: strh */
  { u32 a = r4; u32 b = 0x1700u; u32 res = a + b; r0 = res; } /* 4c31e8: add r0, r4, #0x1700 */
  { u32 ea = r0 + 0x5au; WR16(ea, r8); } /* 4c31ec: strh */
  { u32 ea = r0 + 0x58u; WR16(ea, r8); } /* 4c31f0: strh */
  { u32 ea = r0 + 0x56u; WR16(ea, r8); } /* 4c31f4: strh */
  { u32 ea = r0 + 0x54u; WR16(ea, r8); } /* 4c31f8: strh */
  { u32 ea = r0 + 0x52u; WR16(ea, r8); } /* 4c31fc: strh */
  { u32 ea = r0 + 0x50u; WR16(ea, r8); } /* 4c3200: strh */
  { u32 ea = r4 + 0x4cu; WR16(ea, r8); } /* 4c3204: strh */
  { u32 ea = r4 + 0x48u; WR16(ea, r8); } /* 4c3208: strh */
  goto L_4c3300; /* 4c320c: b 4c3300 */
L_4c3210:
  { u32 ea = r5 + 0x749u; u32 v = RD8(ea); r0 = v; } /* 4c3210: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3214: cmps r0, r0, #0x3 */
  if (!zf) { goto L_4c325c; } /* 4c3218: b 4c325c */
  r2 = 0x4bccccu; /* 4c321c: ldr r2, =0x4bcccc */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c3220: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c3224: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c3228: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c3230u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3230u, 0)) return; /* 4c322c: bl 36055c */
L_4c3230:
  r0 = 0x12e2u; /* 4c3230: ldr r0, =0x12e2 */
  { u32 ea = r0 + r4; u32 v = RD16(ea); r0 = v; } /* 4c3234: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3238: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } } /* 4c323c: ldr r0, [r5] */
  if (!zf) { { u32 a = r0; u32 b = 0x20000000u; u32 res = a | b; r0 = res; } } /* 4c3240: orr r0, r0, #0x20000000 */
  if (!zf) { { u32 ea = r5 + 0x710u; WR32(ea, r0); } } /* 4c3244: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3248: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3250u; c->r[0] = r0; c->r[14] = r14; f_0034bbfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3250u, 0)) return; /* 4c324c: bl 34bbfc */
L_4c3250:
   /* 4c3250: nop/hint 0 */
   /* 4c3254: nop/hint 0 */
  goto L_4c3300; /* 4c3258: b 4c3300 */
L_4c325c:
  { u32 ea = r5 + 0x72cu; u32 v = RD32(ea); r0 = v; } /* 4c325c: ldr r0, [r5] */
  { u32 ea = r5 + 0x2b0u; u32 v = RD32(ea); r1 = v; } /* 4c3260: ldr r1, [r5] */
  { u32 a = r0; u32 b = r1; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3264: cmps r0, r0, r1 lsl #0 */
  if (!zf) { goto L_4c3284; } /* 4c3268: b 4c3284 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c326c: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3270: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3278u; c->r[0] = r0; c->r[1] = r1; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; f_00354894(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3278u, 0)) return; /* 4c3274: bl 354894 */
L_4c3278:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3278: cmps r0, r0, #0x0 */
   /* 4c327c: nop/hint 0 */
  if (!zf) { goto L_4c3300; } /* 4c3280: b 4c3300 */
L_4c3284:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c3284: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x800000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c3288: tsts r0, r0, #0x800000 */
  if (zf) { goto L_4c32c8; } /* 4c328c: b 4c32c8 */
  { u32 ea = r7 + 0x38u; u32 v = RD16(ea); r5 = v; } /* 4c3290: ldrh */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c3294: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3298: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c32a0u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; f_002b7fd0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c32a0u, 0)) return; /* 4c329c: bl 2b7fd0 */
L_4c32a0:
  { u32 ea = r4 + 0x2a6u; u32 v = RD8(ea); r6 = v; } /* 4c32a0: ldrb r6, [r4] */
  r2 = 0x2b7fd0u; /* 4c32a4: ldr r2, =0x2b7fd0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c32a8: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c32ac: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c32b0: mov r0, r0, r10 lsl #0 */
  { u32 ea = r4 + 0x2a6u; WR8(ea, r8); } /* 4c32b4: strb r8, [r4] */
  r14 = 0x4c32bcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c32bcu, 0)) return; /* 4c32b8: bl 36055c */
L_4c32bc:
  { u32 ea = r4 + 0x2a6u; WR8(ea, r6); } /* 4c32bc: strb r6, [r4] */
  { u32 ea = r7 + 0x38u; WR16(ea, r5); } /* 4c32c0: strh */
  goto L_4c3300; /* 4c32c4: b 4c3300 */
L_4c32c8:
  { u32 a = r0; u32 b = 0x8000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c32c8: tsts r0, r0, #0x8000000 */
  if (!zf) { { u32 ea = r6 + 0xa7u; u32 v = RD8(ea); r0 = v; } } /* 4c32cc: ldrb r0, [r6] */
  if (!zf) { { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c32d0: cmps r0, r0, #0x1 */
  if (zf) { goto L_4c32f0; } /* 4c32d4: b 4c32f0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c32d8: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c32dc: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c32e4u; c->r[0] = r0; c->r[1] = r1; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; f_002bdd68(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c32e4u, 0)) return; /* 4c32e0: bl 2bdd68 */
L_4c32e4:
   /* 4c32e4: nop/hint 0 */
   /* 4c32e8: nop/hint 0 */
  goto L_4c3300; /* 4c32ec: b 4c3300 */
L_4c32f0:
  S0 = U2F(RD32(0x4c32f8u + 0x16cu)); /* 4c32f0: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c32f4: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c32f8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3300u; c->r[0] = r0; c->r[1] = r1; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; c->s[0] = S0; f_0034bc38(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3300u, 0)) return; /* 4c32fc: bl 34bc38 */
L_4c3300:
  { u32 a = 0; (void)a; u32 b = 0xfu; u32 res = b; r0 = res; } /* 4c3300: mov r0, r0, #0xf */
  { u32 ea = r9 + 0x27au; WR8(ea, r0); } /* 4c3304: strb r0, [r9] */
L_4c3308:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c3308: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; return; /* 4c330c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
L_4c3310:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c3310: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x800000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c3314: tsts r0, r0, #0x800000 */
  if (zf) { goto L_4c3334; } /* 4c3318: b 4c3334 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c331c: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3320: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3328u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_002b7fd0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3328u, 0)) return; /* 4c3324: bl 2b7fd0 */
L_4c3328:
   /* 4c3328: nop/hint 0 */
   /* 4c332c: nop/hint 0 */
  goto L_4c3414; /* 4c3330: b 4c3414 */
L_4c3334:
  { u32 a = r0; u32 b = 0x8000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c3334: tsts r0, r0, #0x8000000 */
  if (!zf) { { u32 ea = r6 + 0xa7u; u32 v = RD8(ea); r0 = v; } } /* 4c3338: ldrb r0, [r6] */
  if (!zf) { { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c333c: cmps r0, r0, #0x1 */
  if (zf) { goto L_4c335c; } /* 4c3340: b 4c335c */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c3344: mov r1, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3348: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3350u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_004bee78(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3350u, 0)) return; /* 4c334c: bl 4bee78 */
L_4c3350:
   /* 4c3350: nop/hint 0 */
   /* 4c3354: nop/hint 0 */
  goto L_4c3414; /* 4c3358: b 4c3414 */
L_4c335c:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c335c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3364u; c->r[0] = r0; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_003518cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3364u, 0)) return; /* 4c3360: bl 3518cc */
L_4c3364:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3364: cmps r0, r0, #0x0 */
   /* 4c3368: nop/hint 0 */
  if (!zf) { goto L_4c3414; } /* 4c336c: b 4c3414 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c3370: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c3374: mov r1, r0, r10 lsl #0 */
  r14 = 0x4c337cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c337cu, 0)) return; /* 4c3378: bl 36b4ec */
L_4c337c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c337c: cmps r0, r0, #0x0 */
   /* 4c3380: nop/hint 0 */
  if (zf) { goto L_4c3414; } /* 4c3384: b 4c3414 */
  { u32 ea = r4 + 0x2a6u; u32 v = RD8(ea); r0 = v; } /* 4c3388: ldrb r0, [r4] */
  S16 = U2F(RD32(0x4c3394u + 0xd4u)); /* 4c338c: vldr.32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3390: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3400; } /* 4c3394: b 4c3400 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3398: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c33a0u; c->r[0] = r0; c->r[14] = r14; c->s[16] = S16; f_00334c44(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c33a0u, 0)) return; /* 4c339c: bl 334c44 */
L_4c33a0:
  { u32 ea = r5 + 0x72cu; u32 v = RD32(ea); r0 = v; } /* 4c33a0: ldr r0, [r5] */
  { u32 ea = r0 + 0x2u; u32 v = RD8(ea); r0 = v; } /* 4c33a4: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c33a8: cmps r0, r0, #0x4 */
  if (!zf) { goto L_4c33dc; } /* 4c33ac: b 4c33dc */
  { u32 ea = r6 + 0xa9u; u32 v = RD8(ea); r0 = v; } /* 4c33b0: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c33b4: cmps r0, r0, #0x2 */
  if (zf) { goto L_4c33dc; } /* 4c33b8: b 4c33dc */
  S0 = S16; /* 4c33bc: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x60u; u32 res = b; r2 = res; } /* 4c33c0: mov r2, r0, #0x60 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c33c4: mov r1, r0, r10 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c33c8: add r0, r4, #0x254 */
  r14 = 0x4c33d0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; f_00358dfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c33d0u, 0)) return; /* 4c33cc: bl 358dfc */
L_4c33d0:
   /* 4c33d0: nop/hint 0 */
   /* 4c33d4: nop/hint 0 */
  goto L_4c3414; /* 4c33d8: b 4c3414 */
L_4c33dc:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c33dc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c33e4u; c->r[0] = r0; c->r[14] = r14; f_0034d628(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c33e4u, 0)) return; /* 4c33e0: bl 34d628 */
L_4c33e4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r2 = res; } /* 4c33e4: mov r2, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c33e8: mov r1, r0, r10 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c33ec: add r0, r4, #0x254 */
  r14 = 0x4c33f4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00359aa0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c33f4u, 0)) return; /* 4c33f0: bl 359aa0 */
L_4c33f4:
   /* 4c33f4: nop/hint 0 */
   /* 4c33f8: nop/hint 0 */
  goto L_4c3414; /* 4c33fc: b 4c3414 */
L_4c3400:
  S0 = S16; /* 4c3400: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x5fu; u32 res = b; r2 = res; } /* 4c3404: mov r2, r0, #0x5f */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r1 = res; } /* 4c3408: mov r1, r0, r10 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c340c: add r0, r4, #0x254 */
  r14 = 0x4c3414u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; f_003404a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3414u, 0)) return; /* 4c3410: bl 3404a8 */
L_4c3414:
  { u32 ea = r5 + 0x6f8u; u32 v = RD32(ea); r0 = v; } /* 4c3414: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3418: cmps r0, r0, #0x0 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->zf = zf; c->pc = 0x4c3308u; rt_preempt(c); SI(); } goto L_4c3308; } /* 4c341c: b 4c3308 */
  { u32 ea = r8 + 0x74u; u32 v = RD8(ea); r0 = v; } /* 4c3420: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3424: cmps r0, r0, #0x0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->zf = zf; c->pc = 0x4c3308u; rt_preempt(c); SI(); } goto L_4c3308; } /* 4c3428: b 4c3308 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c342c: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3430: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3438u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003341e4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3438u, 0)) return; /* 4c3434: bl 3341e4 */
L_4c3438:
  { u32 ea = r4 + 0xbeu; WR16(ea, r0); } /* 4c3438: strh */
  { u32 ea = r7 + 0x20u; WR16(ea, r0); } /* 4c343c: strh */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c3440: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c3444: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c346c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c3488;
  case 2: goto L_4c34a0;
  default: break;
  }
L_4c346c:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c346c: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c3470: mov r5, r0, r1 lsl #0 */
  r1 = 0x4bdc70u; /* 4c3474: ldr r1, =0x4bdc70 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r3 = res; } /* 4c3478: mov r3, r0, #0x3 */
  { u32 a = 0; (void)a; u32 b = 0x60u; u32 res = b; r2 = res; } /* 4c347c: mov r2, r0, #0x60 */
  { u32 a = r0; u32 b = 0x88u; u32 res = a + b; r0 = res; } /* 4c3480: add r0, r0, #0x88 */
  r14 = 0x4c3488u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_00350820(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3488u, 0)) return; /* 4c3484: bl 350820 */
L_4c3488:
  { u32 a = r0; u32 b = 0x88u; u32 res = a - b; r4 = res; } /* 4c3488: sub r4, r0, #0x88 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c348c: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x1b9u; WR8(ea, r0); } /* 4c3490: strb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c3494: mov r1, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3498: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c34a0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[14] = r14; f_00310f7c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c34a0u, 0)) return; /* 4c349c: bl 310f7c */
L_4c34a0:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c34a0: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c34a4: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c34ac(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c352c;
  case 2: goto L_4c35a8;
  case 3: goto L_4c35b4;
  case 4: goto L_4c35c0;
  case 5: goto L_4c35cc;
  case 6: goto L_4c35d8;
  case 7: goto L_4c35e4;
  case 8: goto L_4c3648;
  default: break;
  }
L_4c34ac:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c34ac: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c34b0: mov r6, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x57u; u32 res = b; r12 = res; } /* 4c34b4: mov r12, r0, #0x57 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c34b8: mov r5, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r9 = res; } /* 4c34bc: mov r9, r0, r5 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c34c0: vstm sp! */
  { u32 ea = r0 + 0x0u; WR32(ea, r1); } /* 4c34c4: str r1, [r0] */
  { u32 a = r1; u32 b = 0xcu; u32 res = a + b; r0 = res; } /* 4c34c8: add r0, r1, #0xc */
  { u32 ea = r6 + 0x4u; WR32(ea, r0); } /* 4c34cc: str r0, [r6] */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r3 = v; } /* 4c34d0: ldr r3, [r1] */
  { u32 ea = r6 + 0x10u; WR32(ea, r2); } /* 4c34d4: str r2, [r6] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r4 = v; } /* 4c34d8: ldr r4, [r2] */
  { u32 res = r3 * r12; r3 = res; } /* 4c34dc: mul */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r7 = res; } /* 4c34e0: mov r7, r0, r4 lsl #0 */
  { u32 a = r0; u32 b = (r3 << 2); u32 res = a + b; r8 = res; } /* 4c34e4: add r8, r0, r3 lsl #2 */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c34e8: ldr r0, [r1] */
  { u32 a = 0; (void)a; u32 b = 0x1ccu; u32 res = b; r1 = res; } /* 4c34ec: mov r1, r0, #0x1cc */
  { u32 res = r0 * r1; r0 = res; } /* 4c34f0: mul */
  { u32 a = r0; u32 b = r4; u32 res = a + b; r0 = res; } /* 4c34f4: add r0, r0, r4 lsl #0 */
  { u32 ea = r2 + 0x8u; WR32(ea, r0); } /* 4c34f8: str r0, [r2] */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c34fc: ldr r0, [r6] */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3500: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3504: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c3544; } /* 4c3508: b 4c3544 */
L_4c350c:
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c350c: cmps r0, r4, #0x0 */
  if (zf) { goto L_4c352c; } /* 4c3510: b 4c352c */
  { u32 ea = r4 + 0x0u; WR32(ea, r9); } /* 4c3514: str r9, [r4] */
  { u32 ea = r4 + 0x4u; WR32(ea, r9); } /* 4c3518: str r9, [r4] */
  { u32 ea = r4 + 0x8u; WR32(ea, r9); } /* 4c351c: str r9, [r4] */
  { u32 a = r4; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c3520: add r0, r4, #0x10 */
  { u32 ea = r4 + 0xcu; WR32(ea, r9); } /* 4c3524: str r9, [r4] */
  r14 = 0x4c352cu; c->r[0] = r0; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_004c6264(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c352cu, 0)) return; /* 4c3528: bl 4c6264 */
L_4c352c:
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c352c: ldr r0, [r6] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c3530: add r5, r5, #0x1 */
  { u32 a = r4; u32 b = 0x1ccu; u32 res = a + b; r4 = res; } /* 4c3534: add r4, r4, #0x1cc */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3538: ldr r0, [r0] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c353c: cmps r0, r0, r5 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c350cu; rt_preempt(c); SI(); } goto L_4c350c; } /* 4c3540: b 4c350c */
L_4c3544:
  { u32 ea = r6 + 0xcu; WR32(ea, r7); } /* 4c3544: str r7, [r6] */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3548: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c354c: mov r7, r0, #0x0 */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3550: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3554: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c365c; } /* 4c3558: b 4c365c */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r10 = res; } /* 4c355c: mov r10, r0, #0x1 */
  S16 = U2F(RD32(0x4c3568u + 0xfcu)); /* 4c3560: vldr.32 */
L_4c3564:
  { u32 a = 0; (void)a; u32 b = 0x73u; u32 res = b; r0 = res; } /* 4c3564: mov r0, r0, #0x73 */
  { u32 ea = r6 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c3568: ldr r1, [r6] */
  { u32 res = r7 * r0; r3 = res; } /* 4c356c: mul */
  { u32 a = 0; (void)a; u32 b = 0x57u; u32 res = b; r2 = res; } /* 4c3570: mov r2, r0, #0x57 */
  { u32 res = r7 * r2; r2 = res; } /* 4c3574: mul */
  { u32 a = r1; u32 b = (r3 << 2); u32 res = a + b; r4 = res; } /* 4c3578: add r4, r1, r3 lsl #2 */
  { u32 ea = r6 + 0x4u; u32 v0 = RD32(ea); u32 v1 = RD32(ea + 4); r0 = v0; r1 = v1; } /* 4c357c: ldrd */
  { u32 a = r0; u32 b = (r2 << 2); u32 res = a + b; r0 = res; } /* 4c3580: add r0, r0, r2 lsl #2 */
  { u32 ea = r4 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r8); } /* 4c3584: stm r4, {r0,r1,r8} */
  { u32 a = r0; u32 b = 0x138u; u32 res = a + b; r5 = res; } /* 4c3588: add r5, r0, #0x138 */
  { u32 ea = r0 + 0x138u; u32 v = RD8(ea); r0 = v; } /* 4c358c: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3590: cmps r0, r0, #0x1 */
  if (!zf) { { u32 ea = r4 + 0x1c0u; WR8(ea, r9); } } /* 4c3594: strb r9, [r4] */
  if (!zf) { goto L_4c3638; } /* 4c3598: b 4c3638 */
  { u32 ea = r4 + 0x1c0u; WR8(ea, r10); } /* 4c359c: strb r10, [r4] */
  { u32 ea = r5 + 0x4u; u32 v = RD16(ea); r0 = v; } /* 4c35a0: ldrh */
  r14 = 0x4c35a8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; f_00307a48(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35a8u, 0)) return; /* 4c35a4: bl 307a48 */
L_4c35a8:
  { u32 ea = r4 + 0x1c2u; WR8(ea, r0); } /* 4c35a8: strb r0, [r4] */
  { u32 ea = r5 + 0x6u; u32 v = RD16(ea); r0 = v; } /* 4c35ac: ldrh */
  r14 = 0x4c35b4u; c->r[0] = r0; c->r[14] = r14; f_003079d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35b4u, 0)) return; /* 4c35b0: bl 3079d0 */
L_4c35b4:
  { u32 ea = r4 + 0x1c3u; WR8(ea, r0); } /* 4c35b4: strb r0, [r4] */
  { u32 ea = r5 + 0xcu; u32 v = RD16(ea); r0 = v; } /* 4c35b8: ldrh */
  r14 = 0x4c35c0u; c->r[0] = r0; c->r[14] = r14; f_00307a48(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35c0u, 0)) return; /* 4c35bc: bl 307a48 */
L_4c35c0:
  { u32 ea = r4 + 0x1c4u; WR8(ea, r0); } /* 4c35c0: strb r0, [r4] */
  { u32 ea = r5 + 0xeu; u32 v = RD16(ea); r0 = v; } /* 4c35c4: ldrh */
  r14 = 0x4c35ccu; c->r[0] = r0; c->r[14] = r14; f_003079d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35ccu, 0)) return; /* 4c35c8: bl 3079d0 */
L_4c35cc:
  { u32 ea = r4 + 0x1c5u; WR8(ea, r0); } /* 4c35cc: strb r0, [r4] */
  { u32 ea = r5 + 0x8u; u32 v = RD16(ea); r0 = v; } /* 4c35d0: ldrh */
  r14 = 0x4c35d8u; c->r[0] = r0; c->r[14] = r14; f_00307964(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35d8u, 0)) return; /* 4c35d4: bl 307964 */
L_4c35d8:
  { u32 ea = r4 + 0x1c6u; WR8(ea, r0); } /* 4c35d8: strb r0, [r4] */
  { u32 ea = r5 + 0x10u; u32 v = RD16(ea); r0 = v; } /* 4c35dc: ldrh */
  r14 = 0x4c35e4u; c->r[0] = r0; c->r[14] = r14; f_00307964(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c35e4u, 0)) return; /* 4c35e0: bl 307964 */
L_4c35e4:
  { u32 ea = r4 + 0x1c7u; WR8(ea, r0); } /* 4c35e4: strb r0, [r4] */
  S0 = U2F(RD32(r5 + 0x14u)); /* 4c35e8: vldr.32 */
  { float t = S0 * S16; S0 = t; } /* 4c35ec: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c35f0: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c35f4: vmov s<->r */
  { u32 ea = r4 + 0x1c8u; WR8(ea, r0); } /* 4c35f8: strb r0, [r4] */
  S0 = U2F(RD32(r5 + 0x18u)); /* 4c35fc: vldr.32 */
  { float t = S0 * S16; S0 = t; } /* 4c3600: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c3604: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c3608: vmov s<->r */
  { u32 ea = r4 + 0x1c9u; WR8(ea, r0); } /* 4c360c: strb r0, [r4] */
  S0 = U2F(RD32(r5 + 0x1cu)); /* 4c3610: vldr.32 */
  { float t = S0 * S16; S0 = t; } /* 4c3614: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c3618: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c361c: vmov s<->r */
  { u32 ea = r4 + 0x1cau; WR8(ea, r0); } /* 4c3620: strb r0, [r4] */
  S0 = U2F(RD32(r5 + 0x20u)); /* 4c3624: vldr.32 */
  { float t = S0 * S16; S0 = t; } /* 4c3628: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c362c: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c3630: vmov s<->r */
  { u32 ea = r4 + 0x1cbu; WR8(ea, r0); } /* 4c3634: strb r0, [r4] */
L_4c3638:
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3638: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0xccu; u32 res = a + b; r1 = res; } /* 4c363c: add r1, r0, #0xcc */
  { u32 a = r4; u32 b = 0xcu; u32 res = a + b; r0 = res; } /* 4c3640: add r0, r4, #0xc */
  r14 = 0x4c3648u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; f_004c6364(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3648u, 0)) return; /* 4c3644: bl 4c6364 */
L_4c3648:
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3648: ldr r0, [r6] */
  { u32 a = r7; u32 b = 0x1u; u32 res = a + b; r7 = res; } /* 4c364c: add r7, r7, #0x1 */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3650: ldr r0, [r0] */
  { u32 a = r0; u32 b = r7; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3654: cmps r0, r0, r7 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[7] = r7; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c3564u; rt_preempt(c); SI(); } goto L_4c3564; } /* 4c3658: b 4c3564 */
L_4c365c:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c365c: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[12] = r12; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c3660: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c3668(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c3668:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c3668: stm r13!, {r4,r5} */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); } /* 4c366c: stm r0, {r1,r2} */
  { u32 ea = r0 + 0x10u; WR32(ea, r3); } /* 4c3670: str r3, [r0] */
  { u32 ea = r3 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c3674: ldr r1, [r3] */
  { u32 a = r1; u32 b = 0x28u; u32 res = a + b; r2 = res; } /* 4c3678: add r2, r1, #0x28 */
  { u32 ea = r3 + 0x8u; WR32(ea, r2); } /* 4c367c: str r2, [r3] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3680: cmps r0, r1, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c3684: mov r3, r0, #0x0 */
  if (!zf) { { u32 ea = r1 + 0x0u; WR32(ea, r3); } } /* 4c3688: str r3, [r1] */
  if (!zf) { { u32 ea = r1 + 0x24u; WR32(ea, r3); } } /* 4c368c: str r3, [r1] */
  { u32 ea = r0 + 0x8u; WR32(ea, r1); } /* 4c3690: str r1, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3694: ldr r2, [r0] */
  { u32 ea = r2 + 0xcu; u32 v = RD32(ea); r12 = v; } /* 4c3698: ldr r12, [r2] */
  { u32 a = r12; u32 b = r2; u32 res = a + b; r12 = res; } /* 4c369c: add r12, r12, r2 lsl #0 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c36a0: ldr r2, [r0] */
  { u32 ea = r2 + 0xcu; u32 v = RD32(ea); r2 = v; } /* 4c36a4: ldr r2, [r2] */
  { u32 ea = r1 + 0x0u; WR32(ea, r12); } /* 4c36a8: str r12, [r1] */
  { u32 a = r12; u32 b = 0x10u; u32 res = a + b; r12 = res; } /* 4c36ac: add r12, r12, #0x10 */
  { u32 ea = r1 + 0x24u; WR32(ea, r2); } /* 4c36b0: str r2, [r1] */
  { u32 ea = r1 + 0x4u; WR32(ea, r12); } /* 4c36b4: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r12 = v; } /* 4c36b8: ldr r12, [r2] */
  { u32 ea = r12 + 0xcu; u32 v = RD32(ea); r12 = v; } /* 4c36bc: ldr r12, [r12] */
  { u32 ea = r1 + 0x8u; WR32(ea, r12); } /* 4c36c0: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c36c4: ldr r4, [r2] */
  { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r4 = v; } /* 4c36c8: ldr r4, [r4] */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c36cc: add r12, r12, r4 lsl #0 */
  { u32 ea = r1 + 0xcu; WR32(ea, r12); } /* 4c36d0: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c36d4: ldr r4, [r2] */
  { u32 ea = r4 + 0x1cu; u32 v = RD32(ea); r4 = v; } /* 4c36d8: ldr r4, [r4] */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c36dc: add r12, r12, r4 lsl #0 */
  { u32 ea = r1 + 0x10u; WR32(ea, r12); } /* 4c36e0: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c36e4: ldr r4, [r2] */
  { u32 ea = r4 + 0x24u; u32 v = RD32(ea); r4 = v; } /* 4c36e8: ldr r4, [r4] */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c36ec: add r12, r12, r4 lsl #0 */
  { u32 ea = r1 + 0x14u; WR32(ea, r12); } /* 4c36f0: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c36f4: ldr r4, [r2] */
  { u32 ea = r4 + 0x2cu; u32 v = RD32(ea); r4 = v; } /* 4c36f8: ldr r4, [r4] */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c36fc: add r12, r12, r4 lsl #0 */
  { u32 ea = r1 + 0x18u; WR32(ea, r12); } /* 4c3700: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c3704: ldr r4, [r2] */
  { u32 ea = r4 + 0x34u; u32 v = RD32(ea); r4 = v; } /* 4c3708: ldr r4, [r4] */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c370c: add r12, r12, r4 lsl #0 */
  { u32 ea = r1 + 0x1cu; WR32(ea, r12); } /* 4c3710: str r12, [r1] */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3714: ldr r2, [r2] */
  { u32 ea = r2 + 0x3cu; u32 v = RD32(ea); r2 = v; } /* 4c3718: ldr r2, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c371c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x20u; WR32(ea, r2); } /* 4c3720: str r2, [r1] */
  { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c3724: ldr r2, [r0] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c3728: ldr r1, [r2] */
  { u32 a = r1; u32 b = 0x18u; u32 res = a + b; r12 = res; } /* 4c372c: add r12, r1, #0x18 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3730: cmps r0, r1, #0x0 */
  { u32 ea = r2 + 0x8u; WR32(ea, r12); } /* 4c3734: str r12, [r2] */
  if (zf) { goto L_4c374c; } /* 4c3738: b 4c374c */
  { u32 ea = r1 + 0x0u; WR32(ea, r3); } /* 4c373c: str r3, [r1] */
  { u32 ea = r1 + 0x4u; WR32(ea, r3); } /* 4c3740: str r3, [r1] */
  { u32 ea = r1 + 0x8u; WR32(ea, r3); } /* 4c3744: str r3, [r1] */
  { u32 ea = r1 + 0xcu; WR32(ea, r3); } /* 4c3748: str r3, [r1] */
L_4c374c:
  { u32 ea = r0 + 0xcu; WR32(ea, r1); } /* 4c374c: str r1, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3750: ldr r2, [r0] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r12 = v; } /* 4c3754: ldr r12, [r2] */
  { u32 a = r12; u32 b = r2; u32 res = a + b; r12 = res; } /* 4c3758: add r12, r12, r2 lsl #0 */
  { u32 ea = r0 + 4; r2 = RD32(ea + 0); r4 = RD32(ea + 4); } /* 4c375c: ldm r0, {r2,r4} */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r5 = v; } /* 4c3760: ldr r5, [r2] */
  { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c3764: ldr r2, [r0] */
  { u32 a = r12; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c3768: add r0, r12, #0x10 */
  { u32 ea = r1 + 0x0u; WR32(ea, r12); } /* 4c376c: str r12, [r1] */
  { u32 ea = r1 + 4; WR32(ea + 0, r0); WR32(ea + 4, r4); WR32(ea + 8, r5); } /* 4c3770: stm r1, {r0,r4,r5} */
  { u32 ea = r1 + 0x14u; WR32(ea, r2); } /* 4c3774: str r2, [r1] */
  { u32 ea = r12 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3778: ldr r0, [r12] */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c377c: add r0, r0, r0 lsl #1 */
  { u32 a = 0; (void)a; u32 b = (r0 << 2); u32 res = b; r12 = res; } /* 4c3780: mov r12, r0, r0 lsl #2 */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3784: ldr r0, [r2] */
  { u32 a = r12; u32 b = r0; u32 res = a + b; r12 = res; } /* 4c3788: add r12, r12, r0 lsl #0 */
  { u32 ea = r2 + 0x8u; WR32(ea, r12); } /* 4c378c: str r12, [r2] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r12 = v; } /* 4c3790: ldr r12, [r1] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c3794: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c3798: mov r2, r0, #0x0 */
  { u32 ea = r12 + 0x8u; u32 v = RD32(ea); r12 = v; } /* 4c379c: ldr r12, [r12] */
  { u32 a = r12; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c37a0: cmps r0, r12, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c37d4; } /* 4c37a4: b 4c37d4 */
L_4c37a8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c37a8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c37bc; } /* 4c37ac: b 4c37bc */
  { u32 ea = r0 + 0x0u; WR32(ea, r3); } /* 4c37b0: str r3, [r0] */
  { u32 ea = r0 + 0x4u; WR32(ea, r3); } /* 4c37b4: str r3, [r0] */
  { u32 ea = r0 + 0x8u; WR32(ea, r3); } /* 4c37b8: str r3, [r0] */
L_4c37bc:
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r12 = v; } /* 4c37bc: ldr r12, [r1] */
  { u32 a = r2; u32 b = 0x1u; u32 res = a + b; r2 = res; } /* 4c37c0: add r2, r2, #0x1 */
  { u32 a = r0; u32 b = 0xcu; u32 res = a + b; r0 = res; } /* 4c37c4: add r0, r0, #0xc */
  { u32 ea = r12 + 0x8u; u32 v = RD32(ea); r12 = v; } /* 4c37c8: ldr r12, [r12] */
  { u32 a = r12; u32 b = r2; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c37cc: cmps r0, r12, r2 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c37a8u; rt_preempt(c); SI(); } goto L_4c37a8; } /* 4c37d0: b 4c37a8 */
L_4c37d4:
  { u32 ea = r1 + 0x10u; WR32(ea, r4); } /* 4c37d4: str r4, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c37d8: ldr r2, [r1] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c37dc: mov r0, r0, #0x0 */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r2 = v; } /* 4c37e0: ldr r2, [r2] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c37e4: cmps r0, r2, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c3824; } /* 4c37e8: b 4c3824 */
L_4c37ec:
  { u32 ea = r1 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c37ec: ldr r2, [r1] */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r4 = v; } /* 4c37f0: ldr r4, [r1] */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r12 = res; } /* 4c37f4: add r12, r0, r0 lsl #1 */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r3 = v; } /* 4c37f8: ldr r3, [r1] */
  { u32 a = r2; u32 b = (r12 << 2); u32 res = a + b; r2 = res; } /* 4c37fc: add r2, r2, r12 lsl #2 */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r12 = v; } /* 4c3800: ldr r12, [r1] */
  { u32 a = r4; u32 b = (r0 << 2); u32 res = a + b; r4 = res; } /* 4c3804: add r4, r4, r0 lsl #2 */
  { u32 ea = r2; WR32(ea, r4); r2 = r2 + 0x4u; } /* 4c3808: str r4, [r2] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c380c: add r0, r0, #0x1 */
  { u32 ea = r2 + 0; WR32(ea + 0, r3); WR32(ea + 4, r12); } /* 4c3810: stm r2, {r3,r12} */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3814: ldr r2, [r1] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r2 = v; } /* 4c3818: ldr r2, [r2] */
  { u32 a = r2; u32 b = r0; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c381c: cmps r0, r2, r0 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c37ecu; rt_preempt(c); SI(); } goto L_4c37ec; } /* 4c3820: b 4c37ec */
L_4c3824:
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c3824: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; return; /* 4c3828: bx r14 */
#undef SI
}

void f_004c382c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c3880;
  case 2: goto L_4c38d0;
  case 3: goto L_4c3974;
  case 4: goto L_4c399c;
  default: break;
  }
L_4c382c:
  { u32 ea = r13 - 40; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r12); WR32(ea + 36, r14); r13 = r13 - 40; } /* 4c382c: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c3830: mov r6, r0, r0 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c3834: vstm sp! */
  { u32 a = r13; u32 b = 0x410u; u32 res = a - b; r13 = res; } /* 4c3838: sub r13, r13, #0x410 */
  { u32 ea = r0; WR32(ea, r1); r0 = r0 + 0xcu; } /* 4c383c: str r1, [r0] */
  { u32 ea = r0 + 0x0u; WR32(ea, r2); } /* 4c3840: str r2, [r0] */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r9 = v; } /* 4c3844: ldr r9, [r1] */
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3848: cmps r0, r9, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c39a8; } /* 4c384c: b 4c39a8 */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3850: ldr r0, [r2] */
  { u32 a = r0; u32 b = (r9 << 2); u32 res = a + b; r1 = res; } /* 4c3854: add r1, r0, r9 lsl #2 */
  { u32 ea = r2 + 0x8u; WR32(ea, r1); } /* 4c3858: str r1, [r2] */
  { u32 ea = r6 + 0x4u; WR32(ea, r0); } /* 4c385c: str r0, [r6] */
  { u32 ea = r6 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c3860: ldr r0, [r6] */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c3864: ldr r1, [r0] */
  { u32 a = r1; u32 b = (r9 << 11); u32 res = a + b; r2 = res; } /* 4c3868: add r2, r1, r9 lsl #11 */
  { u32 ea = r0 + 0x8u; WR32(ea, r2); } /* 4c386c: str r2, [r0] */
  { u32 ea = r6 + 0x8u; WR32(ea, r1); } /* 4c3870: str r1, [r6] */
  { u32 ea = r6 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c3874: ldr r1, [r6] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c3878: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c3880u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_002deb7c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3880u, 0)) return; /* 4c387c: bl 2deb7c */
L_4c3880:
  r11 = 0x6605u; /* 4c3880: ldr r11, =0x6605 */
  { u32 a = r13; u32 b = 0x400u; u32 res = a + b; r10 = res; } /* 4c3884: add r10, r13, #0x400 */
  S16 = U2F(RD32(0x4c3890u + 0x124u)); /* 4c3888: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c388c: mov r5, r0, #0x0 */
  { u32 a = r10; u32 b = 0x8u; u32 res = a + b; r10 = res; } /* 4c3890: add r10, r10, #0x8 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r7 = res; } /* 4c3894: add r7, r13, #0x4 */
L_4c3898:
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3898: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c389c: mov r4, r0, #0x0 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a + b; r1 = res; } /* 4c38a0: add r1, r0, #0x10 */
  { u32 ea = r1 + (r5 << 2); u32 v = RD32(ea); r1 = v; } /* 4c38a4: ldr r1, [r1] */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c38a8: add r0, r0, r1 lsl #0 */
  { u32 ea = r13 + 0x408u; WR32(ea, r0); } /* 4c38ac: str r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c38b0: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0x40cu; WR8(ea, r0); } /* 4c38b4: strb r0, [r13] */
  { u32 ea = r6 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c38b8: ldr r0, [r6] */
  { u32 a = r0; u32 b = (r5 << 11); u32 res = a + b; r8 = res; } /* 4c38bc: add r8, r0, r5 lsl #11 */
L_4c38c0:
  S0 = U2F(r4); /* 4c38c0: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c38c4: mov r0, r0, r10 lsl #0 */
  S0 = (float)(s32)F2U(S0); /* 4c38c8: vcvt.from_int.f32 */
  r14 = 0x4c38d0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[10] = r10; c->r[11] = r11; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_003087a4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c38d0u, 0)) return; /* 4c38cc: bl 3087a4 */
L_4c38d0:
  S1 = S16; /* 4c38d0: vmov.f32 */
  { u32 a = r7; u32 b = (r4 << 2); u32 res = a + b; r0 = res; } /* 4c38d4: add r0, r7, r4 lsl #2 */
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c38d8: add r4, r4, #0x1 */
  WR32(r0 + 0x0u, F2U(S0)); /* 4c38dc: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c38e0: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c38e4: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { S0 = S1; } /* 4c38e8: vmov.f32 */
  { u32 a = r4; u32 b = 0x100u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c38ec: cmps r0, r4, #0x100 */
  WR32(r0 + 0x0u, F2U(S0)); /* 4c38f0: vstr.32 */
  if ((zf||nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[4] = r4; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c38c0u; rt_preempt(c); SI(); } goto L_4c38c0; } /* 4c38f4: b 4c38c0 */
  { u32 a = r7; u32 b = 0x4u; u32 res = a - b; r0 = res; } /* 4c38f8: sub r0, r7, #0x4 */
  { u32 a = r8; u32 b = 0x4u; u32 res = a - b; r1 = res; } /* 4c38fc: sub r1, r8, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x80u; u32 res = b; r2 = res; } /* 4c3900: mov r2, r0, #0x80 */
L_4c3904:
  S0 = U2F(RD32(r0 + 0x4u)); /* 4c3904: vldr.32 */
  { u32 a = r1; u32 b = 0x400u; u32 res = a + b; r4 = res; } /* 4c3908: add r4, r1, #0x400 */
  WR32(r1 + 0x4u, F2U(S0)); /* 4c390c: vstr.32 */
  S0 = U2F(RD32(r0 + 0x8u)); /* 4c3910: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c3914: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r3 = res; } /* 4c3918: mov r3, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r12 = res; } /* 4c391c: mov r12, r0, r0 lsl #0 */
  { float t = S0 - S1; S0 = t; } /* 4c3920: vsub.f32 */
  { u32 a = r2; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r2 = res; } /* 4c3924: subs r2, r2, #0x1 */
  { u32 a = r1; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c3928: add r1, r1, #0x8 */
  WR32(r4 + 0x4u, F2U(S0)); /* 4c392c: vstr.32 */
  S0 = U2F(RD32(r0 + 0x8u)); /* 4c3930: vldr.32 */
  { u32 a = r0; u32 b = 0x8u; u32 res = a + b; r0 = res; } /* 4c3934: add r0, r0, #0x8 */
  WR32(r3 + 0x8u, F2U(S0)); /* 4c3938: vstr.32 */
  S0 = U2F(RD32(r12 + 0xcu)); /* 4c393c: vldr.32 */
  S1 = U2F(RD32(r12 + 0x8u)); /* 4c3940: vldr.32 */
  { float t = S0 - S1; S0 = t; } /* 4c3944: vsub.f32 */
  WR32(r4 + 0x8u, F2U(S0)); /* 4c3948: vstr.32 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c3904u; rt_preempt(c); SI(); } goto L_4c3904; } /* 4c394c: b 4c3904 */
  { u32 ea = r6 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c3950: ldr r0, [r6] */
  { u32 ea = r6 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c3954: ldr r1, [r6] */
  { u32 ea = r0 + (r5 << 2); u32 v = RD32(ea); r0 = v; } /* 4c3958: ldr r0, [r0] */
  { u32 a = r1; u32 b = (r5 << 11); u32 res = a + b; r4 = res; } /* 4c395c: add r4, r1, r5 lsl #11 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c3960: mov r1, r0, r0 lsl #0 */
  { u32 a = r5; u32 b = 0x6400u; u32 res = a + b; r0 = res; } /* 4c3964: add r0, r5, #0x6400 */
  { u32 a = r0; u32 b = 0x214u; u32 res = a + b; r0 = res; } /* 4c3968: add r0, r0, #0x214 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r8 = res; } /* 4c396c: mov r8, r0, r0 lsl #0 */
  r14 = 0x4c3974u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[8] = r8; c->r[12] = r12; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_002fb074(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3974u, 0)) return; /* 4c3970: bl 2fb074 */
L_4c3974:
  r2 = 0x1406u; /* 4c3974: ldr r2, =0x1406 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c3978: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0xcu; WR32(ea, r4); } /* 4c397c: str r4, [r13] */
  { u32 ea = r13 + 0x8u; WR32(ea, r2); } /* 4c3980: str r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c3984: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0; WR32(ea + 0, r0); WR32(ea + 4, r11); } /* 4c3988: stm r13, {r0,r11} */
  { u32 a = 0; (void)a; u32 b = 0x200u; u32 res = b; r3 = res; } /* 4c398c: mov r3, r0, #0x200 */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r2 = res; } /* 4c3990: mov r2, r0, r11 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c3994: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c399cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_004c6964(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c399cu, 0)) return; /* 4c3998: bl 4c6964 */
L_4c399c:
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c399c: add r5, r5, #0x1 */
  { u32 a = r5; u32 b = r9; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c39a0: cmps r0, r5, r9 lsl #0 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[5] = r5; c->nf = nf; c->vf = vf; c->pc = 0x4c3898u; rt_preempt(c); SI(); } goto L_4c3898; } /* 4c39a4: b 4c3898 */
L_4c39a8:
  { u32 a = r13; u32 b = 0x410u; u32 res = a + b; r13 = res; } /* 4c39a8: add r13, r13, #0x410 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c39ac: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 40; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); r12 = RD32(ea + 32); tpc = RD32(ea + 36); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c39b0: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r15} */
#undef SI
}

void f_004c39c0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c39c0:
  { u32 ea = r13 - 20; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); r13 = r13 - 20; } /* 4c39c0: stm r13!, {r4,r5,r6,r7,r8} */
  { u32 ea = r0 + 0x44u; u32 v = RD32(ea); r1 = v; } /* 4c39c4: ldr r1, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c39c8: ldr r3, [r0] */
  { u32 a = r1; u32 b = 0x28u; u32 res = a + b; r2 = res; } /* 4c39cc: add r2, r1, #0x28 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c39d0: cmps r0, r1, #0x0 */
  { u32 ea = r0 + 0x44u; WR32(ea, r2); } /* 4c39d4: str r2, [r0] */
  if (zf) { goto L_4c3aa8; } /* 4c39d8: b 4c3aa8 */
  { u32 ea = r3 + 0x38u; u32 v = RD32(ea); r12 = v; } /* 4c39dc: ldr r12, [r3] */
  { u32 a = r3; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c39e0: add r2, r3, r12 lsl #0 */
  { u32 ea = r1 + 0x0u; WR32(ea, r2); } /* 4c39e4: str r2, [r1] */
  { u32 ea = r2 + 0x10u; u32 v = RD32(ea); r12 = v; } /* 4c39e8: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c39ec: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x8u; WR32(ea, r2); } /* 4c39f0: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c39f4: ldr r2, [r1] */
  { u32 ea = r2 + 0x18u; u32 v = RD32(ea); r12 = v; } /* 4c39f8: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c39fc: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0xcu; WR32(ea, r2); } /* 4c3a00: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a04: ldr r2, [r1] */
  { u32 ea = r2 + 0x20u; u32 v = RD32(ea); r12 = v; } /* 4c3a08: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a0c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x10u; WR32(ea, r2); } /* 4c3a10: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a14: ldr r2, [r1] */
  { u32 ea = r2 + 0x28u; u32 v = RD32(ea); r12 = v; } /* 4c3a18: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a1c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x14u; WR32(ea, r2); } /* 4c3a20: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a24: ldr r2, [r1] */
  { u32 ea = r2 + 0x30u; u32 v = RD32(ea); r12 = v; } /* 4c3a28: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a2c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x18u; WR32(ea, r2); } /* 4c3a30: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a34: ldr r2, [r1] */
  { u32 ea = r2 + 0x38u; u32 v = RD32(ea); r12 = v; } /* 4c3a38: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a3c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x1cu; WR32(ea, r2); } /* 4c3a40: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a44: ldr r2, [r1] */
  { u32 ea = r2 + 0x40u; u32 v = RD32(ea); r12 = v; } /* 4c3a48: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a4c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x20u; WR32(ea, r2); } /* 4c3a50: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a54: ldr r2, [r1] */
  { u32 ea = r2 + 0x48u; u32 v = RD32(ea); r12 = v; } /* 4c3a58: ldr r12, [r2] */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3a5c: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x24u; WR32(ea, r2); } /* 4c3a60: str r2, [r1] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3a64: ldr r2, [r1] */
  { u32 ea = r2 + 0x1cu; u32 v = RD32(ea); r4 = v; } /* 4c3a68: ldr r4, [r2] */
  { u32 ea = r2 + 0x24u; u32 v = RD32(ea); r5 = v; } /* 4c3a6c: ldr r5, [r2] */
  { u32 ea = r2 + 0xcu; u32 v = RD32(ea); r8 = v; } /* 4c3a70: ldr r8, [r2] */
  { u32 ea = r2 + 0x14u; u32 v = RD32(ea); r12 = v; } /* 4c3a74: ldr r12, [r2] */
  { u32 a = r4; u32 b = r5; u32 res = a + b; r4 = res; } /* 4c3a78: add r4, r4, r5 lsl #0 */
  { u32 ea = r2 + 0x2cu; u32 v = RD32(ea); r7 = v; } /* 4c3a7c: ldr r7, [r2] */
  { u32 a = r12; u32 b = r8; u32 res = a + b; r12 = res; } /* 4c3a80: add r12, r12, r8 lsl #0 */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c3a84: add r12, r12, r4 lsl #0 */
  { u32 ea = r2 + 0x34u; u32 v = RD32(ea); r6 = v; } /* 4c3a88: ldr r6, [r2] */
  { u32 ea = r2 + 0x3cu; u32 v = RD32(ea); r4 = v; } /* 4c3a8c: ldr r4, [r2] */
  { u32 ea = r2 + 0x44u; u32 v = RD32(ea); r2 = v; } /* 4c3a90: ldr r2, [r2] */
  { u32 a = r12; u32 b = r7; u32 res = a + b; r12 = res; } /* 4c3a94: add r12, r12, r7 lsl #0 */
  { u32 a = r12; u32 b = r6; u32 res = a + b; r12 = res; } /* 4c3a98: add r12, r12, r6 lsl #0 */
  { u32 a = r12; u32 b = r4; u32 res = a + b; r12 = res; } /* 4c3a9c: add r12, r12, r4 lsl #0 */
  { u32 a = r2; u32 b = r12; u32 res = a + b; r2 = res; } /* 4c3aa0: add r2, r2, r12 lsl #0 */
  { u32 ea = r1 + 0x4u; WR32(ea, r2); } /* 4c3aa4: str r2, [r1] */
L_4c3aa8:
  { u32 ea = r0 + 0xcu; WR32(ea, r1); } /* 4c3aa8: str r1, [r0] */
  { u32 ea = r0 + 0x44u; u32 v = RD32(ea); r1 = v; } /* 4c3aac: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x8u; u32 res = a + b; r2 = res; } /* 4c3ab0: add r2, r1, #0x8 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3ab4: cmps r0, r1, #0x0 */
  { u32 ea = r0 + 0x44u; WR32(ea, r2); } /* 4c3ab8: str r2, [r0] */
  if (zf) { goto L_4c3ad8; } /* 4c3abc: b 4c3ad8 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c3ac0: ldr r2, [r0] */
  { u32 ea = r3 + 0x24u; u32 v = RD32(ea); r3 = v; } /* 4c3ac4: ldr r3, [r3] */
  { u32 a = r2; u32 b = r3; u32 res = a + b; r2 = res; } /* 4c3ac8: add r2, r2, r3 lsl #0 */
  { u32 ea = r1 + 0x0u; WR32(ea, r2); } /* 4c3acc: str r2, [r1] */
  { u32 a = r2; u32 b = 0x10u; u32 res = a + b; r2 = res; } /* 4c3ad0: add r2, r2, #0x10 */
  { u32 ea = r1 + 0x4u; WR32(ea, r2); } /* 4c3ad4: str r2, [r1] */
L_4c3ad8:
  { u32 ea = r0 + 0x18u; WR32(ea, r1); } /* 4c3ad8: str r1, [r0] */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); } /* 4c3adc: ldm r13!, {r4,r5,r6,r7,r8} */
  tpc = r14; c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; return; /* 4c3ae0: bx r14 */
#undef SI
}

void f_004c3ae4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; } while (0)
L_4c3ae4:
  { u32 ea = r13 - 20; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); r13 = r13 - 20; } /* 4c3ae4: stm r13!, {r4,r5,r6,r7,r8} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c3ae8: mov r5, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c3aec: mov r4, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x4u; WR32(ea, r5); } /* 4c3af0: str r5, [r0] */
  S0 = U2F(RD32(0x4c3afcu + 0xe4u)); /* 4c3af4: vldr.32 */
  { u32 ea = r0 + 0x8u; WR32(ea, r5); } /* 4c3af8: str r5, [r0] */
  { u32 ea = r0 + 0xcu; WR8(ea, r5); } /* 4c3afc: strb r5, [r0] */
  WR32(r0 + 0x10u, F2U(S0)); /* 4c3b00: vstr.32 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r6 = res; } /* 4c3b04: mov r6, r0, r2 lsl #0 */
  WR32(r0 + 0x14u, F2U(S0)); /* 4c3b08: vstr.32 */
  { u32 a = r0; u32 b = 0x1cu; u32 res = a + b; r7 = res; } /* 4c3b0c: add r7, r0, #0x1c */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c3b10: mov r1, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c3b14: mov r2, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r3 = res; } /* 4c3b18: mov r3, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r8 = res; } /* 4c3b1c: mov r8, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r12 = res; } /* 4c3b20: mov r12, r0, r5 lsl #0 */
  { u32 ea = r0 + 0x18u; WR8(ea, r5); } /* 4c3b24: strb r5, [r0] */
  { u32 ea = r7 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r8); WR32(ea + 16, r12); r7 = r7 + 20; } /* 4c3b28: stm r7!, {r1,r2,r3,r8,r12} */
  { u32 ea = r7 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r8); WR32(ea + 16, r12); r7 = r7 + 20; } /* 4c3b2c: stm r7!, {r1,r2,r3,r8,r12} */
  { u32 ea = r7 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r8); WR32(ea + 16, r12); } /* 4c3b30: stm r7, {r1,r2,r3,r8,r12} */
  { u32 a = 0; (void)a; u32 b = 0xcu; u32 res = b; r7 = res; } /* 4c3b34: mov r7, r0, #0xc */
  { u32 ea = r0 + 4; WR32(ea + 0, r4); WR32(ea + 4, r6); } /* 4c3b38: stm r0, {r4,r6} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c3b3c: mov r6, r0, #0x0 */
  { u32 ea = r0 + 0x58u; WR32(ea, r5); } /* 4c3b40: str r5, [r0] */
  { u32 ea = r4 + 0x8u; u32 v = RD8(ea); r1 = v; } /* 4c3b44: ldrb r1, [r4] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3b48: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } } /* 4c3b4c: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0x18u; WR8(ea, r1); } /* 4c3b50: strb r1, [r0] */
L_4c3b54:
  { u32 a = r7; u32 b = (r6 << 3); u32 res = a + b; r2 = res; } /* 4c3b54: add r2, r7, r6 lsl #3 */
  { u32 a = r4; u32 b = r2; u32 res = a + b; r5 = res; } /* 4c3b58: add r5, r4, r2 lsl #0 */
  { u32 ea = r5 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c3b5c: ldr r1, [r5] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3b60: cmps r0, r1, #0x0 */
  if (!zf) { { u32 ea = r5 + 0x4u; u32 v = RD32(ea); r2 = v; } } /* 4c3b64: ldr r2, [r5] */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r12 = res; } } /* 4c3b68: mov r12, r0, #0x0 */
  if (!zf) { { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } } /* 4c3b6c: cmps r0, r2, #0x0 */
  if ((!cf||zf)) { goto L_4c3bcc; } /* 4c3b70: b 4c3bcc */
L_4c3b74:
  { u32 a = r4; u32 b = r1; u32 res = a + b; r3 = res; } /* 4c3b74: add r3, r4, r1 lsl #0 */
  { u32 a = r1; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c3b78: add r1, r1, #0x8 */
  { u32 ea = r3 + 0x4u; u32 v = RD32(ea); r8 = v; } /* 4c3b7c: ldr r8, [r3] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c3b80: mov r2, r0, #0x0 */
  { u32 a = r8; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3b84: cmps r0, r8, #0x0 */
  if ((!cf||zf)) { goto L_4c3bbc; } /* 4c3b88: b 4c3bbc */
L_4c3b8c:
  { u32 a = r4; u32 b = r1; u32 res = a + b; r8 = res; } /* 4c3b8c: add r8, r4, r1 lsl #0 */
  S0 = U2F(RD32(r0 + 0x14u)); /* 4c3b90: vldr.32 */
  S1 = U2F(RD32(r8 + 0x0u)); /* 4c3b94: vldr.32 */
  { u32 a = r2; u32 b = 0x1u; u32 res = a + b; r2 = res; } /* 4c3b98: add r2, r2, #0x1 */
  { u32 a = r1; u32 b = 0x10u; u32 res = a + b; r1 = res; } /* 4c3b9c: add r1, r1, #0x10 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c3ba0: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c3ba4: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { S0 = S1; } /* 4c3ba8: vmov.f32 */
  WR32(r0 + 0x14u, F2U(S0)); /* 4c3bac: vstr.32 */
  { u32 ea = r3 + 0x4u; u32 v = RD32(ea); r8 = v; } /* 4c3bb0: ldr r8, [r3] */
  { u32 a = r8; u32 b = r2; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3bb4: cmps r0, r8, r2 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c3b8cu; rt_preempt(c); SI(); } goto L_4c3b8c; } /* 4c3bb8: b 4c3b8c */
L_4c3bbc:
  { u32 ea = r5 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c3bbc: ldr r2, [r5] */
  { u32 a = r12; u32 b = 0x1u; u32 res = a + b; r12 = res; } /* 4c3bc0: add r12, r12, #0x1 */
  { u32 a = r2; u32 b = r12; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3bc4: cmps r0, r2, r12 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c3b74u; rt_preempt(c); SI(); } goto L_4c3b74; } /* 4c3bc8: b 4c3b74 */
L_4c3bcc:
  { u32 a = r6; u32 b = 0x1u; u32 res = a + b; r6 = res; } /* 4c3bcc: add r6, r6, #0x1 */
  { u32 a = r6; u32 b = 0x14u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3bd0: cmps r0, r6, #0x14 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c3b54u; rt_preempt(c); SI(); } goto L_4c3b54; } /* 4c3bd4: b 4c3b54 */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); } /* 4c3bd8: ldm r13!, {r4,r5,r6,r7,r8} */
  tpc = r14; c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c3bdc: bx r14 */
#undef SI
}

void f_004c3be4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c3c1c;
  case 2: goto L_4c3c38;
  case 3: goto L_4c3c58;
  case 4: goto L_4c3c7c;
  case 5: goto L_4c3c8c;
  case 6: goto L_4c3ce0;
  case 7: goto L_4c3d00;
  case 8: goto L_4c3df4;
  case 9: goto L_4c3e20;
  case 10: goto L_4c3e44;
  case 11: goto L_4c3e54;
  case 12: goto L_4c3ea8;
  default: break;
  }
L_4c3be4:
  { u32 ea = r13 - 36; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r14); r13 = r13 - 36; } /* 4c3be4: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c3be8: mov r5, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a - b; r13 = res; } /* 4c3bec: sub r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r8 = res; } /* 4c3bf0: mov r8, r0, r2 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r10 = res; } /* 4c3bf4: mov r10, r0, #0x0 */
  { u32 ea = r2 + 0x5u; u32 v = RD8(ea); r0 = v; } /* 4c3bf8: ldrb r0, [r2] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r4 = v; } /* 4c3bfc: ldr r4, [r2] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c00: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c3cec; } /* 4c3c04: b 4c3cec */
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3c08: ldr r0, [r8] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c3c0c: mov r6, r0, #0x0 */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c3c10: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c3c14: mov r0, r0, r8 lsl #0 */
  tpc = r1; r14 = 0x4c3c1cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3c1cu, 0)) return; /* 4c3c18: blx r1 */
L_4c3c1c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3c1c: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c3eb0; } /* 4c3c20: b 4c3eb0 */
L_4c3c24:
  { u32 a = r4; u32 b = (r6 << 1); u32 res = a + b; r0 = res; } /* 4c3c24: add r0, r4, r6 lsl #1 */
  { u32 ea = r0 + 0x0u; u32 v = RD16(ea); r7 = v; } /* 4c3c28: ldrh */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c3c2c: mov r0, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c3c30: mov r1, r0, r7 lsl #0 */
  r14 = 0x4c3c38u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[14] = r14; f_002baf9c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3c38u, 0)) return; /* 4c3c34: bl 2baf9c */
L_4c3c38:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c38: cmps r0, r0, #0x0 */
   /* 4c3c3c: nop/hint 0 */
  if (zf) { goto L_4c3e00; } /* 4c3c40: b 4c3e00 */
  { u32 ea = r5 + 0x10u; u32 v = RD32(ea); r9 = v; } /* 4c3c44: ldr r9, [r5] */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c3c48: mov r1, r0, r7 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c3c4c: add r2, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c3c50: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c3c58u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3c58u, 0)) return; /* 4c3c54: bl 2d2674 */
L_4c3c58:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c58: cmps r0, r0, #0x0 */
   /* 4c3c5c: nop/hint 0 */
  if (zf) { goto L_4c3c74; } /* 4c3c60: b 4c3c74 */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c3c64: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c68: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3ca8; } /* 4c3c6c: b 4c3ca8 */
  goto L_4c3ca4; /* 4c3c70: b 4c3ca4 */
L_4c3c74:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c3c74: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c3c7cu; c->r[0] = r0; c->r[14] = r14; f_002d2664(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3c7cu, 0)) return; /* 4c3c78: bl 2d2664 */
L_4c3c7c:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c3c7c: mov r1, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c3c80: add r2, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c3c84: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c3c8cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3c8cu, 0)) return; /* 4c3c88: bl 2d2674 */
L_4c3c8c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c8c: cmps r0, r0, #0x0 */
   /* 4c3c90: nop/hint 0 */
  if (zf) { goto L_4c3cb4; } /* 4c3c94: b 4c3cb4 */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c3c98: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3c9c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3ca8; } /* 4c3ca0: b 4c3ca8 */
L_4c3ca4:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c3ca4: mov r0, r0, #0x1 */
L_4c3ca8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3ca8: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r13 + 0x9u; u32 v = RD8(ea); r0 = v; } } /* 4c3cac: ldrb r0, [r13] */
  if (!zf) { goto L_4c3cb8; } /* 4c3cb0: b 4c3cb8 */
L_4c3cb4:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c3cb4: mov r0, r0, r10 lsl #0 */
L_4c3cb8:
  { u32 ea = r5 + 0x19cu; u32 v = RD32(ea); r1 = v; } /* 4c3cb8: ldr r1, [r5] */
  { u32 ea = r5 + 0xe0u; u32 v = RD32(ea); r2 = v; } /* 4c3cbc: ldr r2, [r5] */
  { u32 a = r6; u32 b = 0x1u; u32 res = a + b; r6 = res; } /* 4c3cc0: add r6, r6, #0x1 */
  { u32 a = r1; u32 b = r2; u32 res = a + b; r1 = res; } /* 4c3cc4: add r1, r1, r2 lsl #0 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c3cc8: add r0, r0, r1 lsl #0 */
  { u32 ea = r5 + 0x19cu; WR32(ea, r0); } /* 4c3ccc: str r0, [r5] */
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3cd0: ldr r0, [r8] */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c3cd4: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c3cd8: mov r0, r0, r8 lsl #0 */
  tpc = r1; r14 = 0x4c3ce0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3ce0u, 0)) return; /* 4c3cdc: blx r1 */
L_4c3ce0:
  { u32 a = r0; u32 b = r6; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3ce0: cmps r0, r0, r6 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c3c24u; rt_preempt(c); SI(); } goto L_4c3c24; } /* 4c3ce4: b 4c3c24 */
  goto L_4c3eb0; /* 4c3ce8: b 4c3eb0 */
L_4c3cec:
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3cec: ldr r0, [r8] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r9 = res; } /* 4c3cf0: mov r9, r0, #0x0 */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c3cf4: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c3cf8: mov r0, r0, r8 lsl #0 */
  tpc = r1; r14 = 0x4c3d00u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3d00u, 0)) return; /* 4c3cfc: blx r1 */
L_4c3d00:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3d00: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c3eb0; } /* 4c3d04: b 4c3eb0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r11 = res; } /* 4c3d08: mov r11, r0, #0x1 */
L_4c3d0c:
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3d0c: cmps r0, r4, #0x0 */
  if (zf) { goto L_4c3dcc; } /* 4c3d10: b 4c3dcc */
  { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r0 = v; } /* 4c3d14: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x80u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c3d18: cmps r0, r0, #0x80 */
  if (!cf) { { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r7 = v; } } /* 4c3d1c: ldrb r7, [r4] */
  if (!cf) { { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r6 = res; } } /* 4c3d20: mov r6, r0, r11 lsl #0 */
  if (!cf) { goto L_4c3dd4; } /* 4c3d24: b 4c3dd4 */
  { u32 a = r0; u32 b = 0xe0u; u32 res = a & b; r1 = res; } /* 4c3d28: and r1, r0, #0xe0 */
  { u32 a = r1; u32 b = 0xc0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3d2c: cmps r0, r1, #0xc0 */
  if (!zf) { goto L_4c3d50; } /* 4c3d30: b 4c3d50 */
  { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r0 = v; } /* 4c3d34: ldrb r0, [r4] */
  { u32 ea = r4 + 0x1u; u32 v = RD8(ea); r1 = v; } /* 4c3d38: ldrb r1, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r6 = res; } /* 4c3d3c: mov r6, r0, #0x2 */
  { u32 a = r0; u32 b = 0x1fu; u32 res = a & b; r0 = res; } /* 4c3d40: and r0, r0, #0x1f */
  { u32 a = r1; u32 b = 0x3fu; u32 res = a & b; r1 = res; } /* 4c3d44: and r1, r1, #0x3f */
  { u32 a = r1; u32 b = (r0 << 6); u32 res = a | b; r7 = res; } /* 4c3d48: orr r7, r1, r0 lsl #6 */
  goto L_4c3dd4; /* 4c3d4c: b 4c3dd4 */
L_4c3d50:
  { u32 a = r0; u32 b = 0xf0u; u32 res = a & b; r1 = res; } /* 4c3d50: and r1, r0, #0xf0 */
  { u32 a = r1; u32 b = 0xe0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3d54: cmps r0, r1, #0xe0 */
  if (!zf) { goto L_4c3d88; } /* 4c3d58: b 4c3d88 */
  { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r1 = v; } /* 4c3d5c: ldrb r1, [r4] */
  { u32 ea = r4 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c3d60: ldrb r2, [r4] */
  { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r0 = v; } /* 4c3d64: ldrb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r6 = res; } /* 4c3d68: mov r6, r0, #0x3 */
  { u32 a = 0; (void)a; u32 b = (r1 << 28); u32 res = b; r1 = res; } /* 4c3d6c: mov r1, r0, r1 lsl #28 */
  { u32 a = r2; u32 b = 0x3fu; u32 res = a & b; r2 = res; } /* 4c3d70: and r2, r2, #0x3f */
  { u32 a = 0; (void)a; u32 b = (r1 >> 16); u32 res = b; r1 = res; } /* 4c3d74: mov r1, r0, r1 lsr #16 */
  { u32 a = r1; u32 b = (r2 << 6); u32 res = a | b; r1 = res; } /* 4c3d78: orr r1, r1, r2 lsl #6 */
  { u32 a = r0; u32 b = 0x3fu; u32 res = a & b; r0 = res; } /* 4c3d7c: and r0, r0, #0x3f */
  { u32 a = r1; u32 b = r0; u32 res = a | b; r7 = res; } /* 4c3d80: orr r7, r1, r0 lsl #0 */
  goto L_4c3dd4; /* 4c3d84: b 4c3dd4 */
L_4c3d88:
  { u32 a = r0; u32 b = 0xf8u; u32 res = a & b; r0 = res; } /* 4c3d88: and r0, r0, #0xf8 */
  { u32 a = r0; u32 b = 0xf0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3d8c: cmps r0, r0, #0xf0 */
  if (!zf) { goto L_4c3dcc; } /* 4c3d90: b 4c3dcc */
  { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r1 = v; } /* 4c3d94: ldrb r1, [r4] */
  { u32 ea = r4 + 0x1u; u32 v = RD8(ea); r2 = v; } /* 4c3d98: ldrb r2, [r4] */
  { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r3 = v; } /* 4c3d9c: ldrb r3, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r6 = res; } /* 4c3da0: mov r6, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = (r1 << 29); u32 res = b; r1 = res; } /* 4c3da4: mov r1, r0, r1 lsl #29 */
  { u32 a = r2; u32 b = 0x3fu; u32 res = a & b; r0 = res; } /* 4c3da8: and r0, r2, #0x3f */
  { u32 a = 0; (void)a; u32 b = (r1 >> 11); u32 res = b; r1 = res; } /* 4c3dac: mov r1, r0, r1 lsr #11 */
  { u32 a = r1; u32 b = (r0 << 12); u32 res = a | b; r1 = res; } /* 4c3db0: orr r1, r1, r0 lsl #12 */
  { u32 ea = r4 + 0x3u; u32 v = RD8(ea); r0 = v; } /* 4c3db4: ldrb r0, [r4] */
  { u32 a = r3; u32 b = 0x3fu; u32 res = a & b; r2 = res; } /* 4c3db8: and r2, r3, #0x3f */
  { u32 a = r1; u32 b = (r2 << 6); u32 res = a | b; r1 = res; } /* 4c3dbc: orr r1, r1, r2 lsl #6 */
  { u32 a = r0; u32 b = 0x3fu; u32 res = a & b; r0 = res; } /* 4c3dc0: and r0, r0, #0x3f */
  { u32 a = r1; u32 b = r0; u32 res = a | b; r7 = res; } /* 4c3dc4: orr r7, r1, r0 lsl #0 */
  goto L_4c3dd4; /* 4c3dc8: b 4c3dd4 */
L_4c3dcc:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r6 = res; } /* 4c3dcc: mov r6, r0, r10 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c3dd0: mov r7, r0, #0x0 */
L_4c3dd4:
  { u32 ea = r8 + 0x5u; u32 v = RD8(ea); r0 = v; } /* 4c3dd4: ldrb r0, [r8] */
  { u32 a = r4; u32 b = r6; u32 res = a + b; r4 = res; } /* 4c3dd8: add r4, r4, r6 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3ddc: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c3de0: cmps r0, r0, #0x1 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } } /* 4c3de4: mov r7, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c3de8: mov r1, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c3dec: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c3df4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[11] = r11; c->r[14] = r14; f_002baf9c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3df4u, 0)) return; /* 4c3df0: bl 2baf9c */
L_4c3df4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3df4: cmps r0, r0, #0x0 */
   /* 4c3df8: nop/hint 0 */
  if (!zf) { goto L_4c3e0c; } /* 4c3dfc: b 4c3e0c */
L_4c3e00:
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c3e00: add r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c3e04: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c3e08: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c3e0c:
  { u32 ea = r5 + 0x10u; u32 v = RD32(ea); r6 = v; } /* 4c3e0c: ldr r6, [r5] */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c3e10: mov r1, r0, r7 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c3e14: add r2, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c3e18: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c3e20u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3e20u, 0)) return; /* 4c3e1c: bl 2d2674 */
L_4c3e20:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3e20: cmps r0, r0, #0x0 */
   /* 4c3e24: nop/hint 0 */
  if (zf) { goto L_4c3e3c; } /* 4c3e28: b 4c3e3c */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c3e2c: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3e30: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3e70; } /* 4c3e34: b 4c3e70 */
  goto L_4c3e6c; /* 4c3e38: b 4c3e6c */
L_4c3e3c:
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c3e3c: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c3e44u; c->r[0] = r0; c->r[14] = r14; f_002d2664(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3e44u, 0)) return; /* 4c3e40: bl 2d2664 */
L_4c3e44:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c3e44: mov r1, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c3e48: add r2, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c3e4c: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c3e54u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3e54u, 0)) return; /* 4c3e50: bl 2d2674 */
L_4c3e54:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3e54: cmps r0, r0, #0x0 */
   /* 4c3e58: nop/hint 0 */
  if (zf) { goto L_4c3e7c; } /* 4c3e5c: b 4c3e7c */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c3e60: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3e64: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c3e70; } /* 4c3e68: b 4c3e70 */
L_4c3e6c:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c3e6c: mov r0, r0, #0x1 */
L_4c3e70:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3e70: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r13 + 0x9u; u32 v = RD8(ea); r0 = v; } } /* 4c3e74: ldrb r0, [r13] */
  if (!zf) { goto L_4c3e80; } /* 4c3e78: b 4c3e80 */
L_4c3e7c:
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c3e7c: mov r0, r0, r10 lsl #0 */
L_4c3e80:
  { u32 ea = r5 + 0x19cu; u32 v = RD32(ea); r1 = v; } /* 4c3e80: ldr r1, [r5] */
  { u32 ea = r5 + 0xe0u; u32 v = RD32(ea); r2 = v; } /* 4c3e84: ldr r2, [r5] */
  { u32 a = r9; u32 b = 0x1u; u32 res = a + b; r9 = res; } /* 4c3e88: add r9, r9, #0x1 */
  { u32 a = r1; u32 b = r2; u32 res = a + b; r1 = res; } /* 4c3e8c: add r1, r1, r2 lsl #0 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c3e90: add r0, r0, r1 lsl #0 */
  { u32 ea = r5 + 0x19cu; WR32(ea, r0); } /* 4c3e94: str r0, [r5] */
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c3e98: ldr r0, [r8] */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c3e9c: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c3ea0: mov r0, r0, r8 lsl #0 */
  tpc = r1; r14 = 0x4c3ea8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3ea8u, 0)) return; /* 4c3ea4: blx r1 */
L_4c3ea8:
  { u32 a = r0; u32 b = r9; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c3ea8: cmps r0, r0, r9 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c3d0cu; rt_preempt(c); SI(); } goto L_4c3d0c; } /* 4c3eac: b 4c3d0c */
L_4c3eb0:
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c3eb0: add r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c3eb4: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c3eb8: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c3ebc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c3f18;
  case 2: goto L_4c3f5c;
  case 3: goto L_4c3fe0;
  case 4: goto L_4c4008;
  case 5: goto L_4c4080;
  case 6: goto L_4c40a4;
  case 7: goto L_4c40b4;
  default: break;
  }
L_4c3ebc:
  { u32 ea = r13 - 36; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r14); r13 = r13 - 36; } /* 4c3ebc: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c3ec0: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c3ec4: sub r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r7 = res; } /* 4c3ec8: mov r7, r0, r2 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r11 = res; } /* 4c3ecc: mov r11, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x18u; u32 v = RD8(ea); r0 = v; } /* 4c3ed0: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3ed4: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r1 = v; } } /* 4c3ed8: ldr r1, [r4] */
  if (!zf) { { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c3edc: cmps r0, r1, #0x0 */
  if (!zf) { goto L_4c3ef0; } /* 4c3ee0: b 4c3ef0 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c3ee4: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c3ee8: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c3eec: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c3ef0:
  { u32 ea = r7 + 0xcu; u32 v = RD32(ea); r2 = v; } /* 4c3ef0: ldr r2, [r7] */
  { u32 a = r2; u32 b = 0x20u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3ef4: cmps r0, r2, #0x20 */
  if ((cf&&!zf)) { goto L_4c40d8; } /* 4c3ef8: b 4c40d8 */
  { u32 ea = r7 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c3efc: ldr r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c3f00: mov r3, r0, #0x0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c3f04: strd */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r3 = res; } /* 4c3f08: mov r3, r0, r0 lsl #0 */
  { u32 ea = r4 + 0xe4u; u32 v = RD32(ea); r2 = v; } /* 4c3f0c: ldr r2, [r4] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c3f10: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c3f18u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[7] = r7; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; f_002b7e30(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c3f18u, 0)) return; /* 4c3f14: bl 2b7e30 */
L_4c3f18:
  { u32 ea = r4 + 0xe4u; u32 v = RD32(ea); r1 = v; } /* 4c3f18: ldr r1, [r4] */
  { u32 a = r11; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c3f1c: add r5, r11, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c3f20: mov r6, r0, #0x0 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; r10 = res; } /* 4c3f24: sub r10, r0, r1 lsl #0 */
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c3f28: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r9 = res; } /* 4c3f2c: mvn r9, r0, #0x0 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3f30: cmps r0, r0, r5 lsl #0 */
  if ((!cf||zf)) { goto L_4c3f94; } /* 4c3f34: b 4c3f94 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r8 = res; } /* 4c3f38: mov r8, r0, #0x4 */
L_4c3f3c:
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c3f3c: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c3f40: ldr r0, [r0] */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c3f44: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x19u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3f48: cmps r0, r1, #0x19 */
  if (zf) { goto L_4c3f94; } /* 4c3f4c: b 4c3f94 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c3f50: ldr r1, [r0] */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c3f54: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c3f5cu; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3f5cu, 0)) return; /* 4c3f58: blx r1 */
L_4c3f5c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3f5c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c3fa8; } /* 4c3f60: b 4c3fa8 */
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c3f64: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r1 = v; } /* 4c3f68: ldr r1, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c3f6c: ldrb r1, [r1] */
  { u32 a = r1; u32 b = 0x18u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3f70: cmps r0, r1, #0x18 */
  if (zf) { goto L_4c3fa8; } /* 4c3f74: b 4c3fa8 */
  { u32 a = r8; u32 b = (r5 << 3); u32 res = a + b; r1 = res; } /* 4c3f78: add r1, r8, r5 lsl #3 */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c3f7c: add r5, r5, #0x1 */
  { u32 ea = r0 + r1; u32 v = RD32(ea); r0 = v; } /* 4c3f80: ldr r0, [r0] */
  { u32 a = r6; u32 b = r0; u32 res = a + b; r6 = res; } /* 4c3f84: add r6, r6, r0 lsl #0 */
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c3f88: ldr r0, [r4] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3f8c: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->zf = zf; c->cf = cf; c->pc = 0x4c3f3cu; rt_preempt(c); SI(); } goto L_4c3f3c; } /* 4c3f90: b 4c3f3c */
L_4c3f94:
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c3f94: ldr r0, [r4] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3f98: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { { u32 ea = r4 + 0xe0u; u32 v = RD32(ea); r0 = v; } } /* 4c3f9c: ldr r0, [r4] */
  if ((cf&&!zf)) { { u32 a = r6; u32 b = r0; u32 res = a - b; r8 = res; } } /* 4c3fa0: sub r8, r6, r0 lsl #0 */
  if ((cf&&!zf)) { goto L_4c3fac; } /* 4c3fa4: b 4c3fac */
L_4c3fa8:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r8 = res; } /* 4c3fa8: mov r8, r0, r9 lsl #0 */
L_4c3fac:
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c3fac: ldr r0, [r4] */
  { u32 a = r11; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c3fb0: add r5, r11, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c3fb4: mov r6, r0, #0x0 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c3fb8: cmps r0, r0, r5 lsl #0 */
  if ((!cf||zf)) { goto L_4c401c; } /* 4c3fbc: b 4c401c */
L_4c3fc0:
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c3fc0: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c3fc4: ldr r0, [r0] */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c3fc8: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x19u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3fcc: cmps r0, r1, #0x19 */
  if (zf) { goto L_4c401c; } /* 4c3fd0: b 4c401c */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c3fd4: ldr r1, [r0] */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c3fd8: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c3fe0u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c3fe0u, 0)) return; /* 4c3fdc: blx r1 */
L_4c3fe0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3fe0: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c4028; } /* 4c3fe4: b 4c4028 */
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c3fe8: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c3fec: ldr r0, [r0] */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c3ff0: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x18u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c3ff4: cmps r0, r1, #0x18 */
  if (zf) { goto L_4c4028; } /* 4c3ff8: b 4c4028 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c3ffc: ldr r1, [r0] */
  { u32 ea = r1 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c4000: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c4008u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c4008u, 0)) return; /* 4c4004: blx r1 */
L_4c4008:
  { u32 a = r6; u32 b = r0; u32 res = a + b; r6 = res; } /* 4c4008: add r6, r6, r0 lsl #0 */
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c400c: ldr r0, [r4] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c4010: add r5, r5, #0x1 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4014: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->zf = zf; c->cf = cf; c->pc = 0x4c3fc0u; rt_preempt(c); SI(); } goto L_4c3fc0; } /* 4c4018: b 4c3fc0 */
L_4c401c:
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c401c: ldr r0, [r4] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4020: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { goto L_4c402c; } /* 4c4024: b 4c402c */
L_4c4028:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r6 = res; } /* 4c4028: mov r6, r0, r9 lsl #0 */
L_4c402c:
  { u32 a = r8; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c402c: cmps r0, r8, #0x0 */
  if ((nf==vf)) { { u32 a = r6; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } } /* 4c4030: cmps r0, r6, #0x0 */
  { u32 ea = r4 + 0x2acu; WR32(ea, r6); } /* 4c4034: str r6, [r4] */
  if ((nf!=vf)) { goto L_4c40d8; } /* 4c4038: b 4c40d8 */
  { u32 a = r8; u32 b = (r8 >> 31); u32 res = a + b; r0 = res; } /* 4c403c: add r0, r8, r8 lsr #31 */
  { u32 a = r10; u32 b = (r10 >> 31); u32 res = a + b; r1 = res; } /* 4c4040: add r1, r10, r10 lsr #31 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 1); u32 res = b; r0 = res; } /* 4c4044: mov r0, r0, r0 asr #1 */
  { u32 a = r0; u32 b = (u32)((s32)r1 >> 1); u32 res = a - b; r6 = res; } /* 4c4048: sub r6, r0, r1 asr #1 */
  { u32 ea = r7 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c404c: ldr r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c4050: mov r5, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4054: cmps r0, r0, #0x0 */
  if ((!cf||zf)) { goto L_4c4110; } /* 4c4058: b 4c4110 */
L_4c405c:
  { u32 ea = r7 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c405c: ldr r0, [r7] */
  { u32 a = r4; u32 b = (r5 << 3); u32 res = a + b; r8 = res; } /* 4c4060: add r8, r4, r5 lsl #3 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c4064: add r2, r13, #0xc */
  { u32 a = r0; u32 b = (r5 << 1); u32 res = a + b; r0 = res; } /* 4c4068: add r0, r0, r5 lsl #1 */
  { u32 ea = r0 + 0x0u; u32 v = RD16(ea); r1 = v; } /* 4c406c: ldrh */
  { u32 ea = r8 + 0x1acu; WR32(ea, r1); } /* 4c4070: str r1, [r8] */
  { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r9 = v; } /* 4c4074: ldr r9, [r4] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c4078: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c4080u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4080u, 0)) return; /* 4c407c: bl 2d2674 */
L_4c4080:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4080: cmps r0, r0, #0x0 */
   /* 4c4084: nop/hint 0 */
  if (zf) { goto L_4c409c; } /* 4c4088: b 4c409c */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c408c: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4090: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c40d0; } /* 4c4094: b 4c40d0 */
  goto L_4c40cc; /* 4c4098: b 4c40cc */
L_4c409c:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c409c: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c40a4u; c->r[0] = r0; c->r[14] = r14; f_002d2664(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c40a4u, 0)) return; /* 4c40a0: bl 2d2664 */
L_4c40a4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c40a4: mov r1, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c40a8: add r2, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c40ac: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c40b4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c40b4u, 0)) return; /* 4c40b0: bl 2d2674 */
L_4c40b4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c40b4: cmps r0, r0, #0x0 */
   /* 4c40b8: nop/hint 0 */
  if (zf) { goto L_4c40d8; } /* 4c40bc: b 4c40d8 */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c40c0: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c40c4: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c40d0; } /* 4c40c8: b 4c40d0 */
L_4c40cc:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c40cc: mov r0, r0, #0x1 */
L_4c40d0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c40d0: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c40e4; } /* 4c40d4: b 4c40e4 */
L_4c40d8:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c40d8: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c40dc: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c40e0: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c40e4:
  { u32 ea = r13 + 0x10u; u32 v = RD8(ea); r0 = v; } /* 4c40e4: ldrb r0, [r13] */
  { u32 ea = r4 + 0x19cu; u32 v = RD32(ea); r1 = v; } /* 4c40e8: ldr r1, [r4] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c40ec: add r5, r5, #0x1 */
  { u32 a = r6; u32 b = r0; u32 res = a - b; r0 = res; } /* 4c40f0: sub r0, r6, r0 lsl #0 */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c40f4: add r0, r0, r1 lsl #0 */
  { u32 ea = r8 + 0x1b0u; WR32(ea, r0); } /* 4c40f8: str r0, [r8] */
  { u32 ea = r13 + 0x11u; u32 v = RD8(ea); r0 = v; } /* 4c40fc: ldrb r0, [r13] */
  { u32 a = r6; u32 b = r0; u32 res = a + b; r6 = res; } /* 4c4100: add r6, r6, r0 lsl #0 */
  { u32 ea = r7 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c4104: ldr r0, [r7] */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4108: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->zf = zf; c->cf = cf; c->pc = 0x4c405cu; rt_preempt(c); SI(); } goto L_4c405c; } /* 4c410c: b 4c405c */
L_4c4110:
  { u32 ea = r4 + 0x2b0u; WR32(ea, r7); r4 = ea; } /* 4c4110: str r7, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4114: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x4u; WR32(ea, r0); } /* 4c4118: str r0, [r4] */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c411c: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4120: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c4124: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c4128(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c4148;
  case 2: goto L_4c41a4;
  case 3: goto L_4c41bc;
  case 4: goto L_4c41f0;
  case 5: goto L_4c4214;
  default: break;
  }
L_4c4128:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c4128: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c412c: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a - b; r13 = res; } /* 4c4130: sub r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4134: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x114u; WR32(ea, r0); } /* 4c4138: str r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x80u; u32 res = b; r1 = res; } /* 4c413c: mov r1, r0, #0x80 */
  { u32 a = r4; u32 b = 0x118u; u32 res = a + b; r0 = res; } /* 4c4140: add r0, r4, #0x118 */
  r14 = 0x4c4148u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_00343280(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4148u, 0)) return; /* 4c4144: bl 343280 */
L_4c4148:
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c4148: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c414c: mov r5, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4150: cmps r0, r0, #0x0 */
  if ((!cf||zf)) { goto L_4c4250; } /* 4c4154: b 4c4250 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r7 = res; } /* 4c4158: mov r7, r0, #0x4 */
L_4c415c:
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c415c: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r6 = v; } /* 4c4160: ldr r6, [r0] */
  { u32 ea = r6 + 0x4u; u32 v = RD8(ea); r0 = v; } /* 4c4164: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4168: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4190; } /* 4c416c: b 4c4190 */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4170: cmps r0, r0, #0x2 */
  if (zf) { { u32 ea = r4 + 0xe0u; u32 v = RD32(ea); r0 = v; } } /* 4c4174: ldr r0, [r4] */
  if (zf) { { u32 a = r0; u32 b = 0x10u; u32 res = a + b; r0 = res; } } /* 4c4178: add r0, r0, #0x10 */
  if (zf) { goto L_4c41bc; } /* 4c417c: b 4c41bc */
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4180: cmps r0, r0, #0x4 */
  if (zf) { { u32 ea = r6 + 0x8u; u32 v = RD32(ea); r0 = v; } } /* 4c4184: ldr r0, [r6] */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c4188: mov r0, r0, #0x0 */
  goto L_4c41bc; /* 4c418c: b 4c41bc */
L_4c4190:
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4190: ldr r0, [r6] */
  { u32 ea = r6 + 0x5u; u32 v = RD8(ea); r8 = v; } /* 4c4194: ldrb r8, [r6] */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c4198: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c419c: mov r0, r0, r6 lsl #0 */
  tpc = r1; r14 = 0x4c41a4u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c41a4u, 0)) return; /* 4c41a0: blx r1 */
L_4c41a4:
  { u32 ea = r6 + 0x8u; u32 v = RD32(ea); r3 = v; } /* 4c41a4: ldr r3, [r6] */
  { u32 ea = r13 + 0; WR32(ea + 0, r0); WR32(ea + 4, r8); } /* 4c41a8: stm r13, {r0,r8} */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c41ac: ldr r1, [r4] */
  { u32 ea = r4 + 0xe0u; u32 v = RD32(ea); r2 = v; } /* 4c41b0: ldr r2, [r4] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c41b4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c41bcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_002b7e30(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c41bcu, 0)) return; /* 4c41b8: bl 2b7e30 */
L_4c41bc:
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r1 = v; } /* 4c41bc: ldr r1, [r4] */
  { u32 a = r7; u32 b = (r5 << 3); u32 res = a + b; r2 = res; } /* 4c41c0: add r2, r7, r5 lsl #3 */
  { u32 ea = r1 + r2; WR32(ea, r0); } /* 4c41c4: str r0, [r1] */
  { u32 ea = r4 + 0x114u; u32 v = RD32(ea); r1 = v; } /* 4c41c8: ldr r1, [r4] */
  { u32 a = r4; u32 b = (r1 << 2); u32 res = a + b; r1 = res; } /* 4c41cc: add r1, r4, r1 lsl #2 */
  { u32 ea = r1 + 0x118u; u32 v = RD32(ea); r2 = v; } /* 4c41d0: ldr r2, [r1] */
  { u32 a = r0; u32 b = r2; u32 res = a + b; r0 = res; } /* 4c41d4: add r0, r0, r2 lsl #0 */
  { u32 ea = r1 + 0x118u; WR32(ea, r0); } /* 4c41d8: str r0, [r1] */
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c41dc: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c41e0: ldr r0, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c41e4: ldr r1, [r0] */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c41e8: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c41f0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c41f0u, 0)) return; /* 4c41ec: blx r1 */
L_4c41f0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c41f0: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x114u; u32 v = RD32(ea); r0 = v; } } /* 4c41f4: ldr r0, [r4] */
  if (!zf) { { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } } /* 4c41f8: add r0, r0, #0x1 */
  if (!zf) { { u32 ea = r4 + 0x114u; WR32(ea, r0); } } /* 4c41fc: str r0, [r4] */
  { u32 ea = r4 + 0xf0u; u32 v = RD32(ea); r0 = v; } /* 4c4200: ldr r0, [r4] */
  { u32 ea = r0 + (r5 << 3); u32 v = RD32(ea); r0 = v; } /* 4c4204: ldr r0, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c4208: ldr r1, [r0] */
  { u32 ea = r1 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c420c: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c4214u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c4214u, 0)) return; /* 4c4210: blx r1 */
L_4c4214:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4214: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4228; } /* 4c4218: b 4c4228 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c421c: add r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4220: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c4224: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c4228:
  { u32 ea = r4 + 0x114u; u32 v = RD32(ea); r0 = v; } /* 4c4228: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x20u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c422c: cmps r0, r0, #0x20 */
  if ((nf!=vf)) { goto L_4c4240; } /* 4c4230: b 4c4240 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c4234: add r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4238: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c423c: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c4240:
  { u32 ea = r4 + 0xf4u; u32 v = RD32(ea); r0 = v; } /* 4c4240: ldr r0, [r4] */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c4244: add r5, r5, #0x1 */
  { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c4248: cmps r0, r0, r5 lsl #0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[5] = r5; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->pc = 0x4c415cu; rt_preempt(c); SI(); } goto L_4c415c; } /* 4c424c: b 4c415c */
L_4c4250:
  { u32 ea = r4 + 0x114u; u32 v = RD32(ea); r0 = v; } /* 4c4250: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c4254: add r0, r0, #0x1 */
  { u32 ea = r4 + 0x114u; WR32(ea, r0); } /* 4c4258: str r0, [r4] */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c425c: add r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4260: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c4264: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c4268(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c4290;
  case 2: goto L_4c42ac;
  case 3: goto L_4c42c8;
  case 4: goto L_4c42e4;
  case 5: goto L_4c433c;
  case 6: goto L_4c4358;
  case 7: goto L_4c43a8;
  default: break;
  }
L_4c4268:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c4268: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c426c: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x10u; u32 res = a - b; r13 = res; } /* 4c4270: sub r13, r13, #0x10 */
  { u32 ea = r0 + 0x18u; u32 v = RD8(ea); r0 = v; } /* 4c4274: ldrb r0, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x80000000u; u32 res = b; r5 = res; } /* 4c4278: mov r5, r0, #0x80000000 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c427c: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r0 = v; } } /* 4c4280: ldr r0, [r4] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c4284: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4334; } /* 4c4288: b 4c4334 */
  r14 = 0x4c4290u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_005c7000(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4290u, 0)) return; /* 4c428c: bl 5c7000 */
L_4c4290:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c4290: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c4294: clz */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c4298: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c429c: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r6 = res; } /* 4c42a0: mov r6, r0, r0 lsr #3 */
  { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r0 = v; } /* 4c42a4: ldr r0, [r4] */
  r14 = 0x4c42acu; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; f_005c7010(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c42acu, 0)) return; /* 4c42a8: bl 5c7010 */
L_4c42ac:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42ac: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c42b0: clz */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42b4: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c42b8: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r7 = res; } /* 4c42bc: mov r7, r0, r0 lsr #3 */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c42c0: ldr r0, [r4] */
  r14 = 0x4c42c8u; c->r[0] = r0; c->r[7] = r7; c->r[14] = r14; f_005c7000(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c42c8u, 0)) return; /* 4c42c4: bl 5c7000 */
L_4c42c8:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42c8: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c42cc: clz */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42d0: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c42d4: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r8 = res; } /* 4c42d8: mov r8, r0, r0 lsr #3 */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c42dc: ldr r0, [r4] */
  r14 = 0x4c42e4u; c->r[0] = r0; c->r[8] = r8; c->r[14] = r14; f_005c7010(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c42e4u, 0)) return; /* 4c42e0: bl 5c7010 */
L_4c42e4:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42e4: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c42e8: clz */
  { u32 ea = r4 + 0x3e4u; u32 v = RD32(ea); r12 = v; } /* 4c42ec: ldr r12, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c42f0: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c42f4: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r3 = res; } /* 4c42f8: mov r3, r0, r0 lsr #3 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r12 >> 31); u32 res = b; r1 = res; } /* 4c42fc: mov r1, r0, r12 asr #31 */
  c->r[0] = r0; c->r[1] = r1; c->r[3] = r3; c->r[12] = r12; __attribute__((musttail)) return f_004c4300(c, 0);
L_4c4334:
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c4334: ldr r0, [r4] */
  r14 = 0x4c433cu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_005c7000(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c433cu, 0)) return; /* 4c4338: bl 5c7000 */
L_4c433c:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c433c: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c4340: clz */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c4344: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c4348: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r6 = res; } /* 4c434c: mov r6, r0, r0 lsr #3 */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c4350: ldr r0, [r4] */
  r14 = 0x4c4358u; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; f_005c7010(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4358u, 0)) return; /* 4c4354: bl 5c7010 */
L_4c4358:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c4358: sub r0, r0, #0x1 */
  r0 = r0 ? (u32)__builtin_clz(r0) : 32u; /* 4c435c: clz */
  { u32 ea = r4 + 0x3e4u; u32 v = RD32(ea); r12 = v; } /* 4c4360: ldr r12, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c4364: sub r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c4368: mov r3, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = lsr_r(r5, r0 & 0xff); u32 res = b; r0 = res; } /* 4c436c: mov r0, r0, r5 lsr r0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 3); u32 res = b; r5 = res; } /* 4c4370: mov r5, r0, r0 lsr #3 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r12 >> 31); u32 res = b; r1 = res; } /* 4c4374: mov r1, r0, r12 asr #31 */
  { u32 ea = r4 + 0x3e0u; u32 v = RD32(ea); r0 = v; } /* 4c4378: ldr r0, [r4] */
  { u32 a = r12; u32 b = (r1 >> 29); u32 res = a + b; r1 = res; } /* 4c437c: add r1, r12, r1 lsr #29 */
  { u32 ea = r13 + 0x4u; WR32(ea, r3); } /* 4c4380: str r3, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r1 >> 3); u32 res = b; r2 = res; } /* 4c4384: mov r2, r0, r1 asr #3 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 31); u32 res = b; r1 = res; } /* 4c4388: mov r1, r0, r0 asr #31 */
  { u32 ea = r13 + 0x8u; WR32(ea, r3); } /* 4c438c: str r3, [r13] */
  { u32 a = r0; u32 b = (r1 >> 29); u32 res = a + b; r0 = res; } /* 4c4390: add r0, r0, r1 lsr #29 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r3 = res; } /* 4c4394: mov r3, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 3); u32 res = b; r1 = res; } /* 4c4398: mov r1, r0, r0 asr #3 */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r0 = res; } /* 4c439c: add r0, r4, #0x1c */
  { u32 ea = r13 + 0x0u; WR32(ea, r6); } /* 4c43a0: str r6, [r13] */
  r14 = 0x4c43a8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[12] = r12; c->r[14] = r14; f_002b7d74(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c43a8u, 0)) return; /* 4c43a4: bl 2b7d74 */
L_4c43a8:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c43a8: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c43ac: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c4300(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c432c;
  default: break;
  }
L_4c4300:
  { u32 ea = r4 + 0x3e0u; u32 v = RD32(ea); r0 = v; } /* 4c4300: ldr r0, [r4] */
  { u32 a = r12; u32 b = (r1 >> 29); u32 res = a + b; r1 = res; } /* 4c4304: add r1, r12, r1 lsr #29 */
  { u32 ea = r13 + 0x8u; WR32(ea, r6); } /* 4c4308: str r6, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r1 >> 3); u32 res = b; r2 = res; } /* 4c430c: mov r2, r0, r1 asr #3 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 31); u32 res = b; r1 = res; } /* 4c4310: mov r1, r0, r0 asr #31 */
  { u32 ea = r13 + 0x4u; WR32(ea, r7); } /* 4c4314: str r7, [r13] */
  { u32 a = r0; u32 b = (r1 >> 29); u32 res = a + b; r0 = res; } /* 4c4318: add r0, r0, r1 lsr #29 */
  { u32 ea = r13 + 0x0u; WR32(ea, r8); } /* 4c431c: str r8, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 3); u32 res = b; r1 = res; } /* 4c4320: mov r1, r0, r0 asr #3 */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r0 = res; } /* 4c4324: add r0, r4, #0x1c */
  r14 = 0x4c432cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b7d74(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c432cu, 0)) return; /* 4c4328: bl 2b7d74 */
L_4c432c:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c432c: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c4330: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c43b0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c4404;
  case 2: goto L_4c4448;
  case 3: goto L_4c446c;
  case 4: goto L_4c4478;
  case 5: goto L_4c4484;
  case 6: goto L_4c44a8;
  case 7: goto L_4c44b0;
  case 8: goto L_4c44bc;
  default: break;
  }
L_4c43b0:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c43b0: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c43b4: mov r4, r0, r0 lsl #0 */
  { u32 ea = r0 + 0x1a8u; u32 v = RD32(ea); r0 = v; } /* 4c43b8: ldr r0, [r0] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c43bc: mov r5, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c43c0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c44c4; } /* 4c43c4: b 4c44c4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c43c8: mov r0, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c43cc: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r2 = res; } /* 4c43d0: mov r2, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r3 = res; } /* 4c43d4: mov r3, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c43d8: mov r6, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r12 = res; } /* 4c43dc: mov r12, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r14 = res; } /* 4c43e0: mov r14, r0, r0 lsl #0 */
  { u32 ea = r5 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r6); WR32(ea + 20, r12); WR32(ea + 24, r14); r5 = r5 + 28; } /* 4c43e4: stm r5!, {r0,r1,r2,r3,r6,r12,r14} */
  { u32 ea = r5 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); } /* 4c43e8: stm r5, {r0,r1} */
  { u32 a = r5; u32 b = 0x1cu; u32 res = a - b; r5 = res; } /* 4c43ec: sub r5, r5, #0x1c */
  { u32 ea = r4 + 0x3e4u; u32 v = RD32(ea); r0 = v; } /* 4c43f0: ldr r0, [r4] */
  { u32 ea = r4 + 0x3e0u; u32 v = RD32(ea); r1 = v; } /* 4c43f4: ldr r1, [r4] */
  { u32 res = r1 * r0; r6 = res; } /* 4c43f8: mul */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c43fc: ldr r0, [r4] */
  r14 = 0x4c4404u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_002da7b8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4404u, 0)) return; /* 4c4400: bl 2da7b8 */
L_4c4404:
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c4404: cmps r0, r0, #0x4 */
  if ((nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } } /* 4c4408: mov r0, r0, #0x4 */
  { u32 res = r6 * r0; r0 = res; } /* 4c440c: mul */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 31); u32 res = b; r1 = res; } /* 4c4410: mov r1, r0, r0 asr #31 */
  { u32 a = r0; u32 b = (r1 >> 29); u32 res = a + b; r0 = res; } /* 4c4414: add r0, r0, r1 lsr #29 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 3); u32 res = b; r0 = res; } /* 4c4418: mov r0, r0, r0 asr #3 */
  { u32 ea = r5 + 0x0u; WR32(ea, r0); } /* 4c441c: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4420: mov r0, r0, #0x1 */
  { u32 ea = r5 + 0x4u; WR16(ea, r0); } /* 4c4424: strh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4428: mov r0, r0, #0x0 */
  { u32 ea = r5 + 0x6u; WR8(ea, r0); } /* 4c442c: strb r0, [r5] */
  { u32 ea = r4 + 0x3e0u; u32 v = RD32(ea); r0 = v; } /* 4c4430: ldr r0, [r4] */
  { u32 ea = r5 + 0x8u; WR16(ea, r0); } /* 4c4434: strh */
  { u32 ea = r4 + 0x3e4u; u32 v = RD32(ea); r0 = v; } /* 4c4438: ldr r0, [r4] */
  { u32 ea = r5 + 0xau; WR16(ea, r0); } /* 4c443c: strh */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c4440: ldr r0, [r4] */
  r14 = 0x4c4448u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002da60c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4448u, 0)) return; /* 4c4444: bl 2da60c */
L_4c4448:
  r1 = 0x6756u; /* 4c4448: ldr r1, =0x6756 */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c444c: cmps r0, r0, #0x5 */
  if (!cf) { { u32 ea = 0x4c4458u + (r0 << 2); u32 v = RD32(ea); tpc = v; } switch (tpc) { case 0x4c446cu: goto L_4c446c; case 0x4c4478u: goto L_4c4478; default: break; } c->pc = tpc; c->r[1] = r1; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); } /* 4c4450: ldr r15, [r15] */
  goto L_4c4474; /* 4c4454: b 4c4474 */
L_4c446c:
  r1 = 0x6758u; /* 4c446c: ldr r1, =0x6758 */
  goto L_4c4478; /* 4c4470: b 4c4478 */
L_4c4474:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c4474: mov r1, r0, #0x0 */
L_4c4478:
  { u32 ea = r5 + 0xcu; WR16(ea, r1); } /* 4c4478: strh */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c447c: ldr r0, [r4] */
  r14 = 0x4c4484u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002da60c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4484u, 0)) return; /* 4c4480: bl 2da60c */
L_4c4484:
  r1 = 0x6761u; /* 4c4484: ldr r1, =0x6761 */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c4488: cmps r0, r0, #0x5 */
  if (!cf) { { u32 ea = 0x4c4494u + (r0 << 2); u32 v = RD32(ea); tpc = v; } switch (tpc) { case 0x4c44a8u: goto L_4c44a8; case 0x4c44b0u: goto L_4c44b0; case 0x4c44bcu: goto L_4c44bc; default: break; } c->pc = tpc; c->r[1] = r1; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); } /* 4c448c: ldr r15, [r15] */
  goto L_4c44b8; /* 4c4490: b 4c44b8 */
L_4c44a8:
  r1 = 0x1401u; /* 4c44a8: ldr r1, =0x1401 */
  goto L_4c44bc; /* 4c44ac: b 4c44bc */
L_4c44b0:
  r1 = 0x6760u; /* 4c44b0: ldr r1, =0x6760 */
  goto L_4c44bc; /* 4c44b4: b 4c44bc */
L_4c44b8:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c44b8: mov r1, r0, #0x0 */
L_4c44bc:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c44bc: mov r0, r0, #0x1 */
  { u32 ea = r5 + 0xeu; WR16(ea, r1); } /* 4c44c0: strh */
L_4c44c4:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c44c4: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c44dc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; } while (0)
  switch (entry) {
  case 1: goto L_4c44f8;
  default: break;
  }
L_4c44dc:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c44dc: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r5 = res; } /* 4c44e0: mov r5, r0, r2 lsl #0 */
  r2 = 0x4a3344u; /* 4c44e4: ldr r2, =0x4a3344 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c44e8: mov r6, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c44ec: mov r4, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c44f0: mov r3, r0, #0x1 */
  r14 = 0x4c44f8u; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c44f8u, 0)) return; /* 4c44f4: bl 36055c */
L_4c44f8:
  r0 = 0x2220u; /* 4c44f8: ldr r0, =0x2220 */
  S1 = U2F(RD32(0x4c4504u + 0x34u)); /* 4c44fc: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c4500: mov r1, r0, r6 lsl #0 */
  S3 = U2F(RD32(0x4c450cu + 0x28u)); /* 4c4504: vldr.32 */
  { u32 ea = r0 + r4; WR16(ea, r5); } /* 4c4508: strh */
  S2 = S1; /* 4c450c: vmov.f32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4510: add r0, r4, #0x254 */
  { u32 ea = r4 + 0xbeu; WR16(ea, r5); } /* 4c4514: strh */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c4518: ldm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c451c: mov r3, r0, #0x0 */
  S0 = U2F(RD32(0x4c4528u + 0x14u)); /* 4c4520: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x3bu; u32 res = b; r2 = res; } /* 4c4524: mov r2, r0, #0x3b */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; __attribute__((musttail)) return f_00360190(c, 0); /* 4c4528: b 360190 */
#undef SI
}

void f_004c4540(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c4540:
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c4540: add r0, r0, #0x100 */
  { u32 ea = r0 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c4544: ldrsb */
  { u32 a = r0; u32 b = 0x1eu; u32 res = a - b; nf = res >> 31; r0 = res; } /* 4c4548: subs r0, r0, #0x1e */
  if (nf) { goto L_4c4558; } /* 4c454c: b 4c4558 */
  { u32 a = r0; u32 b = 0xcu; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c4550: cmps r0, r0, #0xc */
  if ((zf||nf!=vf)) { goto L_4c455c; } /* 4c4554: b 4c455c */
L_4c4558:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r0 = res; } /* 4c4558: mvn r0, r0, #0x0 */
L_4c455c:
  tpc = r14; c->pc = tpc; c->r[0] = r0; return; /* 4c455c: bx r14 */
#undef SI
}

void f_004c4560(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c4598;
  case 2: goto L_4c4604;
  case 3: goto L_4c4620;
  case 4: goto L_4c462c;
  case 5: goto L_4c4688;
  case 6: goto L_4c4690;
  case 7: goto L_4c46f8;
  case 8: goto L_4c4724;
  case 9: goto L_4c472c;
  case 10: goto L_4c4758;
  default: break;
  }
L_4c4560:
  { u32 ea = r13 - 28; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r14); r13 = r13 - 28; } /* 4c4560: stm r13!, {r4,r5,r6,r7,r8,r9,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c4564: mov r5, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x24u; u32 res = a - b; r13 = res; } /* 4c4568: sub r13, r13, #0x24 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c456c: mov r1, r0, #0x1 */
  r9 = 0x53c924u; /* 4c4570: ldr r9, =0x53c924 */
  { u32 ea = r0 + 0x1b4u; u32 v = RD8(ea); r0 = v; } /* 4c4574: ldrb r0, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c4578: mov r4, r0, #0x0 */
  { u32 ea = r9 + 0x3cu; WR32(ea, r0); } /* 4c457c: str r0, [r9] */
  { u32 ea = r5 + 0x1b5u; u32 v = RD8(ea); r0 = v; } /* 4c4580: ldrb r0, [r5] */
  { u32 ea = r9 + 0x40u; WR32(ea, r0); } /* 4c4584: str r0, [r9] */
  { u32 ea = r5 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c4588: ldr r0, [r5] */
  { u32 ea = r0 + 0xadu; WR8(ea, r1); } /* 4c458c: strb r1, [r0] */
  { u32 ea = r5 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c4590: ldr r0, [r5] */
  r14 = 0x4c4598u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_002bb71c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4598u, 0)) return; /* 4c4594: bl 2bb71c */
L_4c4598:
  r8 = 0x587958u; /* 4c4598: ldr r8, =0x587958 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c459c: cmps r0, r0, #0x0 */
  if ((!cf||zf)) { goto L_4c4638; } /* 4c45a0: b 4c4638 */
  r6 = 0x4dc388u; /* 4c45a4: ldr r6, =0x4dc388 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r7 = res; } /* 4c45a8: add r7, r13, #0x4 */
L_4c45ac:
  { u32 ea = r6 + 0; u32 nb = r6 + 24; r6 = nb; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); r3 = RD32(ea + 12); r12 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c45ac: ldm r6!, {r0,r1,r2,r3,r12,r14} */
  { u32 ea = r7 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r12); WR32(ea + 20, r14); r7 = r7 + 24; } /* 4c45b0: stm r7!, {r0,r1,r2,r3,r12,r14} */
  { u32 ea = r6 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); } /* 4c45b4: ldm r6, {r0,r1} */
  { u32 a = r6; u32 b = 0x18u; u32 res = a - b; r6 = res; } /* 4c45b8: sub r6, r6, #0x18 */
  { u32 ea = r7 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); } /* 4c45bc: stm r7, {r0,r1} */
  { u32 a = r7; u32 b = 0x18u; u32 res = a - b; r7 = res; } /* 4c45c0: sub r7, r7, #0x18 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c45c4: ldr r0, [r8] */
  { u32 ea = r7 + (r0 << 2); u32 v = RD32(ea); r1 = v; } /* 4c45c8: ldr r1, [r7] */
  { u32 a = r1; u32 b = r4; u32 res = a - b; zf = res == 0; (void)res; } /* 4c45cc: cmps r0, r1, r4 lsl #0 */
  if (!zf) { { u32 a = r7; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } } /* 4c45d0: add r0, r7, r0 lsl #2 */
  if (!zf) { { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r1 = v; } } /* 4c45d4: ldr r1, [r0] */
  if (!zf) { { u32 a = r1; u32 b = r4; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c45d8: cmps r0, r1, r4 lsl #0 */
  if (!zf) { { u32 ea = r0 + 0x10u; u32 v = RD32(ea); r1 = v; } } /* 4c45dc: ldr r1, [r0] */
  if (!zf) { { u32 a = r1; u32 b = r4; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c45e0: cmps r0, r1, r4 lsl #0 */
  if (zf) { goto L_4c45f4; } /* 4c45e4: b 4c45f4 */
  { u32 ea = r0 + 0x18u; u32 v = RD32(ea); r0 = v; } /* 4c45e8: ldr r0, [r0] */
  { u32 a = r0; u32 b = r4; u32 res = a - b; zf = res == 0; (void)res; } /* 4c45ec: cmps r0, r0, r4 lsl #0 */
  if (!zf) { goto L_4c4610; } /* 4c45f0: b 4c4610 */
L_4c45f4:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c45f4: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c45f8: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c45fc: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4604u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4604u, 0)) return; /* 4c4600: bl 2b9bf8 */
L_4c4604:
   /* 4c4604: nop/hint 0 */
   /* 4c4608: nop/hint 0 */
  goto L_4c4620; /* 4c460c: b 4c4620 */
L_4c4610:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c4610: mov r2, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c4614: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4618: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4620u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4620u, 0)) return; /* 4c461c: bl 2b9bf8 */
L_4c4620:
  { u32 ea = r5 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c4620: ldr r0, [r5] */
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c4624: add r4, r4, #0x1 */
  r14 = 0x4c462cu; c->r[0] = r0; c->r[4] = r4; c->r[14] = r14; f_002bb71c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c462cu, 0)) return; /* 4c4628: bl 2bb71c */
L_4c462c:
  { u32 a = r0; u32 b = r4; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c462c: cmps r0, r0, r4 lsl #0 */
   /* 4c4630: nop/hint 0 */
  if ((cf&&!zf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->cf = cf; c->pc = 0x4c45acu; rt_preempt(c); SI(); } goto L_4c45ac; } /* 4c4634: b 4c45ac */
L_4c4638:
  { u32 a = r5; u32 b = 0x1000u; u32 res = a + b; r4 = res; } /* 4c4638: add r4, r5, #0x1000 */
  { u32 a = r5; u32 b = 0x100u; u32 res = a + b; r6 = res; } /* 4c463c: add r6, r5, #0x100 */
  { u32 ea = r4 + 0x749u; u32 v = RD8(ea); r0 = v; } /* 4c4640: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4644: cmps r0, r0, #0x1 */
  if (!zf) { goto L_4c4688; } /* 4c4648: b 4c4688 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c464c: ldr r0, [r8] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4650: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4688; } /* 4c4654: b 4c4688 */
  { u32 ea = r6 + 0xacu; u32 v = RD8(ea); r0 = v; } /* 4c4658: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c465c: cmps r0, r0, #0x6 */
  if (!zf) { goto L_4c4688; } /* 4c4660: b 4c4688 */
  S0 = U2F(RD32(r4 + 0x21cu)); /* 4c4664: vldr.32 */
  r0 = 0x40100000u; /* 4c4668: ldr r0, =0x40100000 */
  r1 = F2U(S0); /* 4c466c: vmov s<->r */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c4670: cmps r0, r1, r0 lsl #0 */
  if ((nf==vf)) { goto L_4c4688; } /* 4c4674: b 4c4688 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c4678: mov r2, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x1au; u32 res = b; r1 = res; } /* 4c467c: mov r1, r0, #0x1a */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4680: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4688u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[8] = r8; c->r[14] = r14; c->s[0] = S0; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4688u, 0)) return; /* 4c4684: bl 2b9bf8 */
L_4c4688:
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4688: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4690u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[8] = r8; c->r[14] = r14; c->s[0] = S0; f_004c71dc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4690u, 0)) return; /* 4c468c: bl 4c71dc */
L_4c4690:
  { u32 ea = r9 + 0x40u; u32 v = RD32(ea); r1 = v; } /* 4c4690: ldr r1, [r9] */
  { u32 ea = r5 + 0x1bcu; u32 v = RD32(ea); r0 = v; } /* 4c4694: ldr r0, [r5] */
  { u32 a = r1; u32 b = 0xau; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4698: cmps r0, r1, #0xa */
  if (zf) { { u32 ea = r6 + 0xa6u; u32 v = (u32)(s32)(s8)RD8(ea); r1 = v; } } /* 4c469c: ldrsb */
  if (zf) { { u32 a = r0; u32 b = (r1 << 4); u32 res = a + b; r0 = res; } } /* 4c46a0: add r0, r0, r1 lsl #4 */
  if (zf) { goto L_4c46e4; } /* 4c46a4: b 4c46e4 */
  { u32 ea = r5 + 0x1b5u; u32 v = RD8(ea); r1 = v; } /* 4c46a8: ldrb r1, [r5] */
  { u32 a = r1; u32 b = 0x8u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c46ac: cmps r0, r1, #0x8 */
  if (!zf) { goto L_4c46e4; } /* 4c46b0: b 4c46e4 */
  S0 = U2F(RD32(r5 + 0x6cu)); /* 4c46b4: vldr.32 */
  r1 = F2U(S0); /* 4c46b8: vmov s<->r */
  { u32 a = r1; u32 b = 0x40000000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c46bc: cmps r0, r1, #0x40000000 */
  if ((zf||nf!=vf)) { goto L_4c46e4; } /* 4c46c0: b 4c46e4 */
  { u32 ea = r4 + 0x710u; u32 v = RD32(ea); r1 = v; } /* 4c46c4: ldr r1, [r4] */
  { u32 a = r1; u32 b = 0x8000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c46c8: tsts r0, r1, #0x8000000 */
  if (!zf) { goto L_4c46e4; } /* 4c46cc: b 4c46e4 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c46d0: ldr r0, [r8] */
  r2 = 0x53c5a8u; /* 4c46d4: ldr r2, =0x53c5a8 */
  { u32 a = 0; (void)a; u32 b = 0x9u; u32 res = b; r1 = res; } /* 4c46d8: mov r1, r0, #0x9 */
  { u32 ea = r9 + 0x40u; WR32(ea, r1); } /* 4c46dc: str r1, [r9] */
  { u32 a = r2; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c46e0: add r0, r2, r0 lsl #2 */
L_4c46e4:
  { u32 ea = r9 + 0x38u; u32 v = RD32(ea); r1 = v; } /* 4c46e4: ldr r1, [r9] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c46e8: mov r2, r0, #0x1 */
  { u32 ea = r0 + (r1 << 2); u32 v = RD32(ea); r1 = v; } /* 4c46ec: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c46f0: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c46f8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c46f8u, 0)) return; /* 4c46f4: bl 2b9bf8 */
L_4c46f8:
  { u32 ea = r5 + 0x1b5u; u32 v = RD8(ea); r0 = v; } /* 4c46f8: ldrb r0, [r5] */
  r6 = 0x53c6ecu; /* 4c46fc: ldr r6, =0x53c6ec */
  { u32 a = r0; u32 b = 0xbu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4700: cmps r0, r0, #0xb */
  if (!zf) { { u32 a = r0; u32 b = 0xcu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c4704: cmps r0, r0, #0xc */
  if (!zf) { goto L_4c4724; } /* 4c4708: b 4c4724 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c470c: ldr r0, [r8] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c4710: mov r2, r0, #0x1 */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c4714: add r0, r0, r0 lsl #1 */
  { u32 ea = r6 + (r0 << 4); u32 v = RD32(ea); r1 = v; } /* 4c4718: ldr r1, [r6] */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c471c: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4724u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4724u, 0)) return; /* 4c4720: bl 2b9bf8 */
L_4c4724:
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4724: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c472cu; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; f_004c70c4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c472cu, 0)) return; /* 4c4728: bl 4c70c4 */
L_4c472c:
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c472c: ldr r0, [r8] */
  { u32 a = r0; u32 b = (r0 << 1); u32 res = a + b; r0 = res; } /* 4c4730: add r0, r0, r0 lsl #1 */
  { u32 a = r6; u32 b = (r0 << 4); u32 res = a + b; r1 = res; } /* 4c4734: add r1, r6, r0 lsl #4 */
  { u32 ea = r5 + 0x1b5u; u32 v = RD8(ea); r0 = v; } /* 4c4738: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0xbu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c473c: cmps r0, r0, #0xb */
  if (!zf) { { u32 a = r0; u32 b = 0xcu; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c4740: cmps r0, r0, #0xc */
  if (!zf) { goto L_4c4758; } /* 4c4744: b 4c4758 */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c4748: ldr r1, [r1] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c474c: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4750: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4758u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4758u, 0)) return; /* 4c4754: bl 2b9bf8 */
L_4c4758:
  r0 = 0x29b8u; /* 4c4758: ldr r0, =0x29b8 */
  { u32 ea = r0 + r5; u32 v = RD32(ea); r0 = v; } /* 4c475c: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c4760: tsts r0, r0, #0x2 */
  if (!zf) { { u32 ea = r4 + 0x749u; u32 v = RD8(ea); r0 = v; } } /* 4c4764: ldrb r0, [r4] */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c4768: cmps r0, r0, #0x2 */
  if (zf) { goto L_4c4784; } /* 4c476c: b 4c4784 */
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c4770: add r13, r13, #0x24 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4774: mov r0, r0, r5 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r14 = RD32(ea + 24); } /* 4c4778: ldm r13!, {r4,r5,r6,r7,r8,r9,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c477c: mov r1, r0, #0x0 */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_004c7b9c(c, 0); /* 4c4780: b 4c7b9c */
L_4c4784:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c4784: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); tpc = RD32(ea + 24); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; return; /* 4c4788: ldm r13!, {r4,r5,r6,r7,r8,r9,r15} */
#undef SI
}

void f_004c47a8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S9 = c->s[9], S10 = c->s[10], S11 = c->s[11], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19], S20 = c->s[20], S21 = c->s[21], S22 = c->s[22], S23 = c->s[23], S24 = c->s[24], S25 = c->s[25];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S9 = c->s[9]; S10 = c->s[10]; S11 = c->s[11]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; S20 = c->s[20]; S21 = c->s[21]; S22 = c->s[22]; S23 = c->s[23]; S24 = c->s[24]; S25 = c->s[25]; } while (0)
  switch (entry) {
  case 1: goto L_4c4800;
  case 2: goto L_4c4830;
  case 3: goto L_4c487c;
  case 4: goto L_4c4898;
  case 5: goto L_4c48b4;
  case 6: goto L_4c48d0;
  case 7: goto L_4c48e0;
  case 8: goto L_4c492c;
  case 9: goto L_4c497c;
  case 10: goto L_4c4994;
  case 11: goto L_4c49b4;
  case 12: goto L_4c49c4;
  case 13: goto L_4c4a38;
  case 14: goto L_4c4a48;
  case 15: goto L_4c4ad0;
  case 16: goto L_4c4ae4;
  case 17: goto L_4c4b1c;
  case 18: goto L_4c4b5c;
  case 19: goto L_4c4c4c;
  case 20: goto L_4c4cb4;
  case 21: goto L_4c4cc0;
  case 22: goto L_4c4cdc;
  case 23: goto L_4c4cf0;
  case 24: goto L_4c4d18;
  default: break;
  }
L_4c47a8:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c47a8: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c47ac: mov r5, r0, r0 lsl #0 */
  { u32 a = r1; u32 b = 0x1700u; u32 res = a + b; r8 = res; } /* 4c47b0: add r8, r1, #0x1700 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r7 = res; } /* 4c47b4: mov r7, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r6 = res; } /* 4c47b8: mov r6, r0, r2 lsl #0 */
  { u32 ea = r13 - 0x28u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); WR32(ea + 16, F2U(S20)); WR32(ea + 20, F2U(S21)); WR32(ea + 24, F2U(S22)); WR32(ea + 28, F2U(S23)); WR32(ea + 32, F2U(S24)); WR32(ea + 36, F2U(S25)); r13 = r13 - 0x28u; } /* 4c47bc: vstm sp! */
  { u32 a = r13; u32 b = 0xb0u; u32 res = a - b; r13 = res; } /* 4c47c0: sub r13, r13, #0xb0 */
  { u32 ea = r8 + 0x2bu; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c47c4: ldrsb */
  { u32 ea = r7 + 0x284u; u32 v = RD32(ea); r1 = v; } /* 4c47c8: ldr r1, [r7] */
  { u32 ea = r7 + 0xbeu; u32 v = (u32)(s32)(s16)RD16(ea); r9 = v; } /* 4c47cc: ldrsh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c47d0: cmps r0, r0, #0x0 */
  if (zf) { S16 = U2F(RD32(0x4c47dcu + 0x3ccu)); } /* 4c47d4: vldr.32 */
  if (!zf) { S16 = U2F(RD32(0x4c47e0u + 0x3ccu)); } /* 4c47d8: vldr.32 */
  { u32 a = r1; u32 b = 0x198u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c47dc: cmps r0, r1, #0x198 */
  if (zf) { { u32 a = r9; u32 b = 0x8000u; u32 res = a + b; r1 = res; } } /* 4c47e0: add r1, r9, #0x8000 */
  if (zf) { r9 = sxth(r1); } /* 4c47e4: sxth */
  r1 = 0x587958u; /* 4c47e8: ldr r1, =0x587958 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c47ec: cmps r0, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c47f0: mov r0, r0, r9 lsl #0 */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r4 = v; } /* 4c47f4: ldr r4, [r1] */
  if (!zf) { { u32 a = r4; u32 b = 0x2u; u32 res = a + b; r4 = res; } } /* 4c47f8: add r4, r4, #0x2 */
  r14 = 0x4c4800u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; f_002cfca0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4800u, 0)) return; /* 4c47fc: bl 2cfca0 */
L_4c4800:
  r1 = 0x53ca3cu; /* 4c4800: ldr r1, =0x53ca3c */
  { u32 a = r4; u32 b = (r4 << 1); u32 res = a + b; r0 = res; } /* 4c4804: add r0, r4, r4 lsl #1 */
  S18 = U2F(RD32(r6 + 0x0u)); /* 4c4808: vldr.32 */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r4 = res; } /* 4c480c: add r4, r1, r0 lsl #2 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c4810: mov r0, r0, r9 lsl #0 */
  S1 = U2F(RD32(r4 + 0x0u)); /* 4c4814: vldr.32 */
  { float t = S18 + (float)(S1 * S0); S18 = t; } /* 4c4818: vmla.f32 */
  S0 = U2F(RD32(r6 + 0x4u)); /* 4c481c: vldr.32 */
  S1 = U2F(RD32(r4 + 0x4u)); /* 4c4820: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c4824: vadd.f32 */
  { float t = S0 + S16; S20 = t; } /* 4c4828: vadd.f32 */
  r14 = 0x4c4830u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[18] = S18; c->s[20] = S20; f_00338f60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4830u, 0)) return; /* 4c482c: bl 338f60 */
L_4c4830:
  r0 = 0x51b2f4u; /* 4c4830: ldr r0, =0x51b2f4 */
  S1 = U2F(RD32(r4 + 0x8u)); /* 4c4834: vldr.32 */
  S3 = U2F(RD32(0x4c4840u + 0x37cu)); /* 4c4838: vldr.32 */
  S19 = U2F(RD32(r6 + 0x8u)); /* 4c483c: vldr.32 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4840: ldr r0, [r0] */
  S23 = U2F(RD32(0x4c484cu + 0x374u)); /* 4c4844: vldr.32 */
  S17 = U2F(RD32(0x4c4850u + 0x374u)); /* 4c4848: vldr.32 */
  { u32 a = r0; u32 b = 0x700u; u32 res = a + b; r0 = res; } /* 4c484c: add r0, r0, #0x700 */
  { u32 ea = r0 + 0x88u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c4850: ldrsh */
  S2 = U2F(r0); /* 4c4854: vmov s<->r */
  { u32 ea = r8 + 0x2bu; u32 v = RD8(ea); r0 = v; } /* 4c4858: ldrb r0, [r8] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c485c: cmps r0, r0, #0x0 */
  S2 = (float)(s32)F2U(S2); /* 4c4860: vcvt.from_int.f32 */
  { float t = S1 + (float)(S2 * S3); S1 = t; } /* 4c4864: vmla.f32 */
  { float t = S19 + (float)(S1 * S0); S19 = t; } /* 4c4868: vmla.f32 */
  if (!zf) { goto L_4c499c; } /* 4c486c: b 4c499c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c4870: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4874: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c487cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[19] = S19; c->s[23] = S23; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c487cu, 0)) return; /* 4c4878: bl 36c5bc */
L_4c487c:
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c487c: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x8au; u32 v = RD16(ea); r0 = v; } /* 4c4880: ldrh */
  { u32 a = r0; u32 b = 0x28u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4884: cmps r0, r0, #0x28 */
  if (zf) { goto L_4c48c4; } /* 4c4888: b 4c48c4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c488c: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4890: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c4898u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4898u, 0)) return; /* 4c4894: bl 36c5bc */
L_4c4898:
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c4898: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x8au; u32 v = RD16(ea); r0 = v; } /* 4c489c: ldrh */
  { u32 a = r0; u32 b = 0x29u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c48a0: cmps r0, r0, #0x29 */
  if (zf) { goto L_4c48c4; } /* 4c48a4: b 4c48c4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c48a8: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c48ac: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c48b4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c48b4u, 0)) return; /* 4c48b0: bl 36c5bc */
L_4c48b4:
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c48b4: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x8au; u32 v = RD16(ea); r0 = v; } /* 4c48b8: ldrh */
  { u32 a = r0; u32 b = 0x38u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c48bc: cmps r0, r0, #0x38 */
  if (!zf) { goto L_4c499c; } /* 4c48c0: b 4c499c */
L_4c48c4:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c48c4: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c48c8: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c48d0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c48d0u, 0)) return; /* 4c48cc: bl 36c5bc */
L_4c48d0:
  { u32 a = r0; u32 b = 0x80u; u32 res = a + b; r4 = res; } /* 4c48d0: add r4, r0, #0x80 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c48d4: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c48d8: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c48e0u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c48e0u, 0)) return; /* 4c48dc: bl 36c5bc */
L_4c48e0:
  { u32 a = r0; u32 b = 0x8cu; u32 res = a + b; r0 = res; } /* 4c48e0: add r0, r0, #0x8c */
  S0 = U2F(RD32(r4 + 0x0u)); /* 4c48e4: vldr.32 */
  S1 = U2F(RD32(r0 + 0x0u)); /* 4c48e8: vldr.32 */
  S16 = S17; /* 4c48ec: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c48f0: mov r1, r0, #0x0 */
  { float t = S0 - S1; S2 = t; } /* 4c48f4: vsub.f32 */
  S0 = U2F(RD32(r4 + 0x8u)); /* 4c48f8: vldr.32 */
  S1 = U2F(RD32(r0 + 0x8u)); /* 4c48fc: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4900: mov r0, r0, r5 lsl #0 */
  { float t = S0 - S1; S0 = t; } /* 4c4904: vsub.f32 */
  { float t = S2 * S2; S1 = t; } /* 4c4908: vmul.f32 */
  { float t = S1 + (float)(S16 * S16); S1 = t; } /* 4c490c: vmla.f32 */
  { float t = S1 + (float)(S0 * S0); S1 = t; } /* 4c4910: vmla.f32 */
  S1 = sqrtf(S1); /* 4c4914: vsqrt.f32 */
  { float t = S23 / S1; S1 = t; } /* 4c4918: vdiv.f32 */
  { float t = S2 * S1; S21 = t; } /* 4c491c: vmul.f32 */
  { float t = S16 * S1; S24 = t; } /* 4c4920: vmul.f32 */
  { float t = S0 * S1; S22 = t; } /* 4c4924: vmul.f32 */
  r14 = 0x4c492cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[21] = S21; c->s[22] = S22; c->s[24] = S24; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c492cu, 0)) return; /* 4c4928: bl 36c5bc */
L_4c492c:
  { u32 a = r0; u32 b = 0x8cu; u32 res = a + b; r0 = res; } /* 4c492c: add r0, r0, #0x8c */
  S2 = S17; /* 4c4930: vmov.f32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c4934: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c4938: mov r1, r0, #0x0 */
  { float t = S18 - S0; S3 = t; } /* 4c493c: vsub.f32 */
  S0 = U2F(RD32(r0 + 0x8u)); /* 4c4940: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4944: mov r0, r0, r5 lsl #0 */
  { float t = S19 - S0; S1 = t; } /* 4c4948: vsub.f32 */
  { float t = S3 * S3; S0 = t; } /* 4c494c: vmul.f32 */
  { float t = S0 + (float)(S2 * S2); S0 = t; } /* 4c4950: vmla.f32 */
  { float t = S0 + (float)(S1 * S1); S0 = t; } /* 4c4954: vmla.f32 */
  S16 = sqrtf(S0); /* 4c4958: vsqrt.f32 */
  { float t = S23 / S16; S0 = t; } /* 4c495c: vdiv.f32 */
  { float t = S3 * S0; S3 = t; } /* 4c4960: vmul.f32 */
  { float t = S2 * S0; S2 = t; } /* 4c4964: vmul.f32 */
  { float t = S1 * S0; S0 = t; } /* 4c4968: vmul.f32 */
  { float t = S21 * S3; S19 = t; } /* 4c496c: vmul.f32 */
  { float t = S19 + (float)(S24 * S2); S19 = t; } /* 4c4970: vmla.f32 */
  { float t = S19 + (float)(S22 * S0); S19 = t; } /* 4c4974: vmla.f32 */
  r14 = 0x4c497cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; c->s[19] = S19; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c497cu, 0)) return; /* 4c4978: bl 36c5bc */
L_4c497c:
  { float t = S16 * S19; S16 = t; } /* 4c497c: vmul.f32 */
  S18 = U2F(RD32(r0 + 0x8cu)); /* 4c4980: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c4984: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c4988: mov r0, r0, r5 lsl #0 */
  { float t = S18 + (float)(S21 * S16); S18 = t; } /* 4c498c: vmla.f32 */
  r14 = 0x4c4994u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[16] = S16; c->s[18] = S18; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4994u, 0)) return; /* 4c4990: bl 36c5bc */
L_4c4994:
  S19 = U2F(RD32(r0 + 0x94u)); /* 4c4994: vldr.32 */
  { float t = S19 + (float)(S22 * S16); S19 = t; } /* 4c4998: vmla.f32 */
L_4c499c:
  WR32(r13 + 0xa4u, F2U(S18)); /* 4c499c: vstr.32 */
  WR32(r13 + 0xa8u, F2U(S20)); /* 4c49a0: vstr.32 */
  { u32 a = r5; u32 b = 0xa70u; u32 res = a + b; r0 = res; } /* 4c49a4: add r0, r5, #0xa70 */
  WR32(r13 + 0xacu, F2U(S19)); /* 4c49a8: vstr.32 */
  { u32 ea = r5 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c49ac: ldr r1, [r5] */
  r14 = 0x4c49b4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[17] = S17; c->s[19] = S19; c->s[23] = S23; f_0035bfb4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c49b4u, 0)) return; /* 4c49b0: bl 35bfb4 */
L_4c49b4:
  { u32 ea = r5 + 0xa70u; u32 v = RD32(ea); r1 = v; } /* 4c49b4: ldr r1, [r5] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c49b8: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0xa4u; u32 res = a + b; r2 = res; } /* 4c49bc: add r2, r13, #0xa4 */
  r14 = 0x4c49c4u; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[14] = r14; f_0035bf50(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c49c4u, 0)) return; /* 4c49c0: bl 35bf50 */
L_4c49c4:
  { u32 ea = r4 + 0x8u; u32 v = RD8(ea); r0 = v; } /* 4c49c4: ldrb r0, [r4] */
  { u32 a = r5; u32 b = 0x3000u; u32 res = a + b; r1 = res; } /* 4c49c8: add r1, r5, #0x3000 */
  { u32 a = r7; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c49cc: add r6, r7, #0x2000 */
  S0 = U2F(r0); /* 4c49d0: vmov s<->r */
  S1 = U2F(RD32(r1 + 0x21cu)); /* 4c49d4: vldr.32 */
  S0 = (float)(u32)F2U(S0); /* 4c49d8: vcvt.from_int.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c49dc: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c49e0: vcvt.to_int.f32 */
  r2 = F2U(S0); /* 4c49e4: vmov s<->r */
  { u32 ea = r4 + 0x8u; WR8(ea, r2); } /* 4c49e8: strb r2, [r4] */
  { u32 ea = r4 + 0x9u; u32 v = RD8(ea); r0 = v; } /* 4c49ec: ldrb r0, [r4] */
  S1 = U2F(RD32(r1 + 0x21cu)); /* 4c49f0: vldr.32 */
  S0 = U2F(r0); /* 4c49f4: vmov s<->r */
  S0 = (float)(u32)F2U(S0); /* 4c49f8: vcvt.from_int.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c49fc: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c4a00: vcvt.to_int.f32 */
  r2 = F2U(S0); /* 4c4a04: vmov s<->r */
  { u32 ea = r4 + 0x9u; WR8(ea, r2); } /* 4c4a08: strb r2, [r4] */
  { u32 ea = r4 + 0xau; u32 v = RD8(ea); r0 = v; } /* 4c4a0c: ldrb r0, [r4] */
  S1 = U2F(RD32(r1 + 0x21cu)); /* 4c4a10: vldr.32 */
  S0 = U2F(r0); /* 4c4a14: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c4a18: mov r0, r0, r4 lsl #0 */
  S0 = (float)(u32)F2U(S0); /* 4c4a1c: vcvt.from_int.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c4a20: vmul.f32 */
  S0 = U2F(vcvt_uz_f(S0)); /* 4c4a24: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c4a28: vmov s<->r */
  { u32 ea = r4 + 0xau; WR8(ea, r1); } /* 4c4a2c: strb r1, [r4] */
  { u32 ea = r6 + 0x9d4u; u32 v = RD32(ea); r1 = v; } /* 4c4a30: ldr r1, [r6] */
  r14 = 0x4c4a38u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_0035bbe0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4a38u, 0)) return; /* 4c4a34: bl 35bbe0 */
L_4c4a38:
  { u32 a = r5; u32 b = 0x5000u; u32 res = a + b; r8 = res; } /* 4c4a38: add r8, r5, #0x5000 */
  { u32 ea = r6 + 0x9d4u; u32 v = RD32(ea); r1 = v; } /* 4c4a3c: ldr r1, [r6] */
  { u32 ea = r8 + 0xfc8u; u32 v = RD32(ea); r0 = v; } /* 4c4a40: ldr r0, [r8] */
  r14 = 0x4c4a48u; c->r[0] = r0; c->r[1] = r1; c->r[8] = r8; c->r[14] = r14; f_00368704(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4a48u, 0)) return; /* 4c4a44: bl 368704 */
L_4c4a48:
  r6 = 0x55a21cu; /* 4c4a48: ldr r6, =0x55a21c */
  r10 = 0x5be738u; /* 4c4a4c: ldr r10, =0x5be738 */
  S18 = U2F(RD32(0x4c4a58u + 0x170u)); /* 4c4a50: vldr.32 */
  S19 = U2F(RD32(0x4c4a5cu + 0x170u)); /* 4c4a54: vldr.32 */
  S24 = U2F(RD32(0x4c4a60u + 0x170u)); /* 4c4a58: vldr.32 */
  S22 = U2F(RD32(0x4c4a64u + 0x170u)); /* 4c4a5c: vldr.32 */
  S20 = U2F(RD32(0x4c4a68u + 0x174u)); /* 4c4a60: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c4a64: mov r4, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r9 = res; } /* 4c4a68: mov r9, r0, #0x1 */
L_4c4a6c:
  { u32 a = r7; u32 b = (r4 << 2); u32 res = a + b; r5 = res; } /* 4c4a6c: add r5, r7, r4 lsl #2 */
  { u32 ea = r5 + 0x244u; u32 v = RD32(ea); r0 = v; } /* 4c4a70: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4a74: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4d18; } /* 4c4a78: b 4c4d18 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4a7c: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0x68u; WR32(ea, r0); } /* 4c4a80: str r0, [r13] */
  { u32 ea = r13 + 0xa4u; u32 v = RD32(ea); r2 = v; } /* 4c4a84: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x3f800000u; u32 res = b; r1 = res; } /* 4c4a88: mov r1, r0, #0x3f800000 */
  { u32 ea = r13 + 0x64u; WR32(ea, r0); } /* 4c4a8c: str r0, [r13] */
  { u32 ea = r13 + 0x6cu; WR32(ea, r2); } /* 4c4a90: str r2, [r13] */
  { u32 ea = r13 + 0xa8u; u32 v = RD32(ea); r2 = v; } /* 4c4a94: ldr r2, [r13] */
  { u32 ea = r13 + 0x60u; WR32(ea, r1); } /* 4c4a98: str r1, [r13] */
  { u32 ea = r13 + 0x70u; WR32(ea, r0); WR32(ea + 4, r1); } /* 4c4a9c: strd */
  { u32 ea = r13 + 0x78u; WR32(ea, r0); } /* 4c4aa0: str r0, [r13] */
  { u32 ea = r13 + 0x80u; WR32(ea, r0); } /* 4c4aa4: str r0, [r13] */
  { u32 ea = r13 + 0x7cu; WR32(ea, r2); } /* 4c4aa8: str r2, [r13] */
  { u32 ea = r13 + 0x84u; WR32(ea, r0); WR32(ea + 4, r1); } /* 4c4aac: strd */
  { u32 ea = r13 + 0xacu; u32 v = RD32(ea); r0 = v; } /* 4c4ab0: ldr r0, [r13] */
  S16 = S23; /* 4c4ab4: vmov.f32 */
  { u32 ea = r13 + 0x8cu; WR32(ea, r0); } /* 4c4ab8: str r0, [r13] */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4abc: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c4ac0: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c4afc; } /* 4c4ac4: b 4c4afc */
  r0 = 0x55a21cu; /* 4c4ac8: ldr r0, =0x55a21c */
  r14 = 0x4c4ad0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->s[16] = S16; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[22] = S22; c->s[24] = S24; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4ad0u, 0)) return; /* 4c4acc: bl 3679b4 */
L_4c4ad0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4ad0: cmps r0, r0, #0x0 */
   /* 4c4ad4: nop/hint 0 */
  if (zf) { goto L_4c4afc; } /* 4c4ad8: b 4c4afc */
  r0 = 0x5be5b8u; /* 4c4adc: ldr r0, =0x5be5b8 */
  r14 = 0x4c4ae4u; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4ae4u, 0)) return; /* 4c4ae0: bl 36788c */
L_4c4ae4:
  r2 = 0x100000u; /* 4c4ae4: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c4ae8: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c4aec: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c4af0: ldr r0, =0x55a21c */
   /* 4c4af4: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c4af8: mov r0, r0, r0 lsl #0 */
L_4c4afc:
  r0 = 0x5be5b8u; /* 4c4afc: ldr r0, =0x5be5b8 */
  { u32 ea = r0 + 0xfcu; u32 v = RD32(ea); r2 = v; } /* 4c4b00: ldr r2, [r0] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4b04: cmps r0, r2, #0x0 */
  if (zf) { goto L_4c4b1c; } /* 4c4b08: b 4c4b1c */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r0 = res; } /* 4c4b0c: add r0, r13, #0x60 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r1 = res; } /* 4c4b10: add r1, r13, #0x60 */
  { u32 a = r2; u32 b = 0x174u; u32 res = a + b; r2 = res; } /* 4c4b14: add r2, r2, #0x174 */
  r14 = 0x4c4b1cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->s[16] = S16; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[22] = S22; c->s[24] = S24; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4b1cu, 0)) return; /* 4c4b18: bl 36c174 */
L_4c4b1c:
  { u32 a = r4; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4b1c: cmps r0, r4, #0x0 */
  if (!zf) { goto L_4c4c4c; } /* 4c4b20: b 4c4c4c */
  { u32 ea = r8 + 0xbf4u; u32 v = RD32(ea); r0 = v; } /* 4c4b24: ldr r0, [r8] */
  { u32 a = 0; (void)a; u32 b = 0x3e8u; u32 res = b; r1 = res; } /* 4c4b28: mov r1, r0, #0x3e8 */
  S21 = S17; /* 4c4b2c: vmov.f32 */
  { u32 res = r0 * r1; r0 = res; } /* 4c4b30: mul */
  { u32 a = r13; u32 b = 0x9cu; u32 res = a + b; r1 = res; } /* 4c4b34: add r1, r13, #0x9c */
  S0 = U2F(r0); /* 4c4b38: vmov s<->r */
  { u32 a = r13; u32 b = 0xa0u; u32 res = a + b; r0 = res; } /* 4c4b3c: add r0, r13, #0xa0 */
  S0 = (float)(u32)F2U(S0); /* 4c4b40: vcvt.from_int.f32 */
  { float t = S0 * S18; S0 = t; } /* 4c4b44: vmul.f32 */
  { float t = S0 * S19; S0 = t; } /* 4c4b48: vmul.f32 */
  { float t = S0 * S24; S0 = t; } /* 4c4b4c: vmul.f32 */
  { float t = S0 * S22; S0 = t; } /* 4c4b50: vmul.f32 */
  { float t = S0 * S24; S0 = t; } /* 4c4b54: vmul.f32 */
  r14 = 0x4c4b5cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; c->s[22] = S22; c->s[24] = S24; f_0036c258(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4b5cu, 0)) return; /* 4c4b58: bl 36c258 */
L_4c4b5c:
  S5 = U2F(RD32(r13 + 0x9cu)); /* 4c4b5c: vldr.32 */
  S4 = S21; /* 4c4b60: vmov.f32 */
  S2 = S16; /* 4c4b64: vmov.f32 */
  { float t = S16 - S5; S1 = t; } /* 4c4b68: vsub.f32 */
  S3 = S21; /* 4c4b6c: vmov.f32 */
  S0 = S21; /* 4c4b70: vmov.f32 */
  S7 = S5; /* 4c4b74: vmov.f32 */
  { float t = S1 * S4; S6 = t; } /* 4c4b78: vmul.f32 */
  { float t = S7 + (float)(S1 * S0); S7 = t; } /* 4c4b7c: vmla.f32 */
  S0 = U2F(RD32(r13 + 0xa0u)); /* 4c4b80: vldr.32 */
  { float t = S5 + (float)(S1 * S16); S5 = t; } /* 4c4b84: vmla.f32 */
  { float t = S6 * S2; S10 = t; } /* 4c4b88: vmul.f32 */
  { float t = S6 * S3; S6 = t; } /* 4c4b8c: vmul.f32 */
  S8 = S10; /* 4c4b90: vmov.f32 */
  S9 = S6; /* 4c4b94: vmov.f32 */
  { float t = S10 + (float)(S0 * S3); S10 = t; } /* 4c4b98: vmla.f32 */
  { float t = S8 - (float)(S0 * S3); S8 = t; } /* 4c4b9c: vmls.f32 */
  { float t = S9 + (float)(S0 * S2); S9 = t; } /* 4c4ba0: vmla.f32 */
  goto L_4c4bf0; /* 4c4ba4: b 4c4bf0 */
L_4c4bf0:
  { float t = S1 * S2; S1 = t; } /* 4c4bf0: vmul.f32 */
  { float t = S6 - (float)(S0 * S2); S6 = t; } /* 4c4bf4: vmls.f32 */
  WR32(r13 + 0x0u, F2U(S7)); /* 4c4bf8: vstr.32 */
  WR32(r13 + 0x4u, F2U(S8)); /* 4c4bfc: vstr.32 */
  WR32(r13 + 0x8u, F2U(S9)); /* 4c4c00: vstr.32 */
  WR32(r13 + 0xcu, F2U(S21)); /* 4c4c04: vstr.32 */
  WR32(r13 + 0x10u, F2U(S10)); /* 4c4c08: vstr.32 */
  WR32(r13 + 0x14u, F2U(S5)); /* 4c4c0c: vstr.32 */
  S11 = S5; /* 4c4c10: vmov.f32 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r0 = res; } /* 4c4c14: add r0, r13, #0x60 */
  { float t = S1 * S3; S3 = t; } /* 4c4c18: vmul.f32 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r1 = res; } /* 4c4c1c: add r1, r13, #0x60 */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r2 = res; } /* 4c4c20: mov r2, r0, r13 lsl #0 */
  S1 = S3; /* 4c4c24: vmov.f32 */
  { float t = S3 + (float)(S0 * S4); S3 = t; } /* 4c4c28: vmla.f32 */
  { float t = S1 - (float)(S0 * S4); S1 = t; } /* 4c4c2c: vmls.f32 */
  WR32(r13 + 0x18u, F2U(S1)); /* 4c4c30: vstr.32 */
  WR32(r13 + 0x1cu, F2U(S21)); /* 4c4c34: vstr.32 */
  WR32(r13 + 0x20u, F2U(S6)); /* 4c4c38: vstr.32 */
  WR32(r13 + 0x24u, F2U(S3)); /* 4c4c3c: vstr.32 */
  WR32(r13 + 0x28u, F2U(S7)); /* 4c4c40: vstr.32 */
  WR32(r13 + 0x2cu, F2U(S21)); /* 4c4c44: vstr.32 */
  r14 = 0x4c4c4cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; c->s[10] = S10; c->s[11] = S11; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4c4cu, 0)) return; /* 4c4c48: bl 36c174 */
L_4c4c4c:
  S2 = S20; /* 4c4c4c: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4c50: mov r0, r0, #0x0 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r2 = res; } /* 4c4c54: add r2, r13, #0x30 */
  S0 = S2; /* 4c4c58: vmov.f32 */
  S1 = S2; /* 4c4c5c: vmov.f32 */
  WR32(r13 + 0x90u, F2U(S0)); /* 4c4c60: vstr.32 */
  WR32(r13 + 0x94u, F2U(S1)); /* 4c4c64: vstr.32 */
  WR32(r13 + 0x98u, F2U(S2)); /* 4c4c68: vstr.32 */
  { u32 ea = r13 + 0x90u; u32 v = RD32(ea); r1 = v; } /* 4c4c6c: ldr r1, [r13] */
  { u32 ea = r13 + 0x34u; WR32(ea, r0); } /* 4c4c70: str r0, [r13] */
  { u32 ea = r13 + 0x48u; WR32(ea, r0); } /* 4c4c74: str r0, [r13] */
  { u32 ea = r13 + 0x30u; WR32(ea, r1); } /* 4c4c78: str r1, [r13] */
  { u32 ea = r13 + 0x94u; u32 v = RD32(ea); r1 = v; } /* 4c4c7c: ldr r1, [r13] */
  { u32 ea = r13 + 0x38u; WR32(ea, r0); } /* 4c4c80: str r0, [r13] */
  { u32 ea = r13 + 0x3cu; WR32(ea, r0); } /* 4c4c84: str r0, [r13] */
  { u32 ea = r13 + 0x44u; WR32(ea, r1); } /* 4c4c88: str r1, [r13] */
  { u32 ea = r13 + 0x98u; u32 v = RD32(ea); r1 = v; } /* 4c4c8c: ldr r1, [r13] */
  { u32 ea = r13 + 0x40u; WR32(ea, r0); } /* 4c4c90: str r0, [r13] */
  { u32 ea = r13 + 0x4cu; WR32(ea, r0); } /* 4c4c94: str r0, [r13] */
  { u32 ea = r13 + 0x50u; WR32(ea, r0); } /* 4c4c98: str r0, [r13] */
  { u32 ea = r13 + 0x54u; WR32(ea, r0); } /* 4c4c9c: str r0, [r13] */
  { u32 ea = r13 + 0x5cu; WR32(ea, r0); } /* 4c4ca0: str r0, [r13] */
  { u32 ea = r13 + 0x58u; WR32(ea, r1); } /* 4c4ca4: str r1, [r13] */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r0 = res; } /* 4c4ca8: add r0, r13, #0x60 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r1 = res; } /* 4c4cac: add r1, r13, #0x60 */
  r14 = 0x4c4cb4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[22] = S22; c->s[24] = S24; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4cb4u, 0)) return; /* 4c4cb0: bl 36c174 */
L_4c4cb4:
  { u32 ea = r5 + 0x244u; u32 v = RD32(ea); r0 = v; } /* 4c4cb4: ldr r0, [r5] */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r1 = res; } /* 4c4cb8: add r1, r13, #0x60 */
  r14 = 0x4c4cc0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003721e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4cc0u, 0)) return; /* 4c4cbc: bl 3721e0 */
L_4c4cc0:
  { u32 ea = r5 + 0x244u; u32 v = RD32(ea); r0 = v; } /* 4c4cc0: ldr r0, [r5] */
  { u32 ea = r0 + 0xacu; WR8(ea, r9); } /* 4c4cc4: strb r9, [r0] */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4cc8: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c4ccc: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c4d08; } /* 4c4cd0: b 4c4d08 */
  r0 = 0x55a21cu; /* 4c4cd4: ldr r0, =0x55a21c */
  r14 = 0x4c4cdcu; c->r[0] = r0; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4cdcu, 0)) return; /* 4c4cd8: bl 3679b4 */
L_4c4cdc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4cdc: cmps r0, r0, #0x0 */
   /* 4c4ce0: nop/hint 0 */
  if (zf) { goto L_4c4d08; } /* 4c4ce4: b 4c4d08 */
  r0 = 0x5be5b8u; /* 4c4ce8: ldr r0, =0x5be5b8 */
  r14 = 0x4c4cf0u; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4cf0u, 0)) return; /* 4c4cec: bl 36788c */
L_4c4cf0:
  r2 = 0x100000u; /* 4c4cf0: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c4cf4: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c4cf8: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c4cfc: ldr r0, =0x55a21c */
   /* 4c4d00: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c4d04: mov r0, r0, r0 lsl #0 */
L_4c4d08:
  { u32 ea = r5 + 0x244u; u32 v = RD32(ea); r1 = v; } /* 4c4d08: ldr r1, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c4d0c: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c4d10: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c4d18u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00330b98(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4d18u, 0)) return; /* 4c4d14: bl 330b98 */
L_4c4d18:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c4d18: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c4d1c: cmps r0, r4, #0x2 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->nf = nf; c->zf = zf; c->vf = vf; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[22] = S22; c->s[24] = S24; c->pc = 0x4c4a6cu; rt_preempt(c); SI(); } goto L_4c4a6c; } /* 4c4d20: b 4c4a6c */
  { u32 a = r13; u32 b = 0xb0u; u32 res = a + b; r13 = res; } /* 4c4d24: add r13, r13, #0xb0 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); S22 = U2F(RD32(ea + 24)); S23 = U2F(RD32(ea + 28)); S24 = U2F(RD32(ea + 32)); S25 = U2F(RD32(ea + 36)); r13 = r13 + 0x28u; } /* 4c4d28: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; c->s[22] = S22; c->s[23] = S23; c->s[24] = S24; c->s[25] = S25; return; /* 4c4d2c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c4d30(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c4d40;
  default: break;
  }
L_4c4d30:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c4d30: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c4d34: mov r5, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c4d38: mov r4, r0, r1 lsl #0 */
  r14 = 0x4c4d40u; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_0033bd6c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4d40u, 0)) return; /* 4c4d3c: bl 33bd6c */
L_4c4d40:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4d40: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4d80; } /* 4c4d44: b 4c4d80 */
  r0 = 0x2147u; /* 4c4d48: ldr r0, =0x2147 */
  { u32 ea = r0 + r4; u32 v = RD8(ea); r0 = v; } /* 4c4d4c: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4d50: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c4d80; } /* 4c4d54: b 4c4d80 */
  { u32 a = r5; u32 b = 0x1000u; u32 res = a + b; r0 = res; } /* 4c4d58: add r0, r5, #0x1000 */
  r2 = 0x40030000u; /* 4c4d5c: ldr r2, =0x40030000 */
  { u32 ea = r0 + 0x710u; u32 v = RD32(ea); r1 = v; } /* 4c4d60: ldr r1, [r0] */
  { u32 a = r1; u32 b = r2; u32 res = a & b; zf = res == 0; (void)res; } /* 4c4d64: tsts r0, r1, r2 lsl #0 */
  if (!zf) { goto L_4c4d78; } /* 4c4d68: b 4c4d78 */
  { u32 ea = r0 + 0x749u; u32 v = RD8(ea); r0 = v; } /* 4c4d6c: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4d70: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c4d80; } /* 4c4d74: b 4c4d80 */
L_4c4d78:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4d78: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c4d7c: ldm r13!, {r4,r5,r6,r15} */
L_4c4d80:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c4d80: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c4d84: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c4d90(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c4dbc;
  case 2: goto L_4c4dd8;
  case 3: goto L_4c4e98;
  case 4: goto L_4c4ed0;
  case 5: goto L_4c4ee0;
  case 6: goto L_4c4ef8;
  case 7: goto L_4c4f24;
  case 8: goto L_4c4f54;
  case 9: goto L_4c4f9c;
  case 10: goto L_4c4fac;
  default: break;
  }
L_4c4d90:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c4d90: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c4d94: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c4d98: mov r8, r0, r1 lsl #0 */
  r0 = 0x53a07cu; /* 4c4d9c: ldr r0, =0x53a07c */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c4da0: vstm sp! */
  { u32 a = r13; u32 b = 0x8u; u32 res = a - b; r13 = res; } /* 4c4da4: sub r13, r13, #0x8 */
  { u32 ea = r0 + 0x150u; u32 v = RD32(ea); r0 = v; } /* 4c4da8: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c4dac: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c4de0; } /* 4c4db0: b 4c4de0 */
  r0 = 0x53a1ccu; /* 4c4db4: ldr r0, =0x53a1cc */
  r14 = 0x4c4dbcu; c->r[0] = r0; c->r[4] = r4; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4dbcu, 0)) return; /* 4c4db8: bl 3679b4 */
L_4c4dbc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4dbc: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4de0; } /* 4c4dc0: b 4c4de0 */
  r1 = 0x4bcb04u; /* 4c4dc4: ldr r1, =0x4bcb04 */
  r0 = 0x5a32a8u; /* 4c4dc8: ldr r0, =0x5a32a8 */
  { u32 a = 0; (void)a; u32 b = 0xa0u; u32 res = b; r3 = res; } /* 4c4dcc: mov r3, r0, #0xa0 */
  { u32 a = 0; (void)a; u32 b = 0x34u; u32 res = b; r2 = res; } /* 4c4dd0: mov r2, r0, #0x34 */
  r14 = 0x4c4dd8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_00350820(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4dd8u, 0)) return; /* 4c4dd4: bl 350820 */
L_4c4dd8:
  r0 = 0x53a1ccu; /* 4c4dd8: ldr r0, =0x53a1cc */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c4ddc: mov r0, r0, r0 lsl #0 */
L_4c4de0:
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r5 = res; } /* 4c4de0: add r5, r4, #0x2200 */
  r7 = 0x51b2f4u; /* 4c4de4: ldr r7, =0x51b2f4 */
  { u32 ea = r5 + 0x38u; u32 v = RD16(ea); r0 = v; } /* 4c4de8: ldrh */
  S16 = U2F(RD32(0x4c4df4u + 0x20cu)); /* 4c4dec: vldr.32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4df0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c4eec; } /* 4c4df4: b 4c4eec */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c4df8: add r6, r4, #0x2000 */
  S0 = U2F(RD32(r6 + 0x240u)); /* 4c4dfc: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c4e00: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c4e04: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r6 + 0x244u)); } /* 4c4e08: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); } /* 4c4e0c: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c4e10: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c4eec; } /* 4c4e14: b 4c4eec */
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4e18: ldr r0, [r7] */
  S17 = U2F(RD32(0x4c4e24u + 0x1e0u)); /* 4c4e1c: vldr.32 */
  S2 = U2F(RD32(r4 + 0x294u)); /* 4c4e20: vldr.32 */
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c4e24: add r0, r0, #0x100 */
  S1 = U2F(RD32(r4 + 0x290u)); /* 4c4e28: vldr.32 */
  { u32 ea = r0 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c4e2c: ldrsh */
  { u32 a = r4; u32 b = 0x284u; u32 res = a + b; r1 = res; } /* 4c4e30: add r1, r4, #0x284 */
  { u32 a = r4; u32 b = 0xd00u; u32 res = a + b; r3 = res; } /* 4c4e34: add r3, r4, #0xd00 */
  S0 = U2F(r0); /* 4c4e38: vmov s<->r */
  { u32 a = 0; (void)a; u32 b = 0x10cu; u32 res = b; r2 = res; } /* 4c4e3c: mov r2, r0, #0x10c */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4e40: add r0, r4, #0x254 */
  S0 = (float)(s32)F2U(S0); /* 4c4e44: vcvt.from_int.f32 */
  { float t = S0 * S17; S0 = t; } /* 4c4e48: vmul.f32 */
  { float t = S1 + (float)(S2 * S0); S1 = t; } /* 4c4e4c: vmla.f32 */
  WR32(r4 + 0x290u, F2U(S1)); /* 4c4e50: vstr.32 */
  S2 = U2F(RD32(r4 + 0x2a0u)); /* 4c4e54: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S2); /* 4c4e58: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c4e5c: vmrs apsr_nzcv, fpscr */
  if ((nf==vf)) { { float t = S1 - S2; S0 = t; } } /* 4c4e60: vsub.f32 */
  if ((nf==vf)) { WR32(r1 + 0xcu, F2U(S0)); } /* 4c4e64: vstr.32 */
  S1 = U2F(RD32(r6 + 0x240u)); /* 4c4e68: vldr.32 */
  S0 = U2F(RD32(r4 + 0x290u)); /* 4c4e6c: vldr.32 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c4e70: str r3, [r13] */
  S2 = fabsf(S1); /* 4c4e74: vabs.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S16); /* 4c4e78: vcmp.f32 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4e7c: mov r1, r0, r8 lsl #0 */
  cf = (fpsr >> 29) & 1;  /* 4c4e80: vmrs apsr_nzcv, fpscr */
  S18 = U2F(RD32(0x4c4e8cu + 0x180u)); /* 4c4e84: vldr.32 */
  if (cf) { r3 = 0x10fu; } /* 4c4e88: ldr r3, =0x10f */
  S1 = S18; /* 4c4e8c: vmov.f32 */
  if (!cf) { { u32 a = 0; (void)a; u32 b = 0x110u; u32 res = b; r3 = res; } } /* 4c4e90: mov r3, r0, #0x110 */
  r14 = 0x4c4e98u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; f_002dd7b8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4e98u, 0)) return; /* 4c4e94: bl 2dd7b8 */
L_4c4e98:
  S1 = U2F(RD32(r6 + 0x244u)); /* 4c4e98: vldr.32 */
  S0 = U2F(RD32(r4 + 0x290u)); /* 4c4e9c: vldr.32 */
  r3 = 0x5a32a8u; /* 4c4ea0: ldr r3, =0x5a32a8 */
  S2 = fabsf(S1); /* 4c4ea4: vabs.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S16); /* 4c4ea8: vcmp.f32 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c4eac: str r3, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x10cu; u32 res = b; r2 = res; } /* 4c4eb0: mov r2, r0, #0x10c */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4eb4: mov r1, r0, r8 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4eb8: add r0, r4, #0x254 */
  cf = (fpsr >> 29) & 1;  /* 4c4ebc: vmrs apsr_nzcv, fpscr */
  S1 = S18; /* 4c4ec0: vmov.f32 */
  if (cf) { r3 = 0x111u; } /* 4c4ec4: ldr r3, =0x111 */
  if (!cf) { r3 = 0x10eu; } /* 4c4ec8: ldr r3, =0x10e */
  r14 = 0x4c4ed0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_002c371c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4ed0u, 0)) return; /* 4c4ecc: bl 2c371c */
L_4c4ed0:
  S0 = S17; /* 4c4ed0: vmov.f32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4ed4: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4ed8: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c4ee0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_002bcf48(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4ee0u, 0)) return; /* 4c4edc: bl 2bcf48 */
L_4c4ee0:
   /* 4c4ee0: nop/hint 0 */
   /* 4c4ee4: nop/hint 0 */
  goto L_4c4f2c; /* 4c4ee8: b 4c4f2c */
L_4c4eec:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4eec: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4ef0: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c4ef8u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[16] = S16; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4ef8u, 0)) return; /* 4c4ef4: bl 36b4ec */
L_4c4ef8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4ef8: cmps r0, r0, #0x0 */
   /* 4c4efc: nop/hint 0 */
  if (zf) { goto L_4c4f2c; } /* 4c4f00: b 4c4f2c */
  { u32 ea = r5 + 0x48u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c4f04: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x10cu; u32 res = b; r2 = res; } /* 4c4f08: mov r2, r0, #0x10c */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4f0c: mov r1, r0, r8 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c4f10: cmps r0, r0, #0x0 */
  if ((nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } } /* 4c4f14: mov r0, r0, #0x2 */
  if ((nf==vf)) { { u32 ea = r5 + 0x48u; WR16(ea, r0); } } /* 4c4f18: strh */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4f1c: add r0, r4, #0x254 */
  r14 = 0x4c4f24u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00359aa0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4f24u, 0)) return; /* 4c4f20: bl 359aa0 */
L_4c4f24:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c4f24: mov r0, r0, #0x1 */
  { u32 ea = r5 + 0x38u; WR16(ea, r0); } /* 4c4f28: strh */
L_4c4f2c:
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c4f2c: ldr r0, [r7] */
  S1 = U2F(RD32(0x4c4f38u + 0xe0u)); /* 4c4f30: vldr.32 */
  { u32 ea = r0 + 0x6au; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c4f34: ldrsh */
  S0 = U2F(r0); /* 4c4f38: vmov s<->r */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c4f3c: add r0, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c4f40: add r0, r0, #0x21c */
  S0 = (float)(s32)F2U(S0); /* 4c4f44: vcvt.from_int.f32 */
  { float t = S0 * S1; S1 = t; } /* 4c4f48: vmul.f32 */
  S0 = S16; /* 4c4f4c: vmov.f32 */
  r14 = 0x4c4f54u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4f54u, 0)) return; /* 4c4f50: bl 3705a0 */
L_4c4f54:
  { u32 ea = r5 + 0x48u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c4f54: ldrsh */
  S17 = U2F(RD32(0x4c4f60u + 0xbcu)); /* 4c4f58: vldr.32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4f5c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c4f80; } /* 4c4f60: b 4c4f80 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c4f64: add r13, r13, #0x8 */
  S0 = S17; /* 4c4f68: vmov.f32 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c4f6c: vldm sp! */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4f70: mov r1, r0, r8 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c4f74: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c4f78: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; __attribute__((musttail)) return f_0034bc38(c, 0); /* 4c4f7c: b 34bc38 */
L_4c4f80:
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c4f80: cmps r0, r0, #0x3 */
  if (!zf) { goto L_4c4fe0; } /* 4c4f84: b 4c4fe0 */
  r2 = 0x4c6fc4u; /* 4c4f88: ldr r2, =0x4c6fc4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c4f8c: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c4f90: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c4f94: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c4f9cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[17] = S17; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4f9cu, 0)) return; /* 4c4f98: bl 36055c */
L_4c4f9c:
  r5 = 0x113u; /* 4c4f9c: ldr r5, =0x113 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4fa0: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c4fa4: mov r1, r0, r5 lsl #0 */
  r14 = 0x4c4facu; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; f_003603c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c4facu, 0)) return; /* 4c4fa8: bl 3603c0 */
L_4c4fac:
  S0 = U2F(r0); /* 4c4fac: vmov s<->r */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c4fb0: add r13, r13, #0x8 */
  S3 = S17; /* 4c4fb4: vmov.f32 */
  S1 = S16; /* 4c4fb8: vmov.f32 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c4fbc: vldm sp! */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c4fc0: mov r2, r0, r5 lsl #0 */
  S2 = (float)(s32)F2U(S0); /* 4c4fc4: vcvt.from_int.f32 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c4fc8: mov r1, r0, r8 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c4fcc: add r0, r4, #0x254 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c4fd0: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c4fd4: mov r3, r0, #0x2 */
  S0 = U2F(RD32(0x4c4fe0u + 0x48u)); /* 4c4fd8: vldr.32 */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; __attribute__((musttail)) return f_00360190(c, 0); /* 4c4fdc: b 360190 */
L_4c4fe0:
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c4fe0: add r13, r13, #0x8 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c4fe4: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c4fe8: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c502c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c5078;
  case 2: goto L_4c50cc;
  case 3: goto L_4c5104;
  case 4: goto L_4c513c;
  case 5: goto L_4c51ac;
  case 6: goto L_4c51b8;
  default: break;
  }
L_4c502c:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c502c: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c5030: add r5, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c5034: mov r4, r0, r0 lsl #0 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c5038: add r6, r4, #0x2000 */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c503c: vstm sp! */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c5040: mov r8, r0, r1 lsl #0 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c5044: ldr r0, [r5] */
  S17 = U2F(RD32(0x4c5050u + 0x198u)); /* 4c5048: vldr.32 */
  S18 = U2F(RD32(0x4c5054u + 0x19cu)); /* 4c504c: vldr.32 */
  { u32 a = r0; u32 b = 0x40u; u32 res = a | b; r0 = res; } /* 4c5050: orr r0, r0, #0x40 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c5054: str r0, [r5] */
  S1 = U2F(RD32(r6 + 0x264u)); /* 4c5058: vldr.32 */
  S16 = S17; /* 4c505c: vmov.f32 */
  S0 = U2F(RD32(0x4c5068u + 0x184u)); /* 4c5060: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S18); /* 4c5064: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c5068: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c50c0; } /* 4c506c: b 4c50c0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c5070: add r0, r4, #0x254 */
  r14 = 0x4c5078u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; f_0036b4d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5078u, 0)) return; /* 4c5074: bl 36b4d0 */
L_4c5078:
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S18); /* 4c5078: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c507c: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { goto L_4c50c0; } /* 4c5080: b 4c50c0 */
  S1 = U2F(RD32(r6 + 0x264u)); /* 4c5084: vldr.32 */
  S0 = fabsf(S1); /* 4c5088: vabs.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c508c: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c5090: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { S0 = S1; } /* 4c5094: vmov.f32 */
  if ((zf||nf!=vf)) { goto L_4c50ac; } /* 4c5098: b 4c50ac */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S18); /* 4c509c: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c50a0: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { S17 = U2F(RD32(0x4c50acu + 0x148u)); } /* 4c50a4: vldr.32 */
  { float t = S17 * S16; S0 = t; } /* 4c50a8: vmul.f32 */
L_4c50ac:
  S2 = U2F(RD32(r4 + 0x2cu)); /* 4c50ac: vldr.32 */
  { float t = S2 + S0; S2 = t; } /* 4c50b0: vadd.f32 */
  { float t = S1 - S0; S0 = t; } /* 4c50b4: vsub.f32 */
  WR32(r4 + 0x2cu, F2U(S2)); /* 4c50b8: vstr.32 */
  WR32(r6 + 0x264u, F2U(S0)); /* 4c50bc: vstr.32 */
L_4c50c0:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c50c0: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c50c4: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c50ccu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c50ccu, 0)) return; /* 4c50c8: bl 36b4ec */
L_4c50cc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c50cc: cmps r0, r0, #0x0 */
   /* 4c50d0: nop/hint 0 */
  if (zf) { goto L_4c51a0; } /* 4c50d4: b 4c51a0 */
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c50d8: ldr r0, [r4] */
  { u32 ea = r5 + 0x2b8u; u32 v = RD32(ea); r6 = v; } /* 4c50dc: ldr r6, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c50e0: mov r7, r0, #0x0 */
  { u32 a = r0; u32 b = 0x24u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c50e4: cmps r0, r0, #0x24 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x4000u; u32 res = b; r7 = res; } } /* 4c50e8: mov r7, r0, #0x4000 */
  if (zf) { goto L_4c50f8; } /* 4c50ec: b 4c50f8 */
  { u32 a = r0; u32 b = 0x26u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c50f0: cmps r0, r0, #0x26 */
  if (zf) { r7 = 0xffffc000u; } /* 4c50f4: ldr r7, =0xffffc000 */
L_4c50f8:
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c50f8: mov r1, r0, r8 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c50fc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c5104u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; f_002c0948(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5104u, 0)) return; /* 4c5100: bl 2c0948 */
L_4c5104:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c5104: ldrh */
  { u32 a = r0; u32 b = r7; u32 res = a + b; r0 = res; } /* 4c5108: add r0, r0, r7 lsl #0 */
  { u32 ea = r4 + 0xbeu; WR16(ea, r0); } /* 4c510c: strh */
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c5110: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x800000u; u32 res = a & ~b; r0 = res; } /* 4c5114: bic r0, r0, #0x800000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c5118: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c511c: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x124u; WR32(ea, r0); } /* 4c5120: str r0, [r4] */
  r4 = 0x51b2f4u; /* 4c5124: ldr r4, =0x51b2f4 */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c5128: ldr r1, [r4] */
  { u32 a = r1; u32 b = 0xe00u; u32 res = a + b; r1 = res; } /* 4c512c: add r1, r1, #0xe00 */
  { u32 ea = r1 + 0x60u; WR16(ea, r0); } /* 4c5130: strh */
  { u32 a = 0; (void)a; u32 b = 0x18u; u32 res = b; r0 = res; } /* 4c5134: mov r0, r0, #0x18 */
  r14 = 0x4c513cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[14] = r14; f_00350cf4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c513cu, 0)) return; /* 4c5138: bl 350cf4 */
L_4c513c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c513c: cmps r0, r0, #0x0 */
   /* 4c5140: nop/hint 0 */
  if (!zf) { goto L_4c515c; } /* 4c5144: b 4c515c */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c5148: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x500u; u32 res = a + b; r0 = res; } /* 4c514c: add r0, r0, #0x500 */
  { u32 ea = r0 + 0x56u; u32 v = RD16(ea); r0 = v; } /* 4c5150: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5154: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c5198; } /* 4c5158: b 4c5198 */
L_4c515c:
  S0 = U2F(RD32(r6 + 0x28u)); /* 4c515c: vldr.32 */
  r0 = 0x588c58u; /* 4c5160: ldr r0, =0x588c58 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c5164: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c5168: vmov s<->r */
  { u32 ea = r0 + 0x66u; WR16(ea, r1); } /* 4c516c: strh */
  S0 = U2F(RD32(r6 + 0x2cu)); /* 4c5170: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c5174: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c5178: vmov s<->r */
  { u32 ea = r0 + 0x68u; WR16(ea, r1); } /* 4c517c: strh */
  S0 = U2F(RD32(r6 + 0x30u)); /* 4c5180: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c5184: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c5188: vmov s<->r */
  { u32 ea = r0 + 0x6au; WR16(ea, r1); } /* 4c518c: strh */
  { u32 ea = r6 + 0xbeu; u32 v = RD16(ea); r1 = v; } /* 4c5190: ldrh */
  { u32 ea = r0 + 0x6cu; WR16(ea, r1); } /* 4c5194: strh */
L_4c5198:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c5198: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c519c: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c51a0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c51a0: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c51a4: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c51acu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036c5bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c51acu, 0)) return; /* 4c51a8: bl 36c5bc */
L_4c51ac:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c51ac: mov r1, r0, #0x1 */
   /* 4c51b0: nop/hint 0 */
  r14 = 0x4c51b8u; c->r[1] = r1; c->r[14] = r14; f_0033885c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c51b8u, 0)) return; /* 4c51b4: bl 33885c */
L_4c51b8:
  r0 = 0x12b4u; /* 4c51b8: ldr r0, =0x12b4 */
  { u32 ea = r0 + r4; u32 v = (u32)(s32)(s8)RD8(ea); r1 = v; } /* 4c51bc: ldrsb */
  r0 = 0x53c324u; /* 4c51c0: ldr r0, =0x53c324 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c51c4: cmps r0, r1, #0x0 */
  if ((nf==vf)) { r1 = 0x281du; } /* 4c51c8: ldr r1, =0x281d */
  if ((nf!=vf)) { r1 = 0x2828u; } /* 4c51cc: ldr r1, =0x2828 */
  { u32 ea = r0 + 0x4u; WR16(ea, r1); } /* 4c51d0: strh */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c51d4: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c51d8: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r14 = RD32(ea + 20); } /* 4c51dc: ldm r13!, {r4,r5,r6,r7,r8,r14} */
  r1 = 0x53c324u; /* 4c51e0: ldr r1, =0x53c324 */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; __attribute__((musttail)) return f_00360a1c(c, 0); /* 4c51e4: b 360a1c */
#undef SI
}

void f_004c5214(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r3 = c->r[3], r4 = c->r[4], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r3 = c->r[3]; r4 = c->r[4]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c5220;
  default: break;
  }
L_4c5214:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 4c5214: stm r13!, {r4,r14} */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r4 = res; } /* 4c5218: mov r4, r0, r3 lsl #0 */
  r14 = 0x4c5220u; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_003255f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5220u, 0)) return; /* 4c521c: bl 3255f0 */
L_4c5220:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5220: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r4 + 0x27cu; u32 v = RD32(ea); r0 = v; } } /* 4c5224: ldr r0, [r4] */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } } /* 4c5228: mov r1, r0, #0x0 */
  if (zf) { { u32 ea = r0 + 0xadu; WR8(ea, r1); } } /* 4c522c: strb r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c5230: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[13] = r13; return; /* 4c5234: ldm r13!, {r4,r15} */
#undef SI
}

void f_004c5238(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; } while (0)
  switch (entry) {
  case 1: goto L_4c52d4;
  case 2: goto L_4c52f4;
  case 3: goto L_4c530c;
  case 4: goto L_4c5330;
  default: break;
  }
L_4c5238:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c5238: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c523c: mov r4, r0, r0 lsl #0 */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r0 = res; } /* 4c5240: add r0, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c5244: mov r5, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x714u; u32 v = RD32(ea); r1 = v; } /* 4c5248: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x20u; u32 res = a | b; r1 = res; } /* 4c524c: orr r1, r1, #0x20 */
  { u32 ea = r0 + 0x714u; WR32(ea, r1); } /* 4c5250: str r1, [r0] */
  r1 = 0x2488u; /* 4c5254: ldr r1, =0x2488 */
  { u32 ea = r1 + r4; u32 v = (u32)(s32)(s8)RD8(ea); r1 = v; } /* 4c5258: ldrsb */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c525c: cmps r0, r1, #0x0 */
  if ((nf!=vf)) { goto L_4c52bc; } /* 4c5260: b 4c52bc */
  r2 = 0x51b2f4u; /* 4c5264: ldr r2, =0x51b2f4 */
  S0 = U2F(RD32(0x4c5270u + 0xf0u)); /* 4c5268: vldr.32 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c526c: ldr r2, [r2] */
  { u32 a = r2; u32 b = 0x100u; u32 res = a + b; r2 = res; } /* 4c5270: add r2, r2, #0x100 */
  { u32 ea = r2 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r2 = v; } /* 4c5274: ldrsh */
  S1 = U2F(r2); /* 4c5278: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c527c: vcvt.from_int.f32 */
  { float t = S0 / S1; S2 = t; } /* 4c5280: vdiv.f32 */
  S1 = U2F(RD32(0x4c528cu + 0xd8u)); /* 4c5284: vldr.32 */
  { float t = S2 + S1; S2 = t; } /* 4c5288: vadd.f32 */
  S2 = U2F(vcvt_sz_f(S2)); /* 4c528c: vcvt.to_int.f32 */
  r3 = F2U(S2); /* 4c5290: vmov s<->r */
  { u32 a = r3; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5294: cmps r0, r3, r1 lsl #0 */
  if ((zf||nf!=vf)) { goto L_4c52bc; } /* 4c5298: b 4c52bc */
  S2 = U2F(r2); /* 4c529c: vmov s<->r */
  r2 = 0x2488u; /* 4c52a0: ldr r2, =0x2488 */
  S2 = (float)(s32)F2U(S2); /* 4c52a4: vcvt.from_int.f32 */
  { float t = S0 / S2; S0 = t; } /* 4c52a8: vdiv.f32 */
  { float t = S0 + S1; S0 = t; } /* 4c52ac: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c52b0: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c52b4: vmov s<->r */
  { u32 ea = r2 + r4; WR8(ea, r1); } /* 4c52b8: strb r1, [r2] */
L_4c52bc:
  { u32 ea = r0 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c52bc: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x20000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c52c0: tsts r0, r0, #0x20000000 */
  if (zf) { goto L_4c52e0; } /* 4c52c4: b 4c52e0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c52c8: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c52cc: mov r1, r0, r5 lsl #0 */
  r14 = 0x4c52d4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c52d4u, 0)) return; /* 4c52d0: bl 36b4ec */
L_4c52d4:
   /* 4c52d4: nop/hint 0 */
   /* 4c52d8: nop/hint 0 */
  goto L_4c5330; /* 4c52dc: b 4c5330 */
L_4c52e0:
  S0 = U2F(RD32(0x4c52e8u + 0x80u)); /* 4c52e0: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r2 = res; } /* 4c52e4: add r2, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c52e8: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c52ec: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c52f4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_0034b33c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c52f4u, 0)) return; /* 4c52f0: bl 34b33c */
L_4c52f4:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; zf = res == 0; r6 = res; } /* 4c52f4: movs r6, r0, r0 lsl #0 */
   /* 4c52f8: nop/hint 0 */
  if (zf) { goto L_4c5330; } /* 4c52fc: b 4c5330 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c5300: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c5304: mov r1, r0, r5 lsl #0 */
  r14 = 0x4c530cu; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c530cu, 0)) return; /* 4c5308: bl 36b4ec */
L_4c530c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c530c: cmps r0, r0, #0x0 */
   /* 4c5310: nop/hint 0 */
  if (!zf) { goto L_4c5320; } /* 4c5314: b 4c5320 */
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5318: cmps r0, r6, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c5330; } /* 4c531c: b 4c5330 */
L_4c5320:
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c5320: mov r1, r0, r5 lsl #0 */
  S0 = U2F(RD32(0x4c532cu + 0x40u)); /* 4c5324: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c5328: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c5330u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_0036b2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5330u, 0)) return; /* 4c532c: bl 36b2d4 */
L_4c5330:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c5330: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0xdeu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5334: cmps r0, r0, #0xde */
  if (zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c5338: mov r0, r0, r4 lsl #0 */
  if (zf) { { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } } /* 4c533c: ldm r13!, {r4,r5,r6,r14} */
  if (zf) { r1 = 0x53c0b0u; } /* 4c5340: ldr r1, =0x53c0b0 */
  if (zf) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_00360a1c(c, 0); } /* 4c5344: b 360a1c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c5348: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c534c: ldm r13!, {r4,r5,r6,r14} */
  r1 = 0x53c0c0u; /* 4c5350: ldr r1, =0x53c0c0 */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_00360a1c(c, 0); /* 4c5354: b 360a1c */
#undef SI
}

void f_004c5378(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c53b4;
  case 2: goto L_4c53d8;
  case 3: goto L_4c53e4;
  case 4: goto L_4c5414;
  case 5: goto L_4c543c;
  case 6: goto L_4c5464;
  case 7: goto L_4c549c;
  case 8: goto L_4c54b8;
  case 9: goto L_4c54d8;
  default: break;
  }
L_4c5378:
  { u32 ea = r13 - 28; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r14); r13 = r13 - 28; } /* 4c5378: stm r13!, {r4,r5,r6,r7,r8,r9,r14} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r4 = res; } /* 4c537c: mov r4, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r8 = res; } /* 4c5380: mov r8, r0, r2 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r6 = res; } /* 4c5384: mov r6, r0, r3 lsl #0 */
  r7 = 0x4dc3a8u; /* 4c5388: ldr r7, =0x4dc3a8 */
  { u32 a = r13; u32 b = 0x1cu; u32 res = a - b; r13 = res; } /* 4c538c: sub r13, r13, #0x1c */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r5 = res; } /* 4c5390: mov r5, r0, r13 lsl #0 */
  { u32 ea = r7 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r7 = RD32(ea + 12); r9 = RD32(ea + 16); r12 = RD32(ea + 20); r14 = RD32(ea + 24); } /* 4c5394: ldm r7, {r1,r2,r3,r7,r9,r12,r14} */
  { u32 ea = r5 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r7); WR32(ea + 16, r9); WR32(ea + 20, r12); WR32(ea + 24, r14); } /* 4c5398: stm r5, {r1,r2,r3,r7,r9,r12,r14} */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r3 = res; } /* 4c539c: mov r3, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r2 = res; } /* 4c53a0: mov r2, r0, r8 lsl #0 */
  r1 = 0x4dc27cu; /* 4c53a4: ldr r1, =0x4dc27c */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r9 = v; } /* 4c53a8: ldr r9, [r1] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c53ac: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c53b4u; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_003255f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c53b4u, 0)) return; /* 4c53b0: bl 3255f0 */
L_4c53b4:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c53b4: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c54e4; } /* 4c53b8: b 4c54e4 */
  { u32 ea = r6 + 0x1a9u; u32 v = RD8(ea); r0 = v; } /* 4c53bc: ldrb r0, [r6] */
  { u32 a = r6; u32 b = 0x100u; u32 res = a + b; r7 = res; } /* 4c53c0: add r7, r6, #0x100 */
  { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c53c4: cmps r0, r0, #0x7 */
  if (!zf) { goto L_4c53e4; } /* 4c53c8: b 4c53e4 */
  { u32 ea = r6 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c53cc: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r1 = res; } /* 4c53d0: mov r1, r0, #0x4 */
  r14 = 0x4c53d8u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[14] = r14; f_0036932c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c53d8u, 0)) return; /* 4c53d4: bl 36932c */
L_4c53d8:
  { u32 ea = r6 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c53d8: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x11u; u32 res = b; r1 = res; } /* 4c53dc: mov r1, r0, #0x11 */
  r14 = 0x4c53e4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036932c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c53e4u, 0)) return; /* 4c53e0: bl 36932c */
L_4c53e4:
  r0 = 0x1749u; /* 4c53e4: ldr r0, =0x1749 */
  { u32 ea = r0 + r6; u32 v = RD8(ea); r0 = v; } /* 4c53e8: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c53ec: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c54e4; } /* 4c53f0: b 4c54e4 */
  r8 = 0x587958u; /* 4c53f4: ldr r8, =0x587958 */
  { u32 a = r4; u32 b = 0xfu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c53f8: cmps r0, r4, #0xf */
  if (!zf) { goto L_4c5420; } /* 4c53fc: b 4c5420 */
  r1 = 0x53c678u; /* 4c5400: ldr r1, =0x53c678 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c5404: ldr r0, [r8] */
  { u32 ea = r1 + (r0 << 2); u32 v = RD32(ea); r1 = v; } /* 4c5408: ldr r1, [r1] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c540c: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c5414u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_004c61d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5414u, 0)) return; /* 4c5410: bl 4c61d4 */
L_4c5414:
   /* 4c5414: nop/hint 0 */
   /* 4c5418: nop/hint 0 */
  goto L_4c54e4; /* 4c541c: b 4c54e4 */
L_4c5420:
  { u32 a = r4; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5420: cmps r0, r4, #0x10 */
  if (!zf) { goto L_4c5448; } /* 4c5424: b 4c5448 */
  r1 = 0x53c680u; /* 4c5428: ldr r1, =0x53c680 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c542c: ldr r0, [r8] */
  { u32 ea = r1 + (r0 << 2); u32 v = RD32(ea); r1 = v; } /* 4c5430: ldr r1, [r1] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c5434: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c543cu; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_002b7cf4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c543cu, 0)) return; /* 4c5438: bl 2b7cf4 */
L_4c543c:
   /* 4c543c: nop/hint 0 */
   /* 4c5440: nop/hint 0 */
  goto L_4c54e4; /* 4c5444: b 4c54e4 */
L_4c5448:
  { u32 a = r4; u32 b = 0x13u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5448: cmps r0, r4, #0x13 */
  if (!zf) { goto L_4c5470; } /* 4c544c: b 4c5470 */
  r1 = 0x53c688u; /* 4c5450: ldr r1, =0x53c688 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c5454: ldr r0, [r8] */
  { u32 ea = r1 + (r0 << 2); u32 v = RD32(ea); r1 = v; } /* 4c5458: ldr r1, [r1] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c545c: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c5464u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_004c621c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5464u, 0)) return; /* 4c5460: bl 4c621c */
L_4c5464:
   /* 4c5464: nop/hint 0 */
   /* 4c5468: nop/hint 0 */
  goto L_4c54e4; /* 4c546c: b 4c54e4 */
L_4c5470:
  { u32 a = r4; u32 b = 0x14u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5470: cmps r0, r4, #0x14 */
  if (!zf) { goto L_4c54e4; } /* 4c5474: b 4c54e4 */
  r1 = 0x53c690u; /* 4c5478: ldr r1, =0x53c690 */
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c547c: ldr r0, [r8] */
  { u32 ea = r1 + (r0 << 2); u32 v = RD32(ea); r1 = v; } /* 4c5480: ldr r1, [r1] */
  { u32 ea = r7 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c5484: ldrsb */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5488: cmps r0, r0, #0x10 */
  if (!zf) { { u32 a = r0; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c548c: cmps r0, r0, #0x11 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x22u; u32 res = b; r1 = res; } } /* 4c5490: mov r1, r0, #0x22 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c5494: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c549cu; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_0033ce74(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c549cu, 0)) return; /* 4c5498: bl 33ce74 */
L_4c549c:
  { u32 ea = r8 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c549c: ldr r0, [r8] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c54a0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c54c4; } /* 4c54a4: b 4c54c4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c54a8: mov r2, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c54ac: mov r1, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c54b0: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c54b8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c54b8u, 0)) return; /* 4c54b4: bl 2b9bf8 */
L_4c54b8:
   /* 4c54b8: nop/hint 0 */
   /* 4c54bc: nop/hint 0 */
  goto L_4c54e4; /* 4c54c0: b 4c54e4 */
L_4c54c4:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c54c4: mov r4, r0, #0x0 */
L_4c54c8:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c54c8: mov r2, r0, #0x0 */
  { u32 ea = r5 + (r4 << 2); u32 v = RD32(ea); r1 = v; } /* 4c54cc: ldr r1, [r5] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c54d0: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c54d8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c54d8u, 0)) return; /* 4c54d4: bl 2b9bf8 */
L_4c54d8:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c54d8: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0x7u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c54dc: cmps r0, r4, #0x7 */
  if (!cf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[4] = r4; c->cf = cf; c->pc = 0x4c54c8u; rt_preempt(c); SI(); } goto L_4c54c8; } /* 4c54e0: b 4c54c8 */
L_4c54e4:
  { u32 a = r13; u32 b = 0x1cu; u32 res = a + b; r13 = res; } /* 4c54e4: add r13, r13, #0x1c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c54e8: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); tpc = RD32(ea + 24); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; return; /* 4c54ec: ldm r13!, {r4,r5,r6,r7,r8,r9,r15} */
#undef SI
}

void f_004c5510(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; } while (0)
L_4c5510:
  { u32 ea = r0 + 0xe74u; u32 v = RD8(ea); r1 = v; } /* 4c5510: ldrb r1, [r0] */
  { u32 a = r0; u32 b = 0xc00u; u32 res = a + b; r0 = res; } /* 4c5514: add r0, r0, #0xc00 */
  { u32 a = r1; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5518: cmps r0, r1, #0x7 */
  if (!zf) { { u32 a = r1; u32 b = 0x5u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c551c: cmps r0, r1, #0x5 */
  if (!zf) { { u32 a = r1; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c5520: cmps r0, r1, #0x6 */
  if (!zf) { { u32 a = r1; u32 b = 0x8u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c5524: cmps r0, r1, #0x8 */
  if (!zf) { { u32 a = r1; u32 b = 0x4u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c5528: cmps r0, r1, #0x4 */
  S0 = U2F(RD32(r0 + 0x278u)); /* 4c552c: vldr.32 */
  if (!zf) { { u32 a = r1; u32 b = 0x9u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c5530: cmps r0, r1, #0x9 */
  if (!zf) { goto L_4c5554; } /* 4c5534: b 4c5554 */
  S2 = U2F(RD32(0x4c5540u + 0x18u)); /* 4c5538: vldr.32 */
  S1 = U2F(RD32(0x4c5544u + 0x18u)); /* 4c553c: vldr.32 */
  { float t = S1 + (float)(S0 * S2); S1 = t; } /* 4c5540: vmla.f32 */
  S0 = U2F(vcvt_sz_f(S1)); /* 4c5544: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c5548: vmov s<->r */
  S0 = U2F(r0); /* 4c554c: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c5550: vcvt.from_int.f32 */
L_4c5554:
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; return; /* 4c5554: bx r14 */
#undef SI
}

void f_004c5560(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; } while (0)
L_4c5560:
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c5560: vldr.32 */
  S1 = U2F(RD32(r1 + 0x0u)); /* 4c5564: vldr.32 */
  S3 = U2F(RD32(r1 + 0x8u)); /* 4c5568: vldr.32 */
  { float t = S0 - S1; S2 = t; } /* 4c556c: vsub.f32 */
  S0 = U2F(RD32(r0 + 0x4u)); /* 4c5570: vldr.32 */
  S1 = U2F(RD32(r1 + 0x4u)); /* 4c5574: vldr.32 */
  { float t = S0 - S1; S0 = t; } /* 4c5578: vsub.f32 */
  S1 = U2F(RD32(r0 + 0x8u)); /* 4c557c: vldr.32 */
  { float t = S1 - S3; S1 = t; } /* 4c5580: vsub.f32 */
  { float t = S2 * S2; S2 = t; } /* 4c5584: vmul.f32 */
  { float t = S2 + (float)(S0 * S0); S2 = t; } /* 4c5588: vmla.f32 */
  { float t = S2 + (float)(S1 * S1); S2 = t; } /* 4c558c: vmla.f32 */
  S1 = U2F(RD32(r0 + 0xcu)); /* 4c5590: vldr.32 */
  S0 = sqrtf(S2); /* 4c5594: vsqrt.f32 */
  S2 = U2F(RD32(r1 + 0xcu)); /* 4c5598: vldr.32 */
  r1 = 0x38a7c5acu; /* 4c559c: ldr r1, =0x38a7c5ac */
  { float t = S1 + S2; S1 = t; } /* 4c55a0: vadd.f32 */
  { float t = S1 - S0; S0 = t; } /* 4c55a4: vsub.f32 */
  r0 = F2U(S0); /* 4c55a8: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c55ac: cmps r0, r0, r1 lsl #0 */
  if ((zf||nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c55b0: mov r0, r0, #0x0 */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c55b4: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; return; /* 4c55b8: bx r14 */
#undef SI
}

void f_004c55c0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S9 = c->s[9], S10 = c->s[10], S11 = c->s[11], S12 = c->s[12], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19], S20 = c->s[20], S21 = c->s[21], S22 = c->s[22], S23 = c->s[23], S24 = c->s[24], S25 = c->s[25], S26 = c->s[26], S27 = c->s[27], S28 = c->s[28], S29 = c->s[29], S30 = c->s[30], S31 = c->s[31];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S9 = c->s[9]; S10 = c->s[10]; S11 = c->s[11]; S12 = c->s[12]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; S20 = c->s[20]; S21 = c->s[21]; S22 = c->s[22]; S23 = c->s[23]; S24 = c->s[24]; S25 = c->s[25]; S26 = c->s[26]; S27 = c->s[27]; S28 = c->s[28]; S29 = c->s[29]; S30 = c->s[30]; S31 = c->s[31]; } while (0)
  switch (entry) {
  case 1: goto L_4c55fc;
  case 2: goto L_4c5638;
  case 3: goto L_4c564c;
  case 4: goto L_4c5680;
  case 5: goto L_4c5724;
  case 6: goto L_4c5760;
  case 7: goto L_4c5790;
  case 8: goto L_4c57b0;
  case 9: goto L_4c57ec;
  case 10: goto L_4c5804;
  case 11: goto L_4c582c;
  case 12: goto L_4c58b0;
  case 13: goto L_4c5968;
  case 14: goto L_4c5a28;
  case 15: goto L_4c5a70;
  case 16: goto L_4c5a7c;
  case 17: goto L_4c5b3c;
  case 18: goto L_4c5b70;
  case 19: goto L_4c5bc4;
  case 20: goto L_4c5bdc;
  case 21: goto L_4c5bf4;
  case 22: goto L_4c5c1c;
  case 23: goto L_4c5c44;
  case 24: goto L_4c5c68;
  case 25: goto L_4c5c74;
  case 26: goto L_4c5cc0;
  case 27: goto L_4c5ce8;
  case 28: goto L_4c5cf4;
  case 29: goto L_4c5e24;
  case 30: goto L_4c5e48;
  case 31: goto L_4c5e68;
  case 32: goto L_4c5eb4;
  case 33: goto L_4c5ec4;
  case 34: goto L_4c5edc;
  case 35: goto L_4c5f14;
  case 36: goto L_4c5f38;
  case 37: goto L_4c5f5c;
  case 38: goto L_4c5f68;
  case 39: goto L_4c5f7c;
  case 40: goto L_4c5f88;
  case 41: goto L_4c5fbc;
  case 42: goto L_4c5fd0;
  case 43: goto L_4c5ff4;
  case 44: goto L_4c600c;
  case 45: goto L_4c6024;
  case 46: goto L_4c6030;
  case 47: goto L_4c6044;
  case 48: goto L_4c6058;
  case 49: goto L_4c6078;
  default: break;
  }
L_4c55c0:
  { u32 ea = r13 - 48; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r4); WR32(ea + 16, r5); WR32(ea + 20, r6); WR32(ea + 24, r7); WR32(ea + 28, r8); WR32(ea + 32, r9); WR32(ea + 36, r10); WR32(ea + 40, r11); WR32(ea + 44, r14); r13 = r13 - 48; } /* 4c55c0: stm r13!, {r0,r1,r2,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c55c4: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c55c8: mov r8, r0, r1 lsl #0 */
  r11 = 0x53c924u; /* 4c55cc: ldr r11, =0x53c924 */
  r5 = 0x5a534cu; /* 4c55d0: ldr r5, =0x5a534c */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S0)); WR32(ea + 4, F2U(S1)); r13 = r13 - 0x8u; } /* 4c55d4: vstm sp! */
  { u32 ea = r13 - 0x40u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); WR32(ea + 16, F2U(S20)); WR32(ea + 20, F2U(S21)); WR32(ea + 24, F2U(S22)); WR32(ea + 28, F2U(S23)); WR32(ea + 32, F2U(S24)); WR32(ea + 36, F2U(S25)); WR32(ea + 40, F2U(S26)); WR32(ea + 44, F2U(S27)); WR32(ea + 48, F2U(S28)); WR32(ea + 52, F2U(S29)); WR32(ea + 56, F2U(S30)); WR32(ea + 60, F2U(S31)); r13 = r13 - 0x40u; } /* 4c55d8: vstm sp! */
  S16 = S0; /* 4c55dc: vmov.f32 */
  { u32 a = r13; u32 b = 0x98u; u32 res = a - b; r13 = res; } /* 4c55e0: sub r13, r13, #0x98 */
  { u32 ea = r11 + 0x18u; u32 v = RD32(ea); r0 = v; } /* 4c55e4: ldr r0, [r11] */
  S18 = U2F(RD32(0x4c55f0u + 0x38cu)); /* 4c55e8: vldr.32 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c55ec: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c5624; } /* 4c55f0: b 4c5624 */
  { u32 a = r11; u32 b = 0x18u; u32 res = a + b; r0 = res; } /* 4c55f4: add r0, r11, #0x18 */
  r14 = 0x4c55fcu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[8] = r8; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[18] = S18; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c55fcu, 0)) return; /* 4c55f8: bl 3679b4 */
L_4c55fc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c55fc: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c5624; } /* 4c5600: b 4c5624 */
  S2 = S18; /* 4c5604: vmov.f32 */
  S0 = U2F(RD32(0x4c5610u + 0x370u)); /* 4c5608: vldr.32 */
  S1 = U2F(RD32(0x4c5614u + 0x370u)); /* 4c560c: vldr.32 */
  WR32(r5 + 0x0u, F2U(S0)); /* 4c5610: vstr.32 */
  WR32(r5 + 0x4u, F2U(S1)); /* 4c5614: vstr.32 */
  WR32(r5 + 0x8u, F2U(S2)); /* 4c5618: vstr.32 */
  { u32 a = r11; u32 b = 0x18u; u32 res = a + b; r0 = res; } /* 4c561c: add r0, r11, #0x18 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c5620: mov r0, r0, r0 lsl #0 */
L_4c5624:
  WR32(r5 + 0x8u, F2U(S18)); /* 4c5624: vstr.32 */
  r2 = 0x5a534cu; /* 4c5628: ldr r2, =0x5a534c */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r1 = v; } /* 4c562c: ldr r1, [r13] */
  { u32 a = r13; u32 b = 0x7cu; u32 res = a + b; r0 = res; } /* 4c5630: add r0, r13, #0x7c */
  r14 = 0x4c5638u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[8] = r8; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[18] = S18; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5638u, 0)) return; /* 4c5634: bl 3735ac */
L_4c5638:
  WR32(r5 + 0x8u, F2U(S16)); /* 4c5638: vstr.32 */
  r2 = 0x5a534cu; /* 4c563c: ldr r2, =0x5a534c */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r1 = v; } /* 4c5640: ldr r1, [r13] */
  { u32 a = r13; u32 b = 0x70u; u32 res = a + b; r0 = res; } /* 4c5644: add r0, r13, #0x70 */
  r14 = 0x4c564cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003735ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c564cu, 0)) return; /* 4c5648: bl 3735ac */
L_4c564c:
  S20 = U2F(RD32(0x4c5654u + 0x334u)); /* 4c564c: vldr.32 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c5650: add r0, r4, #0x2000 */
  { u32 ea = r13 + 0x94u; WR32(ea, r0); } /* 4c5654: str r0, [r13] */
  S16 = S20; /* 4c5658: vmov.f32 */
  { u32 ea = r0 + 0x8fu; u32 v = RD8(ea); r0 = v; } /* 4c565c: ldrb r0, [r0] */
  { u32 a = r4; u32 b = 0x4000u; u32 res = a + b; r9 = res; } /* 4c5660: add r9, r4, #0x4000 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5664: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c5678; } /* 4c5668: b 4c5678 */
  { u32 ea = r9 + 0xc35u; u32 v = RD8(ea); r0 = v; } /* 4c566c: ldrb r0, [r9] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5670: cmps r0, r0, #0x0 */
  if (zf) { S16 = U2F(RD32(0x4c567cu + 0x310u)); } /* 4c5674: vldr.32 */
L_4c5678:
   /* 4c5678: nop/hint 0 */
  r14 = 0x4c5680u; c->r[0] = r0; c->r[9] = r9; c->r[14] = r14; c->s[16] = S16; c->s[20] = S20; f_003695f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5680u, 0)) return; /* 4c567c: bl 3695f8 */
L_4c5680:
  { u32 a = r8; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c5680: add r6, r8, #0x2000 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5684: cmps r0, r0, #0x0 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5688: ldr r0, [r6] */
  S24 = U2F(RD32(0x4c5694u + 0x2fcu)); /* 4c568c: vldr.32 */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c5690: ldr r0, [r0] */
  if (!zf) { goto L_4c56c4; } /* 4c5694: b 4c56c4 */
  S1 = S24; /* 4c5698: vmov.f32 */
  S0 = S1; /* 4c569c: vmov.f32 */
  WR32(r0 + 0xcu, F2U(S0)); /* 4c56a0: vstr.32 */
  { float t = S16 * S1; S0 = t; } /* 4c56a4: vmul.f32 */
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c56a8: ldr r0, [r6] */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c56ac: ldr r0, [r0] */
  WR32(r0 + 0xcu, F2U(S0)); /* 4c56b0: vstr.32 */
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c56b4: ldr r0, [r6] */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c56b8: ldr r0, [r0] */
  WR32(r0 + 0xcu, F2U(S0)); /* 4c56bc: vstr.32 */
  goto L_4c56e8; /* 4c56c0: b 4c56e8 */
L_4c56c4:
  S1 = S18; /* 4c56c4: vmov.f32 */
  S0 = S1; /* 4c56c8: vmov.f32 */
  WR32(r0 + 0xcu, F2U(S0)); /* 4c56cc: vstr.32 */
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c56d0: ldr r0, [r6] */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c56d4: ldr r0, [r0] */
  WR32(r0 + 0xcu, F2U(S1)); /* 4c56d8: vstr.32 */
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c56dc: ldr r0, [r6] */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c56e0: ldr r0, [r0] */
  WR32(r0 + 0xcu, F2U(S1)); /* 4c56e4: vstr.32 */
L_4c56e8:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c56e8: mov r2, r0, #0x1 */
  { u32 a = r13; u32 b = 0x88u; u32 res = a + b; r3 = res; } /* 4c56ec: add r3, r13, #0x88 */
  { u32 ea = r13 + 0x10u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c56f0: strd */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r3 = res; } /* 4c56f4: mov r3, r0, r2 lsl #0 */
  { u32 ea = r13 + 0x8u; WR32(ea, r2); } /* 4c56f8: str r2, [r13] */
  { u32 ea = r13 + 0xcu; WR32(ea, r2); } /* 4c56fc: str r2, [r13] */
  { u32 a = r13; u32 b = 0x8cu; u32 res = a + b; r2 = res; } /* 4c5700: add r2, r13, #0x8c */
  { u32 ea = r13 + 0x0u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c5704: strd */
  { u32 a = r4; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c5708: add r0, r4, #0x800 */
  { u32 a = r0; u32 b = 0x298u; u32 res = a + b; r0 = res; } /* 4c570c: add r0, r0, #0x298 */
  { u32 a = r13; u32 b = 0x64u; u32 res = a + b; r3 = res; } /* 4c5710: add r3, r13, #0x64 */
  { u32 a = r13; u32 b = 0x70u; u32 res = a + b; r2 = res; } /* 4c5714: add r2, r13, #0x70 */
  { u32 a = r13; u32 b = 0x7cu; u32 res = a + b; r1 = res; } /* 4c5718: add r1, r13, #0x7c */
  { u32 ea = r13 + 0x90u; WR32(ea, r0); } /* 4c571c: str r0, [r13] */
  r14 = 0x4c5724u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[24] = S24; f_003393ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5724u, 0)) return; /* 4c5720: bl 3393ec */
L_4c5724:
  { u32 a = r0; u32 b = 0x0u; u32 res = a + b; zf = res == 0; r7 = res; } /* 4c5724: adds r7, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r7 = res; } } /* 4c5728: mov r7, r0, #0x1 */
  { u32 a = r7; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c572c: cmps r0, r7, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c5730: mov r3, r0, #0x1 */
  { u32 a = r13; u32 b = 0x60u; u32 res = a + b; r2 = res; } /* 4c5734: add r2, r13, #0x60 */
  { u32 ea = r13 + 0x0u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c5738: strd */
  if (zf) { { u32 a = r13; u32 b = 0x70u; u32 res = a + b; r0 = res; } } /* 4c573c: add r0, r13, #0x70 */
  if (!zf) { { u32 a = r13; u32 b = 0x64u; u32 res = a + b; r0 = res; } } /* 4c5740: add r0, r13, #0x64 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r3 = res; } /* 4c5744: mov r3, r0, r0 lsl #0 */
  { u32 a = r4; u32 b = 0x5c00u; u32 res = a + b; r1 = res; } /* 4c5748: add r1, r4, #0x5c00 */
  { u32 a = r13; u32 b = 0x7cu; u32 res = a + b; r2 = res; } /* 4c574c: add r2, r13, #0x7c */
  { u32 a = r1; u32 b = 0x78u; u32 res = a + b; r1 = res; } /* 4c5750: add r1, r1, #0x78 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c5754: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0x60u; WR32(ea, r8); } /* 4c5758: str r8, [r13] */
  r14 = 0x4c5760u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[7] = r7; c->r[14] = r14; f_003317ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5760u, 0)) return; /* 4c575c: bl 3317ac */
L_4c5760:
  { u32 a = r0; u32 b = 0x0u; u32 res = a + b; zf = res == 0; r10 = res; } /* 4c5760: adds r10, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r10 = res; } } /* 4c5764: mov r10, r0, #0x1 */
  S25 = U2F(RD32(0x4c5770u + 0x224u)); /* 4c5768: vldr.32 */
  { u32 a = r7; u32 b = r10; u32 res = a & ~b; zf = res == 0; r0 = res; } /* 4c576c: bics r0, r7, r10 lsl #0 */
  { u32 a = r8; u32 b = 0x2800u; u32 res = a + b; r5 = res; } /* 4c5770: add r5, r8, #0x2800 */
  if (zf) { goto L_4c5c80; } /* 4c5774: b 4c5c80 */
  S26 = S18; /* 4c5778: vmov.f32 */
  { u32 ea = r13 + 0x90u; u32 v = RD32(ea); r0 = v; } /* 4c577c: ldr r0, [r13] */
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r1 = v; } /* 4c5780: ldr r1, [r13] */
  { u32 ea = r13 + 0x88u; u32 v = RD32(ea); r2 = v; } /* 4c5784: ldr r2, [r13] */
  S17 = U2F(RD32(0x4c5790u + 0x208u)); /* 4c5788: vldr.32 */
  r14 = 0x4c5790u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[10] = r10; c->r[14] = r14; c->s[17] = S17; c->s[25] = S25; c->s[26] = S26; f_00314aa0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5790u, 0)) return; /* 4c578c: bl 314aa0 */
L_4c5790:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5790: cmps r0, r0, #0x0 */
  if (!zf) { S26 = S20; } /* 4c5794: vmov.f32 */
  if (!zf) { S17 = U2F(RD32(0x4c57a0u + 0x1fcu)); } /* 4c5798: vldr.32 */
  { u32 a = r13; u32 b = 0x50u; u32 res = a + b; r3 = res; } /* 4c579c: add r3, r13, #0x50 */
  { u32 a = r13; u32 b = 0x54u; u32 res = a + b; r2 = res; } /* 4c57a0: add r2, r13, #0x54 */
  { u32 a = r13; u32 b = 0x64u; u32 res = a + b; r1 = res; } /* 4c57a4: add r1, r13, #0x64 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c57a8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c57b0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[17] = S17; c->s[26] = S26; f_004c7010(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c57b0u, 0)) return; /* 4c57ac: bl 4c7010 */
L_4c57b0:
  S0 = U2F(RD32(r13 + 0x50u)); /* 4c57b0: vldr.32 */
  S1 = U2F(RD32(r11 + 0x1cu)); /* 4c57b4: vldr.32 */
  S2 = U2F(RD32(0x4c57c0u + 0x1e0u)); /* 4c57b8: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c57bc: vcmp.f32 */
  cf = (fpsr >> 29) & 1;  /* 4c57c0: vmrs apsr_nzcv, fpscr */
  if (!cf) { goto L_4c57d0; } /* 4c57c4: b 4c57d0 */
  { float t = S0 / S1; S0 = t; } /* 4c57c8: vdiv.f32 */
  { float t = S0 * S2; S2 = t; } /* 4c57cc: vmul.f32 */
L_4c57d0:
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r0 = v; } /* 4c57d0: ldr r0, [r13] */
  S1 = U2F(RD32(r13 + 0x68u)); /* 4c57d4: vldr.32 */
  S0 = U2F(RD32(r13 + 0x64u)); /* 4c57d8: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c57dc: mov r1, r0, #0x0 */
  { float t = S2 * S17; S17 = t; } /* 4c57e0: vmul.f32 */
  S2 = U2F(RD32(r13 + 0x6cu)); /* 4c57e4: vldr.32 */
  r14 = 0x4c57ecu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[17] = S17; f_003713fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c57ecu, 0)) return; /* 4c57e8: bl 3713fc */
L_4c57ec:
  S2 = S17; /* 4c57ec: vmov.f32 */
  S1 = S17; /* 4c57f0: vmov.f32 */
  S0 = S17; /* 4c57f4: vmov.f32 */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r0 = v; } /* 4c57f8: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c57fc: mov r1, r0, #0x1 */
  r14 = 0x4c5804u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_00371348(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5804u, 0)) return; /* 4c5800: bl 371348 */
L_4c5804:
  S19 = S20; /* 4c5804: vmov.f32 */
  r0 = 0x55a210u; /* 4c5808: ldr r0, =0x55a210 */
  S27 = S18; /* 4c580c: vmov.f32 */
  S29 = S18; /* 4c5810: vmov.f32 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c5814: ldr r0, [r0] */
  S28 = S19; /* 4c5818: vmov.f32 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c581c: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c58a4; } /* 4c5820: b 4c58a4 */
  r0 = 0x55a210u; /* 4c5824: ldr r0, =0x55a210 */
  r14 = 0x4c582cu; c->r[0] = r0; c->r[14] = r14; c->s[19] = S19; c->s[27] = S27; c->s[28] = S28; c->s[29] = S29; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c582cu, 0)) return; /* 4c5828: bl 3679b4 */
L_4c582c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c582c: cmps r0, r0, #0x0 */
   /* 4c5830: nop/hint 0 */
  if (zf) { goto L_4c58a4; } /* 4c5834: b 4c58a4 */
  S0 = S18; /* 4c5838: vmov.f32 */
  S1 = S19; /* 4c583c: vmov.f32 */
  r0 = 0x5be29cu; /* 4c5840: ldr r0, =0x5be29c */
  S10 = S0; /* 4c5844: vmov.f32 */
  S11 = S1; /* 4c5848: vmov.f32 */
  S9 = S0; /* 4c584c: vmov.f32 */
  S8 = S0; /* 4c5850: vmov.f32 */
  S7 = S0; /* 4c5854: vmov.f32 */
  S6 = S1; /* 4c5858: vmov.f32 */
  WR32(r0 + 0x0u, F2U(S11)); /* 4c585c: vstr.32 */
  S5 = S0; /* 4c5860: vmov.f32 */
  WR32(r0 + 0x4u, F2U(S10)); /* 4c5864: vstr.32 */
  S4 = S0; /* 4c5868: vmov.f32 */
  WR32(r0 + 0x8u, F2U(S9)); /* 4c586c: vstr.32 */
  S3 = S0; /* 4c5870: vmov.f32 */
  WR32(r0 + 0xcu, F2U(S8)); /* 4c5874: vstr.32 */
  S2 = S0; /* 4c5878: vmov.f32 */
  WR32(r0 + 0x10u, F2U(S7)); /* 4c587c: vstr.32 */
  WR32(r0 + 0x14u, F2U(S6)); /* 4c5880: vstr.32 */
  WR32(r0 + 0x18u, F2U(S5)); /* 4c5884: vstr.32 */
  WR32(r0 + 0x1cu, F2U(S4)); /* 4c5888: vstr.32 */
  WR32(r0 + 0x20u, F2U(S3)); /* 4c588c: vstr.32 */
  WR32(r0 + 0x24u, F2U(S2)); /* 4c5890: vstr.32 */
  WR32(r0 + 0x28u, F2U(S1)); /* 4c5894: vstr.32 */
  WR32(r0 + 0x2cu, F2U(S0)); /* 4c5898: vstr.32 */
  r0 = 0x55a210u; /* 4c589c: ldr r0, =0x55a210 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c58a0: mov r0, r0, r0 lsl #0 */
L_4c58a4:
  r1 = 0x5be29cu; /* 4c58a4: ldr r1, =0x5be29c */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r0 = res; } /* 4c58a8: add r0, r13, #0x20 */
  r14 = 0x4c58b0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; c->s[10] = S10; c->s[11] = S11; c->s[19] = S19; c->s[27] = S27; c->s[28] = S28; c->s[29] = S29; f_00372224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c58b0u, 0)) return; /* 4c58ac: bl 372224 */
L_4c58b0:
  { u32 ea = r13 + 0x8cu; u32 v = RD32(ea); r0 = v; } /* 4c58b0: ldr r0, [r13] */
  S4 = U2F(RD32(r13 + 0x84u)); /* 4c58b4: vldr.32 */
  S30 = U2F(RD32(0x4c58c0u + 0xecu)); /* 4c58b8: vldr.32 */
  { u32 ea = r0 + 0xau; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c58bc: ldrsh */
  S0 = U2F(r1); /* 4c58c0: vmov s<->r */
  { u32 ea = r0 + 0xcu; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c58c4: ldrsh */
  { u32 ea = r0 + 0xeu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c58c8: ldrsh */
  S1 = U2F(r1); /* 4c58cc: vmov s<->r */
  r1 = 0xbf333333u; /* 4c58d0: ldr r1, =0xbf333333 */
  S0 = (float)(s32)F2U(S0); /* 4c58d4: vcvt.from_int.f32 */
  S3 = (float)(s32)F2U(S1); /* 4c58d8: vcvt.from_int.f32 */
  S1 = U2F(r0); /* 4c58dc: vmov s<->r */
  { float t = S0 * S0; S2 = t; } /* 4c58e0: vmul.f32 */
  S1 = (float)(s32)F2U(S1); /* 4c58e4: vcvt.from_int.f32 */
  { float t = S2 + (float)(S3 * S3); S2 = t; } /* 4c58e8: vmla.f32 */
  { float t = S2 + (float)(S1 * S1); S2 = t; } /* 4c58ec: vmla.f32 */
  S2 = sqrtf(S2); /* 4c58f0: vsqrt.f32 */
  { float t = S19 / S2; S2 = t; } /* 4c58f4: vdiv.f32 */
  { float t = S3 * S2; S17 = t; } /* 4c58f8: vmul.f32 */
  { float t = S0 * S2; S0 = t; } /* 4c58fc: vmul.f32 */
  { float t = S1 * S2; S1 = t; } /* 4c5900: vmul.f32 */
  S2 = U2F(RD32(r13 + 0x70u)); /* 4c5904: vldr.32 */
  S3 = U2F(RD32(r13 + 0x7cu)); /* 4c5908: vldr.32 */
  { float t = S2 - S3; S5 = t; } /* 4c590c: vsub.f32 */
  S2 = U2F(RD32(r13 + 0x74u)); /* 4c5910: vldr.32 */
  S3 = U2F(RD32(r13 + 0x80u)); /* 4c5914: vldr.32 */
  { float t = S2 - S3; S2 = t; } /* 4c5918: vsub.f32 */
  S3 = U2F(RD32(r13 + 0x78u)); /* 4c591c: vldr.32 */
  { float t = S3 - S4; S3 = t; } /* 4c5920: vsub.f32 */
  { float t = S5 * S5; S4 = t; } /* 4c5924: vmul.f32 */
  { float t = S4 + (float)(S2 * S2); S4 = t; } /* 4c5928: vmla.f32 */
  { float t = S4 + (float)(S3 * S3); S4 = t; } /* 4c592c: vmla.f32 */
  S4 = sqrtf(S4); /* 4c5930: vsqrt.f32 */
  { float t = S19 / S4; S4 = t; } /* 4c5934: vdiv.f32 */
  { float t = S5 * S4; S5 = t; } /* 4c5938: vmul.f32 */
  { float t = S2 * S4; S2 = t; } /* 4c593c: vmul.f32 */
  { float t = S3 * S4; S3 = t; } /* 4c5940: vmul.f32 */
  { float t = S5 * S0; S4 = t; } /* 4c5944: vmul.f32 */
  { float t = S4 + (float)(S2 * S17); S4 = t; } /* 4c5948: vmla.f32 */
  { float t = S4 + (float)(S3 * S1); S4 = t; } /* 4c594c: vmla.f32 */
  r0 = F2U(S4); /* 4c5950: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c5954: cmps r0, r0, r1 lsl #0 */
  if ((!cf||zf)) { goto L_4c59b4; } /* 4c5958: b 4c59b4 */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r0 = v; } /* 4c595c: ldr r0, [r13] */
  { u32 a = r4; u32 b = 0x2fcu; u32 res = a + b; r1 = res; } /* 4c5960: add r1, r4, #0x2fc */
  r14 = 0x4c5968u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[17] = S17; c->s[30] = S30; f_00371fac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5968u, 0)) return; /* 4c5964: bl 371fac */
L_4c5968:
   /* 4c5968: nop/hint 0 */
   /* 4c596c: nop/hint 0 */
  goto L_4c5bc4; /* 4c5970: b 4c5bc4 */
L_4c59b4:
  { float t = S27 - S0; S4 = t; } /* 4c59b4: vsub.f32 */
  S2 = S17; /* 4c59b8: vmov.f32 */
  { float t = S28 - S1; S3 = t; } /* 4c59bc: vsub.f32 */
  S31 = U2F(RD32(0x4c59c8u + 0x3a4u)); /* 4c59c0: vldr.32 */
  { float t = S29 - S2; S2 = t; } /* 4c59c4: vsub.f32 */
  { float t = S4 * S4; S4 = t; } /* 4c59c8: vmul.f32 */
  { float t = S4 + (float)(S2 * S2); S4 = t; } /* 4c59cc: vmla.f32 */
  { float t = S4 + (float)(S3 * S3); S4 = t; } /* 4c59d0: vmla.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S4, S18); /* 4c59d4: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c59d8: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c5b2c; } /* 4c59dc: b 4c5b2c */
  { float t = S29 * S1; S22 = t; } /* 4c59e0: vmul.f32 */
  S2 = S17; /* 4c59e4: vmov.f32 */
  { float t = S28 * S0; S21 = t; } /* 4c59e8: vmul.f32 */
  { float t = S27 * S2; S23 = t; } /* 4c59ec: vmul.f32 */
  { float t = S22 - (float)(S28 * S2); S22 = t; } /* 4c59f0: vmls.f32 */
  { float t = S21 - (float)(S27 * S1); S21 = t; } /* 4c59f4: vmls.f32 */
  { float t = S23 - (float)(S29 * S0); S23 = t; } /* 4c59f8: vmls.f32 */
  { float t = S22 * S22; S2 = t; } /* 4c59fc: vmul.f32 */
  { float t = S2 + (float)(S21 * S21); S2 = t; } /* 4c5a00: vmla.f32 */
  { float t = S2 + (float)(S23 * S23); S2 = t; } /* 4c5a04: vmla.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S2, S18); /* 4c5a08: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c5a0c: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c5a34; } /* 4c5a10: b 4c5a34 */
  { float t = S27 * S0; S0 = t; } /* 4c5a14: vmul.f32 */
  S2 = S17; /* 4c5a18: vmov.f32 */
  { float t = S0 + (float)(S29 * S2); S0 = t; } /* 4c5a1c: vmla.f32 */
  { float t = S0 + (float)(S28 * S1); S0 = t; } /* 4c5a20: vmla.f32 */
  r14 = 0x4c5a28u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[17] = S17; c->s[21] = S21; c->s[22] = S22; c->s[23] = S23; c->s[30] = S30; c->s[31] = S31; f_00333ed8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5a28u, 0)) return; /* 4c5a24: bl 333ed8 */
L_4c5a28:
   /* 4c5a28: nop/hint 0 */
   /* 4c5a2c: nop/hint 0 */
  goto L_4c5a44; /* 4c5a30: b 4c5a44 */
L_4c5a34:
  S22 = S18; /* 4c5a34: vmov.f32 */
  S21 = S19; /* 4c5a38: vmov.f32 */
  S23 = S18; /* 4c5a3c: vmov.f32 */
  S0 = S31; /* 4c5a40: vmov.f32 */
L_4c5a44:
  { float t = S22 * S22; S1 = t; } /* 4c5a44: vmul.f32 */
  { float t = S1 + (float)(S21 * S21); S1 = t; } /* 4c5a48: vmla.f32 */
  { float t = S1 + (float)(S23 * S23); S1 = t; } /* 4c5a4c: vmla.f32 */
  S1 = sqrtf(S1); /* 4c5a50: vsqrt.f32 */
  { float t = S19 / S1; S1 = t; } /* 4c5a54: vdiv.f32 */
  { float t = S22 * S1; S28 = t; } /* 4c5a58: vmul.f32 */
  { float t = S23 * S1; S22 = t; } /* 4c5a5c: vmul.f32 */
  { float t = S0 * S25; S23 = t; } /* 4c5a60: vmul.f32 */
  { float t = S21 * S1; S27 = t; } /* 4c5a64: vmul.f32 */
  S0 = S23; /* 4c5a68: vmov.f32 */
  r14 = 0x4c5a70u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[17] = S17; c->s[21] = S21; c->s[22] = S22; c->s[23] = S23; c->s[27] = S27; c->s[28] = S28; c->s[30] = S30; c->s[31] = S31; f_003727f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5a70u, 0)) return; /* 4c5a6c: bl 3727f0 */
L_4c5a70:
  S21 = S0; /* 4c5a70: vmov.f32 */
  S0 = S23; /* 4c5a74: vmov.f32 */
  r14 = 0x4c5a7cu; c->r[14] = r14; c->s[0] = S0; c->s[21] = S21; f_00372674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5a7cu, 0)) return; /* 4c5a78: bl 372674 */
L_4c5a7c:
  { float t = S28 * S21; S6 = t; } /* 4c5a7c: vmul.f32 */
  { float t = S27 * S21; S8 = t; } /* 4c5a80: vmul.f32 */
  { float t = S22 * S21; S10 = t; } /* 4c5a84: vmul.f32 */
  WR32(r13 + 0x2cu, F2U(S18)); /* 4c5a88: vstr.32 */
  WR32(r13 + 0x3cu, F2U(S18)); /* 4c5a8c: vstr.32 */
  WR32(r13 + 0x4cu, F2U(S18)); /* 4c5a90: vstr.32 */
  { float t = S6 * S6; S1 = t; } /* 4c5a94: vmul.f32 */
  { float t = S1 + (float)(S8 * S8); S1 = t; } /* 4c5a98: vmla.f32 */
  { float t = S1 + (float)(S10 * S10); S1 = t; } /* 4c5a9c: vmla.f32 */
  { float t = S1 + (float)(S0 * S0); S1 = t; } /* 4c5aa0: vmla.f32 */
  { float t = S24 / S1; S1 = t; } /* 4c5aa4: vdiv.f32 */
  { float t = S8 * S1; S7 = t; } /* 4c5aa8: vmul.f32 */
  { float t = S6 * S1; S4 = t; } /* 4c5aac: vmul.f32 */
  { float t = S10 * S1; S9 = t; } /* 4c5ab0: vmul.f32 */
  { float t = S6 * S7; S5 = t; } /* 4c5ab4: vmul.f32 */
  { float t = S0 * S4; S1 = t; } /* 4c5ab8: vmul.f32 */
  { float t = S0 * S7; S2 = t; } /* 4c5abc: vmul.f32 */
  { float t = S6 * S4; S4 = t; } /* 4c5ac0: vmul.f32 */
  { float t = S8 * S7; S7 = t; } /* 4c5ac4: vmul.f32 */
  { float t = S0 * S9; S3 = t; } /* 4c5ac8: vmul.f32 */
  { float t = S6 * S9; S6 = t; } /* 4c5acc: vmul.f32 */
  { float t = S8 * S9; S8 = t; } /* 4c5ad0: vmul.f32 */
  { float t = S10 * S9; S9 = t; } /* 4c5ad4: vmul.f32 */
  { float t = S5 - S3; S11 = t; } /* 4c5ad8: vsub.f32 */
  { float t = S5 + S3; S3 = t; } /* 4c5adc: vadd.f32 */
  { float t = S6 + S2; S12 = t; } /* 4c5ae0: vadd.f32 */
  { float t = S7 + S9; S0 = t; } /* 4c5ae4: vadd.f32 */
  { float t = S19 - S0; S10 = t; } /* 4c5ae8: vsub.f32 */
  { float t = S4 + S9; S0 = t; } /* 4c5aec: vadd.f32 */
  { float t = S8 - S1; S9 = t; } /* 4c5af0: vsub.f32 */
  { float t = S8 + S1; S1 = t; } /* 4c5af4: vadd.f32 */
  WR32(r13 + 0x20u, F2U(S10)); /* 4c5af8: vstr.32 */
  WR32(r13 + 0x24u, F2U(S11)); /* 4c5afc: vstr.32 */
  { float t = S19 - S0; S5 = t; } /* 4c5b00: vsub.f32 */
  { float t = S6 - S2; S0 = t; } /* 4c5b04: vsub.f32 */
  { float t = S4 + S7; S2 = t; } /* 4c5b08: vadd.f32 */
  WR32(r13 + 0x28u, F2U(S12)); /* 4c5b0c: vstr.32 */
  WR32(r13 + 0x30u, F2U(S3)); /* 4c5b10: vstr.32 */
  WR32(r13 + 0x34u, F2U(S5)); /* 4c5b14: vstr.32 */
  WR32(r13 + 0x38u, F2U(S9)); /* 4c5b18: vstr.32 */
  WR32(r13 + 0x40u, F2U(S0)); /* 4c5b1c: vstr.32 */
  { float t = S19 - S2; S2 = t; } /* 4c5b20: vsub.f32 */
  WR32(r13 + 0x44u, F2U(S1)); /* 4c5b24: vstr.32 */
  WR32(r13 + 0x48u, F2U(S2)); /* 4c5b28: vstr.32 */
L_4c5b2c:
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r1 = v; } /* 4c5b2c: ldr r1, [r13] */
  { u32 a = r13; u32 b = 0x20u; u32 res = a + b; r2 = res; } /* 4c5b30: add r2, r13, #0x20 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r0 = res; } /* 4c5b34: mov r0, r0, r1 lsl #0 */
  r14 = 0x4c5b3cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; c->s[10] = S10; c->s[11] = S11; c->s[12] = S12; c->s[17] = S17; c->s[30] = S30; c->s[31] = S31; f_0036c174(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5b3cu, 0)) return; /* 4c5b38: bl 36c174 */
L_4c5b3c:
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S17, S18); /* 4c5b3c: vcmp.f32 */
  r1 = 0x3f35c28fu; /* 4c5b40: ldr r1, =0x3f35c28f */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c5b44: vmrs apsr_nzcv, fpscr */
  S0 = S17; /* 4c5b48: vmov.f32 */
  if ((nf!=vf)) { S0 = -S0; } /* 4c5b4c: vneg.f32 */
  r0 = F2U(S0); /* 4c5b50: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5b54: cmps r0, r0, r1 lsl #0 */
  if ((zf||nf!=vf)) { goto L_4c5bc4; } /* 4c5b58: b 4c5bc4 */
  r0 = 0xa64u; /* 4c5b5c: ldr r0, =0xa64 */
  { u32 ea = r0 + r4; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c5b60: ldrsh */
  { u32 a = r4; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c5b64: add r0, r4, r0 lsl #2 */
  { u32 ea = r0 + 0xa54u; u32 v = RD32(ea); r0 = v; } /* 4c5b68: ldr r0, [r0] */
  r14 = 0x4c5b70u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_0036e70c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5b70u, 0)) return; /* 4c5b6c: bl 36e70c */
L_4c5b70:
  S0 = U2F(r0); /* 4c5b70: vmov s<->r */
  r1 = 0x3fc90fdbu; /* 4c5b74: ldr r1, =0x3fc90fdb */
  S2 = U2F(RD32(r4 + 0x1c0u)); /* 4c5b78: vldr.32 */
  S1 = (float)(s32)F2U(S0); /* 4c5b7c: vcvt.from_int.f32 */
  S0 = U2F(RD32(0x4c5b88u + 0x1f0u)); /* 4c5b80: vldr.32 */
  { float t = S1 * S0; S0 = t; } /* 4c5b84: vmul.f32 */
  S1 = U2F(RD32(r4 + 0x1ccu)); /* 4c5b88: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S2); /* 4c5b8c: vcmp.f32 */
  r0 = F2U(S0); /* 4c5b90: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5b94: cmps r0, r0, r1 lsl #0 */
  if ((!zf&&nf==vf)) { { float t = S0 - S31; S0 = t; } } /* 4c5b98: vsub.f32 */
  r1 = 0xbfc90fdbu; /* 4c5b9c: ldr r1, =0xbfc90fdb */
  r0 = F2U(S0); /* 4c5ba0: vmov s<->r */
  { u32 a = r0; u32 b = r1; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c5ba4: cmps r0, r0, r1 lsl #0 */
  if ((cf&&!zf)) { { float t = S0 + S31; S0 = t; } } /* 4c5ba8: vadd.f32 */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r0 = v; } /* 4c5bac: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5bb0: mov r1, r0, #0x1 */
  { float t = S17 * S0; S0 = t; } /* 4c5bb4: vmul.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c5bb8: vmrs apsr_nzcv, fpscr */
  if ((!zf&&nf==vf)) { S30 = U2F(RD32(0x4c5bc4u + 0x1c0u)); } /* 4c5bbc: vldr.32 */
  r14 = 0x4c5bc4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[30] = S30; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5bc4u, 0)) return; /* 4c5bc0: bl 371234 */
L_4c5bc4:
  S1 = S30; /* 4c5bc4: vmov.f32 */
  S0 = S18; /* 4c5bc8: vmov.f32 */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r0 = v; } /* 4c5bcc: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5bd0: mov r1, r0, #0x1 */
  S2 = U2F(RD32(r11 + 0x20u)); /* 4c5bd4: vldr.32 */
  r14 = 0x4c5bdcu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_003713fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5bdcu, 0)) return; /* 4c5bd8: bl 3713fc */
L_4c5bdc:
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r1 = v; } /* 4c5bdc: ldr r1, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c5be0: mov r0, r0, #0x1 */
  { u32 ea = r1 + 0xacu; WR8(ea, r0); } /* 4c5be4: strb r0, [r1] */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5be8: ldr r0, [r6] */
  { u32 ea = r13 + 0xe8u; u32 v = RD32(ea); r1 = v; } /* 4c5bec: ldr r1, [r13] */
  r14 = 0x4c5bf4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003721e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5bf4u, 0)) return; /* 4c5bf0: bl 3721e0 */
L_4c5bf4:
  { float t = S19 * S16; S3 = t; } /* 4c5bf4: vmul.f32 */
  S2 = S18; /* 4c5bf8: vmov.f32 */
  S1 = S18; /* 4c5bfc: vmov.f32 */
  S0 = S18; /* 4c5c00: vmov.f32 */
  WR32(r5 + 0x1c4u, F2U(S19)); /* 4c5c04: vstr.32 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5c08: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5c0c: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c5c10: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5c14: mov r1, r0, #0x0 */
  r14 = 0x4c5c1cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5c1cu, 0)) return; /* 4c5c18: bl 3695cc */
L_4c5c1c:
  S0 = U2F(RD32(r5 + 0x1c4u)); /* 4c5c1c: vldr.32 */
  S2 = S18; /* 4c5c20: vmov.f32 */
  S1 = S18; /* 4c5c24: vmov.f32 */
  { float t = S0 * S16; S3 = t; } /* 4c5c28: vmul.f32 */
  S0 = S18; /* 4c5c2c: vmov.f32 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5c30: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5c34: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c5c38: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5c3c: mov r1, r0, #0x1 */
  r14 = 0x4c5c44u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5c44u, 0)) return; /* 4c5c40: bl 3695cc */
L_4c5c44:
  S3 = S26; /* 4c5c44: vmov.f32 */
  S2 = S18; /* 4c5c48: vmov.f32 */
  S1 = S18; /* 4c5c4c: vmov.f32 */
  S0 = S18; /* 4c5c50: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c5c54: mov r2, r0, #0x0 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5c58: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5c5c: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r1 = res; } /* 4c5c60: mov r1, r0, r2 lsl #0 */
  r14 = 0x4c5c68u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5c68u, 0)) return; /* 4c5c64: bl 3695cc */
L_4c5c68:
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5c68: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5c6c: mov r1, r0, #0x0 */
  r14 = 0x4c5c74u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5c74u, 0)) return; /* 4c5c70: bl 372170 */
L_4c5c74:
   /* 4c5c74: nop/hint 0 */
   /* 4c5c78: nop/hint 0 */
  goto L_4c5cf4; /* 4c5c7c: b 4c5cf4 */
L_4c5c80:
  S0 = U2F(RD32(r5 + 0x1c4u)); /* 4c5c80: vldr.32 */
  { float t = S0 - S25; S0 = t; } /* 4c5c84: vsub.f32 */
  WR32(r5 + 0x1c4u, F2U(S0)); /* 4c5c88: vstr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S18); /* 4c5c8c: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c5c90: vmrs apsr_nzcv, fpscr */
  if ((!cf||zf)) { WR32(r5 + 0x1c4u, F2U(S18)); } /* 4c5c94: vstr.32 */
  if ((!cf||zf)) { goto L_4c5cf4; } /* 4c5c98: b 4c5cf4 */
  { float t = S0 * S16; S3 = t; } /* 4c5c9c: vmul.f32 */
  S2 = S18; /* 4c5ca0: vmov.f32 */
  S1 = S18; /* 4c5ca4: vmov.f32 */
  S0 = S18; /* 4c5ca8: vmov.f32 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5cac: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5cb0: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c5cb4: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5cb8: mov r1, r0, #0x0 */
  r14 = 0x4c5cc0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[10] = r10; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[25] = S25; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5cc0u, 0)) return; /* 4c5cbc: bl 3695cc */
L_4c5cc0:
  S0 = U2F(RD32(r5 + 0x1c4u)); /* 4c5cc0: vldr.32 */
  S2 = S18; /* 4c5cc4: vmov.f32 */
  S1 = S18; /* 4c5cc8: vmov.f32 */
  { float t = S0 * S16; S3 = t; } /* 4c5ccc: vmul.f32 */
  S0 = S18; /* 4c5cd0: vmov.f32 */
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5cd4: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5cd8: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c5cdc: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5ce0: mov r1, r0, #0x1 */
  r14 = 0x4c5ce8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5ce8u, 0)) return; /* 4c5ce4: bl 3695cc */
L_4c5ce8:
  { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } /* 4c5ce8: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5cec: mov r1, r0, #0x0 */
  r14 = 0x4c5cf4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5cf4u, 0)) return; /* 4c5cf0: bl 372170 */
L_4c5cf4:
  { u32 a = r7; u32 b = r10; u32 res = a | b; r0 = res; } /* 4c5cf4: orr r0, r7, r10 lsl #0 */
  { u32 a = r8; u32 b = 0x1000u; u32 res = a + b; r10 = res; } /* 4c5cf8: add r10, r8, #0x1000 */
  { u32 ea = r10 + 0x224u; u32 v = RD32(ea); r1 = v; } /* 4c5cfc: ldr r1, [r10] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5d00: cmps r0, r1, #0x0 */
  if (zf) { goto L_4c5f88; } /* 4c5d04: b 4c5f88 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5d08: cmps r0, r0, #0x0 */
  S3 = U2F(RD32(0x4c5d14u + 0x74u)); /* 4c5d0c: vldr.32 */
  if (zf) { goto L_4c5d8c; } /* 4c5d10: b 4c5d8c */
  { u32 a = r8; u32 b = 0x1240u; u32 res = a + b; r0 = res; } /* 4c5d14: add r0, r8, #0x1240 */
  S1 = U2F(RD32(r13 + 0x64u)); /* 4c5d18: vldr.32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c5d1c: vldr.32 */
  S4 = U2F(RD32(r13 + 0x6cu)); /* 4c5d20: vldr.32 */
  { float t = S0 - S1; S2 = t; } /* 4c5d24: vsub.f32 */
  S0 = U2F(RD32(r0 + 0x4u)); /* 4c5d28: vldr.32 */
  S1 = U2F(RD32(r13 + 0x68u)); /* 4c5d2c: vldr.32 */
  { float t = S0 - S1; S0 = t; } /* 4c5d30: vsub.f32 */
  S1 = U2F(RD32(r0 + 0x8u)); /* 4c5d34: vldr.32 */
  { float t = S1 - S4; S1 = t; } /* 4c5d38: vsub.f32 */
  { float t = S2 * S2; S2 = t; } /* 4c5d3c: vmul.f32 */
  { float t = S2 + (float)(S0 * S0); S2 = t; } /* 4c5d40: vmla.f32 */
  S0 = U2F(RD32(r5 + 0x1bcu)); /* 4c5d44: vldr.32 */
  { float t = S0 + S3; S0 = t; } /* 4c5d48: vadd.f32 */
  { float t = S2 + (float)(S1 * S1); S2 = t; } /* 4c5d4c: vmla.f32 */
  r0 = F2U(S0); /* 4c5d50: vmov s<->r */
  WR32(r5 + 0x1bcu, F2U(S0)); /* 4c5d54: vstr.32 */
  { u32 a = r0; u32 b = 0x3f800000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5d58: cmps r0, r0, #0x3f800000 */
  if ((zf||nf!=vf)) { S20 = S0; } /* 4c5d5c: vmov.f32 */
  S17 = sqrtf(S2); /* 4c5d60: vsqrt.f32 */
  WR32(r5 + 0x1bcu, F2U(S20)); /* 4c5d64: vstr.32 */
  goto L_4c5e0c; /* 4c5d68: b 4c5e0c */
L_4c5d8c:
  r0 = 0x51b2f4u; /* 4c5d8c: ldr r0, =0x51b2f4 */
  S0 = U2F(RD32(0x4c5d98u + 0x2f4u)); /* 4c5d90: vldr.32 */
  { u32 ea = r8 + 0x1a9u; u32 v = RD8(ea); r1 = v; } /* 4c5d94: ldrb r1, [r8] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c5d98: ldr r0, [r0] */
  { u32 a = r1; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5d9c: cmps r0, r1, #0x10 */
  { u32 a = r0; u32 b = 0x100u; u32 res = a + b; r0 = res; } /* 4c5da0: add r0, r0, #0x100 */
  { u32 ea = r0 + 0x10u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c5da4: ldrsh */
  S1 = U2F(r0); /* 4c5da8: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c5dac: vcvt.from_int.f32 */
  { float t = S0 / S1; S0 = t; } /* 4c5db0: vdiv.f32 */
  { float t = S0 + S25; S0 = t; } /* 4c5db4: vadd.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c5db8: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c5dbc: vmov s<->r */
  if (zf) { goto L_4c5dd8; } /* 4c5dc0: b 4c5dd8 */
  S0 = U2F(r0); /* 4c5dc4: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c5dc8: vcvt.from_int.f32 */
  { float t = S0 * S24; S0 = t; } /* 4c5dcc: vmul.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c5dd0: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c5dd4: vmov s<->r */
L_4c5dd8:
  S1 = U2F(RD32(0x4c5de0u + 0x2b0u)); /* 4c5dd8: vldr.32 */
  r1 = 0x3e4ccccdu; /* 4c5ddc: ldr r1, =0x3e4ccccd */
  S0 = U2F(r0); /* 4c5de0: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c5de4: vcvt.from_int.f32 */
  { float t = S0 * S1; S17 = t; } /* 4c5de8: vmul.f32 */
  S1 = S3; /* 4c5dec: vmov.f32 */
  S0 = U2F(RD32(r5 + 0x1bcu)); /* 4c5df0: vldr.32 */
  { float t = S0 - S1; S0 = t; } /* 4c5df4: vsub.f32 */
  r0 = F2U(S0); /* 4c5df8: vmov s<->r */
  WR32(r5 + 0x1bcu, F2U(S0)); /* 4c5dfc: vstr.32 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5e00: cmps r0, r0, r1 lsl #0 */
  if ((zf||nf!=vf)) { S0 = S1; } /* 4c5e04: vmov.f32 */
  WR32(r5 + 0x1bcu, F2U(S0)); /* 4c5e08: vstr.32 */
L_4c5e0c:
  S2 = U2F(RD32(r10 + 0x248u)); /* 4c5e0c: vldr.32 */
  S1 = U2F(RD32(r10 + 0x244u)); /* 4c5e10: vldr.32 */
  S0 = U2F(RD32(r10 + 0x240u)); /* 4c5e14: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5e18: mov r1, r0, #0x0 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c5e1c: add r0, r13, #0x30 */
  r14 = 0x4c5e24u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[10] = r10; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[17] = S17; c->s[20] = S20; c->s[25] = S25; f_003713fc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5e24u, 0)) return; /* 4c5e20: bl 3713fc */
L_4c5e24:
  { u32 ea = r10 + 0x224u; u32 v = RD32(ea); r0 = v; } /* 4c5e24: ldr r0, [r10] */
  S19 = U2F(RD32(0x4c5e30u - 0xb8u)); /* 4c5e28: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5e2c: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0xbeu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c5e30: ldrsh */
  S0 = U2F(r0); /* 4c5e34: vmov s<->r */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c5e38: add r0, r13, #0x30 */
  S0 = (float)(s32)F2U(S0); /* 4c5e3c: vcvt.from_int.f32 */
  { float t = S0 * S19; S0 = t; } /* 4c5e40: vmul.f32 */
  r14 = 0x4c5e48u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[19] = S19; f_003735e8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5e48u, 0)) return; /* 4c5e44: bl 3735e8 */
L_4c5e48:
  { u32 ea = r10 + 0x224u; u32 v = RD32(ea); r0 = v; } /* 4c5e48: ldr r0, [r10] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5e4c: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0xbcu; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c5e50: ldrsh */
  S0 = U2F(r0); /* 4c5e54: vmov s<->r */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c5e58: add r0, r13, #0x30 */
  S0 = (float)(s32)F2U(S0); /* 4c5e5c: vcvt.from_int.f32 */
  { float t = S0 * S19; S0 = t; } /* 4c5e60: vmul.f32 */
  r14 = 0x4c5e68u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00369014(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5e68u, 0)) return; /* 4c5e64: bl 369014 */
L_4c5e68:
  S0 = U2F(RD32(0x4c5e70u + 0x22cu)); /* 4c5e68: vldr.32 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c5e6c: add r0, r13, #0x30 */
  S1 = U2F(RD32(0x4c5e78u + 0x220u)); /* 4c5e70: vldr.32 */
  { float t = S17 * S0; S0 = t; } /* 4c5e74: vmul.f32 */
  { u32 ea = r0 + 0; u32 nb = r0 + 28; r0 = nb; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r7 = RD32(ea + 12); r11 = RD32(ea + 16); r12 = RD32(ea + 20); r14 = RD32(ea + 24); } /* 4c5e78: ldm r0!, {r1,r2,r3,r7,r11,r12,r14} */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r4 = res; } /* 4c5e7c: mov r4, r0, r13 lsl #0 */
  S19 = U2F(RD32(0x4c5e88u + 0x218u)); /* 4c5e80: vldr.32 */
  S20 = U2F(RD32(0x4c5e8cu + 0x218u)); /* 4c5e84: vldr.32 */
  { u32 ea = r4 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r7); WR32(ea + 16, r11); WR32(ea + 20, r12); WR32(ea + 24, r14); r4 = r4 + 28; } /* 4c5e88: stm r4!, {r1,r2,r3,r7,r11,r12,r14} */
  { float t = S0 * S24; S0 = t; } /* 4c5e8c: vmul.f32 */
  { u32 ea = r0 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r7 = RD32(ea + 12); r11 = RD32(ea + 16); } /* 4c5e90: ldm r0, {r1,r2,r3,r7,r11} */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r0 = res; } /* 4c5e94: add r0, r13, #0x30 */
  { u32 ea = r4 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r7); WR32(ea + 16, r11); } /* 4c5e98: stm r4, {r1,r2,r3,r7,r11} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5e9c: mov r1, r0, #0x1 */
  { float t = S0 * S1; S17 = t; } /* 4c5ea0: vmul.f32 */
  S1 = S19; /* 4c5ea4: vmov.f32 */
  S0 = S20; /* 4c5ea8: vmov.f32 */
  S2 = S17; /* 4c5eac: vmov.f32 */
  r14 = 0x4c5eb4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[7] = r7; c->r[11] = r11; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[17] = S17; c->s[19] = S19; c->s[20] = S20; f_00371348(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5eb4u, 0)) return; /* 4c5eb0: bl 371348 */
L_4c5eb4:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5eb4: mov r1, r0, #0x1 */
  S0 = U2F(RD32(0x4c5ec0u + 0x1e8u)); /* 4c5eb8: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r0 = res; } /* 4c5ebc: mov r0, r0, r13 lsl #0 */
  r14 = 0x4c5ec4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00371234(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5ec4u, 0)) return; /* 4c5ec0: bl 371234 */
L_4c5ec4:
  S2 = S17; /* 4c5ec4: vmov.f32 */
  S1 = S19; /* 4c5ec8: vmov.f32 */
  S0 = S20; /* 4c5ecc: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c5ed0: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r0 = res; } /* 4c5ed4: mov r0, r0, r13 lsl #0 */
  r14 = 0x4c5edcu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; f_00371348(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5edcu, 0)) return; /* 4c5ed8: bl 371348 */
L_4c5edc:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c5edc: mov r4, r0, #0x0 */
L_4c5ee0:
  S0 = U2F(RD32(r5 + 0x1bcu)); /* 4c5ee0: vldr.32 */
  S1 = U2F(RD32(r5 + 0x1c0u)); /* 4c5ee4: vldr.32 */
  { u32 a = r8; u32 b = (r4 << 2); u32 res = a + b; r0 = res; } /* 4c5ee8: add r0, r8, r4 lsl #2 */
  { u32 a = r0; u32 b = 0x2000u; u32 res = a + b; r7 = res; } /* 4c5eec: add r7, r0, #0x2000 */
  { float t = S0 * S1; S3 = t; } /* 4c5ef0: vmul.f32 */
  S2 = S18; /* 4c5ef4: vmov.f32 */
  S1 = S18; /* 4c5ef8: vmov.f32 */
  S0 = S18; /* 4c5efc: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c5f00: mov r2, r0, #0x0 */
  { u32 ea = r7 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c5f04: ldr r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5f08: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r1 = res; } /* 4c5f0c: mov r1, r0, r2 lsl #0 */
  r14 = 0x4c5f14u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[7] = r7; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f14u, 0)) return; /* 4c5f10: bl 3695cc */
L_4c5f14:
  S3 = S16; /* 4c5f14: vmov.f32 */
  S2 = S18; /* 4c5f18: vmov.f32 */
  S1 = S18; /* 4c5f1c: vmov.f32 */
  S0 = S18; /* 4c5f20: vmov.f32 */
  { u32 ea = r7 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c5f24: ldr r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c5f28: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c5f2c: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5f30: mov r1, r0, #0x0 */
  r14 = 0x4c5f38u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_003695cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f38u, 0)) return; /* 4c5f34: bl 3695cc */
L_4c5f38:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c5f38: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c5f3c: cmps r0, r4, #0x2 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[4] = r4; c->nf = nf; c->vf = vf; c->pc = 0x4c5ee0u; rt_preempt(c); SI(); } goto L_4c5ee0; } /* 4c5f40: b 4c5ee0 */
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c5f44: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r4 = res; } /* 4c5f48: mov r4, r0, #0x1 */
  { u32 a = r13; u32 b = 0x30u; u32 res = a + b; r1 = res; } /* 4c5f4c: add r1, r13, #0x30 */
  { u32 ea = r0 + 0xacu; WR8(ea, r4); } /* 4c5f50: strb r4, [r0] */
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c5f54: ldr r0, [r6] */
  r14 = 0x4c5f5cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[14] = r14; f_003721e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f5cu, 0)) return; /* 4c5f58: bl 3721e0 */
L_4c5f5c:
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c5f5c: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5f60: mov r1, r0, #0x0 */
  r14 = 0x4c5f68u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f68u, 0)) return; /* 4c5f64: bl 372170 */
L_4c5f68:
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c5f68: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r1 = res; } /* 4c5f6c: mov r1, r0, r13 lsl #0 */
  { u32 ea = r0 + 0xacu; WR8(ea, r4); } /* 4c5f70: strb r4, [r0] */
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c5f74: ldr r0, [r6] */
  r14 = 0x4c5f7cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003721e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f7cu, 0)) return; /* 4c5f78: bl 3721e0 */
L_4c5f7c:
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c5f7c: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c5f80: mov r1, r0, #0x0 */
  r14 = 0x4c5f88u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5f88u, 0)) return; /* 4c5f84: bl 372170 */
L_4c5f88:
  { u32 ea = r13 + 0x94u; u32 v = RD32(ea); r0 = v; } /* 4c5f88: ldr r0, [r13] */
  { u32 ea = r0 + 0x8fu; u32 v = RD8(ea); r0 = v; } /* 4c5f8c: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5f90: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6078; } /* 4c5f94: b 4c6078 */
  { u32 ea = r9 + 0xc35u; u32 v = RD8(ea); r0 = v; } /* 4c5f98: ldrb r0, [r9] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5f9c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c6078; } /* 4c5fa0: b 4c6078 */
  r4 = 0x55a21cu; /* 4c5fa4: ldr r4, =0x55a21c */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c5fa8: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c5fac: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c5fe8; } /* 4c5fb0: b 4c5fe8 */
  { u32 a = r4; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c5fb4: add r0, r4, #0x0 */
  r14 = 0x4c5fbcu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[10] = r10; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[25] = S25; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5fbcu, 0)) return; /* 4c5fb8: bl 3679b4 */
L_4c5fbc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c5fbc: cmps r0, r0, #0x0 */
   /* 4c5fc0: nop/hint 0 */
  if (zf) { goto L_4c5fe8; } /* 4c5fc4: b 4c5fe8 */
  r0 = 0x5be5b8u; /* 4c5fc8: ldr r0, =0x5be5b8 */
  r14 = 0x4c5fd0u; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5fd0u, 0)) return; /* 4c5fcc: bl 36788c */
L_4c5fd0:
  r2 = 0x100000u; /* 4c5fd0: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c5fd4: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c5fd8: mov r0, r0, r0 lsl #0 */
  { u32 a = r4; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c5fdc: add r0, r4, #0x0 */
   /* 4c5fe0: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c5fe4: mov r0, r0, r0 lsl #0 */
L_4c5fe8:
  r7 = 0x5be738u; /* 4c5fe8: ldr r7, =0x5be738 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c5fec: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c5ff4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[25] = S25; f_0032d5dc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c5ff4u, 0)) return; /* 4c5ff0: bl 32d5dc */
L_4c5ff4:
  S0 = U2F(RD32(r5 + 0x1c4u)); /* 4c5ff4: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S18); /* 4c5ff8: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c5ffc: vmrs apsr_nzcv, fpscr */
  if ((!zf&&nf==vf)) { { u32 ea = r6 + 0x90cu; u32 v = RD32(ea); r0 = v; } } /* 4c6000: ldr r0, [r6] */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } } /* 4c6004: mov r1, r0, #0x0 */
  if ((!zf&&nf==vf)) { r14 = 0x4c600cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c600cu, 0)) return; } /* 4c6008: bl 372170 */
L_4c600c:
  { u32 ea = r10 + 0x224u; u32 v = RD32(ea); r0 = v; } /* 4c600c: ldr r0, [r10] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6010: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6030; } /* 4c6014: b 4c6030 */
  { u32 ea = r6 + 0x910u; u32 v = RD32(ea); r0 = v; } /* 4c6018: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c601c: mov r1, r0, #0x0 */
  r14 = 0x4c6024u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6024u, 0)) return; /* 4c6020: bl 372170 */
L_4c6024:
  { u32 ea = r6 + 0x914u; u32 v = RD32(ea); r0 = v; } /* 4c6024: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c6028: mov r1, r0, #0x0 */
  r14 = 0x4c6030u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00372170(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6030u, 0)) return; /* 4c602c: bl 372170 */
L_4c6030:
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c6030: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c6034: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c6070; } /* 4c6038: b 4c6070 */
  r0 = 0x55a21cu; /* 4c603c: ldr r0, =0x55a21c */
  r14 = 0x4c6044u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6044u, 0)) return; /* 4c6040: bl 3679b4 */
L_4c6044:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6044: cmps r0, r0, #0x0 */
   /* 4c6048: nop/hint 0 */
  if (zf) { goto L_4c6070; } /* 4c604c: b 4c6070 */
  r0 = 0x5be5b8u; /* 4c6050: ldr r0, =0x5be5b8 */
  r14 = 0x4c6058u; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6058u, 0)) return; /* 4c6054: bl 36788c */
L_4c6058:
  r2 = 0x100000u; /* 4c6058: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c605c: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c6060: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c6064: ldr r0, =0x55a21c */
   /* 4c6068: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c606c: mov r0, r0, r0 lsl #0 */
L_4c6070:
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c6070: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c6078u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; f_0032d5b8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6078u, 0)) return; /* 4c6074: bl 32d5b8 */
L_4c6078:
  { u32 a = r13; u32 b = 0x98u; u32 res = a + b; r13 = res; } /* 4c6078: add r13, r13, #0x98 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); S22 = U2F(RD32(ea + 24)); S23 = U2F(RD32(ea + 28)); S24 = U2F(RD32(ea + 32)); S25 = U2F(RD32(ea + 36)); S26 = U2F(RD32(ea + 40)); S27 = U2F(RD32(ea + 44)); S28 = U2F(RD32(ea + 48)); S29 = U2F(RD32(ea + 52)); S30 = U2F(RD32(ea + 56)); S31 = U2F(RD32(ea + 60)); r13 = r13 + 0x40u; } /* 4c607c: vldm sp! */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c6080: add r13, r13, #0x14 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; c->s[22] = S22; c->s[23] = S23; c->s[24] = S24; c->s[25] = S25; c->s[26] = S26; c->s[27] = S27; c->s[28] = S28; c->s[29] = S29; c->s[30] = S30; c->s[31] = S31; return; /* 4c6084: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c60c0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c60d8;
  case 2: goto L_4c60fc;
  case 3: goto L_4c6130;
  case 4: goto L_4c6144;
  case 5: goto L_4c6164;
  case 6: goto L_4c6170;
  case 7: goto L_4c6188;
  case 8: goto L_4c61a4;
  case 9: goto L_4c61bc;
  default: break;
  }
L_4c60c0:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c60c0: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c60c4: mov r6, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r8 = res; } /* 4c60c8: mov r8, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r9 = res; } /* 4c60cc: mov r9, r0, r2 lsl #0 */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c60d0: ldr r0, [r1] */
  r14 = 0x4c60d8u; c->r[0] = r0; c->r[6] = r6; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_0031b99c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c60d8u, 0)) return; /* 4c60d4: bl 31b99c */
L_4c60d8:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c60d8: mov r7, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r4 = res; } /* 4c60dc: mov r4, r0, r7 lsl #0 */
  { u32 ea = r6 + 0x4u; WR32(ea, r7); } /* 4c60e0: str r7, [r6] */
L_4c60e4:
  { u32 a = r6; u32 b = (r4 << 2); u32 res = a + b; r5 = res; } /* 4c60e4: add r5, r6, r4 lsl #2 */
  { u32 ea = r5 + 0x78u; u32 v = RD32(ea); r0 = v; } /* 4c60e8: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c60ec: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } } /* 4c60f0: ldr r1, [r0] */
  if (!zf) { { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r1 = v; } } /* 4c60f4: ldr r1, [r1] */
  if (!zf) { tpc = r1; r14 = 0x4c60fcu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c60fcu, 0)) return; } /* 4c60f8: blx r1 */
L_4c60fc:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c60fc: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6100: cmps r0, r4, #0x2 */
  { u32 ea = r5 + 0x78u; WR32(ea, r7); } /* 4c6104: str r7, [r5] */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c60e4u; rt_preempt(c); SI(); } goto L_4c60e4; } /* 4c6108: b 4c60e4 */
  { u32 ea = r6 + 0x85u; u32 v = RD8(ea); r0 = v; } /* 4c610c: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6110: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6174; } /* 4c6114: b 4c6174 */
  r0 = 0x55a21cu; /* 4c6118: ldr r0, =0x55a21c */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c611c: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c6120: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c615c; } /* 4c6124: b 4c615c */
  r0 = 0x55a21cu; /* 4c6128: ldr r0, =0x55a21c */
  r14 = 0x4c6130u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6130u, 0)) return; /* 4c612c: bl 3679b4 */
L_4c6130:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6130: cmps r0, r0, #0x0 */
   /* 4c6134: nop/hint 0 */
  if (zf) { goto L_4c615c; } /* 4c6138: b 4c615c */
  r0 = 0x5be5b8u; /* 4c613c: ldr r0, =0x5be5b8 */
  r14 = 0x4c6144u; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6144u, 0)) return; /* 4c6140: bl 36788c */
L_4c6144:
  r2 = 0x100000u; /* 4c6144: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c6148: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c614c: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c6150: ldr r0, =0x55a21c */
   /* 4c6154: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c6158: mov r0, r0, r0 lsl #0 */
L_4c615c:
  r0 = 0x5be5b8u; /* 4c615c: ldr r0, =0x5be5b8 */
  r14 = 0x4c6164u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[14] = r14; f_0031025c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6164u, 0)) return; /* 4c6160: bl 31025c */
L_4c6164:
  { u32 a = r6; u32 b = 0x8u; u32 res = a + b; r0 = res; } /* 4c6164: add r0, r6, #0x8 */
   /* 4c6168: nop/hint 0 */
  r14 = 0x4c6170u; c->r[0] = r0; c->r[14] = r14; f_002f70c4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6170u, 0)) return; /* 4c616c: bl 2f70c4 */
L_4c6170:
  { u32 ea = r6 + 0x85u; WR8(ea, r7); } /* 4c6170: strb r7, [r6] */
L_4c6174:
  { u32 ea = r6 + 0x80u; u32 v = RD32(ea); r1 = v; } /* 4c6174: ldr r1, [r6] */
  { u32 ea = r6 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c6178: ldr r2, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c617c: mov r3, r0, #0x0 */
  { u32 a = r6; u32 b = 0x8u; u32 res = a + b; r0 = res; } /* 4c6180: add r0, r6, #0x8 */
  r14 = 0x4c6188u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[14] = r14; f_0031b124(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6188u, 0)) return; /* 4c6184: bl 31b124 */
L_4c6188:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c6188: mov r0, r0, #0x1 */
  { u32 ea = r6 + 0x85u; WR8(ea, r0); } /* 4c618c: strb r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c6190: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r2 = res; } /* 4c6194: mov r2, r0, r9 lsl #0 */
  { u32 a = r6; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c6198: add r1, r6, #0x8 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c619c: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c61a4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0031488c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c61a4u, 0)) return; /* 4c61a0: bl 31488c */
L_4c61a4:
  { u32 ea = r6 + 0x78u; WR32(ea, r0); } /* 4c61a4: str r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c61a8: mov r3, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r2 = res; } /* 4c61ac: mov r2, r0, r9 lsl #0 */
  { u32 a = r6; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c61b0: add r1, r6, #0x8 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c61b4: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c61bcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0031488c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c61bcu, 0)) return; /* 4c61b8: bl 31488c */
L_4c61bc:
  { u32 ea = r6 + 0x7cu; WR32(ea, r0); } /* 4c61bc: str r0, [r6] */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; return; /* 4c61c0: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c61d4(CPU *c, u32 entry) {
  u32 r2 = c->r[2], r3 = c->r[3], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r2 = c->r[2]; r3 = c->r[3]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c620c;
  default: break;
  }
L_4c61d4:
  r2 = 0x4dbd44u; /* 4c61d4: ldr r2, =0x4dbd44 */
  { u32 ea = r13 - 0x4u; WR32(ea, r14); r13 = ea; } /* 4c61d8: str r14, [r13] */
  { u32 a = r13; u32 b = 0xcu; u32 res = a - b; r13 = res; } /* 4c61dc: sub r13, r13, #0xc */
  r12 = 0x587958u; /* 4c61e0: ldr r12, =0x587958 */
  { u32 ea = r2 + 0xcu; u32 v = RD32(ea); r3 = v; } /* 4c61e4: ldr r3, [r2] */
  { u32 ea = r13 + 0x8u; WR32(ea, r3); } /* 4c61e8: str r3, [r13] */
  { u32 ea = r2 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c61ec: ldr r2, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c61f0: mov r3, r0, #0x1 */
  { u32 ea = r13 + 0x4u; WR32(ea, r2); } /* 4c61f4: str r2, [r13] */
  { u32 ea = r12 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c61f8: ldr r2, [r12] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c61fc: cmps r0, r2, #0x0 */
  if (zf) { { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } } /* 4c6200: add r2, r13, #0x4 */
  if (!zf) { { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r2 = res; } } /* 4c6204: add r2, r13, #0x8 */
  r14 = 0x4c620cu; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_002b7714(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c620cu, 0)) return; /* 4c6208: bl 2b7714 */
L_4c620c:
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c620c: add r13, r13, #0xc */
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; tpc = v; } c->pc = tpc; c->r[13] = r13; return; /* 4c6210: ldr r15, [r13] */
#undef SI
}

void f_004c621c(CPU *c, u32 entry) {
  u32 r2 = c->r[2], r3 = c->r[3], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r2 = c->r[2]; r3 = c->r[3]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c6254;
  default: break;
  }
L_4c621c:
  r2 = 0x4dbd44u; /* 4c621c: ldr r2, =0x4dbd44 */
  { u32 ea = r13 - 0x4u; WR32(ea, r14); r13 = ea; } /* 4c6220: str r14, [r13] */
  { u32 a = r13; u32 b = 0xcu; u32 res = a - b; r13 = res; } /* 4c6224: sub r13, r13, #0xc */
  r12 = 0x587958u; /* 4c6228: ldr r12, =0x587958 */
  { u32 ea = r2 + 0x4u; u32 v = RD32(ea); r3 = v; } /* 4c622c: ldr r3, [r2] */
  { u32 ea = r13 + 0x8u; WR32(ea, r3); } /* 4c6230: str r3, [r13] */
  { u32 ea = r2 + 0x8u; u32 v = RD32(ea); r2 = v; } /* 4c6234: ldr r2, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c6238: mov r3, r0, #0x1 */
  { u32 ea = r13 + 0x4u; WR32(ea, r2); } /* 4c623c: str r2, [r13] */
  { u32 ea = r12 + 0x4u; u32 v = RD32(ea); r2 = v; } /* 4c6240: ldr r2, [r12] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6244: cmps r0, r2, #0x0 */
  if (zf) { { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } } /* 4c6248: add r2, r13, #0x4 */
  if (!zf) { { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r2 = res; } } /* 4c624c: add r2, r13, #0x8 */
  r14 = 0x4c6254u; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_002b7714(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6254u, 0)) return; /* 4c6250: bl 2b7714 */
L_4c6254:
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c6254: add r13, r13, #0xc */
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; tpc = v; } c->pc = tpc; c->r[13] = r13; return; /* 4c6258: ldr r15, [r13] */
#undef SI
}

void f_004c6264(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c628c;
  default: break;
  }
L_4c6264:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c6264: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c6268: mov r6, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r3 = res; } /* 4c626c: mov r3, r0, #0x8 */
  { u32 ea = r0 + 0x0u; WR8(ea, r6); } /* 4c6270: strb r6, [r0] */
  { u32 ea = r0 + 0x1u; WR8(ea, r6); } /* 4c6274: strb r6, [r0] */
  { u32 ea = r0 + 0x2u; WR8(ea, r6); } /* 4c6278: strb r6, [r0] */
  r1 = 0x4c7c80u; /* 4c627c: ldr r1, =0x4c7c80 */
  { u32 a = 0; (void)a; u32 b = 0x2cu; u32 res = b; r2 = res; } /* 4c6280: mov r2, r0, #0x2c */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c6284: add r0, r0, #0x4 */
  r14 = 0x4c628cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_00350820(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c628cu, 0)) return; /* 4c6288: bl 350820 */
L_4c628c:
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; r0 = res; } /* 4c628c: sub r0, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c6290: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0x184u; WR8(ea, r6); } /* 4c6294: strb r6, [r0] */
  { u32 ea = r0 + 0x185u; WR8(ea, r6); } /* 4c6298: strb r6, [r0] */
  { u32 ea = r0 + 0x186u; WR8(ea, r6); } /* 4c629c: strb r6, [r0] */
  { u32 ea = r0 + 0x187u; WR8(ea, r6); } /* 4c62a0: strb r6, [r0] */
  { u32 ea = r0 + 0x188u; WR8(ea, r6); } /* 4c62a4: strb r6, [r0] */
  { u32 ea = r0 + 0x189u; WR8(ea, r6); } /* 4c62a8: strb r6, [r0] */
  { u32 ea = r0 + 0x18au; WR8(ea, r6); } /* 4c62ac: strb r6, [r0] */
  { u32 ea = r0 + 0x18bu; WR8(ea, r6); } /* 4c62b0: strb r6, [r0] */
  { u32 ea = r0 + 0x18cu; WR8(ea, r6); } /* 4c62b4: strb r6, [r0] */
  { u32 ea = r0 + 0x18du; WR8(ea, r6); } /* 4c62b8: strb r6, [r0] */
  { u32 ea = r0 + 0x18eu; WR8(ea, r1); } /* 4c62bc: strb r1, [r0] */
  { u32 ea = r0 + 0x18fu; WR8(ea, r6); } /* 4c62c0: strb r6, [r0] */
  { u32 ea = r0 + 0x190u; WR8(ea, r6); } /* 4c62c4: strb r6, [r0] */
  { u32 ea = r0 + 0x191u; WR8(ea, r1); } /* 4c62c8: strb r1, [r0] */
  { u32 ea = r0 + 0x194u; WR8(ea, r6); } /* 4c62cc: strb r6, [r0] */
  { u32 ea = r0 + 0x195u; WR8(ea, r6); } /* 4c62d0: strb r6, [r0] */
  { u32 ea = r0 + 0x196u; WR8(ea, r6); } /* 4c62d4: strb r6, [r0] */
  { u32 ea = r0 + 0x198u; WR8(ea, r6); } /* 4c62d8: strb r6, [r0] */
  { u32 ea = r0 + 0x199u; WR8(ea, r6); } /* 4c62dc: strb r6, [r0] */
  { u32 ea = r0 + 0x19au; WR8(ea, r6); } /* 4c62e0: strb r6, [r0] */
  { u32 ea = r0 + 0x19cu; WR8(ea, r6); } /* 4c62e4: strb r6, [r0] */
  { u32 ea = r0 + 0x19du; WR8(ea, r6); } /* 4c62e8: strb r6, [r0] */
  { u32 ea = r0 + 0x19eu; WR8(ea, r6); } /* 4c62ec: strb r6, [r0] */
  { u32 ea = r0 + 0x1a0u; WR8(ea, r6); } /* 4c62f0: strb r6, [r0] */
  { u32 ea = r0 + 0x1a1u; WR8(ea, r6); } /* 4c62f4: strb r6, [r0] */
  { u32 ea = r0 + 0x1a2u; WR8(ea, r6); } /* 4c62f8: strb r6, [r0] */
  { u32 ea = r0 + 0x1a4u; WR8(ea, r6); } /* 4c62fc: strb r6, [r0] */
  { u32 ea = r0 + 0x1a5u; WR8(ea, r6); } /* 4c6300: strb r6, [r0] */
  { u32 ea = r0 + 0x1a6u; WR8(ea, r6); } /* 4c6304: strb r6, [r0] */
  { u32 ea = r0 + 0x1a8u; WR8(ea, r6); } /* 4c6308: strb r6, [r0] */
  { u32 ea = r0 + 0x1a9u; WR8(ea, r6); } /* 4c630c: strb r6, [r0] */
  { u32 ea = r0 + 0x1aau; WR8(ea, r6); } /* 4c6310: strb r6, [r0] */
  { u32 ea = r0 + 0x1acu; WR8(ea, r6); } /* 4c6314: strb r6, [r0] */
  { u32 ea = r0 + 0x1adu; WR8(ea, r6); } /* 4c6318: strb r6, [r0] */
  { u32 a = r0; u32 b = 0x164u; u32 res = a + b; r1 = res; } /* 4c631c: add r1, r0, #0x164 */
  { u32 a = r0; u32 b = 0x16cu; u32 res = a + b; r2 = res; } /* 4c6320: add r2, r0, #0x16c */
  { u32 a = r0; u32 b = 0x174u; u32 res = a + b; r3 = res; } /* 4c6324: add r3, r0, #0x174 */
  { u32 a = r0; u32 b = 0x17cu; u32 res = a + b; r12 = res; } /* 4c6328: add r12, r0, #0x17c */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r4 = res; } /* 4c632c: add r4, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c6330: mov r5, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r7 = res; } /* 4c6334: mov r7, r0, #0x8 */
  { u32 ea = r0 + 0x1aeu; WR8(ea, r6); } /* 4c6338: strb r6, [r0] */
L_4c633c:
  { u32 ea = r1; WR8(ea, r6); r1 = r1 + 0x1u; } /* 4c633c: strb r6, [r1] */
  { u32 ea = r2; WR8(ea, r6); r2 = r2 + 0x1u; } /* 4c6340: strb r6, [r2] */
  { u32 ea = r3; WR8(ea, r6); r3 = r3 + 0x1u; } /* 4c6344: strb r6, [r3] */
  { u32 ea = r12; WR8(ea, r6); r12 = r12 + 0x1u; } /* 4c6348: strb r6, [r12] */
  { u32 ea = r4; WR8(ea, r5); r4 = r4 + 0x2cu; } /* 4c634c: strb r5, [r4] */
  { u32 a = r7; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r7 = res; } /* 4c6350: subs r7, r7, #0x1 */
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c6354: add r5, r5, #0x1 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[12] = r12; c->zf = zf; c->pc = 0x4c633cu; rt_preempt(c); SI(); } goto L_4c633c; } /* 4c6358: b 4c633c */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; return; /* 4c635c: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c6364(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c6398;
  case 2: goto L_4c63a8;
  case 3: goto L_4c63b8;
  case 4: goto L_4c63c8;
  case 5: goto L_4c63e8;
  case 6: goto L_4c63f8;
  default: break;
  }
L_4c6364:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 4c6364: stm r13!, {r4,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c6368: mov r4, r0, r0 lsl #0 */
  { u32 ea = r0 + 0x0u; WR32(ea, r1); } /* 4c636c: str r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c6370: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x4u; WR8(ea, r0); } /* 4c6374: strb r0, [r4] */
  { u32 ea = r4 + 0x5u; WR8(ea, r0); } /* 4c6378: strb r0, [r4] */
  { u32 ea = r4 + 0x6u; WR8(ea, r0); } /* 4c637c: strb r0, [r4] */
  { u32 ea = r1 + 0x24u; u32 v = RD8(ea); r0 = v; } /* 4c6380: ldrb r0, [r1] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6384: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c6388: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x199u; WR8(ea, r0); } /* 4c638c: strb r0, [r4] */
  { u32 ea = r1 + 0x26u; u32 v = RD16(ea); r0 = v; } /* 4c6390: ldrh */
  r14 = 0x4c6398u; c->r[0] = r0; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_004c7ce8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6398u, 0)) return; /* 4c6394: bl 4c7ce8 */
L_4c6398:
  { u32 ea = r4 + 0x198u; WR8(ea, r0); } /* 4c6398: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c639c: ldr r0, [r4] */
  S0 = U2F(RD32(r0 + 0x28u)); /* 4c63a0: vldr.32 */
  r14 = 0x4c63a8u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_004c7d60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c63a8u, 0)) return; /* 4c63a4: bl 4c7d60 */
L_4c63a8:
  { u32 ea = r4 + 0x19au; WR8(ea, r0); } /* 4c63a8: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c63ac: ldr r0, [r4] */
  { u32 ea = r0 + 0x10u; u32 v = RD16(ea); r0 = v; } /* 4c63b0: ldrh */
  r14 = 0x4c63b8u; c->r[0] = r0; c->r[14] = r14; f_004c7eb8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c63b8u, 0)) return; /* 4c63b4: bl 4c7eb8 */
L_4c63b8:
  { u32 ea = r4 + 0x18cu; WR8(ea, r0); } /* 4c63b8: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c63bc: ldr r0, [r4] */
  { u32 ea = r0 + 0x12u; u32 v = RD16(ea); r0 = v; } /* 4c63c0: ldrh */
  r14 = 0x4c63c8u; c->r[0] = r0; c->r[14] = r14; f_004c7ddc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c63c8u, 0)) return; /* 4c63c4: bl 4c7ddc */
L_4c63c8:
  { u32 ea = r4 + 0x18bu; WR8(ea, r0); } /* 4c63c8: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c63cc: ldr r0, [r4] */
  { u32 ea = r0 + 0x14u; u32 v = RD8(ea); r1 = v; } /* 4c63d0: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c63d4: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } } /* 4c63d8: mov r1, r0, #0x1 */
  { u32 ea = r4 + 0x191u; WR8(ea, r1); } /* 4c63dc: strb r1, [r4] */
  { u32 ea = r0 + 0x18u; u32 v = RD16(ea); r0 = v; } /* 4c63e0: ldrh */
  r14 = 0x4c63e8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_004c7e18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c63e8u, 0)) return; /* 4c63e4: bl 4c7e18 */
L_4c63e8:
  { u32 ea = r4 + 0x188u; WR8(ea, r0); } /* 4c63e8: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c63ec: ldr r0, [r4] */
  { u32 ea = r0 + 0x1cu; u32 v = RD16(ea); r0 = v; } /* 4c63f0: ldrh */
  r14 = 0x4c63f8u; c->r[0] = r0; c->r[14] = r14; f_004c7f08(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c63f8u, 0)) return; /* 4c63f4: bl 4c7f08 */
L_4c63f8:
  { u32 ea = r4 + 0x189u; WR8(ea, r0); } /* 4c63f8: strb r0, [r4] */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c63fc: ldr r0, [r4] */
  { u32 ea = r0 + 0x1eu; u32 v = RD8(ea); r1 = v; } /* 4c6400: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6404: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } } /* 4c6408: mov r1, r0, #0x1 */
  { u32 ea = r4 + 0x192u; WR8(ea, r1); } /* 4c640c: strb r1, [r4] */
  { u32 ea = r0 + 0x1fu; u32 v = RD8(ea); r1 = v; } /* 4c6410: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6414: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } } /* 4c6418: mov r1, r0, #0x1 */
  { u32 ea = r4 + 0x193u; WR8(ea, r1); } /* 4c641c: strb r1, [r4] */
  { u32 ea = r0 + 0x20u; u32 v = RD8(ea); r1 = v; } /* 4c6420: ldrb r1, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6424: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } } /* 4c6428: mov r1, r0, #0x1 */
  { u32 ea = r4 + 0x194u; WR8(ea, r1); } /* 4c642c: strb r1, [r4] */
  { u32 ea = r0 + 0x23u; u32 v = RD8(ea); r0 = v; } /* 4c6430: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6434: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c6438: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x195u; WR8(ea, r0); } /* 4c643c: strb r0, [r4] */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[13] = r13; return; /* 4c6440: ldm r13!, {r4,r15} */
#undef SI
}

void f_004c6444(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r14 = c->r[14]; } while (0)
L_4c6444:
  r0 = 0x4fc648u; /* 4c6444: ldr r0, =0x4fc648 */
  { u32 ea = r0 + 0x0u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c6448: ldrsb */
  tpc = r14; c->pc = tpc; c->r[0] = r0; return; /* 4c644c: bx r14 */
#undef SI
}

void f_004c6454(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c6470;
  case 2: goto L_4c6480;
  default: break;
  }
L_4c6454:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c6454: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c6458: mov r4, r0, r0 lsl #0 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c645c: ldr r0, [r0] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c6460: mov r5, r0, r1 lsl #0 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c6464: ldr r1, [r0] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c6468: ldr r1, [r1] */
  tpc = r1; r14 = 0x4c6470u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c6470u, 0)) return; /* 4c646c: blx r1 */
L_4c6470:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6470: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c64bc; } /* 4c6474: b 4c64bc */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6478: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6480u; c->r[0] = r0; c->r[14] = r14; f_002fbb20(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6480u, 0)) return; /* 4c647c: bl 2fbb20 */
L_4c6480:
  S0 = U2F(RD32(0x4c6488u + 0x38u)); /* 4c6480: vldr.32 */
  { u32 ea = r4 + 0x18u; WR8(ea, r5); } /* 4c6484: strb r5, [r4] */
  WR32(r4 + 0xcu, F2U(S0)); /* 4c6488: vstr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c648c: mov r0, r0, #0x0 */
  { u32 ea = r4 + 0x14u; WR32(ea, r0); } /* 4c6490: str r0, [r4] */
  { u32 ea = r4 + 0x19u; WR8(ea, r0); } /* 4c6494: strb r0, [r4] */
  { u32 ea = r4 + 0x1au; WR8(ea, r0); } /* 4c6498: strb r0, [r4] */
  { u32 ea = r4 + 0x20u; WR32(ea, r0); } /* 4c649c: str r0, [r4] */
  { u32 ea = r4 + 0x24u; WR32(ea, r0); } /* 4c64a0: str r0, [r4] */
  WR32(r4 + 0x28u, F2U(S0)); /* 4c64a4: vstr.32 */
  { u32 ea = r4 + 0x2cu; WR32(ea, r0); } /* 4c64a8: str r0, [r4] */
  { u32 ea = r4 + 0x30u; WR32(ea, r0); } /* 4c64ac: str r0, [r4] */
  { u32 ea = r4 + 0x34u; WR32(ea, r0); } /* 4c64b0: str r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c64b4: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x8u; WR8(ea, r0); } /* 4c64b8: strb r0, [r4] */
L_4c64bc:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->s[0] = S0; return; /* 4c64bc: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c64c4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c651c;
  case 2: goto L_4c6554;
  case 3: goto L_4c6564;
  case 4: goto L_4c65b0;
  default: break;
  }
L_4c64c4:
  { u32 ea = r13 - 28; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r14); r13 = r13 - 28; } /* 4c64c4: stm r13!, {r4,r5,r6,r7,r8,r9,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c64c8: mov r4, r0, r0 lsl #0 */
  { u32 a = r1; u32 b = 0x3u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c64cc: cmps r0, r1, #0x3 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r8 = res; } /* 4c64d0: mov r8, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r7 = res; } /* 4c64d4: mov r7, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c64d8: vstm sp! */
  { u32 a = r13; u32 b = 0x4u; u32 res = a - b; r13 = res; } /* 4c64dc: sub r13, r13, #0x4 */
  S18 = S0; /* 4c64e0: vmov.f32 */
  { u32 ea = r0 + 0x528u; u32 v = RD32(ea); r0 = v; } /* 4c64e4: ldr r0, [r0] */
  S19 = S1; /* 4c64e8: vmov.f32 */
  S16 = S2; /* 4c64ec: vmov.f32 */
  S17 = S3; /* 4c64f0: vmov.f32 */
  if ((zf||nf!=vf)) { { u32 ea = r0 + 0x6cu; WR8(ea, r8); } } /* 4c64f4: strb r8, [r0] */
  if ((zf||nf!=vf)) { { u32 ea = r4 + 0x528u; u32 v = RD32(ea); r0 = v; } } /* 4c64f8: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r9 = res; } /* 4c64fc: mov r9, r0, r2 lsl #0 */
  if ((zf||nf!=vf)) { { u32 a = r7; u32 b = 0x1u; u32 res = a + b; r1 = res; } } /* 4c6500: add r1, r7, #0x1 */
  if ((zf||nf!=vf)) { goto L_4c6518; } /* 4c6504: b 4c6518 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c6508: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x6cu; WR8(ea, r1); } /* 4c650c: strb r1, [r0] */
  { u32 ea = r4 + 0x528u; u32 v = RD32(ea); r0 = v; } /* 4c6510: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c6514: mov r1, r0, #0x1 */
L_4c6518:
  r14 = 0x4c651cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; f_00344670(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c651cu, 0)) return; /* 4c6518: bl 344670 */
L_4c651c:
  { u32 ea = r4 + 0x528u; u32 v = RD32(ea); r0 = v; } /* 4c651c: ldr r0, [r4] */
  { u32 a = r4; u32 b = 0x800u; u32 res = a + b; r6 = res; } /* 4c6520: add r6, r4, #0x800 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6524: cmps r0, r9, #0x0 */
  { u32 a = r6; u32 b = 0x138u; u32 res = a + b; r6 = res; } /* 4c6528: add r6, r6, #0x138 */
  { u32 a = r4; u32 b = 0x800u; u32 res = a + b; r5 = res; } /* 4c652c: add r5, r4, #0x800 */
  if (zf) { goto L_4c6598; } /* 4c6530: b 4c6598 */
  WR32(r0 + 0x80u, F2U(S18)); /* 4c6534: vstr.32 */
  WR32(r0 + 0x84u, F2U(S19)); /* 4c6538: vstr.32 */
  { u32 a = r4; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c653c: add r0, r4, #0x800 */
  { u32 ea = r4 + 0x528u; u32 v = RD32(ea); r9 = v; } /* 4c6540: ldr r9, [r4] */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r2 = res; } /* 4c6544: mov r2, r0, r13 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c6548: mov r1, r0, #0x1 */
  { u32 a = r0; u32 b = 0x124u; u32 res = a + b; r0 = res; } /* 4c654c: add r0, r0, #0x124 */
  r14 = 0x4c6554u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[9] = r9; c->r[14] = r14; f_00305980(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6554u, 0)) return; /* 4c6550: bl 305980 */
L_4c6554:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c6554: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c6558: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c655c: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c6564u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00305950(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6564u, 0)) return; /* 4c6560: bl 305950 */
L_4c6564:
  S0 = U2F(RD32(0x4c656cu + 0x78u)); /* 4c6564: vldr.32 */
  { u32 ea = r9 + 0x14u; WR8(ea, r8); } /* 4c6568: strb r8, [r9] */
  WR32(r9 + 0x18u, F2U(S0)); /* 4c656c: vstr.32 */
  WR32(r5 + 0x138u, F2U(S18)); /* 4c6570: vstr.32 */
  WR32(r5 + 0x13cu, F2U(S19)); /* 4c6574: vstr.32 */
  WR32(r5 + 0x140u, F2U(S16)); /* 4c6578: vstr.32 */
  WR32(r5 + 0x144u, F2U(S17)); /* 4c657c: vstr.32 */
  WR32(r5 + 0x148u, F2U(S0)); /* 4c6580: vstr.32 */
  S0 = U2F(RD32(r6 + 0x8u)); /* 4c6584: vldr.32 */
  WR32(r6 + 0x14u, F2U(S0)); /* 4c6588: vstr.32 */
  S0 = U2F(RD32(r6 + 0xcu)); /* 4c658c: vldr.32 */
  WR32(r6 + 0x18u, F2U(S0)); /* 4c6590: vstr.32 */
  goto L_4c65d4; /* 4c6594: b 4c65d4 */
L_4c6598:
  WR32(r0 + 0x80u, F2U(S16)); /* 4c6598: vstr.32 */
  WR32(r0 + 0x84u, F2U(S17)); /* 4c659c: vstr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c65a0: mov r2, r0, #0x0 */
  { u32 ea = r4 + 0x528u; u32 v = RD32(ea); r0 = v; } /* 4c65a4: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r1 = res; } /* 4c65a8: mov r1, r0, r2 lsl #0 */
  r14 = 0x4c65b0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[14] = r14; f_00305950(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c65b0u, 0)) return; /* 4c65ac: bl 305950 */
L_4c65b0:
  WR32(r5 + 0x138u, F2U(S16)); /* 4c65b0: vstr.32 */
  WR32(r5 + 0x13cu, F2U(S17)); /* 4c65b4: vstr.32 */
  WR32(r5 + 0x140u, F2U(S16)); /* 4c65b8: vstr.32 */
  S0 = U2F(RD32(0x4c65c4u + 0x24u)); /* 4c65bc: vldr.32 */
  WR32(r5 + 0x144u, F2U(S17)); /* 4c65c0: vstr.32 */
  WR32(r5 + 0x148u, F2U(S0)); /* 4c65c4: vstr.32 */
  WR32(r6 + 0x14u, F2U(S16)); /* 4c65c8: vstr.32 */
  S0 = U2F(RD32(r6 + 0xcu)); /* 4c65cc: vldr.32 */
  WR32(r6 + 0x18u, F2U(S0)); /* 4c65d0: vstr.32 */
L_4c65d4:
  { u32 ea = r4 + 0x120u; WR32(ea, r7); } /* 4c65d4: str r7, [r4] */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r13 = res; } /* 4c65d8: add r13, r13, #0x4 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c65dc: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); tpc = RD32(ea + 24); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c65e0: ldm r13!, {r4,r5,r6,r7,r8,r9,r15} */
#undef SI
}

void f_004c65ec(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c663c;
  case 2: goto L_4c6654;
  case 3: goto L_4c6678;
  case 4: goto L_4c66cc;
  case 5: goto L_4c6728;
  default: break;
  }
L_4c65ec:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c65ec: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c65f0: mov r5, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x118u; u32 res = a - b; r13 = res; } /* 4c65f4: sub r13, r13, #0x118 */
  { u32 ea = r0 + 0xfu; u32 v = RD8(ea); r0 = v; } /* 4c65f8: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c65fc: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6628; } /* 4c6600: b 4c6628 */
  r2 = 0x4ed388u; /* 4c6604: ldr r2, =0x4ed388 */
  { u32 ea = r5 + 0xf3cu; u32 v = RD32(ea); r0 = v; } /* 4c6608: ldr r0, [r5] */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r1 = res; } /* 4c660c: add r1, r13, #0xc */
  { u32 ea = r2 + 0; r3 = RD32(ea + 0); r4 = RD32(ea + 4); r6 = RD32(ea + 8); } /* 4c6610: ldm r2, {r3,r4,r6} */
  { u32 ea = r1 + 0; WR32(ea + 0, r3); WR32(ea + 4, r4); WR32(ea + 8, r6); } /* 4c6614: stm r1, {r3,r4,r6} */
  { u32 ea = r1 + r0; u32 v = RD8(ea); r0 = v; } /* 4c6618: ldrb r0, [r1] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c661c: cmps r0, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r7 = res; } } /* 4c6620: mov r7, r0, #0x1 */
  if (zf) { goto L_4c662c; } /* 4c6624: b 4c662c */
L_4c6628:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r7 = res; } /* 4c6628: mov r7, r0, #0x0 */
L_4c662c:
  { u32 a = r5; u32 b = 0xc00u; u32 res = a + b; r0 = res; } /* 4c662c: add r0, r5, #0xc00 */
  { u32 a = r0; u32 b = 0x2e4u; u32 res = a + b; r0 = res; } /* 4c6630: add r0, r0, #0x2e4 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r9 = res; } /* 4c6634: mov r9, r0, r0 lsl #0 */
  r14 = 0x4c663cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_003445a8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c663cu, 0)) return; /* 4c6638: bl 3445a8 */
L_4c663c:
  { u32 a = r5; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c663c: add r0, r5, #0x800 */
  { u32 a = r0; u32 b = 0x2c4u; u32 res = a + b; r0 = res; } /* 4c6640: add r0, r0, #0x2c4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c6644: mov r2, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c6648: mov r1, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r10 = res; } /* 4c664c: mov r10, r0, r0 lsl #0 */
  r14 = 0x4c6654u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[10] = r10; c->r[14] = r14; f_002ccf30(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6654u, 0)) return; /* 4c6650: bl 2ccf30 */
L_4c6654:
  { u32 ea = r5 + 0xe84u; u32 v = RD32(ea); r6 = v; } /* 4c6654: ldr r6, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c6658: mov r4, r0, #0x0 */
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c665c: cmps r0, r6, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c66bc; } /* 4c6660: b 4c66bc */
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r8 = res; } /* 4c6664: add r8, r13, #0x18 */
L_4c6668:
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r2 = res; } /* 4c6668: add r2, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c666c: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r10; u32 res = b; r0 = res; } /* 4c6670: mov r0, r0, r10 lsl #0 */
  r14 = 0x4c6678u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[8] = r8; c->r[14] = r14; c->s[0] = S0; f_004c8118(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6678u, 0)) return; /* 4c6674: bl 4c8118 */
L_4c6678:
  { u32 ea = r13 + 0x8u; u32 v = RD8(ea); r1 = v; } /* 4c6678: ldrb r1, [r13] */
  { u32 a = r8; u32 b = (r4 << 4); u32 res = a + b; r0 = res; } /* 4c667c: add r0, r8, r4 lsl #4 */
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c6680: add r4, r4, #0x1 */
  { u32 ea = r0 + 0x0u; WR8(ea, r1); } /* 4c6684: strb r1, [r0] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c6688: ldr r1, [r13] */
  { u32 a = r1; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c668c: add r1, r1, #0x8 */
  { u32 ea = r0 + 0x4u; WR32(ea, r1); } /* 4c6690: str r1, [r0] */
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c6694: ldr r2, [r13] */
  { u32 a = r7; u32 b = 0x0u; u32 res = a + b; zf = res == 0; r1 = res; } /* 4c6698: adds r1, r7, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r1 = res; } } /* 4c669c: mov r1, r0, #0x8 */
  { u32 a = r1; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c66a0: add r1, r1, #0x8 */
  { u32 a = r1; u32 b = r2; u32 res = a + b; r1 = res; } /* 4c66a4: add r1, r1, r2 lsl #0 */
  { u32 ea = r0 + 0x8u; WR32(ea, r1); } /* 4c66a8: str r1, [r0] */
  S0 = U2F(RD32(r13 + 0x14u)); /* 4c66ac: vldr.32 */
  { u32 a = r4; u32 b = r6; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c66b0: cmps r0, r4, r6 lsl #0 */
  WR32(r0 + 0xcu, F2U(S0)); /* 4c66b4: vstr.32 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->nf = nf; c->zf = zf; c->vf = vf; c->s[0] = S0; c->pc = 0x4c6668u; rt_preempt(c); SI(); } goto L_4c6668; } /* 4c66b8: b 4c6668 */
L_4c66bc:
  { u32 ea = r5 + 0xe88u; u32 v = RD32(ea); r1 = v; } /* 4c66bc: ldr r1, [r5] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c66c0: cmps r0, r1, #0x0 */
  if ((nf==vf)) { { u32 a = r5; u32 b = 0x44u; u32 res = a + b; r0 = res; } } /* 4c66c4: add r0, r5, #0x44 */
  if ((nf==vf)) { r14 = 0x4c66ccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; f_003056e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c66ccu, 0)) return; } /* 4c66c8: bl 3056e0 */
L_4c66cc:
  { u32 ea = r5 + 0xc6cu; u32 v = RD32(ea); r2 = v; } /* 4c66cc: ldr r2, [r5] */
  { u32 ea = r5 + 0xe94u; u32 v = RD32(ea); r7 = v; } /* 4c66d0: ldr r7, [r5] */
  { u32 ea = r5 + 0xe98u; u32 v = RD32(ea); r12 = v; } /* 4c66d4: ldr r12, [r5] */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c66d8: cmps r0, r2, #0x0 */
  if (!zf) { { u32 a = r2; u32 b = (r2 << 1); u32 res = a + b; r0 = res; } } /* 4c66dc: add r0, r2, r2 lsl #1 */
  { u32 ea = r5 + 0xe90u; u32 v = RD32(ea); r8 = v; } /* 4c66e0: ldr r8, [r5] */
  if (!zf) { { u32 a = 0; (void)a; u32 b = (r0 << 1); u32 res = b; r0 = res; } } /* 4c66e4: mov r0, r0, r0 lsl #1 */
  if (!zf) { { u32 a = r0; u32 b = 0x2u; u32 res = a - b; r1 = res; } } /* 4c66e8: sub r1, r0, #0x2 */
  { u32 ea = r5 + 0xe9cu; u32 v = RD32(ea); r0 = v; } /* 4c66ec: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = (r2 << 2); u32 res = b; r3 = res; } /* 4c66f0: mov r3, r0, r2 lsl #2 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } } /* 4c66f4: mov r1, r0, #0x0 */
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r2 = res; } /* 4c66f8: add r2, r13, #0x18 */
  { u32 ea = r13 + 0x4u; WR32(ea, r3); } /* 4c66fc: str r3, [r13] */
  { u32 ea = r13 + 0x8u; WR32(ea, r0); } /* 4c6700: str r0, [r13] */
  { u32 ea = r13 + 0xcu; WR32(ea, r1); } /* 4c6704: str r1, [r13] */
  { u32 ea = r13 + 0x10u; WR32(ea, r2); } /* 4c6708: str r2, [r13] */
  { u32 ea = r13 + 0x14u; WR32(ea, r6); } /* 4c670c: str r6, [r13] */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r3 = res; } /* 4c6710: mov r3, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r2 = res; } /* 4c6714: mov r2, r0, r8 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c6718: mov r1, r0, r9 lsl #0 */
  { u32 a = r5; u32 b = 0x44u; u32 res = a + b; r0 = res; } /* 4c671c: add r0, r5, #0x44 */
  { u32 ea = r13 + 0x0u; WR32(ea, r12); } /* 4c6720: str r12, [r13] */
  r14 = 0x4c6728u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; f_004c7f58(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6728u, 0)) return; /* 4c6724: bl 4c7f58 */
L_4c6728:
  { u32 a = r13; u32 b = 0x118u; u32 res = a + b; r13 = res; } /* 4c6728: add r13, r13, #0x118 */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; return; /* 4c672c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c6734(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; } while (0)
L_4c6734:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r2 = res; } /* 4c6734: mov r2, r0, r0 lsl #0 */
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c6738: stm r13!, {r4,r5} */
  { u32 ea = r2 + 0x4u; u32 v = (u32)(s32)(s8)RD8(ea); r4 = v; } /* 4c673c: ldrsb */
  { u32 a = r0; u32 b = 0x8u; u32 res = a + b; r0 = res; } /* 4c6740: add r0, r0, #0x8 */
  { u32 a = r4; u32 b = 0x1u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6744: cmps r0, r4, #0x1 */
  if (zf) { goto L_4c67ac; } /* 4c6748: b 4c67ac */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } } /* 4c674c: mov r2, r0, #0x1 */
  if ((zf||nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } } /* 4c6750: mov r2, r0, #0x0 */
  if ((!zf&&nf==vf)) { { u32 a = r2; u32 b = r4; u32 res = a & ~b; r2 = res; } } /* 4c6754: bic r2, r2, r4 lsl #0 */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6758: cmps r0, r2, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c675c: mov r3, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c67c0; } /* 4c6760: b 4c67c0 */
L_4c6764:
  { u32 a = r0; u32 b = (r3 << 2); u32 res = a + b; r12 = res; } /* 4c6764: add r12, r0, r3 lsl #2 */
  S0 = U2F(r1); /* 4c6768: vmov s<->r */
  { u32 ea = r12 + 0x0u; u32 v = RD16(ea); r5 = v; } /* 4c676c: ldrh */
  S1 = U2F(r5); /* 4c6770: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c6774: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c6778: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c677c: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c6780: vmrs apsr_nzcv, fpscr */
  if ((cf&&!zf)) { goto L_4c67b4; } /* 4c6784: b 4c67b4 */
  { u32 ea = r12 + 0x4u; u32 v = RD16(ea); r12 = v; } /* 4c6788: ldrh */
  S0 = U2F(r1); /* 4c678c: vmov s<->r */
  S1 = U2F(r12); /* 4c6790: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c6794: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c6798: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c679c: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c67a0: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { goto L_4c67b4; } /* 4c67a4: b 4c67b4 */
  { u32 a = r0; u32 b = (r3 << 2); u32 res = a + b; r0 = res; } /* 4c67a8: add r0, r0, r3 lsl #2 */
L_4c67ac:
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c67ac: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c67b0: bx r14 */
L_4c67b4:
  { u32 a = r3; u32 b = 0x1u; u32 res = a + b; r3 = res; } /* 4c67b4: add r3, r3, #0x1 */
  { u32 a = r3; u32 b = r2; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c67b8: cmps r0, r3, r2 lsl #0 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c6764u; rt_preempt(c); SI(); } goto L_4c6764; } /* 4c67bc: b 4c6764 */
L_4c67c0:
  { u32 a = r4; u32 b = 0x1u; u32 res = a - b; r12 = res; } /* 4c67c0: sub r12, r4, #0x1 */
  { u32 a = r12; u32 b = r2; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c67c4: cmps r0, r12, r2 lsl #0 */
  if ((zf||nf!=vf)) { goto L_4c6870; } /* 4c67c8: b 4c6870 */
L_4c67cc:
  { u32 a = r0; u32 b = (r2 << 2); u32 res = a + b; r3 = res; } /* 4c67cc: add r3, r0, r2 lsl #2 */
  S0 = U2F(r1); /* 4c67d0: vmov s<->r */
  { u32 ea = r3 + 0x0u; u32 v = RD16(ea); r5 = v; } /* 4c67d4: ldrh */
  S1 = U2F(r5); /* 4c67d8: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c67dc: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c67e0: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c67e4: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c67e8: vmrs apsr_nzcv, fpscr */
  if ((cf&&!zf)) { goto L_4c681c; } /* 4c67ec: b 4c681c */
  { u32 ea = r3 + 0x4u; u32 v = RD16(ea); r5 = v; } /* 4c67f0: ldrh */
  S0 = U2F(r1); /* 4c67f4: vmov s<->r */
  S1 = U2F(r5); /* 4c67f8: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c67fc: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c6800: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c6804: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c6808: vmrs apsr_nzcv, fpscr */
  if ((zf||nf!=vf)) { goto L_4c681c; } /* 4c680c: b 4c681c */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c6810: ldm r13!, {r4,r5} */
  { u32 a = r0; u32 b = (r2 << 2); u32 res = a + b; r0 = res; } /* 4c6814: add r0, r0, r2 lsl #2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c6818: bx r14 */
L_4c681c:
  { u32 ea = r3 + 0x4u; u32 v = RD16(ea); r5 = v; } /* 4c681c: ldrh */
  S0 = U2F(r1); /* 4c6820: vmov s<->r */
  S1 = U2F(r5); /* 4c6824: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c6828: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c682c: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c6830: vcmp.f32 */
  zf = (fpsr >> 30) & 1; cf = (fpsr >> 29) & 1;  /* 4c6834: vmrs apsr_nzcv, fpscr */
  if ((cf&&!zf)) { goto L_4c6864; } /* 4c6838: b 4c6864 */
  { u32 ea = r3 + 0x8u; u32 v = RD16(ea); r3 = v; } /* 4c683c: ldrh */
  S0 = U2F(r1); /* 4c6840: vmov s<->r */
  S1 = U2F(r3); /* 4c6844: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c6848: vcvt.from_int.f32 */
  S1 = (float)(u32)F2U(S1); /* 4c684c: vcvt.from_int.f32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c6850: vcmp.f32 */
  nf = fpsr >> 31; zf = (fpsr >> 30) & 1; vf = (fpsr >> 28) & 1; /* 4c6854: vmrs apsr_nzcv, fpscr */
  if ((!zf&&nf==vf)) { { u32 a = r0; u32 b = (r2 << 2); u32 res = a + b; r0 = res; } } /* 4c6858: add r0, r0, r2 lsl #2 */
  if ((!zf&&nf==vf)) { { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } } /* 4c685c: add r0, r0, #0x4 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c67acu; rt_preempt(c); SI(); } goto L_4c67ac; } /* 4c6860: b 4c67ac */
L_4c6864:
  { u32 a = r2; u32 b = 0x2u; u32 res = a + b; r2 = res; } /* 4c6864: add r2, r2, #0x2 */
  { u32 a = r12; u32 b = r2; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6868: cmps r0, r12, r2 lsl #0 */
  if ((!zf&&nf==vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->nf = nf; c->zf = zf; c->cf = cf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->pc = 0x4c67ccu; rt_preempt(c); SI(); } goto L_4c67cc; } /* 4c686c: b 4c67cc */
L_4c6870:
  { u32 a = r0; u32 b = (r4 << 2); u32 res = a + b; r0 = res; } /* 4c6870: add r0, r0, r4 lsl #2 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c6874: ldm r13!, {r4,r5} */
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; r0 = res; } /* 4c6878: sub r0, r0, #0x4 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c687c: bx r14 */
#undef SI
}

void f_004c6880(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c6880:
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r0 = v; } /* 4c6880: ldr r0, [r0] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c6884: mov r0, r0, r0 lsl #0 */
  { u32 ea = r0 + 0x68u; u32 v = RD32(ea); r2 = v; } /* 4c6888: ldr r2, [r0] */
  { u32 a = r2; u32 b = r1; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c688c: cmps r0, r2, r1 lsl #0 */
  if ((!zf&&nf==vf)) { { u32 ea = r0 + 0x6cu; u32 v = RD32(ea); r0 = v; } } /* 4c6890: ldr r0, [r0] */
  if ((!zf&&nf==vf)) { { u32 ea = r0 + r1; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } } /* 4c6894: ldrsb */
  if ((zf||nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c6898: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; return; /* 4c689c: bx r14 */
#undef SI
}

void f_004c68a0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r12 = c->r[12], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r12 = c->r[12]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c68a0:
  { u32 ea = r0 + 0x38u; u32 v = RD32(ea); r2 = v; } /* 4c68a0: ldr r2, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c68a4: mov r3, r0, #0x0 */
  { u32 a = r2; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c68a8: cmns r0, r2, #0x1 */
  if (!zf) { { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r12 = v; } } /* 4c68ac: ldr r12, [r0] */
  if (!zf) { { u32 ea = r12 + (r2 << 4); u32 v = RD32(ea); r2 = v; } } /* 4c68b0: ldr r2, [r12] */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } } /* 4c68b4: mov r2, r0, #0x0 */
  { u32 a = r2; u32 b = r1; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c68b8: cmps r0, r2, r1 lsl #0 */
  if ((cf&&!zf)) { { u32 ea = r0 + 0x64u; u32 v = RD32(ea); r0 = v; } } /* 4c68bc: ldr r0, [r0] */
  if ((cf&&!zf)) { { u32 ea = r0 + (r1 << 2); u32 v = RD32(ea); r3 = v; } } /* 4c68c0: ldr r3, [r0] */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r0 = res; } /* 4c68c4: mov r0, r0, r3 lsl #0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; c->r[12] = r12; return; /* 4c68c8: bx r14 */
#undef SI
}

void f_004c68cc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c68f0;
  default: break;
  }
L_4c68cc:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c68cc: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r4 = res; } /* 4c68d0: mov r4, r0, r2 lsl #0 */
  { u32 a = r0; u32 b = 0x14u; u32 res = a + b; r7 = res; } /* 4c68d4: add r7, r0, #0x14 */
  { u32 ea = r0 + 0x120u; u32 v = RD32(ea); r5 = v; } /* 4c68d8: ldr r5, [r0] */
  { u32 ea = r0 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c68dc: ldr r0, [r0] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c68e0: mov r8, r0, r1 lsl #0 */
  { u32 a = r5; u32 b = 0x5u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c68e4: cmps r0, r5, #0x5 */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r5 = res; } } /* 4c68e8: mov r5, r0, #0x4 */
  r14 = 0x4c68f0u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; f_00303ea8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c68f0u, 0)) return; /* 4c68ec: bl 303ea8 */
L_4c68f0:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r6 = res; } /* 4c68f0: mov r6, r0, r0 lsl #0 */
  { u32 ea = r7 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c68f4: ldr r0, [r7] */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c68f8: ldr r0, [r0] */
  { u32 a = r8; u32 b = (r5 << 3); u32 res = a + b; r0 = res; } /* 4c68fc: add r0, r8, r5 lsl #3 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r1 = res; } /* 4c6900: add r1, r0, #0x1 */
  { u32 a = r6; u32 b = (r1 << 3); u32 res = a + b; r0 = res; } /* 4c6904: add r0, r6, r1 lsl #3 */
  { u32 ea = r0 + 0x4u; u32 v = RD8(ea); r1 = v; } /* 4c6908: ldrb r1, [r0] */
  S0 = U2F(r1); /* 4c690c: vmov s<->r */
  S1 = (float)(u32)F2U(S0); /* 4c6910: vcvt.from_int.f32 */
  S0 = U2F(RD32(0x4c691cu + 0x44u)); /* 4c6914: vldr.32 */
  { float t = S1 * S0; S1 = t; } /* 4c6918: vmul.f32 */
  WR32(r4 + 0x0u, F2U(S1)); /* 4c691c: vstr.32 */
  { u32 ea = r0 + 0x5u; u32 v = RD8(ea); r1 = v; } /* 4c6920: ldrb r1, [r0] */
  S1 = U2F(r1); /* 4c6924: vmov s<->r */
  S1 = (float)(u32)F2U(S1); /* 4c6928: vcvt.from_int.f32 */
  { float t = S1 * S0; S1 = t; } /* 4c692c: vmul.f32 */
  WR32(r4 + 0x4u, F2U(S1)); /* 4c6930: vstr.32 */
  { u32 ea = r0 + 0x6u; u32 v = RD8(ea); r1 = v; } /* 4c6934: ldrb r1, [r0] */
  S1 = U2F(r1); /* 4c6938: vmov s<->r */
  S1 = (float)(u32)F2U(S1); /* 4c693c: vcvt.from_int.f32 */
  { float t = S1 * S0; S1 = t; } /* 4c6940: vmul.f32 */
  WR32(r4 + 0x8u, F2U(S1)); /* 4c6944: vstr.32 */
  { u32 ea = r0 + 0x7u; u32 v = RD8(ea); r0 = v; } /* 4c6948: ldrb r0, [r0] */
  S1 = U2F(r0); /* 4c694c: vmov s<->r */
  S1 = (float)(u32)F2U(S1); /* 4c6950: vcvt.from_int.f32 */
  { float t = S1 * S0; S0 = t; } /* 4c6954: vmul.f32 */
  WR32(r4 + 0xcu, F2U(S0)); /* 4c6958: vstr.32 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[0] = S0; c->s[1] = S1; return; /* 4c695c: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c6964(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c69bc;
  default: break;
  }
L_4c6964:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c6964: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c6968: mov r5, r0, r0 lsl #0 */
  r0 = 0x54cc54u; /* 4c696c: ldr r0, =0x54cc54 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c6970: ldr r1, [r13] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r4 = v; } /* 4c6974: ldr r4, [r0] */
  { u32 a = r5; u32 b = 0x6000u; u32 res = a - b; r0 = res; } /* 4c6978: sub r0, r5, #0x6000 */
  { u32 a = r0; u32 b = 0x610u; u32 res = a - b; r0 = res; } /* 4c697c: sub r0, r0, #0x610 */
  { u32 a = r0; u32 b = 0x1fu; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c6980: cmps r0, r0, #0x1f */
  if ((cf&&!zf)) { goto L_4c6a04; } /* 4c6984: b 4c6a04 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6988: cmps r0, r3, #0x0 */
  if (zf) { goto L_4c6a04; } /* 4c698c: b 4c6a04 */
  r0 = 0x54a814u; /* 4c6990: ldr r0, =0x54a814 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r2 = res; } /* 4c6994: mvn r2, r0, #0x0 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c6998: ldr r0, [r0] */
  { u32 a = r0; u32 b = (r5 << 2); u32 res = a + b; r0 = res; } /* 4c699c: add r0, r0, r5 lsl #2 */
  { u32 a = r0; u32 b = 0x1a000u; u32 res = a - b; r0 = res; } /* 4c69a0: sub r0, r0, #0x1a000 */
  { u32 ea = r0 + 0xfe8u; u32 v = RD32(ea); r0 = v; } /* 4c69a4: ldr r0, [r0] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c69a8: ldr r0, [r0] */
  { u32 ea = r0 + 0x81cu; WR32(ea, r2); } /* 4c69ac: str r2, [r0] */
  { u32 a = 0; (void)a; u32 b = (r3 << 2); u32 res = b; r2 = res; } /* 4c69b0: mov r2, r0, r3 lsl #2 */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c69b4: add r0, r0, #0x4 */
  r14 = 0x4c69bcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_0034338c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c69bcu, 0)) return; /* 4c69b8: bl 34338c */
L_4c69bc:
  { u32 a = r4; u32 b = (r5 << 2); u32 res = a + b; r3 = res; } /* 4c69bc: add r3, r4, r5 lsl #2 */
  { u32 a = r3; u32 b = 0x1a000u; u32 res = a - b; r12 = res; } /* 4c69c0: sub r12, r3, #0x1a000 */
  { u32 a = r4; u32 b = 0x10cu; u32 res = a + b; r0 = res; } /* 4c69c4: add r0, r4, #0x10c */
  { u32 a = r4; u32 b = 0x190u; u32 res = a + b; r1 = res; } /* 4c69c8: add r1, r4, #0x190 */
  { u32 a = 0; (void)a; u32 b = 0x21u; u32 res = b; r2 = res; } /* 4c69cc: mov r2, r0, #0x21 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c69d0: mov r3, r0, #0x0 */
L_4c69d4:
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r5 = v; } /* 4c69d4: ldr r5, [r0] */
  { u32 ea = r12 + 0x834u; u32 v = RD32(ea); r6 = v; } /* 4c69d8: ldr r6, [r12] */
  { u32 a = r5; u32 b = r6; u32 res = a - b; zf = res == 0; (void)res; } /* 4c69dc: cmps r0, r5, r6 lsl #0 */
  if (zf) { { u32 ea = r0 + 0x0u; WR32(ea, r3); } } /* 4c69e0: str r3, [r0] */
  if (zf) { { u32 ea = r1 + 0x0u; WR32(ea, r3); } } /* 4c69e4: str r3, [r1] */
  { u32 a = r2; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r2 = res; } /* 4c69e8: subs r2, r2, #0x1 */
  { u32 a = r0; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c69ec: add r0, r0, #0x4 */
  { u32 a = r1; u32 b = 0x4u; u32 res = a + b; r1 = res; } /* 4c69f0: add r1, r1, #0x4 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[6] = r6; c->r[12] = r12; c->zf = zf; c->pc = 0x4c69d4u; rt_preempt(c); SI(); } goto L_4c69d4; } /* 4c69f4: b 4c69d4 */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c69f8: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x4000u; u32 res = a | b; r0 = res; } /* 4c69fc: orr r0, r0, #0x4000 */
  { u32 ea = r4 + 0x0u; WR32(ea, r0); } /* 4c6a00: str r0, [r4] */
L_4c6a04:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[12] = r12; c->r[13] = r13; return; /* 4c6a04: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c6a10(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S9 = c->s[9], S10 = c->s[10];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S9 = c->s[9]; S10 = c->s[10]; } while (0)
L_4c6a10:
  S9 = U2F(RD32(0x4c6a18u + 0x18cu)); /* 4c6a10: vldr.32 */
  S3 = U2F(RD32(r1 + 0x0u)); /* 4c6a14: vldr.32 */
  S2 = U2F(RD32(r2 + 0x0u)); /* 4c6a18: vldr.32 */
  { float t = S9 - S0; S1 = t; } /* 4c6a1c: vsub.f32 */
  { float t = S3 * S1; S7 = t; } /* 4c6a20: vmul.f32 */
  { float t = S7 + (float)(S2 * S0); S7 = t; } /* 4c6a24: vmla.f32 */
  WR32(r0 + 0x0u, F2U(S7)); /* 4c6a28: vstr.32 */
  S3 = U2F(RD32(r1 + 0x4u)); /* 4c6a2c: vldr.32 */
  S2 = U2F(RD32(r2 + 0x4u)); /* 4c6a30: vldr.32 */
  { float t = S3 * S1; S3 = t; } /* 4c6a34: vmul.f32 */
  { float t = S3 + (float)(S2 * S0); S3 = t; } /* 4c6a38: vmla.f32 */
  WR32(r0 + 0x4u, F2U(S3)); /* 4c6a3c: vstr.32 */
  S2 = U2F(RD32(r1 + 0x8u)); /* 4c6a40: vldr.32 */
  S4 = U2F(RD32(r2 + 0x8u)); /* 4c6a44: vldr.32 */
  { float t = S2 * S1; S2 = t; } /* 4c6a48: vmul.f32 */
  { float t = S2 + (float)(S4 * S0); S2 = t; } /* 4c6a4c: vmla.f32 */
  WR32(r0 + 0x8u, F2U(S2)); /* 4c6a50: vstr.32 */
  S4 = U2F(RD32(r1 + 0x10u)); /* 4c6a54: vldr.32 */
  S5 = U2F(RD32(r2 + 0x10u)); /* 4c6a58: vldr.32 */
  { float t = S4 * S1; S4 = t; } /* 4c6a5c: vmul.f32 */
  { float t = S4 + (float)(S5 * S0); S4 = t; } /* 4c6a60: vmla.f32 */
  WR32(r0 + 0x10u, F2U(S4)); /* 4c6a64: vstr.32 */
  S6 = U2F(RD32(r1 + 0x14u)); /* 4c6a68: vldr.32 */
  S5 = U2F(RD32(r2 + 0x14u)); /* 4c6a6c: vldr.32 */
  { float t = S6 * S1; S6 = t; } /* 4c6a70: vmul.f32 */
  { float t = S6 + (float)(S5 * S0); S6 = t; } /* 4c6a74: vmla.f32 */
  WR32(r0 + 0x14u, F2U(S6)); /* 4c6a78: vstr.32 */
  S8 = U2F(RD32(r1 + 0x18u)); /* 4c6a7c: vldr.32 */
  S5 = U2F(RD32(r2 + 0x18u)); /* 4c6a80: vldr.32 */
  { float t = S8 * S1; S8 = t; } /* 4c6a84: vmul.f32 */
  { float t = S8 + (float)(S5 * S0); S8 = t; } /* 4c6a88: vmla.f32 */
  WR32(r0 + 0x18u, F2U(S8)); /* 4c6a8c: vstr.32 */
  S5 = U2F(RD32(r1 + 0xcu)); /* 4c6a90: vldr.32 */
  S10 = U2F(RD32(r2 + 0xcu)); /* 4c6a94: vldr.32 */
  { float t = S5 * S1; S5 = t; } /* 4c6a98: vmul.f32 */
  { float t = S5 + (float)(S10 * S0); S5 = t; } /* 4c6a9c: vmla.f32 */
  WR32(r0 + 0xcu, F2U(S5)); /* 4c6aa0: vstr.32 */
  S5 = U2F(RD32(r1 + 0x1cu)); /* 4c6aa4: vldr.32 */
  S10 = U2F(RD32(r2 + 0x1cu)); /* 4c6aa8: vldr.32 */
  { float t = S5 * S1; S5 = t; } /* 4c6aac: vmul.f32 */
  { float t = S5 + (float)(S10 * S0); S5 = t; } /* 4c6ab0: vmla.f32 */
  WR32(r0 + 0x1cu, F2U(S5)); /* 4c6ab4: vstr.32 */
  S10 = U2F(RD32(r1 + 0x2cu)); /* 4c6ab8: vldr.32 */
  S5 = U2F(RD32(r2 + 0x2cu)); /* 4c6abc: vldr.32 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a + b; r2 = res; } /* 4c6ac0: add r2, r0, #0x10 */
  { float t = S10 * S1; S1 = t; } /* 4c6ac4: vmul.f32 */
  { u32 a = r0; u32 b = 0x20u; u32 res = a + b; r1 = res; } /* 4c6ac8: add r1, r0, #0x20 */
  { float t = S1 + (float)(S5 * S0); S1 = t; } /* 4c6acc: vmla.f32 */
  { float t = S3 * S8; S5 = t; } /* 4c6ad0: vmul.f32 */
  { float t = S7 * S6; S0 = t; } /* 4c6ad4: vmul.f32 */
  WR32(r0 + 0x2cu, F2U(S1)); /* 4c6ad8: vstr.32 */
  { float t = S5 - (float)(S2 * S6); S5 = t; } /* 4c6adc: vmls.f32 */
  { float t = S2 * S4; S2 = t; } /* 4c6ae0: vmul.f32 */
  { float t = S0 - (float)(S3 * S4); S0 = t; } /* 4c6ae4: vmls.f32 */
  WR32(r0 + 0x20u, F2U(S5)); /* 4c6ae8: vstr.32 */
  { float t = S2 - (float)(S7 * S8); S2 = t; } /* 4c6aec: vmls.f32 */
  WR32(r0 + 0x24u, F2U(S2)); /* 4c6af0: vstr.32 */
  WR32(r0 + 0x28u, F2U(S0)); /* 4c6af4: vstr.32 */
  S6 = U2F(RD32(r0 + 0x0u)); /* 4c6af8: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c6afc: vldr.32 */
  S3 = U2F(RD32(r0 + 0x8u)); /* 4c6b00: vldr.32 */
  { float t = S6 * S6; S4 = t; } /* 4c6b04: vmul.f32 */
  { float t = S4 + (float)(S1 * S1); S4 = t; } /* 4c6b08: vmla.f32 */
  { float t = S4 + (float)(S3 * S3); S4 = t; } /* 4c6b0c: vmla.f32 */
  S4 = sqrtf(S4); /* 4c6b10: vsqrt.f32 */
  { float t = S9 / S4; S4 = t; } /* 4c6b14: vdiv.f32 */
  { float t = S6 * S4; S6 = t; } /* 4c6b18: vmul.f32 */
  { float t = S1 * S4; S1 = t; } /* 4c6b1c: vmul.f32 */
  { float t = S3 * S4; S3 = t; } /* 4c6b20: vmul.f32 */
  WR32(r0 + 0x0u, F2U(S6)); /* 4c6b24: vstr.32 */
  WR32(r0 + 0x4u, F2U(S1)); /* 4c6b28: vstr.32 */
  { float t = S5 * S5; S1 = t; } /* 4c6b2c: vmul.f32 */
  WR32(r0 + 0x8u, F2U(S3)); /* 4c6b30: vstr.32 */
  { float t = S1 + (float)(S2 * S2); S1 = t; } /* 4c6b34: vmla.f32 */
  { float t = S1 + (float)(S0 * S0); S1 = t; } /* 4c6b38: vmla.f32 */
  S1 = sqrtf(S1); /* 4c6b3c: vsqrt.f32 */
  { float t = S9 / S1; S1 = t; } /* 4c6b40: vdiv.f32 */
  { float t = S5 * S1; S3 = t; } /* 4c6b44: vmul.f32 */
  { float t = S2 * S1; S2 = t; } /* 4c6b48: vmul.f32 */
  { float t = S0 * S1; S0 = t; } /* 4c6b4c: vmul.f32 */
  WR32(r1 + 0x0u, F2U(S3)); /* 4c6b50: vstr.32 */
  WR32(r1 + 0x4u, F2U(S2)); /* 4c6b54: vstr.32 */
  WR32(r1 + 0x8u, F2U(S0)); /* 4c6b58: vstr.32 */
  S1 = U2F(RD32(r1 + 0x4u)); /* 4c6b5c: vldr.32 */
  S3 = U2F(RD32(r0 + 0x8u)); /* 4c6b60: vldr.32 */
  S2 = U2F(RD32(r0 + 0x4u)); /* 4c6b64: vldr.32 */
  S4 = U2F(RD32(r0 + 0x0u)); /* 4c6b68: vldr.32 */
  { float t = S1 * S3; S3 = t; } /* 4c6b6c: vmul.f32 */
  S5 = U2F(RD32(r0 + 0x0u)); /* 4c6b70: vldr.32 */
  { float t = S3 - (float)(S0 * S2); S3 = t; } /* 4c6b74: vmls.f32 */
  { float t = S0 * S4; S0 = t; } /* 4c6b78: vmul.f32 */
  S2 = U2F(RD32(r1 + 0x0u)); /* 4c6b7c: vldr.32 */
  S4 = U2F(RD32(r0 + 0x8u)); /* 4c6b80: vldr.32 */
  { float t = S0 - (float)(S2 * S4); S0 = t; } /* 4c6b84: vmls.f32 */
  S4 = U2F(RD32(r0 + 0x4u)); /* 4c6b88: vldr.32 */
  WR32(r2 + 0x0u, F2U(S3)); /* 4c6b8c: vstr.32 */
  { float t = S2 * S4; S2 = t; } /* 4c6b90: vmul.f32 */
  WR32(r2 + 0x4u, F2U(S0)); /* 4c6b94: vstr.32 */
  { float t = S2 - (float)(S1 * S5); S2 = t; } /* 4c6b98: vmls.f32 */
  WR32(r2 + 0x8u, F2U(S2)); /* 4c6b9c: vstr.32 */
  tpc = r14; c->pc = tpc; c->r[1] = r1; c->r[2] = r2; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; c->s[10] = S10; return; /* 4c6ba0: bx r14 */
#undef SI
}

void f_004c6ba8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c6bd8;
  case 2: goto L_4c6bec;
  case 3: goto L_4c6c1c;
  case 4: goto L_4c6c30;
  case 5: goto L_4c6c3c;
  case 6: goto L_4c6c48;
  case 7: goto L_4c6c74;
  case 8: goto L_4c6c84;
  case 9: goto L_4c6c9c;
  case 10: goto L_4c6ce4;
  case 11: goto L_4c6d04;
  case 12: goto L_4c6d14;
  default: break;
  }
L_4c6ba8:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c6ba8: stm r13!, {r4,r5,r6,r14} */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c6bac: add r5, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c6bb0: mov r4, r0, r0 lsl #0 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c6bb4: ldr r0, [r5] */
  { u32 a = r13; u32 b = 0x18u; u32 res = a - b; r13 = res; } /* 4c6bb8: sub r13, r13, #0x18 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c6bbc: mov r6, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x40u; u32 res = a | b; r0 = res; } /* 4c6bc0: orr r0, r0, #0x40 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c6bc4: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c6bc8: mov r2, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c6bcc: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c6bd0: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c6bd8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; f_00316040(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6bd8u, 0)) return; /* 4c6bd4: bl 316040 */
L_4c6bd8:
  S0 = U2F(RD32(0x4c6be0u + 0x13cu)); /* 4c6bd8: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r2 = res; } /* 4c6bdc: add r2, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c6be0: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r0 = res; } /* 4c6be4: mov r0, r0, r6 lsl #0 */
  r14 = 0x4c6becu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; f_0034b33c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6becu, 0)) return; /* 4c6be8: bl 34b33c */
L_4c6bec:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6bec: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c6c08; } /* 4c6bf0: b 4c6c08 */
L_4c6bf4:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c6bf4: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x200000u; u32 res = a & ~b; r0 = res; } /* 4c6bf8: bic r0, r0, #0x200000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c6bfc: str r0, [r5] */
L_4c6c00:
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r13 = res; } /* 4c6c00: add r13, r13, #0x18 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->fpscr = fpsr; c->s[1] = S1; return; /* 4c6c04: ldm r13!, {r4,r5,r6,r15} */
L_4c6c08:
   /* 4c6c08: nop/hint 0 */
  if ((!zf&&nf==vf)) { goto L_4c6c28; } /* 4c6c0c: b 4c6c28 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6c10: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c6c14: mov r1, r0, r6 lsl #0 */
  r14 = 0x4c6c1cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c1cu, 0)) return; /* 4c6c18: bl 36b4ec */
L_4c6c1c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6c1c: cmps r0, r0, #0x0 */
   /* 4c6c20: nop/hint 0 */
  if (zf) { goto L_4c6c54; } /* 4c6c24: b 4c6c54 */
L_4c6c28:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6c28: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6c30u; c->r[0] = r0; c->r[14] = r14; f_0035fb14(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c30u, 0)) return; /* 4c6c2c: bl 35fb14 */
L_4c6c30:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6c30: mov r0, r0, r4 lsl #0 */
   /* 4c6c34: nop/hint 0 */
  r14 = 0x4c6c3cu; c->r[0] = r0; c->r[14] = r14; f_0036b96c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c3cu, 0)) return; /* 4c6c38: bl 36b96c */
L_4c6c3c:
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c6c3c: mov r1, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6c40: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6c48u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002c0948(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c48u, 0)) return; /* 4c6c44: bl 2c0948 */
L_4c6c48:
   /* 4c6c48: nop/hint 0 */
   /* 4c6c4c: nop/hint 0 */
  if (__builtin_expect(rt_preempt_flag, 0)) {  c->pc = 0x4c6bf4u; rt_preempt(c); SI(); } goto L_4c6bf4; /* 4c6c50: b 4c6bf4 */
L_4c6c54:
  r0 = 0x2238u; /* 4c6c54: ldr r0, =0x2238 */
  r5 = 0x53c1e4u; /* 4c6c58: ldr r5, =0x53c1e4 */
  { u32 ea = r0 + r4; u32 v = RD16(ea); r0 = v; } /* 4c6c5c: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6c60: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6c78; } /* 4c6c64: b 4c6c78 */
  { u32 a = r5; u32 b = 0x10u; u32 res = a + b; r1 = res; } /* 4c6c68: add r1, r5, #0x10 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6c6c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6c74u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; f_00360a1c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c74u, 0)) return; /* 4c6c70: bl 360a1c */
L_4c6c74:
  { u32 a = r5; u32 b = 0x8u; u32 res = a + b; r5 = res; } /* 4c6c74: add r5, r5, #0x8 */
L_4c6c78:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6c78: add r0, r4, #0x254 */
  S0 = U2F(RD32(r5 + 0x0u)); /* 4c6c7c: vldr.32 */
  r14 = 0x4c6c84u; c->r[0] = r0; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c84u, 0)) return; /* 4c6c80: bl 36b1e0 */
L_4c6c84:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6c84: cmps r0, r0, #0x0 */
   /* 4c6c88: nop/hint 0 */
  if (!zf) { goto L_4c6ca8; } /* 4c6c8c: b 4c6ca8 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6c90: add r0, r4, #0x254 */
  S0 = U2F(RD32(r5 + 0x4u)); /* 4c6c94: vldr.32 */
  r14 = 0x4c6c9cu; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6c9cu, 0)) return; /* 4c6c98: bl 36b1e0 */
L_4c6c9c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6c9c: cmps r0, r0, #0x0 */
   /* 4c6ca0: nop/hint 0 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->pc = 0x4c6c00u; rt_preempt(c); SI(); } goto L_4c6c00; } /* 4c6ca4: b 4c6c00 */
L_4c6ca8:
  S0 = U2F(RD32(r4 + 0x28u)); /* 4c6ca8: vldr.32 */
  S1 = U2F(RD32(0x4c6cb4u + 0x74u)); /* 4c6cac: vldr.32 */
  WR32(r13 + 0x4u, F2U(S0)); /* 4c6cb0: vstr.32 */
  S0 = U2F(RD32(r4 + 0x2cu)); /* 4c6cb4: vldr.32 */
  { u32 a = r6; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c6cb8: add r0, r6, #0x800 */
  { u32 a = r0; u32 b = 0x298u; u32 res = a + b; r0 = res; } /* 4c6cbc: add r0, r0, #0x298 */
  { float t = S0 + S1; S0 = t; } /* 4c6cc0: vadd.f32 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c6cc4: add r3, r13, #0x4 */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r2 = res; } /* 4c6cc8: add r2, r13, #0x10 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r1 = res; } /* 4c6ccc: add r1, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c6cd0: mov r5, r0, r0 lsl #0 */
  WR32(r13 + 0x8u, F2U(S0)); /* 4c6cd4: vstr.32 */
  S0 = U2F(RD32(r4 + 0x30u)); /* 4c6cd8: vldr.32 */
  WR32(r13 + 0xcu, F2U(S0)); /* 4c6cdc: vstr.32 */
  r14 = 0x4c6ce4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_00358410(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6ce4u, 0)) return; /* 4c6ce0: bl 358410 */
L_4c6ce4:
  S1 = U2F(RD32(0x4c6cecu + 0x40u)); /* 4c6ce4: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c6ce8: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c6cec: vmrs apsr_nzcv, fpscr */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->fpscr = fpsr; c->s[1] = S1; c->pc = 0x4c6c00u; rt_preempt(c); SI(); } goto L_4c6c00; } /* 4c6cf0: b 4c6c00 */
  { u32 ea = r13 + 0x14u; u32 v = RD32(ea); r1 = v; } /* 4c6cf4: ldr r1, [r13] */
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c6cf8: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c6cfc: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c6d04u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->fpscr = fpsr; c->s[1] = S1; f_00314c14(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6d04u, 0)) return; /* 4c6d00: bl 314c14 */
L_4c6d04:
  r1 = 0x228cu; /* 4c6d04: ldr r1, =0x228c */
  { u32 ea = r1 + r4; WR32(ea, r0); } /* 4c6d08: str r0, [r1] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6d0c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6d14u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0034bd3c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6d14u, 0)) return; /* 4c6d10: bl 34bd3c */
L_4c6d14:
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r13 = res; } /* 4c6d14: add r13, r13, #0x18 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c6d18: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c6d34(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c6da8;
  case 2: goto L_4c6dc4;
  case 3: goto L_4c6de0;
  case 4: goto L_4c6e14;
  case 5: goto L_4c6e44;
  case 6: goto L_4c6e64;
  case 7: goto L_4c6e88;
  case 8: goto L_4c6eac;
  case 9: goto L_4c6efc;
  case 10: goto L_4c6f10;
  case 11: goto L_4c6f68;
  case 12: goto L_4c6f88;
  default: break;
  }
L_4c6d34:
  { u32 ea = r13 - 28; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r14); r13 = r13 - 28; } /* 4c6d34: stm r13!, {r4,r5,r6,r7,r8,r9,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c6d38: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c6d3c: mov r8, r0, r1 lsl #0 */
  { u32 a = r1; u32 b = 0x2000u; u32 res = a + b; r1 = res; } /* 4c6d40: add r1, r1, #0x2000 */
  { u32 a = r13; u32 b = 0x2cu; u32 res = a - b; r13 = res; } /* 4c6d44: sub r13, r13, #0x2c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c6d48: mov r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r7 = res; } /* 4c6d4c: add r7, r4, #0x1000 */
  { u32 ea = r1 + 0x148u; WR8(ea, r0); } /* 4c6d50: strb r0, [r1] */
  { u32 ea = r7 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c6d54: ldr r0, [r7] */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r1 = res; } /* 4c6d58: add r1, r4, #0x28 */
  S1 = U2F(RD32(0x4c6d64u + 0x238u)); /* 4c6d5c: vldr.32 */
  { u32 a = r0; u32 b = 0x40u; u32 res = a | b; r0 = res; } /* 4c6d60: orr r0, r0, #0x40 */
  { u32 ea = r7 + 0x714u; WR32(ea, r0); } /* 4c6d64: str r0, [r7] */
  { u32 ea = r1 + 0; r2 = RD32(ea + 0); r3 = RD32(ea + 4); r5 = RD32(ea + 8); } /* 4c6d68: ldm r1, {r2,r3,r5} */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r0 = res; } /* 4c6d6c: add r0, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c6d70: mov r1, r0, r4 lsl #0 */
  { u32 ea = r0 + 0; WR32(ea + 0, r2); WR32(ea + 4, r3); WR32(ea + 8, r5); } /* 4c6d74: stm r0, {r2,r3,r5} */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c6d78: add r5, r4, #0x2000 */
  S0 = U2F(RD32(r13 + 0x10u)); /* 4c6d7c: vldr.32 */
  { u32 a = r4; u32 b = 0x108u; u32 res = a + b; r3 = res; } /* 4c6d80: add r3, r4, #0x108 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c6d84: add r2, r13, #0xc */
  { float t = S0 - S1; S0 = t; } /* 4c6d88: vsub.f32 */
  WR32(r13 + 0x10u, F2U(S0)); /* 4c6d8c: vstr.32 */
  { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c6d90: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x800000u; u32 res = a & ~b; r0 = res; } /* 4c6d94: bic r0, r0, #0x800000 */
  { u32 ea = r5 + 0x9b8u; WR32(ea, r0); } /* 4c6d98: str r0, [r5] */
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r0 = res; } /* 4c6d9c: add r0, r13, #0x18 */
  { u32 ea = r13 + 0x0u; WR32(ea, r8); } /* 4c6da0: str r8, [r13] */
  r14 = 0x4c6da8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_002ba3b8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6da8u, 0)) return; /* 4c6da4: bl 2ba3b8 */
L_4c6da8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6da8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6dd4; } /* 4c6dac: b 4c6dd4 */
  { u32 a = r8; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c6db0: add r0, r8, #0x800 */
  { u32 ea = r13 + 0x18u; u32 v = RD32(ea); r1 = v; } /* 4c6db4: ldr r1, [r13] */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r2 = v; } /* 4c6db8: ldr r2, [r13] */
  { u32 a = r0; u32 b = 0x298u; u32 res = a + b; r0 = res; } /* 4c6dbc: add r0, r0, #0x298 */
  r14 = 0x4c6dc4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0035fee8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6dc4u, 0)) return; /* 4c6dc0: bl 35fee8 */
L_4c6dc4:
  { u32 a = r0; u32 b = 0x4u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c6dc4: tsts r0, r0, #0x4 */
  if (!zf) { { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } } /* 4c6dc8: ldr r0, [r5] */
  if (!zf) { { u32 a = r0; u32 b = 0x800000u; u32 res = a | b; r0 = res; } } /* 4c6dcc: orr r0, r0, #0x800000 */
  if (!zf) { { u32 ea = r5 + 0x9b8u; WR32(ea, r0); } } /* 4c6dd0: str r0, [r5] */
L_4c6dd4:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6dd4: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c6dd8: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c6de0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6de0u, 0)) return; /* 4c6ddc: bl 36b4ec */
L_4c6de0:
  r9 = 0x53a5f8u; /* 4c6de0: ldr r9, =0x53a5f8 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6de4: cmps r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r6 = res; } /* 4c6de8: add r6, r4, #0x2200 */
  if (zf) { goto L_4c6e20; } /* 4c6dec: b 4c6e20 */
  { u32 ea = r6 + 0x37u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c6df0: ldrsb */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c6df4: mov r1, r0, r8 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6df8: cmps r0, r0, #0x0 */
  if ((zf||nf!=vf)) { { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r0 = v; } } /* 4c6dfc: ldrb r0, [r4] */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = 0xb2u; u32 res = b; r2 = res; } } /* 4c6e00: mov r2, r0, #0xb2 */
  if ((zf||nf!=vf)) { { u32 a = r9; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } } /* 4c6e04: add r0, r9, r0 lsl #2 */
  if ((zf||nf!=vf)) { { u32 ea = r0 + 0x480u; u32 v = RD32(ea); r2 = v; } } /* 4c6e08: ldr r2, [r0] */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6e0c: add r0, r4, #0x254 */
  r14 = 0x4c6e14u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[9] = r9; c->r[14] = r14; f_00359aa0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6e14u, 0)) return; /* 4c6e10: bl 359aa0 */
L_4c6e14:
   /* 4c6e14: nop/hint 0 */
   /* 4c6e18: nop/hint 0 */
  goto L_4c6e78; /* 4c6e1c: b 4c6e78 */
L_4c6e20:
  { u32 ea = r6 + 0x37u; u32 v = RD8(ea); r0 = v; } /* 4c6e20: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6e24: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c6e78; } /* 4c6e28: b 4c6e78 */
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c6e2c: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0xb5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6e30: cmps r0, r0, #0xb5 */
  if (!zf) { S0 = U2F(RD32(0x4c6e3cu + 0x168u)); } /* 4c6e34: vldr.32 */
  if (zf) { S0 = U2F(RD32(0x4c6e40u + 0x168u)); } /* 4c6e38: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6e3c: add r0, r4, #0x254 */
  r14 = 0x4c6e44u; c->r[0] = r0; c->r[6] = r6; c->r[9] = r9; c->r[14] = r14; c->s[0] = S0; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6e44u, 0)) return; /* 4c6e40: bl 36b1e0 */
L_4c6e44:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6e44: cmps r0, r0, #0x0 */
   /* 4c6e48: nop/hint 0 */
  if (zf) { goto L_4c6e78; } /* 4c6e4c: b 4c6e78 */
  { u32 ea = r5 + 0x28cu; u32 v = RD32(ea); r0 = v; } /* 4c6e50: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x1000000u; u32 res = a + b; r1 = res; } /* 4c6e54: add r1, r0, #0x1000000 */
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; r1 = res; } /* 4c6e58: add r1, r1, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6e5c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6e64u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6e64u, 0)) return; /* 4c6e60: bl 36f59c */
L_4c6e64:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c6e64: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0xb5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6e68: cmps r0, r0, #0xb5 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r0 = res; } } /* 4c6e6c: mvn r0, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c6e70: mov r0, r0, #0x1 */
  { u32 ea = r5 + 0x237u; WR8(ea, r0); } /* 4c6e74: strb r0, [r5] */
L_4c6e78:
  { u32 ea = r6 + 0x20u; u32 v = (u32)(s32)(s16)RD16(ea); r1 = v; } /* 4c6e78: ldrsh */
  { u32 a = 0; (void)a; u32 b = 0x800u; u32 res = b; r2 = res; } /* 4c6e7c: mov r2, r0, #0x800 */
  { u32 a = r4; u32 b = 0xbeu; u32 res = a + b; r0 = res; } /* 4c6e80: add r0, r4, #0xbe */
  r14 = 0x4c6e88u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[6] = r6; c->r[9] = r9; c->r[14] = r14; f_00370378(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6e88u, 0)) return; /* 4c6e84: bl 370378 */
L_4c6e88:
  { u32 ea = r6 + 0x37u; u32 v = RD8(ea); r0 = v; } /* 4c6e88: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6e8c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c6f10; } /* 4c6e90: b 4c6f10 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r3 = res; } /* 4c6e94: mov r3, r0, r8 lsl #0 */
  S0 = U2F(RD32(0x4c6ea0u + 0x10cu)); /* 4c6e98: vldr.32 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c6e9c: add r2, r13, #0x4 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c6ea0: add r1, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6ea4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c6eacu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; f_0036b3f4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6eacu, 0)) return; /* 4c6ea8: bl 36b3f4 */
L_4c6eac:
  { u32 ea = r5 + 0x22au; u32 v = RD8(ea); r0 = v; } /* 4c6eac: ldrb r0, [r5] */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r1 = res; } /* 4c6eb0: add r1, r4, #0x2200 */
  { u32 a = r1; u32 b = 0x2bu; u32 res = a + b; r1 = res; } /* 4c6eb4: add r1, r1, #0x2b */
  { u32 ea = r0 + r1; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c6eb8: ldrsb */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6ebc: cmps r0, r0, #0x0 */
  if ((nf!=vf)) { goto L_4c6f18; } /* 4c6ec0: b 4c6f18 */
  { u32 ea = r6 + 0x37u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c6ec4: ldrsb */
  r2 = 0x4c87f0u; /* 4c6ec8: ldr r2, =0x4c87f0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c6ecc: mov r3, r0, #0x0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6ed0: cmps r0, r0, #0x0 */
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r0 = v; } /* 4c6ed4: ldrb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c6ed8: mov r1, r0, r4 lsl #0 */
  { u32 a = r9; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c6edc: add r0, r9, r0 lsl #2 */
  if ((zf||nf!=vf)) { { u32 ea = r0 + 0x498u; u32 v = RD32(ea); r5 = v; } } /* 4c6ee0: ldr r5, [r0] */
  if ((!zf&&nf==vf)) { { u32 ea = r0 + 0x450u; u32 v = RD32(ea); r5 = v; } } /* 4c6ee4: ldr r5, [r0] */
  { u32 ea = r4 + 0x20u; u32 v = RD8(ea); r0 = v; } /* 4c6ee8: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a | b; r0 = res; } /* 4c6eec: orr r0, r0, #0x1 */
  { u32 ea = r4 + 0x20u; WR8(ea, r0); } /* 4c6ef0: strb r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r0 = res; } /* 4c6ef4: mov r0, r0, r8 lsl #0 */
  r14 = 0x4c6efcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6efcu, 0)) return; /* 4c6ef8: bl 36055c */
L_4c6efc:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6efc: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c6f08u + 0xacu)); /* 4c6f00: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c6f04: mov r2, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c6f08: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c6f10u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; c->s[0] = S0; f_00358dfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6f10u, 0)) return; /* 4c6f0c: bl 358dfc */
L_4c6f10:
  { u32 a = r13; u32 b = 0x2cu; u32 res = a + b; r13 = res; } /* 4c6f10: add r13, r13, #0x2c */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); tpc = RD32(ea + 24); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; return; /* 4c6f14: ldm r13!, {r4,r5,r6,r7,r8,r9,r15} */
L_4c6f18:
  r1 = 0x4fc650u; /* 4c6f18: ldr r1, =0x4fc650 */
  { u32 ea = r5 + 0x9c8u; u32 v = RD32(ea); r0 = v; } /* 4c6f1c: ldr r0, [r5] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c6f20: ldr r1, [r1] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c6f24: ldr r0, [r0] */
  { u32 a = r0; u32 b = r1; u32 res = a & b; zf = res == 0; (void)res; } /* 4c6f28: tsts r0, r0, r1 lsl #0 */
  if (zf) { { u32 ea = r4 + 0xd1u; u32 v = RD8(ea); r0 = v; } } /* 4c6f2c: ldrb r0, [r4] */
  if (zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c6f30: cmps r0, r0, #0x0 */
  if (zf) { { u32 ea = r5 + 0x9b8u; u32 v = RD32(ea); r0 = v; } } /* 4c6f34: ldr r0, [r5] */
  if (zf) { { u32 a = r0; u32 b = 0x4000000u; u32 res = a & b; zf = res == 0; (void)res; } } /* 4c6f38: tsts r0, r0, #0x4000000 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c6f10u; rt_preempt(c); SI(); } goto L_4c6f10; } /* 4c6f3c: b 4c6f10 */
  { u32 ea = r4 + 0x2ccu; u32 v = RD32(ea); r0 = v; } /* 4c6f40: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r1 = res; } /* 4c6f44: mov r1, r0, #0x3 */
  S0 = U2F(RD32(r0 + 0x40u)); /* 4c6f48: vldr.32 */
  WR32(r4 + 0x2acu, F2U(S0)); /* 4c6f4c: vstr.32 */
  S0 = U2F(RD32(r0 + 0x50u)); /* 4c6f50: vldr.32 */
  WR32(r4 + 0x2b0u, F2U(S0)); /* 4c6f54: vstr.32 */
  S0 = U2F(RD32(r0 + 0x60u)); /* 4c6f58: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6f5c: mov r0, r0, r4 lsl #0 */
  WR32(r4 + 0x2b4u, F2U(S0)); /* 4c6f60: vstr.32 */
  r14 = 0x4c6f68u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_002bc768(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6f68u, 0)) return; /* 4c6f64: bl 2bc768 */
L_4c6f68:
  { u32 ea = r6 + 0x37u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c6f68: ldrsb */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c6f6c: mov r1, r0, r8 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c6f70: cmps r0, r0, #0x0 */
  if ((nf==vf)) { S0 = U2F(RD32(0x4c6f7cu + 0x40u)); } /* 4c6f74: vldr.32 */
  if ((nf!=vf)) { S0 = U2F(RD32(0x4c6f80u + 0x40u)); } /* 4c6f78: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6f7c: mov r0, r0, r4 lsl #0 */
  WR32(r5 + 0x21cu, F2U(S0)); /* 4c6f80: vstr.32 */
  r14 = 0x4c6f88u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; c->s[0] = S0; f_00345394(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6f88u, 0)) return; /* 4c6f84: bl 345394 */
L_4c6f88:
  { u32 ea = r7 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c6f88: ldr r0, [r7] */
  { u32 a = r0; u32 b = 0x6000u; u32 res = a & ~b; r0 = res; } /* 4c6f8c: bic r0, r0, #0x6000 */
  { u32 ea = r7 + 0x710u; WR32(ea, r0); } /* 4c6f90: str r0, [r7] */
  { u32 a = r13; u32 b = 0x2cu; u32 res = a + b; r13 = res; } /* 4c6f94: add r13, r13, #0x2c */
  { u32 ea = r13 + 0; u32 nb = r13 + 28; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); tpc = RD32(ea + 24); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; return; /* 4c6f98: ldm r13!, {r4,r5,r6,r7,r8,r9,r15} */
#undef SI
}

void f_004c6fc4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c6fd8;
  default: break;
  }
L_4c6fc4:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c6fc4: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c6fc8: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c6fcc: mov r5, r0, r1 lsl #0 */
  { u32 a = r0; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c6fd0: add r0, r0, #0x254 */
  r14 = 0x4c6fd8u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c6fd8u, 0)) return; /* 4c6fd4: bl 36b4ec */
L_4c6fd8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6fd8: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c7004; } /* 4c6fdc: b 4c7004 */
  r0 = 0x2248u; /* 4c6fe0: ldr r0, =0x2248 */
  { u32 ea = r0 + r4; u32 v = RD16(ea); r0 = v; } /* 4c6fe4: ldrh */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c6fe8: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c7004; } /* 4c6fec: b 4c7004 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c6ff0: mov r2, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c6ff4: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c6ff8: ldm r13!, {r4,r5,r6,r14} */
  r1 = 0x112u; /* 4c6ffc: ldr r1, =0x112 */
  c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_0033f7ac(c, 0); /* 4c7000: b 33f7ac */
L_4c7004:
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c7004: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c7010(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S9 = c->s[9];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S9 = c->s[9]; } while (0)
L_4c7010:
  { u32 a = r0; u32 b = 0x5800u; u32 res = a + b; r0 = res; } /* 4c7010: add r0, r0, #0x5800 */
  { u32 a = r0; u32 b = 0x3b4u; u32 res = a + b; r0 = res; } /* 4c7014: add r0, r0, #0x3b4 */
  S0 = U2F(RD32(r1 + 0x0u)); /* 4c7018: vldr.32 */
  S5 = U2F(RD32(r0 + 0x0u)); /* 4c701c: vldr.32 */
  S1 = U2F(RD32(r1 + 0x4u)); /* 4c7020: vldr.32 */
  S4 = U2F(RD32(r0 + 0x4u)); /* 4c7024: vldr.32 */
  { float t = S5 * S0; S5 = t; } /* 4c7028: vmul.f32 */
  S2 = U2F(RD32(r1 + 0x8u)); /* 4c702c: vldr.32 */
  S6 = U2F(RD32(r0 + 0x8u)); /* 4c7030: vldr.32 */
  S3 = U2F(RD32(0x4c703cu + 0x84u)); /* 4c7034: vldr.32 */
  S7 = U2F(RD32(r0 + 0xcu)); /* 4c7038: vldr.32 */
  S8 = U2F(RD32(r0 + 0x1cu)); /* 4c703c: vldr.32 */
  S9 = U2F(RD32(r0 + 0x2cu)); /* 4c7040: vldr.32 */
  { float t = S5 + (float)(S4 * S1); S5 = t; } /* 4c7044: vmla.f32 */
  S4 = U2F(RD32(r0 + 0x14u)); /* 4c7048: vldr.32 */
  { float t = S5 + (float)(S6 * S2); S5 = t; } /* 4c704c: vmla.f32 */
  S6 = U2F(RD32(r0 + 0x10u)); /* 4c7050: vldr.32 */
  { float t = S6 * S0; S6 = t; } /* 4c7054: vmul.f32 */
  { float t = S5 + (float)(S7 * S3); S5 = t; } /* 4c7058: vmla.f32 */
  S7 = U2F(RD32(r0 + 0x18u)); /* 4c705c: vldr.32 */
  { float t = S6 + (float)(S4 * S1); S6 = t; } /* 4c7060: vmla.f32 */
  S4 = U2F(RD32(r0 + 0x20u)); /* 4c7064: vldr.32 */
  { float t = S4 * S0; S4 = t; } /* 4c7068: vmul.f32 */
  { float t = S6 + (float)(S7 * S2); S6 = t; } /* 4c706c: vmla.f32 */
  S7 = U2F(RD32(r0 + 0x24u)); /* 4c7070: vldr.32 */
  { float t = S4 + (float)(S7 * S1); S4 = t; } /* 4c7074: vmla.f32 */
  S7 = U2F(RD32(r0 + 0x34u)); /* 4c7078: vldr.32 */
  { float t = S6 + (float)(S8 * S3); S6 = t; } /* 4c707c: vmla.f32 */
  S8 = U2F(RD32(r0 + 0x28u)); /* 4c7080: vldr.32 */
  { float t = S4 + (float)(S8 * S2); S4 = t; } /* 4c7084: vmla.f32 */
  S8 = U2F(RD32(r0 + 0x30u)); /* 4c7088: vldr.32 */
  { float t = S8 * S0; S0 = t; } /* 4c708c: vmul.f32 */
  S8 = U2F(RD32(r0 + 0x38u)); /* 4c7090: vldr.32 */
  { float t = S4 + (float)(S9 * S3); S4 = t; } /* 4c7094: vmla.f32 */
  S9 = U2F(RD32(r0 + 0x3cu)); /* 4c7098: vldr.32 */
  WR32(r2 + 0x0u, F2U(S5)); /* 4c709c: vstr.32 */
  WR32(r2 + 0x4u, F2U(S6)); /* 4c70a0: vstr.32 */
  { float t = S0 + (float)(S7 * S1); S0 = t; } /* 4c70a4: vmla.f32 */
  S1 = -S4; /* 4c70a8: vneg.f32 */
  { float t = S0 + (float)(S8 * S2); S0 = t; } /* 4c70ac: vmla.f32 */
  WR32(r2 + 0x8u, F2U(S1)); /* 4c70b0: vstr.32 */
  { float t = S0 + (float)(S9 * S3); S0 = t; } /* 4c70b4: vmla.f32 */
  WR32(r3 + 0x0u, F2U(S0)); /* 4c70b8: vstr.32 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[9] = S9; return; /* 4c70bc: bx r14 */
#undef SI
}

void f_004c70c4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c70c4:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 4c70c4: stm r13!, {r4,r14} */
  r3 = 0x53cb0cu; /* 4c70c8: ldr r3, =0x53cb0c */
  r14 = 0x587958u; /* 4c70cc: ldr r14, =0x587958 */
  r4 = 0x53cb08u; /* 4c70d0: ldr r4, =0x53cb08 */
  { u32 ea = r0 + 0x1b6u; u32 v = RD8(ea); r2 = v; } /* 4c70d4: ldrb r2, [r0] */
  { u32 ea = r3 + 0x0u; u32 v = RD16(ea); r3 = v; } /* 4c70d8: ldrh */
  { u32 ea = r14 + 0x8au; u32 v = RD16(ea); r12 = v; } /* 4c70dc: ldrh */
  { u32 ea = r0 + 0x1c4u; u32 v = RD32(ea); r1 = v; } /* 4c70e0: ldr r1, [r0] */
  { u32 a = r3; u32 b = r12; u32 res = a & b; r3 = res; } /* 4c70e4: and r3, r3, r12 lsl #0 */
  { u32 ea = r4 + 0x0u; u32 v = RD8(ea); r12 = v; } /* 4c70e8: ldrb r12, [r4] */
  { u32 a = 0; (void)a; u32 b = lsr_r(r3, r12 & 0xff); u32 res = b; r4 = res; } /* 4c70ec: mov r4, r0, r3 lsr r12 */
  { u32 ea = r14 + 0x4u; u32 v = RD32(ea); r3 = v; } /* 4c70f0: ldr r3, [r14] */
  { u32 ea = r14 + 0x80u; u32 v = RD8(ea); r12 = v; } /* 4c70f4: ldrb r12, [r14] */
  { u32 a = r2; u32 b = 0x12u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c70f8: cmps r0, r2, #0x12 */
  if (!zf) { { u32 a = r2; u32 b = 0x13u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c70fc: cmps r0, r2, #0x13 */
  { u32 a = r0; u32 b = 0x2000u; u32 res = a + b; r14 = res; } /* 4c7100: add r14, r0, #0x2000 */
  if (!zf) { goto L_4c7158; } /* 4c7104: b 4c7158 */
  r2 = 0x1a6u; /* 4c7108: ldr r2, =0x1a6 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c710c: cmps r0, r3, #0x0 */
  if (zf) { { u32 a = r4; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c7110: cmps r0, r4, #0x3 */
  if (zf) { { u32 ea = r14 + 0x9b8u; u32 v = RD32(ea); r4 = v; } } /* 4c7114: ldr r4, [r14] */
  { u32 ea = r2 + r0; u32 v = (u32)(s32)(s8)RD8(ea); r2 = v; } /* 4c7118: ldrsb */
  if (zf) { { u32 a = r4; u32 b = 0x4000u; u32 res = a & b; zf = res == 0; (void)res; } } /* 4c711c: tsts r0, r4, #0x4000 */
  { u32 a = r1; u32 b = (r2 << 4); u32 res = a + b; r1 = res; } /* 4c7120: add r1, r1, r2 lsl #4 */
  if (zf) { { u32 a = r1; u32 b = 0x40u; u32 res = a + b; r1 = res; } } /* 4c7124: add r1, r1, #0x40 */
  if (zf) { goto L_4c71a4; } /* 4c7128: b 4c71a4 */
  { u32 ea = r14 + 0x9b8u; u32 v = RD32(ea); r14 = v; } /* 4c712c: ldr r14, [r14] */
  { u32 a = r14; u32 b = 0x80000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c7130: tsts r0, r14, #0x80000 */
  if (!zf) { r1 = 0x53c4d8u; } /* 4c7134: ldr r1, =0x53c4d8 */
  if (!zf) { { u32 a = r1; u32 b = (r2 << 4); u32 res = a + b; r1 = res; } } /* 4c7138: add r1, r1, r2 lsl #4 */
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c713c: cmps r0, r3, #0x0 */
  if (!zf) { { u32 a = r2; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } } /* 4c7140: cmps r0, r2, #0x2 */
  if ((nf==vf)) { goto L_4c71a4; } /* 4c7144: b 4c71a4 */
  { u32 a = r12; u32 b = 0x3bu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7148: cmps r0, r12, #0x3b */
  if (!zf) { { u32 a = r12; u32 b = 0x59u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c714c: cmps r0, r12, #0x59 */
  if (!zf) { { u32 a = r1; u32 b = 0x80u; u32 res = a + b; r1 = res; } } /* 4c7150: add r1, r1, #0x80 */
  goto L_4c71a4; /* 4c7154: b 4c71a4 */
L_4c7158:
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7158: cmps r0, r3, #0x0 */
  if (zf) { goto L_4c7178; } /* 4c715c: b 4c7178 */
  { u32 a = r2; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7160: cmps r0, r2, #0x10 */
  if (!zf) { { u32 a = r2; u32 b = 0x11u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c7164: cmps r0, r2, #0x11 */
  if (!zf) { goto L_4c718c; } /* 4c7168: b 4c718c */
  { u32 a = r12; u32 b = 0x3bu; u32 res = a - b; zf = res == 0; (void)res; } /* 4c716c: cmps r0, r12, #0x3b */
  if (!zf) { r1 = 0x53c4b8u; } /* 4c7170: ldr r1, =0x53c4b8 */
  if (!zf) { goto L_4c71a4; } /* 4c7174: b 4c71a4 */
L_4c7178:
  { u32 a = r2; u32 b = 0x10u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7178: cmps r0, r2, #0x10 */
  if (zf) { { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c717c: cmps r0, r3, #0x0 */
  if (zf) { { u32 a = r12; u32 b = 0x3du; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c7180: cmps r0, r12, #0x3d */
  if (zf) { { u32 a = r1; u32 b = 0x10u; u32 res = a + b; r1 = res; } } /* 4c7184: add r1, r1, #0x10 */
  if (zf) { goto L_4c71a4; } /* 4c7188: b 4c71a4 */
L_4c718c:
  { u32 ea = r14 + 0x9b8u; u32 v = RD32(ea); r2 = v; } /* 4c718c: ldr r2, [r14] */
  { u32 a = r2; u32 b = 0x80000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c7190: tsts r0, r2, #0x80000 */
  if (zf) { goto L_4c71a4; } /* 4c7194: b 4c71a4 */
  { u32 a = r4; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7198: cmps r0, r4, #0x3 */
  if (zf) { { u32 a = r2; u32 b = 0x4000u; u32 res = a & b; zf = res == 0; (void)res; } } /* 4c719c: tsts r0, r2, #0x4000 */
  if (!zf) { r1 = 0x53c5e8u; } /* 4c71a0: ldr r1, =0x53c5e8 */
L_4c71a4:
  r2 = 0x53c924u; /* 4c71a4: ldr r2, =0x53c924 */
  { u32 ea = r2 + 0x38u; u32 v = RD32(ea); r2 = v; } /* 4c71a8: ldr r2, [r2] */
  { u32 ea = r1 + (r2 << 2); u32 v = RD32(ea); r1 = v; } /* 4c71ac: ldr r1, [r1] */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r14 = RD32(ea + 4); } /* 4c71b0: ldm r13!, {r4,r14} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c71b4: mov r2, r0, #0x1 */
  c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; __attribute__((musttail)) return f_002b9bf8(c, 0); /* 4c71b8: b 2b9bf8 */
#undef SI
}

void f_004c71dc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c71fc;
  case 2: goto L_4c72a4;
  case 3: goto L_4c72b4;
  case 4: goto L_4c72cc;
  case 5: goto L_4c737c;
  case 6: goto L_4c73b8;
  case 7: goto L_4c73dc;
  case 8: goto L_4c7400;
  case 9: goto L_4c7428;
  case 10: goto L_4c744c;
  case 11: goto L_4c7470;
  case 12: goto L_4c748c;
  default: break;
  }
L_4c71dc:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c71dc: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c71e0: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0xd0u; u32 res = b; r2 = res; } /* 4c71e4: mov r2, r0, #0xd0 */
  r1 = 0x4dc2a8u; /* 4c71e8: ldr r1, =0x4dc2a8 */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c71ec: vstm sp! */
  { u32 a = r13; u32 b = 0xe8u; u32 res = a - b; r13 = res; } /* 4c71f0: sub r13, r13, #0xe8 */
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r0 = res; } /* 4c71f4: add r0, r13, #0x18 */
  r14 = 0x4c71fcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_00371738(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c71fcu, 0)) return; /* 4c71f8: bl 371738 */
L_4c71fc:
  r7 = 0x587958u; /* 4c71fc: ldr r7, =0x587958 */
  { u32 ea = r4 + 0x1b4u; u32 v = RD8(ea); r3 = v; } /* 4c7200: ldrb r3, [r4] */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r5 = res; } /* 4c7204: add r5, r4, #0x100 */
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r6 = v; } /* 4c7208: ldr r6, [r7] */
  { u32 a = r3; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c720c: cmps r0, r3, #0x7 */
  if (!zf) { goto L_4c72d8; } /* 4c7210: b 4c72d8 */
  r0 = 0x4dc378u; /* 4c7214: ldr r0, =0x4dc378 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r8 = res; } /* 4c7218: add r8, r13, #0x8 */
  { u32 ea = r0 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r12 = RD32(ea + 12); } /* 4c721c: ldm r0, {r1,r2,r3,r12} */
  { u32 ea = r8 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r12); } /* 4c7220: stm r8, {r1,r2,r3,r12} */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r1 = res; } /* 4c7224: mvn r1, r0, #0x0 */
  { u32 ea = r5 + 0xacu; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c7228: ldrsb */
  { u32 a = r0; u32 b = 0x1eu; u32 res = a - b; nf = res >> 31; r0 = res; } /* 4c722c: subs r0, r0, #0x1e */
  if (nf) { goto L_4c723c; } /* 4c7230: b 4c723c */
  { u32 a = r0; u32 b = 0xcu; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c7234: cmps r0, r0, #0xc */
  if ((zf||nf!=vf)) { goto L_4c7240; } /* 4c7238: b 4c7240 */
L_4c723c:
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r0 = res; } /* 4c723c: mov r0, r0, r1 lsl #0 */
L_4c7240:
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c7240: cmns r0, r0, #0x1 */
  if (!zf) { goto L_4c7268; } /* 4c7244: b 4c7268 */
  { u32 ea = r5 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c7248: ldrsb */
  { u32 a = r0; u32 b = 0x1eu; u32 res = a - b; nf = res >> 31; r0 = res; } /* 4c724c: subs r0, r0, #0x1e */
  if (nf) { goto L_4c725c; } /* 4c7250: b 4c725c */
  { u32 a = r0; u32 b = 0xcu; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c7254: cmps r0, r0, #0xc */
  if ((zf||nf!=vf)) { goto L_4c7260; } /* 4c7258: b 4c7260 */
L_4c725c:
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r0 = res; } /* 4c725c: mov r0, r0, r1 lsl #0 */
L_4c7260:
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c7260: cmns r0, r0, #0x1 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c7264: mov r0, r0, #0x0 */
L_4c7268:
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r1 = res; } /* 4c7268: add r1, r13, #0x18 */
  { u32 a = r1; u32 b = (r0 << 4); u32 res = a + b; r0 = res; } /* 4c726c: add r0, r1, r0 lsl #4 */
  r1 = 0x4dc27cu; /* 4c7270: ldr r1, =0x4dc27c */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c7274: mov r3, r0, #0x0 */
  { u32 ea = r1 + 4; r1 = RD32(ea + 0); r2 = RD32(ea + 4); } /* 4c7278: ldm r1, {r1,r2} */
  { u32 ea = r13 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); } /* 4c727c: stm r13, {r1,r2} */
  S3 = U2F(RD32(r0 + 0xcu)); /* 4c7280: vldr.32 */
  S2 = U2F(RD32(r0 + 0x8u)); /* 4c7284: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c7288: vldr.32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c728c: vldr.32 */
  { u32 ea = r13 + (r6 << 2); u32 v = RD32(ea); r0 = v; } /* 4c7290: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r2 = res; } /* 4c7294: mov r2, r0, #0x3 */
  r1 = sxtb(r0); /* 4c7298: sxtb */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c729c: add r0, r4, #0x254 */
  r14 = 0x4c72a4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c72a4u, 0)) return; /* 4c72a0: bl 33dd8c */
L_4c72a4:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c72a4: ldr r0, [r7] */
  { u32 ea = r8 + (r0 << 3); u32 v = RD32(ea); r1 = v; } /* 4c72a8: ldr r1, [r8] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c72ac: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c72b4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002b7cf4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c72b4u, 0)) return; /* 4c72b0: bl 2b7cf4 */
L_4c72b4:
  { u32 ea = r7 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c72b4: ldr r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c72b8: mov r2, r0, #0x1 */
  { u32 a = r8; u32 b = (r0 << 3); u32 res = a + b; r0 = res; } /* 4c72bc: add r0, r8, r0 lsl #3 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c72c0: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c72c4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c72ccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c72ccu, 0)) return; /* 4c72c8: bl 2b9bf8 */
L_4c72cc:
   /* 4c72cc: nop/hint 0 */
   /* 4c72d0: nop/hint 0 */
  goto L_4c737c; /* 4c72d4: b 4c737c */
L_4c72d8:
  r12 = 0x53c924u; /* 4c72d8: ldr r12, =0x53c924 */
  { u32 ea = r4 + 0x1c0u; u32 v = RD32(ea); r0 = v; } /* 4c72dc: ldr r0, [r4] */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r1 = res; } /* 4c72e0: add r1, r4, #0x1000 */
  { u32 ea = r12 + 0x3cu; u32 v = RD32(ea); r2 = v; } /* 4c72e4: ldr r2, [r12] */
  { u32 a = r2; u32 b = 0x4u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c72e8: cmps r0, r2, #0x4 */
  if (!zf) { goto L_4c7304; } /* 4c72ec: b 4c7304 */
  { u32 ea = r7 + 0x4au; u32 v = RD16(ea); r2 = v; } /* 4c72f0: ldrh */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c72f4: cmps r0, r2, #0x0 */
  if (zf) { { u32 a = r0; u32 b = 0x10u; u32 res = a + b; r0 = res; } } /* 4c72f8: add r0, r0, #0x10 */
  if (zf) { goto L_4c736c; } /* 4c72fc: b 4c736c */
  goto L_4c7318; /* 4c7300: b 4c7318 */
L_4c7304:
  { u32 a = r2; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7304: cmps r0, r2, #0x6 */
  if (!zf) { goto L_4c7318; } /* 4c7308: b 4c7318 */
  { u32 ea = r1 + 0x710u; u32 v = RD32(ea); r2 = v; } /* 4c730c: ldr r2, [r1] */
  { u32 a = r2; u32 b = 0x2000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c7310: tsts r0, r2, #0x2000000 */
  if (!zf) { goto L_4c7328; } /* 4c7314: b 4c7328 */
L_4c7318:
  r2 = 0x29b8u; /* 4c7318: ldr r2, =0x29b8 */
  { u32 ea = r2 + r4; u32 v = RD32(ea); r2 = v; } /* 4c731c: ldr r2, [r2] */
  { u32 a = r2; u32 b = 0x10000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c7320: tsts r0, r2, #0x10000 */
  if (zf) { goto L_4c7338; } /* 4c7324: b 4c7338 */
L_4c7328:
  r0 = 0x53a5c8u; /* 4c7328: ldr r0, =0x53a5c8 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c732c: mov r1, r0, #0x0 */
  { u32 a = r0; u32 b = (r6 << 2); u32 res = a + b; r0 = res; } /* 4c7330: add r0, r0, r6 lsl #2 */
  goto L_4c7368; /* 4c7334: b 4c7368 */
L_4c7338:
  { u32 a = r3; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7338: cmps r0, r3, #0x0 */
  if (!zf) { goto L_4c736c; } /* 4c733c: b 4c736c */
  S0 = U2F(RD32(r4 + 0x6cu)); /* 4c7340: vldr.32 */
  r2 = F2U(S0); /* 4c7344: vmov s<->r */
  { u32 a = r2; u32 b = 0x40000000u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c7348: cmps r0, r2, #0x40000000 */
  if ((zf||nf!=vf)) { goto L_4c736c; } /* 4c734c: b 4c736c */
  { u32 ea = r1 + 0x710u; u32 v = RD32(ea); r1 = v; } /* 4c7350: ldr r1, [r1] */
  { u32 a = r1; u32 b = 0x8000000u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c7354: tsts r0, r1, #0x8000000 */
  if (!zf) { goto L_4c736c; } /* 4c7358: b 4c736c */
  r0 = 0x53a5d8u; /* 4c735c: ldr r0, =0x53a5d8 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c7360: mov r1, r0, #0x1 */
  { u32 a = r0; u32 b = (r6 << 2); u32 res = a + b; r0 = res; } /* 4c7364: add r0, r0, r6 lsl #2 */
L_4c7368:
  { u32 ea = r12 + 0x3cu; WR32(ea, r1); } /* 4c7368: str r1, [r12] */
L_4c736c:
  { u32 ea = r12 + 0x38u; u32 v = RD32(ea); r1 = v; } /* 4c736c: ldr r1, [r12] */
  { u32 ea = r0 + (r1 << 2); u32 v = RD32(ea); r1 = v; } /* 4c7370: ldr r1, [r0] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c7374: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c737cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[12] = r12; c->r[14] = r14; c->s[0] = S0; f_002b7cf4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c737cu, 0)) return; /* 4c7378: bl 2b7cf4 */
L_4c737c:
  S16 = U2F(RD32(0x4c7384u + 0x134u)); /* 4c737c: vldr.32 */
  { u32 ea = r7 + 0x52u; u32 v = RD8(ea); r0 = v; } /* 4c7380: ldrb r0, [r7] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c7384: mov r3, r0, #0x0 */
  S3 = S16; /* 4c7388: vmov.f32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c738c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c740c; } /* 4c7390: b 4c740c */
  S0 = S16; /* 4c7394: vmov.f32 */
  S17 = U2F(RD32(0x4c73a0u + 0x11cu)); /* 4c7398: vldr.32 */
  S18 = U2F(RD32(0x4c73a4u + 0x11cu)); /* 4c739c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c73a0: mov r2, r0, #0x4 */
  S2 = S17; /* 4c73a4: vmov.f32 */
  S1 = S18; /* 4c73a8: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x7u; u32 res = b; r1 = res; } /* 4c73ac: mov r1, r0, #0x7 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c73b0: add r0, r4, #0x254 */
  r14 = 0x4c73b8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c73b8u, 0)) return; /* 4c73b4: bl 33dd8c */
L_4c73b8:
  S3 = S16; /* 4c73b8: vmov.f32 */
  S2 = S17; /* 4c73bc: vmov.f32 */
  S1 = S18; /* 4c73c0: vmov.f32 */
  S0 = S16; /* 4c73c4: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c73c8: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c73cc: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r1 = res; } /* 4c73d0: mov r1, r0, #0x8 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c73d4: add r0, r4, #0x254 */
  r14 = 0x4c73dcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c73dcu, 0)) return; /* 4c73d8: bl 33dd8c */
L_4c73dc:
  S3 = S16; /* 4c73dc: vmov.f32 */
  S2 = S16; /* 4c73e0: vmov.f32 */
  S1 = S16; /* 4c73e4: vmov.f32 */
  S0 = S16; /* 4c73e8: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c73ec: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c73f0: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0xau; u32 res = b; r1 = res; } /* 4c73f4: mov r1, r0, #0xa */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c73f8: add r0, r4, #0x254 */
  r14 = 0x4c7400u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7400u, 0)) return; /* 4c73fc: bl 33dd8c */
L_4c7400:
   /* 4c7400: nop/hint 0 */
   /* 4c7404: nop/hint 0 */
  goto L_4c7470; /* 4c7408: b 4c7470 */
L_4c740c:
  S2 = S16; /* 4c740c: vmov.f32 */
  S1 = U2F(RD32(0x4c7418u + 0xacu)); /* 4c7410: vldr.32 */
  S0 = U2F(RD32(0x4c741cu + 0xacu)); /* 4c7414: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c7418: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x7u; u32 res = b; r1 = res; } /* 4c741c: mov r1, r0, #0x7 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c7420: add r0, r4, #0x254 */
  r14 = 0x4c7428u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[16] = S16; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7428u, 0)) return; /* 4c7424: bl 33dd8c */
L_4c7428:
  S0 = U2F(RD32(0x4c7430u + 0x9cu)); /* 4c7428: vldr.32 */
  S3 = S16; /* 4c742c: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c7430: mov r3, r0, #0x0 */
  S2 = S0; /* 4c7434: vmov.f32 */
  S1 = S0; /* 4c7438: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c743c: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r1 = res; } /* 4c7440: mov r1, r0, #0x8 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c7444: add r0, r4, #0x254 */
  r14 = 0x4c744cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c744cu, 0)) return; /* 4c7448: bl 33dd8c */
L_4c744c:
  S3 = S16; /* 4c744c: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c7450: mov r3, r0, #0x0 */
  S2 = U2F(RD32(0x4c745cu + 0x74u)); /* 4c7454: vldr.32 */
  S1 = U2F(RD32(0x4c7460u + 0x74u)); /* 4c7458: vldr.32 */
  S0 = U2F(RD32(0x4c7464u + 0x74u)); /* 4c745c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c7460: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0xau; u32 res = b; r1 = res; } /* 4c7464: mov r1, r0, #0xa */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c7468: add r0, r4, #0x254 */
  r14 = 0x4c7470u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_0033dd8c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7470u, 0)) return; /* 4c746c: bl 33dd8c */
L_4c7470:
  { u32 ea = r5 + 0xacu; u32 v = RD8(ea); r0 = v; } /* 4c7470: ldrb r0, [r5] */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7474: cmps r0, r0, #0x6 */
  if (!zf) { goto L_4c748c; } /* 4c7478: b 4c748c */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c747c: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = 0x17u; u32 res = b; r1 = res; } /* 4c7480: mov r1, r0, #0x17 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c7484: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c748cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002b9bf8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c748cu, 0)) return; /* 4c7488: bl 2b9bf8 */
L_4c748c:
  { u32 a = r13; u32 b = 0xe8u; u32 res = a + b; r13 = res; } /* 4c748c: add r13, r13, #0xe8 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c7490: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c7494: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c74dc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c7524;
  case 2: goto L_4c7530;
  case 3: goto L_4c75dc;
  case 4: goto L_4c75e8;
  case 5: goto L_4c7618;
  case 6: goto L_4c7630;
  case 7: goto L_4c76cc;
  case 8: goto L_4c76dc;
  default: break;
  }
L_4c74dc:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c74dc: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = r13; u32 b = 0x4u; u32 res = a - b; r13 = res; } /* 4c74e0: sub r13, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r4 = res; } /* 4c74e4: mov r4, r0, r3 lsl #0 */
  { u32 a = r3; u32 b = 0x4u; u32 res = a + b; r7 = res; } /* 4c74e8: add r7, r3, #0x4 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r9 = res; } /* 4c74ec: mov r9, r0, r1 lsl #0 */
  { u32 a = r3; u32 b = 0x10u; u32 res = a + b; r10 = res; } /* 4c74f0: add r10, r3, #0x10 */
  { u32 ea = r3 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c74f4: ldr r0, [r3] */
  { u32 ea = r13 + 0x38u; u32 v = RD32(ea); r5 = v; } /* 4c74f8: ldr r5, [r13] */
  { u32 ea = r13 + 0x3cu; u32 v = RD32(ea); r6 = v; } /* 4c74fc: ldr r6, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7500: cmps r0, r0, #0x0 */
  { u32 a = r3; u32 b = 0x28u; u32 res = a + b; r11 = res; } /* 4c7504: add r11, r3, #0x28 */
  { u32 a = r3; u32 b = 0x1cu; u32 res = a + b; r8 = res; } /* 4c7508: add r8, r3, #0x1c */
  if (!zf) { goto L_4c7560; } /* 4c750c: b 4c7560 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7510: cmps r0, r9, #0x0 */
  if (zf) { goto L_4c7530; } /* 4c7514: b 4c7530 */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c7518: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c751c: mov r1, r0, r9 lsl #0 */
  r14 = 0x4c7524u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7524u, 0)) return; /* 4c7520: bl 3328ec */
L_4c7524:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c7524: ldr r0, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c7528: ldr r1, [r13] */
  r14 = 0x4c7530u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7530u, 0)) return; /* 4c752c: bl 3328ec */
L_4c7530:
  { u32 ea = r5 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7530: ldm r5, {r0,r1,r2} */
  { u32 ea = r7 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c7534: stm r7, {r0,r1,r2} */
  { u32 ea = r6 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7538: ldm r6, {r0,r1,r2} */
  { u32 ea = r8 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c753c: stm r8, {r0,r1,r2} */
  { u32 ea = r5 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7540: ldm r5, {r0,r1,r2} */
  { u32 ea = r10 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c7544: stm r10, {r0,r1,r2} */
  { u32 ea = r6 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7548: ldm r6, {r0,r1,r2} */
  { u32 ea = r11 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c754c: stm r11, {r0,r1,r2} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7550: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x0u; WR32(ea, r0); } /* 4c7554: str r0, [r4] */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c7558: add r13, r13, #0x14 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c755c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c7560:
  S0 = U2F(RD32(r4 + 0x4u)); /* 4c7560: vldr.32 */
  S1 = U2F(RD32(r5 + 0x0u)); /* 4c7564: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c7568: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c756c: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x8u)); } /* 4c7570: vldr.32 */
  if (zf) { S1 = U2F(RD32(r5 + 0x4u)); } /* 4c7574: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7578: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c757c: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0xcu)); } /* 4c7580: vldr.32 */
  if (zf) { S1 = U2F(RD32(r5 + 0x8u)); } /* 4c7584: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7588: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c758c: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c75f4; } /* 4c7590: b 4c75f4 */
  S0 = U2F(RD32(r4 + 0x1cu)); /* 4c7594: vldr.32 */
  S1 = U2F(RD32(r6 + 0x0u)); /* 4c7598: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c759c: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c75a0: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x20u)); } /* 4c75a4: vldr.32 */
  if (zf) { S1 = U2F(RD32(r6 + 0x4u)); } /* 4c75a8: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c75ac: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c75b0: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x24u)); } /* 4c75b4: vldr.32 */
  if (zf) { S1 = U2F(RD32(r6 + 0x8u)); } /* 4c75b8: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c75bc: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c75c0: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c75f4; } /* 4c75c4: b 4c75f4 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c75c8: cmps r0, r9, #0x0 */
  if (zf) { goto L_4c75e8; } /* 4c75cc: b 4c75e8 */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c75d0: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c75d4: mov r1, r0, r9 lsl #0 */
  r14 = 0x4c75dcu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c75dcu, 0)) return; /* 4c75d8: bl 3328ec */
L_4c75dc:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c75dc: ldr r0, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c75e0: ldr r1, [r13] */
  r14 = 0x4c75e8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c75e8u, 0)) return; /* 4c75e4: bl 3328ec */
L_4c75e8:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c75e8: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c75ec: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c75f0: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c75f4:
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c75f4: cmps r0, r9, #0x0 */
  if (zf) { goto L_4c76dc; } /* 4c75f8: b 4c76dc */
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c75fc: add r3, r4, #0x4 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c7600: str r3, [r13] */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r3 = res; } /* 4c7604: add r3, r4, #0x1c */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c7608: mov r2, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c760c: mov r1, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c7610: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c7618u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_0035479c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7618u, 0)) return; /* 4c7614: bl 35479c */
L_4c7618:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c7618: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r2 = res; } /* 4c761c: mov r2, r0, r9 lsl #0 */
  { u32 a = r0; u32 b = 0x5c00u; u32 res = a + b; r1 = res; } /* 4c7620: add r1, r0, #0x5c00 */
  { u32 a = r1; u32 b = 0x78u; u32 res = a + b; r1 = res; } /* 4c7624: add r1, r1, #0x78 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r9 = res; } /* 4c7628: mov r9, r0, r1 lsl #0 */
  r14 = 0x4c7630u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; f_003761f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7630u, 0)) return; /* 4c762c: bl 3761f0 */
L_4c7630:
  r0 = 0x51b2f4u; /* 4c7630: ldr r0, =0x51b2f4 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c7634: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0xe00u; u32 res = a + b; r0 = res; } /* 4c7638: add r0, r0, #0xe00 */
  { u32 ea = r0 + 0x70u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c763c: ldrsh */
  { u32 a = r0; u32 b = 0x2u; u32 res = a + b; nf = res >> 31; zf = res == 0; vf = ((a ^ res) & (b ^ res)) >> 31; (void)res; } /* 4c7640: cmns r0, r0, #0x2 */
  if ((zf||nf!=vf)) { goto L_4c76dc; } /* 4c7644: b 4c76dc */
  S0 = U2F(RD32(r4 + 0x1cu)); /* 4c7648: vldr.32 */
  S1 = U2F(RD32(r4 + 0x28u)); /* 4c764c: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c7650: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c7654: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x20u)); } /* 4c7658: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x2cu)); } /* 4c765c: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7660: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7664: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x24u)); } /* 4c7668: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x30u)); } /* 4c766c: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7670: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7674: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c76b0; } /* 4c7678: b 4c76b0 */
  S0 = U2F(RD32(r4 + 0x4u)); /* 4c767c: vldr.32 */
  S1 = U2F(RD32(r4 + 0x10u)); /* 4c7680: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c7684: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c7688: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x8u)); } /* 4c768c: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x14u)); } /* 4c7690: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7694: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7698: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0xcu)); } /* 4c769c: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x18u)); } /* 4c76a0: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c76a4: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c76a8: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c76dc; } /* 4c76ac: b 4c76dc */
L_4c76b0:
  { u32 a = r4; u32 b = 0x10u; u32 res = a + b; r3 = res; } /* 4c76b0: add r3, r4, #0x10 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c76b4: str r3, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c76b8: ldr r0, [r13] */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r3 = res; } /* 4c76bc: add r3, r4, #0x28 */
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c76c0: add r2, r4, #0x4 */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r1 = res; } /* 4c76c4: add r1, r4, #0x1c */
  r14 = 0x4c76ccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_0035479c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c76ccu, 0)) return; /* 4c76c8: bl 35479c */
L_4c76cc:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c76cc: ldr r0, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r2 = v; } /* 4c76d0: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c76d4: mov r1, r0, r9 lsl #0 */
  r14 = 0x4c76dcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003761f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c76dcu, 0)) return; /* 4c76d8: bl 3761f0 */
L_4c76dc:
  { u32 ea = r7 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c76dc: ldm r7, {r0,r1,r2} */
  { u32 ea = r10 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c76e0: stm r10, {r0,r1,r2} */
  { u32 ea = r8 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c76e4: ldm r8, {r0,r1,r2} */
  { u32 ea = r11 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c76e8: stm r11, {r0,r1,r2} */
  { u32 ea = r6 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c76ec: ldm r6, {r0,r1,r2} */
  { u32 ea = r8 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c76f0: stm r8, {r0,r1,r2} */
  { u32 ea = r5 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c76f4: ldm r5, {r0,r1,r2} */
  { u32 ea = r7 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c76f8: stm r7, {r0,r1,r2} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c76fc: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x0u; WR32(ea, r0); } /* 4c7700: str r0, [r4] */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c7704: add r13, r13, #0x14 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; return; /* 4c7708: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c7710(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c777c;
  case 2: goto L_4c7788;
  case 3: goto L_4c7854;
  case 4: goto L_4c7860;
  case 5: goto L_4c7898;
  case 6: goto L_4c78b0;
  case 7: goto L_4c794c;
  case 8: goto L_4c795c;
  case 9: goto L_4c7a6c;
  default: break;
  }
L_4c7710:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c7710: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r5 = res; } /* 4c7714: mov r5, r0, r3 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S0)); WR32(ea + 4, F2U(S1)); r13 = r13 - 0x8u; } /* 4c7718: vstm sp! */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c771c: vstm sp! */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c7720: sub r13, r13, #0x14 */
  S16 = S0; /* 4c7724: vmov.f32 */
  { u32 ea = r13 + 0x58u; u32 v = RD32(ea); r4 = v; } /* 4c7728: ldr r4, [r13] */
  S17 = S1; /* 4c772c: vmov.f32 */
  { u32 ea = r13 + 0x60u; u32 v = RD32(ea); r8 = v; } /* 4c7730: ldr r8, [r13] */
  { u32 a = r4; u32 b = 0x10u; u32 res = a + b; r1 = res; } /* 4c7734: add r1, r4, #0x10 */
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c7738: ldr r0, [r4] */
  { u32 ea = r13 + 0x5cu; u32 v = RD32(ea); r7 = v; } /* 4c773c: ldr r7, [r13] */
  { u32 ea = r13 + 0x64u; u32 v = RD32(ea); r9 = v; } /* 4c7740: ldr r9, [r13] */
  { u32 ea = r13 + 0x68u; u32 v = RD32(ea); r6 = v; } /* 4c7744: ldr r6, [r13] */
  { u32 ea = r13 + 0x10u; WR32(ea, r1); } /* 4c7748: str r1, [r13] */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r1 = res; } /* 4c774c: add r1, r4, #0x28 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7750: cmps r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r10 = res; } /* 4c7754: add r10, r4, #0x4 */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r11 = res; } /* 4c7758: add r11, r4, #0x1c */
  { u32 ea = r13 + 0xcu; WR32(ea, r1); } /* 4c775c: str r1, [r13] */
  if (!zf) { goto L_4c77d4; } /* 4c7760: b 4c77d4 */
  { u32 ea = r13 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c7764: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7768: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c7788; } /* 4c776c: b 4c7788 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c7770: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c7774: ldr r0, [r13] */
  r14 = 0x4c777cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c777cu, 0)) return; /* 4c7778: bl 3328ec */
L_4c777c:
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c777c: ldr r0, [r13] */
  { u32 ea = r13 + 0x2cu; u32 v = RD32(ea); r1 = v; } /* 4c7780: ldr r1, [r13] */
  r14 = 0x4c7788u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7788u, 0)) return; /* 4c7784: bl 3328ec */
L_4c7788:
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c7788: ldr r0, [r13] */
  { u32 ea = r7 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c778c: ldm r7, {r1,r2,r3} */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c7790: stm r0, {r1,r2,r3} */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c7794: ldr r0, [r13] */
  { u32 ea = r8 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c7798: ldm r8, {r1,r2,r3} */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c779c: stm r0, {r1,r2,r3} */
  { u32 ea = r7 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c77a0: ldm r7, {r0,r1,r2} */
  { u32 ea = r10 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c77a4: stm r10, {r0,r1,r2} */
  { u32 ea = r8 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c77a8: ldm r8, {r0,r1,r2} */
  { u32 ea = r11 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c77ac: stm r11, {r0,r1,r2} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c77b0: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x0u; WR32(ea, r0); } /* 4c77b4: str r0, [r4] */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c77b8: ldr r0, [r5] */
  WR32(r0 + 0x44u, F2U(S16)); /* 4c77bc: vstr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c77c0: ldr r0, [r5] */
  { u32 ea = r9 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c77c4: ldm r9, {r1,r2,r3} */
  { u32 a = r0; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c77c8: add r0, r0, #0x38 */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c77cc: stm r0, {r1,r2,r3} */
  goto L_4c7a9c; /* 4c77d0: b 4c7a9c */
L_4c77d4:
  S0 = U2F(RD32(r4 + 0x4u)); /* 4c77d4: vldr.32 */
  S1 = U2F(RD32(r7 + 0x0u)); /* 4c77d8: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c77dc: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c77e0: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x8u)); } /* 4c77e4: vldr.32 */
  if (zf) { S1 = U2F(RD32(r7 + 0x4u)); } /* 4c77e8: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c77ec: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c77f0: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0xcu)); } /* 4c77f4: vldr.32 */
  if (zf) { S1 = U2F(RD32(r7 + 0x8u)); } /* 4c77f8: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c77fc: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7800: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c7874; } /* 4c7804: b 4c7874 */
  S0 = U2F(RD32(r4 + 0x1cu)); /* 4c7808: vldr.32 */
  S1 = U2F(RD32(r8 + 0x0u)); /* 4c780c: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c7810: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c7814: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x20u)); } /* 4c7818: vldr.32 */
  if (zf) { S1 = U2F(RD32(r8 + 0x4u)); } /* 4c781c: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7820: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7824: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x24u)); } /* 4c7828: vldr.32 */
  if (zf) { S1 = U2F(RD32(r8 + 0x8u)); } /* 4c782c: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7830: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7834: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c7874; } /* 4c7838: b 4c7874 */
  { u32 ea = r13 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c783c: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7840: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c7860; } /* 4c7844: b 4c7860 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c7848: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c784c: ldr r0, [r13] */
  r14 = 0x4c7854u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7854u, 0)) return; /* 4c7850: bl 3328ec */
L_4c7854:
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c7854: ldr r0, [r13] */
  { u32 ea = r13 + 0x2cu; u32 v = RD32(ea); r1 = v; } /* 4c7858: ldr r1, [r13] */
  r14 = 0x4c7860u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_003328ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7860u, 0)) return; /* 4c785c: bl 3328ec */
L_4c7860:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7860: mov r0, r0, #0x0 */
L_4c7864:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c7864: add r13, r13, #0x14 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c7868: vldm sp! */
  { u32 a = r13; u32 b = 0x18u; u32 res = a + b; r13 = res; } /* 4c786c: add r13, r13, #0x18 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; return; /* 4c7870: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c7874:
  { u32 ea = r13 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c7874: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7878: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c7a6c; } /* 4c787c: b 4c7a6c */
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c7880: add r3, r4, #0x4 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c7884: str r3, [r13] */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r3 = res; } /* 4c7888: add r3, r4, #0x1c */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r2 = res; } /* 4c788c: mov r2, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r8; u32 res = b; r1 = res; } /* 4c7890: mov r1, r0, r8 lsl #0 */
  r14 = 0x4c7898u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; f_0035479c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7898u, 0)) return; /* 4c7894: bl 35479c */
L_4c7898:
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c7898: ldr r0, [r13] */
  { u32 ea = r13 + 0x28u; u32 v = RD32(ea); r2 = v; } /* 4c789c: ldr r2, [r13] */
  { u32 a = r0; u32 b = 0x5c00u; u32 res = a + b; r1 = res; } /* 4c78a0: add r1, r0, #0x5c00 */
  { u32 a = r1; u32 b = 0x78u; u32 res = a + b; r1 = res; } /* 4c78a4: add r1, r1, #0x78 */
  { u32 ea = r13 + 0x8u; WR32(ea, r1); } /* 4c78a8: str r1, [r13] */
  r14 = 0x4c78b0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003761f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c78b0u, 0)) return; /* 4c78ac: bl 3761f0 */
L_4c78b0:
  r0 = 0x51b2f4u; /* 4c78b0: ldr r0, =0x51b2f4 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c78b4: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0xe00u; u32 res = a + b; r0 = res; } /* 4c78b8: add r0, r0, #0xe00 */
  { u32 ea = r0 + 0x70u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c78bc: ldrsh */
  { u32 a = r0; u32 b = 0x2u; u32 res = a + b; nf = res >> 31; zf = res == 0; vf = ((a ^ res) & (b ^ res)) >> 31; (void)res; } /* 4c78c0: cmns r0, r0, #0x2 */
  if ((zf||nf!=vf)) { goto L_4c795c; } /* 4c78c4: b 4c795c */
  S1 = U2F(RD32(r4 + 0x1cu)); /* 4c78c8: vldr.32 */
  S0 = U2F(RD32(r4 + 0x28u)); /* 4c78cc: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S1, S0); /* 4c78d0: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c78d4: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x20u)); } /* 4c78d8: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x2cu)); } /* 4c78dc: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c78e0: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c78e4: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x24u)); } /* 4c78e8: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x30u)); } /* 4c78ec: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c78f0: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c78f4: vmrs apsr_nzcv, fpscr */
  if (!zf) { goto L_4c7930; } /* 4c78f8: b 4c7930 */
  S0 = U2F(RD32(r4 + 0x4u)); /* 4c78fc: vldr.32 */
  S1 = U2F(RD32(r4 + 0x10u)); /* 4c7900: vldr.32 */
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); /* 4c7904: vcmp.f32 */
  zf = (fpsr >> 30) & 1;  /* 4c7908: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0x8u)); } /* 4c790c: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x14u)); } /* 4c7910: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7914: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7918: vmrs apsr_nzcv, fpscr */
  if (zf) { S0 = U2F(RD32(r4 + 0xcu)); } /* 4c791c: vldr.32 */
  if (zf) { S1 = U2F(RD32(r4 + 0x18u)); } /* 4c7920: vldr.32 */
  if (zf) { fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S1); } /* 4c7924: vcmp.f32 */
  if (zf) { zf = (fpsr >> 30) & 1;  } /* 4c7928: vmrs apsr_nzcv, fpscr */
  if (zf) { goto L_4c795c; } /* 4c792c: b 4c795c */
L_4c7930:
  { u32 a = r4; u32 b = 0x10u; u32 res = a + b; r3 = res; } /* 4c7930: add r3, r4, #0x10 */
  { u32 ea = r13 + 0x0u; WR32(ea, r3); } /* 4c7934: str r3, [r13] */
  { u32 ea = r13 + 0x2cu; u32 v = RD32(ea); r0 = v; } /* 4c7938: ldr r0, [r13] */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r3 = res; } /* 4c793c: add r3, r4, #0x28 */
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c7940: add r2, r4, #0x4 */
  { u32 a = r4; u32 b = 0x1cu; u32 res = a + b; r1 = res; } /* 4c7944: add r1, r4, #0x1c */
  r14 = 0x4c794cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; f_0035479c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c794cu, 0)) return; /* 4c7948: bl 35479c */
L_4c794c:
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c794c: ldr r0, [r13] */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c7950: ldr r1, [r13] */
  { u32 ea = r13 + 0x2cu; u32 v = RD32(ea); r2 = v; } /* 4c7954: ldr r2, [r13] */
  r14 = 0x4c795cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003761f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c795cu, 0)) return; /* 4c7958: bl 3761f0 */
L_4c795c:
  r0 = 0x51b2f4u; /* 4c795c: ldr r0, =0x51b2f4 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c7960: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0xe00u; u32 res = a + b; r0 = res; } /* 4c7964: add r0, r0, #0xe00 */
  { u32 ea = r0 + 0x70u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c7968: ldrsh */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; nf = res >> 31; zf = res == 0; vf = ((a ^ res) & (b ^ res)) >> 31; (void)res; } /* 4c796c: cmns r0, r0, #0x1 */
  if ((zf||nf!=vf)) { goto L_4c7a6c; } /* 4c7970: b 4c7a6c */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7974: ldr r0, [r5] */
  S0 = U2F(RD32(0x4c7980u + 0x128u)); /* 4c7978: vldr.32 */
  WR32(r0 + 0xe4u, F2U(S16)); /* 4c797c: vstr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7980: ldr r0, [r5] */
  S1 = U2F(RD32(r9 + 0x0u)); /* 4c7984: vldr.32 */
  S2 = U2F(RD32(r9 + 0x4u)); /* 4c7988: vldr.32 */
  { u32 a = r0; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c798c: add r0, r0, #0x38 */
  S4 = U2F(RD32(r9 + 0x8u)); /* 4c7990: vldr.32 */
  S3 = U2F(RD32(r0 + 0x0u)); /* 4c7994: vldr.32 */
  { float t = S1 - S3; S1 = t; } /* 4c7998: vsub.f32 */
  { float t = S3 + (float)(S0 * S1); S3 = t; } /* 4c799c: vmla.f32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c79a0: vldr.32 */
  { float t = S2 - S1; S2 = t; } /* 4c79a4: vsub.f32 */
  { float t = S1 + (float)(S0 * S2); S1 = t; } /* 4c79a8: vmla.f32 */
  S2 = U2F(RD32(r0 + 0x8u)); /* 4c79ac: vldr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c79b0: ldr r0, [r5] */
  { float t = S4 - S2; S4 = t; } /* 4c79b4: vsub.f32 */
  { u32 a = r0; u32 b = 0xd8u; u32 res = a + b; r0 = res; } /* 4c79b8: add r0, r0, #0xd8 */
  { float t = S2 + (float)(S0 * S4); S2 = t; } /* 4c79bc: vmla.f32 */
  S0 = U2F(RD32(r6 + 0x0u)); /* 4c79c0: vldr.32 */
  { float t = S3 - S0; S4 = t; } /* 4c79c4: vsub.f32 */
  S0 = U2F(RD32(r6 + 0x4u)); /* 4c79c8: vldr.32 */
  { float t = S1 - S0; S1 = t; } /* 4c79cc: vsub.f32 */
  S0 = U2F(RD32(r6 + 0x8u)); /* 4c79d0: vldr.32 */
  { float t = S2 - S0; S2 = t; } /* 4c79d4: vsub.f32 */
  { float t = S4 * S4; S0 = t; } /* 4c79d8: vmul.f32 */
  { float t = S0 + (float)(S1 * S1); S0 = t; } /* 4c79dc: vmla.f32 */
  { float t = S0 + (float)(S2 * S2); S0 = t; } /* 4c79e0: vmla.f32 */
  S3 = sqrtf(S0); /* 4c79e4: vsqrt.f32 */
  S0 = U2F(RD32(0x4c79f0u + 0xbcu)); /* 4c79e8: vldr.32 */
  { float t = S0 / S3; S0 = t; } /* 4c79ec: vdiv.f32 */
  { float t = S4 * S0; S4 = t; } /* 4c79f0: vmul.f32 */
  { float t = S1 * S0; S1 = t; } /* 4c79f4: vmul.f32 */
  { float t = S2 * S0; S0 = t; } /* 4c79f8: vmul.f32 */
  { float t = S4 * S3; S2 = t; } /* 4c79fc: vmul.f32 */
  { float t = S1 * S3; S1 = t; } /* 4c7a00: vmul.f32 */
  { float t = S0 * S3; S0 = t; } /* 4c7a04: vmul.f32 */
  S3 = U2F(RD32(r6 + 0x0u)); /* 4c7a08: vldr.32 */
  { float t = S2 + S3; S2 = t; } /* 4c7a0c: vadd.f32 */
  WR32(r0 + 0x0u, F2U(S2)); /* 4c7a10: vstr.32 */
  S2 = U2F(RD32(r6 + 0x4u)); /* 4c7a14: vldr.32 */
  { float t = S1 + S2; S1 = t; } /* 4c7a18: vadd.f32 */
  WR32(r0 + 0x4u, F2U(S1)); /* 4c7a1c: vstr.32 */
  S1 = U2F(RD32(r6 + 0x8u)); /* 4c7a20: vldr.32 */
  { float t = S0 + S1; S0 = t; } /* 4c7a24: vadd.f32 */
  WR32(r0 + 0x8u, F2U(S0)); /* 4c7a28: vstr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7a2c: ldr r0, [r5] */
  WR32(r0 + 0x44u, F2U(S16)); /* 4c7a30: vstr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7a34: ldr r0, [r5] */
  { u32 ea = r9 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c7a38: ldm r9, {r1,r2,r3} */
  { u32 a = r0; u32 b = 0x38u; u32 res = a + b; r0 = res; } /* 4c7a3c: add r0, r0, #0x38 */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c7a40: stm r0, {r1,r2,r3} */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7a44: ldr r0, [r5] */
  WR32(r0 + 0x94u, F2U(S17)); /* 4c7a48: vstr.32 */
  { u32 ea = r5 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7a4c: ldr r0, [r5] */
  { u32 ea = r6 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c7a50: ldm r6, {r1,r2,r3} */
  { u32 a = r0; u32 b = 0x88u; u32 res = a + b; r0 = res; } /* 4c7a54: add r0, r0, #0x88 */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c7a58: stm r0, {r1,r2,r3} */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c7a5c: mov r2, r0, r5 lsl #0 */
  { u32 ea = r13 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c7a60: ldr r0, [r13] */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c7a64: ldr r1, [r13] */
  r14 = 0x4c7a6cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; f_003761f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7a6cu, 0)) return; /* 4c7a68: bl 3761f0 */
L_4c7a6c:
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r0 = v; } /* 4c7a6c: ldr r0, [r13] */
  { u32 ea = r10 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c7a70: ldm r10, {r1,r2,r3} */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c7a74: stm r0, {r1,r2,r3} */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c7a78: ldr r0, [r13] */
  { u32 ea = r11 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); } /* 4c7a7c: ldm r11, {r1,r2,r3} */
  { u32 ea = r0 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c7a80: stm r0, {r1,r2,r3} */
  { u32 ea = r8 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7a84: ldm r8, {r0,r1,r2} */
  { u32 ea = r11 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c7a88: stm r11, {r0,r1,r2} */
  { u32 ea = r7 + 0; r0 = RD32(ea + 0); r1 = RD32(ea + 4); r2 = RD32(ea + 8); } /* 4c7a8c: ldm r7, {r0,r1,r2} */
  { u32 ea = r10 + 0; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); } /* 4c7a90: stm r10, {r0,r1,r2} */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7a94: mov r0, r0, #0x1 */
  { u32 ea = r4 + 0x0u; WR32(ea, r0); } /* 4c7a98: str r0, [r4] */
L_4c7a9c:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7a9c: mov r0, r0, #0x1 */
  if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->nf = nf; c->zf = zf; c->vf = vf; c->fpscr = fpsr; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; c->s[17] = S17; c->pc = 0x4c7864u; rt_preempt(c); SI(); } goto L_4c7864; /* 4c7aa0: b 4c7864 */
#undef SI
}

void f_004c7ab0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c7b04;
  case 2: goto L_4c7b34;
  case 3: goto L_4c7b5c;
  default: break;
  }
L_4c7ab0:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c7ab0: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c7ab4: mov r5, r0, r1 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c7ab8: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r9 = res; } /* 4c7abc: mov r9, r0, r2 lsl #0 */
  { u32 ea = r13 + 0x20u; u32 v0 = RD32(ea); u32 v1 = RD32(ea + 4); r6 = v0; r7 = v1; } /* 4c7ac0: ldrd */
  { u32 ea = r13 + 0x28u; u32 v = RD32(ea); r1 = v; } /* 4c7ac4: ldr r1, [r13] */
  { u32 ea = r5 + 0x28u; u32 v = RD32(ea); r2 = v; } /* 4c7ac8: ldr r2, [r5] */
  { u32 ea = r0 + 0x14u; u32 v = RD32(ea); r0 = v; } /* 4c7acc: ldr r0, [r0] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7ad0: cmps r0, r1, #0x0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r8 = res; } /* 4c7ad4: mov r8, r0, r3 lsl #0 */
  if (zf) { goto L_4c7b14; } /* 4c7ad8: b 4c7b14 */
  { u32 ea = r4 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c7adc: ldr r1, [r4] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7ae0: cmps r0, r1, #0x0 */
  if (!zf) { goto L_4c7b14; } /* 4c7ae4: b 4c7b14 */
  { u32 ea = r4 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c7ae8: ldr r1, [r4] */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c7aec: cmps r0, r1, r0 lsl #0 */
  if ((nf==vf)) { goto L_4c7b44; } /* 4c7af0: b 4c7b44 */
  { u32 ea = r4 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c7af4: ldr r0, [r4] */
  { u32 a = r0; u32 b = (r1 << 3); u32 res = a + b; r1 = res; } /* 4c7af8: add r1, r0, r1 lsl #3 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c7afc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c7b04u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_0031487c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7b04u, 0)) return; /* 4c7b00: bl 31487c */
L_4c7b04:
  { u32 ea = r4 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c7b04: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c7b08: add r0, r0, #0x1 */
  { u32 ea = r4 + 0xcu; WR32(ea, r0); } /* 4c7b0c: str r0, [r4] */
  goto L_4c7b44; /* 4c7b10: b 4c7b44 */
L_4c7b14:
  { u32 ea = r4 + 0x18u; u32 v = RD32(ea); r1 = v; } /* 4c7b14: ldr r1, [r4] */
  { u32 ea = r1 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c7b18: ldr r1, [r1] */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c7b1c: cmps r0, r1, r0 lsl #0 */
  if ((nf==vf)) { goto L_4c7b44; } /* 4c7b20: b 4c7b44 */
  { u32 ea = r4 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c7b24: ldr r0, [r4] */
  { u32 a = r0; u32 b = (r1 << 3); u32 res = a + b; r1 = res; } /* 4c7b28: add r1, r0, r1 lsl #3 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c7b2c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c7b34u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_0031487c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7b34u, 0)) return; /* 4c7b30: bl 31487c */
L_4c7b34:
  { u32 ea = r4 + 0x18u; u32 v = RD32(ea); r0 = v; } /* 4c7b34: ldr r0, [r4] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c7b38: ldr r1, [r0] */
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; r1 = res; } /* 4c7b3c: add r1, r1, #0x1 */
  { u32 ea = r0 + 0x0u; WR32(ea, r1); } /* 4c7b40: str r1, [r0] */
L_4c7b44:
  { u32 ea = r5 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c7b44: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c7b48: mov r1, r0, #0x1 */
  { u32 ea = r0 + 0xacu; WR8(ea, r1); } /* 4c7b4c: strb r1, [r0] */
  { u32 ea = r5 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c7b50: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c7b54: mov r1, r0, r9 lsl #0 */
  r14 = 0x4c7b5cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_003721e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7b5cu, 0)) return; /* 4c7b58: bl 3721e0 */
L_4c7b5c:
  { u32 ea = r5 + 0x20u; u32 v = RD32(ea); r0 = v; } /* 4c7b5c: ldr r0, [r5] */
  { u32 ea = r0 + 0x4u; WR32(ea, r7); } /* 4c7b60: str r7, [r0] */
  { u32 ea = r5 + 0x20u; u32 v = RD32(ea); r0 = v; } /* 4c7b64: ldr r0, [r5] */
  { u32 ea = r0 + 0x10u; WR32(ea, r8); r0 = ea; } /* 4c7b68: str r8, [r0] */
  { u32 ea = r0 + 0x4u; WR32(ea, r6); } /* 4c7b6c: str r6, [r0] */
  { u32 ea = r5 + 0x28u; u32 v = RD32(ea); r0 = v; } /* 4c7b70: ldr r0, [r5] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c7b74: ldr r1, [r0] */
  { u32 ea = r1 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c7b78: ldr r1, [r1] */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r14 = RD32(ea + 28); } /* 4c7b7c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  tpc = r1; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); /* 4c7b80: bx r1 */
#undef SI
}

void f_004c7b9c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c7bbc;
  case 2: goto L_4c7bcc;
  case 3: goto L_4c7c10;
  case 4: goto L_4c7c24;
  default: break;
  }
L_4c7b9c:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c7b9c: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = r13; u32 b = 0x130u; u32 res = a - b; r13 = res; } /* 4c7ba0: sub r13, r13, #0x130 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c7ba4: mov r5, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r8 = res; } /* 4c7ba8: mov r8, r0, r1 lsl #0 */
  r1 = 0x4dbfd4u; /* 4c7bac: ldr r1, =0x4dbfd4 */
  { u32 a = 0; (void)a; u32 b = 0x6cu; u32 res = b; r2 = res; } /* 4c7bb0: mov r2, r0, #0x6c */
  { u32 a = r13; u32 b = 0xc4u; u32 res = a + b; r0 = res; } /* 4c7bb4: add r0, r13, #0xc4 */
  r14 = 0x4c7bbcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[8] = r8; c->r[13] = r13; c->r[14] = r14; f_00371738(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7bbcu, 0)) return; /* 4c7bb8: bl 371738 */
L_4c7bbc:
  r1 = 0x4dc040u; /* 4c7bbc: ldr r1, =0x4dc040 */
  { u32 a = 0; (void)a; u32 b = 0xc0u; u32 res = b; r2 = res; } /* 4c7bc0: mov r2, r0, #0xc0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c7bc4: add r0, r13, #0x4 */
  r14 = 0x4c7bccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00371738(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7bccu, 0)) return; /* 4c7bc8: bl 371738 */
L_4c7bcc:
  r0 = 0x587958u; /* 4c7bcc: ldr r0, =0x587958 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c7bd0: mov r4, r0, #0x0 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c7bd4: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7bd8: cmps r0, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x30u; u32 res = b; r6 = res; } } /* 4c7bdc: mov r6, r0, #0x30 */
  if (zf) { { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r7 = res; } } /* 4c7be0: add r7, r13, #0x4 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1bu; u32 res = b; r6 = res; } } /* 4c7be4: mov r6, r0, #0x1b */
  if (!zf) { { u32 a = r13; u32 b = 0xc4u; u32 res = a + b; r7 = res; } } /* 4c7be8: add r7, r13, #0xc4 */
  { u32 a = r6; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c7bec: cmps r0, r6, #0x0 */
  if ((!cf||zf)) { goto L_4c7c30; } /* 4c7bf0: b 4c7c30 */
L_4c7bf4:
  { u32 ea = r7 + (r4 << 2); u32 v = RD32(ea); r1 = v; } /* 4c7bf4: ldr r1, [r7] */
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c7bf8: cmns r0, r1, #0x1 */
  if (zf) { goto L_4c7c24; } /* 4c7bfc: b 4c7c24 */
  { u32 ea = r5 + 0x27cu; u32 v = RD32(ea); r0 = v; } /* 4c7c00: ldr r0, [r5] */
  { u32 a = r8; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7c04: cmps r0, r8, #0x0 */
  if (zf) { goto L_4c7c1c; } /* 4c7c08: b 4c7c1c */
  r14 = 0x4c7c10u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; f_0037266c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7c10u, 0)) return; /* 4c7c0c: bl 37266c */
L_4c7c10:
   /* 4c7c10: nop/hint 0 */
   /* 4c7c14: nop/hint 0 */
  goto L_4c7c24; /* 4c7c18: b 4c7c24 */
L_4c7c1c:
   /* 4c7c1c: nop/hint 0 */
  r14 = 0x4c7c24u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[14] = r14; f_0036932c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7c24u, 0)) return; /* 4c7c20: bl 36932c */
L_4c7c24:
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c7c24: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = r6; u32 res = a - b; cf = a >= b; (void)res; } /* 4c7c28: cmps r0, r4, r6 lsl #0 */
  if (!cf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->zf = zf; c->cf = cf; c->pc = 0x4c7bf4u; rt_preempt(c); SI(); } goto L_4c7bf4; } /* 4c7c2c: b 4c7bf4 */
L_4c7c30:
  { u32 a = r13; u32 b = 0x130u; u32 res = a + b; r13 = res; } /* 4c7c30: add r13, r13, #0x130 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c7c34: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c7c44(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; S0 = c->s[0]; } while (0)
L_4c7c44:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c7c44: stm r13!, {r4,r5} */
  r5 = 0x54960cu; /* 4c7c48: ldr r5, =0x54960c */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r4 = v; } /* 4c7c4c: ldr r4, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r12 = res; } /* 4c7c50: mov r12, r0, #0x3 */
  { u32 ea = r0 + 0x1cu; WR8(ea, r12); } /* 4c7c54: strb r12, [r0] */
  { u32 ea = r5 + 0x8u; u32 v = RD32(ea); r5 = v; } /* 4c7c58: ldr r5, [r5] */
  { u32 ea = r0 + 0x8u; WR8(ea, r5); } /* 4c7c5c: strb r5, [r0] */
  { u32 ea = r0 + 0x9u; WR8(ea, r1); } /* 4c7c60: strb r1, [r0] */
  { u32 ea = r0 + 0xcu; WR32(ea, r2); } /* 4c7c64: str r2, [r0] */
  { u32 ea = r0 + 0x10u; WR32(ea, r3); } /* 4c7c68: str r3, [r0] */
  { u32 ea = r0 + 0x14u; WR32(ea, r4); } /* 4c7c6c: str r4, [r0] */
  WR32(r0 + 0x18u, F2U(S0)); /* 4c7c70: vstr.32 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c7c74: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[12] = r12; c->r[13] = r13; return; /* 4c7c78: bx r14 */
#undef SI
}

void f_004c7c80(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r14 = c->r[14]; } while (0)
L_4c7c80:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c7c80: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x0u; WR8(ea, r1); } /* 4c7c84: strb r1, [r0] */
  { u32 ea = r0 + 0x1u; WR8(ea, r1); } /* 4c7c88: strb r1, [r0] */
  { u32 ea = r0 + 0x2u; WR8(ea, r1); } /* 4c7c8c: strb r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0xffu; u32 res = b; r2 = res; } /* 4c7c90: mov r2, r0, #0xff */
  { u32 ea = r0 + 0x3u; WR8(ea, r1); } /* 4c7c94: strb r1, [r0] */
  { u32 ea = r0 + 0x4u; WR8(ea, r2); } /* 4c7c98: strb r2, [r0] */
  { u32 ea = r0 + 0x5u; WR8(ea, r2); } /* 4c7c9c: strb r2, [r0] */
  { u32 ea = r0 + 0x6u; WR8(ea, r2); } /* 4c7ca0: strb r2, [r0] */
  { u32 ea = r0 + 0x7u; WR8(ea, r1); } /* 4c7ca4: strb r1, [r0] */
  { u32 ea = r0 + 0x8u; WR8(ea, r1); } /* 4c7ca8: strb r1, [r0] */
  { u32 ea = r0 + 0x9u; WR8(ea, r1); } /* 4c7cac: strb r1, [r0] */
  { u32 ea = r0 + 0xau; WR8(ea, r2); } /* 4c7cb0: strb r2, [r0] */
  { u32 ea = r0 + 0xbu; WR8(ea, r2); } /* 4c7cb4: strb r2, [r0] */
  { u32 ea = r0 + 0xcu; WR8(ea, r2); } /* 4c7cb8: strb r2, [r0] */
  { u32 ea = r0 + 0xdu; WR8(ea, r2); } /* 4c7cbc: strb r2, [r0] */
  { u32 ea = r0 + 0xeu; WR8(ea, r2); } /* 4c7cc0: strb r2, [r0] */
  { u32 ea = r0 + 0xfu; WR8(ea, r2); } /* 4c7cc4: strb r2, [r0] */
  { u32 ea = r0 + 0x10u; WR32(ea, r1); } /* 4c7cc8: str r1, [r0] */
  { u32 ea = r0 + 0x14u; WR32(ea, r1); } /* 4c7ccc: str r1, [r0] */
  { u32 ea = r0 + 0x18u; WR8(ea, r1); } /* 4c7cd0: strb r1, [r0] */
  { u32 ea = r0 + 0x1cu; WR32(ea, r1); } /* 4c7cd4: str r1, [r0] */
  { u32 ea = r0 + 0x20u; WR32(ea, r1); } /* 4c7cd8: str r1, [r0] */
  { u32 ea = r0 + 0x24u; WR32(ea, r1); } /* 4c7cdc: str r1, [r0] */
  { u32 ea = r0 + 0x28u; WR32(ea, r1); } /* 4c7ce0: str r1, [r0] */
  tpc = r14; c->pc = tpc; c->r[1] = r1; c->r[2] = r2; return; /* 4c7ce4: bx r14 */
#undef SI
}

void f_004c7ce8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c7ce8:
  { u32 a = r0; u32 b = 0x6000u; u32 res = a - b; r1 = res; } /* 4c7ce8: sub r1, r0, #0x6000 */
  { u32 a = r1; u32 b = 0x2a0u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7cec: subs r1, r1, #0x2a0 */
  if (zf) { goto L_4c7d58; } /* 4c7cf0: b 4c7d58 */
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7cf4: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xa1u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7cf8: subs r1, r1, #0xa1 */
  if (!zf) { goto L_4c7d08; } /* 4c7cfc: b 4c7d08 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7d00: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d04: bx r14 */
L_4c7d08:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7d08: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xa2u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7d0c: subs r1, r1, #0xa2 */
  if (!zf) { goto L_4c7d1c; } /* 4c7d10: b 4c7d1c */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7d14: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d18: bx r14 */
L_4c7d1c:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7d1c: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xa3u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7d20: subs r1, r1, #0xa3 */
  if (!zf) { goto L_4c7d30; } /* 4c7d24: b 4c7d30 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c7d28: mov r0, r0, #0x3 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d2c: bx r14 */
L_4c7d30:
  { u32 a = r0; u32 b = 0x6000u; u32 res = a - b; r1 = res; } /* 4c7d30: sub r1, r0, #0x6000 */
  { u32 a = r1; u32 b = 0x2a4u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7d34: subs r1, r1, #0x2a4 */
  if (!zf) { goto L_4c7d44; } /* 4c7d38: b 4c7d44 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } /* 4c7d3c: mov r0, r0, #0x4 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d40: bx r14 */
L_4c7d44:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7d44: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xa5u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7d48: subs r1, r1, #0xa5 */
  if (!zf) { goto L_4c7d58; } /* 4c7d4c: b 4c7d58 */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r0 = res; } /* 4c7d50: mov r0, r0, #0x5 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d54: bx r14 */
L_4c7d58:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7d58: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d5c: bx r14 */
#undef SI
}

void f_004c7d60(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
L_4c7d60:
  r0 = F2U(S0); /* 4c7d60: vmov s<->r */
  { u32 a = r0; u32 b = 0x3f800000u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7d64: cmps r0, r0, #0x3f800000 */
  if (zf) { goto L_4c7dd4; } /* 4c7d68: b 4c7dd4 */
  r0 = F2U(S0); /* 4c7d6c: vmov s<->r */
  { u32 a = r0; u32 b = 0x40000000u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7d70: cmps r0, r0, #0x40000000 */
  if (!zf) { goto L_4c7d80; } /* 4c7d74: b 4c7d80 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7d78: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; return; /* 4c7d7c: bx r14 */
L_4c7d80:
  r0 = F2U(S0); /* 4c7d80: vmov s<->r */
  { u32 a = r0; u32 b = 0xc0000000u; u32 res = a + b; r1 = res; } /* 4c7d84: add r1, r0, #0xc0000000 */
  { u32 a = r1; u32 b = 0x800000u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7d88: subs r1, r1, #0x800000 */
  if (!zf) { goto L_4c7d98; } /* 4c7d8c: b 4c7d98 */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7d90: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7d94: bx r14 */
L_4c7d98:
  r0 = F2U(S0); /* 4c7d98: vmov s<->r */
  { u32 a = r0; u32 b = 0x41000000u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7d9c: cmps r0, r0, #0x41000000 */
  if (!zf) { goto L_4c7dac; } /* 4c7da0: b 4c7dac */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c7da4: mov r0, r0, #0x3 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7da8: bx r14 */
L_4c7dac:
  r0 = F2U(S0); /* 4c7dac: vmov s<->r */
  { u32 a = r0; u32 b = 0x3e800000u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7db0: cmps r0, r0, #0x3e800000 */
  if (!zf) { goto L_4c7dc0; } /* 4c7db4: b 4c7dc0 */
  { u32 a = 0; (void)a; u32 b = 0x6u; u32 res = b; r0 = res; } /* 4c7db8: mov r0, r0, #0x6 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7dbc: bx r14 */
L_4c7dc0:
  r0 = F2U(S0); /* 4c7dc0: vmov s<->r */
  { u32 a = r0; u32 b = 0x3f000000u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c7dc4: cmps r0, r0, #0x3f000000 */
  if (!zf) { goto L_4c7dd4; } /* 4c7dc8: b 4c7dd4 */
  { u32 a = 0; (void)a; u32 b = 0x7u; u32 res = b; r0 = res; } /* 4c7dcc: mov r0, r0, #0x7 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7dd0: bx r14 */
L_4c7dd4:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7dd4: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7dd8: bx r14 */
#undef SI
}

void f_004c7ddc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c7ddc:
  { u32 a = r0; u32 b = 0x6000u; u32 res = a - b; r1 = res; } /* 4c7ddc: sub r1, r0, #0x6000 */
  { u32 a = r1; u32 b = 0x2c8u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7de0: subs r1, r1, #0x2c8 */
  if (zf) { goto L_4c7e10; } /* 4c7de4: b 4c7e10 */
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7de8: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xc9u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7dec: subs r1, r1, #0xc9 */
  if (!zf) { goto L_4c7dfc; } /* 4c7df0: b 4c7dfc */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7df4: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7df8: bx r14 */
L_4c7dfc:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7dfc: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xcau; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e00: subs r1, r1, #0xca */
  if (!zf) { goto L_4c7e10; } /* 4c7e04: b 4c7e10 */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7e08: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e0c: bx r14 */
L_4c7e10:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7e10: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e14: bx r14 */
#undef SI
}

void f_004c7e18(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c7e18:
  { u32 a = r0; u32 b = 0x6000u; u32 res = a - b; r1 = res; } /* 4c7e18: sub r1, r0, #0x6000 */
  { u32 a = r1; u32 b = 0x2b0u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e1c: subs r1, r1, #0x2b0 */
  if (zf) { goto L_4c7eb0; } /* 4c7e20: b 4c7eb0 */
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e24: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb1u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e28: subs r1, r1, #0xb1 */
  if (!zf) { goto L_4c7e38; } /* 4c7e2c: b 4c7e38 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7e30: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e34: bx r14 */
L_4c7e38:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e38: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb2u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e3c: subs r1, r1, #0xb2 */
  if (!zf) { goto L_4c7e4c; } /* 4c7e40: b 4c7e4c */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7e44: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e48: bx r14 */
L_4c7e4c:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e4c: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb3u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e50: subs r1, r1, #0xb3 */
  if (!zf) { goto L_4c7e60; } /* 4c7e54: b 4c7e60 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c7e58: mov r0, r0, #0x3 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e5c: bx r14 */
L_4c7e60:
  { u32 a = r0; u32 b = 0x6000u; u32 res = a - b; r1 = res; } /* 4c7e60: sub r1, r0, #0x6000 */
  { u32 a = r1; u32 b = 0x2b4u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e64: subs r1, r1, #0x2b4 */
  if (!zf) { goto L_4c7e74; } /* 4c7e68: b 4c7e74 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r0 = res; } /* 4c7e6c: mov r0, r0, #0x4 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e70: bx r14 */
L_4c7e74:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e74: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb5u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e78: subs r1, r1, #0xb5 */
  if (!zf) { goto L_4c7e88; } /* 4c7e7c: b 4c7e88 */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r0 = res; } /* 4c7e80: mov r0, r0, #0x5 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e84: bx r14 */
L_4c7e88:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e88: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb6u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7e8c: subs r1, r1, #0xb6 */
  if (!zf) { goto L_4c7e9c; } /* 4c7e90: b 4c7e9c */
  { u32 a = 0; (void)a; u32 b = 0x6u; u32 res = b; r0 = res; } /* 4c7e94: mov r0, r0, #0x6 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7e98: bx r14 */
L_4c7e9c:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7e9c: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xb7u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7ea0: subs r1, r1, #0xb7 */
  if (!zf) { goto L_4c7eb0; } /* 4c7ea4: b 4c7eb0 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r0 = res; } /* 4c7ea8: mov r0, r0, #0x8 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7eac: bx r14 */
L_4c7eb0:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7eb0: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7eb4: bx r14 */
#undef SI
}

void f_004c7eb8(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c7eb8:
  { u32 a = r0; u32 b = 0x8000u; u32 res = a - b; r1 = res; } /* 4c7eb8: sub r1, r0, #0x8000 */
  { u32 a = r1; u32 b = 0x4c0u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7ebc: subs r1, r1, #0x4c0 */
  if (zf) { goto L_4c7f00; } /* 4c7ec0: b 4c7f00 */
  { u32 a = r0; u32 b = 0x8400u; u32 res = a - b; r1 = res; } /* 4c7ec4: sub r1, r0, #0x8400 */
  { u32 a = r1; u32 b = 0xc1u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7ec8: subs r1, r1, #0xc1 */
  if (!zf) { goto L_4c7ed8; } /* 4c7ecc: b 4c7ed8 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7ed0: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7ed4: bx r14 */
L_4c7ed8:
  { u32 a = r0; u32 b = 0x8400u; u32 res = a - b; r1 = res; } /* 4c7ed8: sub r1, r0, #0x8400 */
  { u32 a = r1; u32 b = 0xc2u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7edc: subs r1, r1, #0xc2 */
  if (!zf) { goto L_4c7eec; } /* 4c7ee0: b 4c7eec */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7ee4: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7ee8: bx r14 */
L_4c7eec:
  { u32 a = r0; u32 b = 0x8400u; u32 res = a - b; r1 = res; } /* 4c7eec: sub r1, r0, #0x8400 */
  { u32 a = r1; u32 b = 0xc3u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7ef0: subs r1, r1, #0xc3 */
  if (!zf) { goto L_4c7f00; } /* 4c7ef4: b 4c7f00 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c7ef8: mov r0, r0, #0x3 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7efc: bx r14 */
L_4c7f00:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7f00: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7f04: bx r14 */
#undef SI
}

void f_004c7f08(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c7f08:
  { u32 a = r0; u32 b = 0x4000u; u32 res = a - b; r1 = res; } /* 4c7f08: sub r1, r0, #0x4000 */
  { u32 a = r1; u32 b = 0x22c0u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7f0c: subs r1, r1, #0x22c0 */
  if (zf) { goto L_4c7f50; } /* 4c7f10: b 4c7f50 */
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7f14: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xc1u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7f18: subs r1, r1, #0xc1 */
  if (!zf) { goto L_4c7f28; } /* 4c7f1c: b 4c7f28 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c7f20: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7f24: bx r14 */
L_4c7f28:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7f28: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xc2u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7f2c: subs r1, r1, #0xc2 */
  if (!zf) { goto L_4c7f3c; } /* 4c7f30: b 4c7f3c */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r0 = res; } /* 4c7f34: mov r0, r0, #0x2 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7f38: bx r14 */
L_4c7f3c:
  { u32 a = r0; u32 b = 0x6200u; u32 res = a - b; r1 = res; } /* 4c7f3c: sub r1, r0, #0x6200 */
  { u32 a = r1; u32 b = 0xc3u; u32 res = a - b; zf = res == 0; r1 = res; } /* 4c7f40: subs r1, r1, #0xc3 */
  if (!zf) { goto L_4c7f50; } /* 4c7f44: b 4c7f50 */
  { u32 a = 0; (void)a; u32 b = 0x3u; u32 res = b; r0 = res; } /* 4c7f48: mov r0, r0, #0x3 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7f4c: bx r14 */
L_4c7f50:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c7f50: mov r0, r0, #0x0 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; return; /* 4c7f54: bx r14 */
#undef SI
}

void f_004c7f58(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c7f8c;
  case 2: goto L_4c7f94;
  case 3: goto L_4c7fc4;
  case 4: goto L_4c7fd4;
  case 5: goto L_4c80cc;
  case 6: goto L_4c80dc;
  default: break;
  }
L_4c7f58:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c7f58: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c7f5c: mov r5, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r11 = res; } /* 4c7f60: mov r11, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c7f64: vstm sp! */
  { u32 a = r13; u32 b = 0x1cu; u32 res = a - b; r13 = res; } /* 4c7f68: sub r13, r13, #0x1c */
  { u32 ea = r0 + 0x920u; u32 v = RD32(ea); r0 = v; } /* 4c7f6c: ldr r0, [r0] */
  { u32 ea = r13 + 0x58u; u32 v = RD32(ea); r4 = v; } /* 4c7f70: ldr r4, [r13] */
  { u32 ea = r13 + 0x5cu; u32 v = RD32(ea); r6 = v; } /* 4c7f74: ldr r6, [r13] */
  { u32 ea = r13 + 0x60u; u32 v = RD32(ea); r9 = v; } /* 4c7f78: ldr r9, [r13] */
  { u32 ea = r13 + 0x64u; u32 v = RD32(ea); r10 = v; } /* 4c7f7c: ldr r10, [r13] */
  { u32 ea = r13 + 0x6cu; u32 v = RD32(ea); r7 = v; } /* 4c7f80: ldr r7, [r13] */
  { u32 ea = r13 + 0x68u; u32 v = RD32(ea); r8 = v; } /* 4c7f84: ldr r8, [r13] */
  r14 = 0x4c7f8cu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->r[14] = r14; f_00305224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7f8cu, 0)) return; /* 4c7f88: bl 305224 */
L_4c7f8c:
  { u32 ea = r5 + 0x520u; u32 v = RD32(ea); r0 = v; } /* 4c7f8c: ldr r0, [r5] */
  r14 = 0x4c7f94u; c->r[0] = r0; c->r[14] = r14; f_002df800(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7f94u, 0)) return; /* 4c7f90: bl 2df800 */
L_4c7f94:
  { u32 ea = r13 + 0x8u; WR32(ea, r6); } /* 4c7f94: str r6, [r13] */
  { u32 ea = r13 + 0x30u; u32 v = RD32(ea); r2 = v; } /* 4c7f98: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c7f9c: mov r3, r0, #0x0 */
  { u32 ea = r13 + 0x14u; WR32(ea, r3); } /* 4c7fa0: str r3, [r13] */
  { u32 ea = r13 + 0xcu; WR32(ea, r9); } /* 4c7fa4: str r9, [r13] */
  { u32 ea = r13 + 0x10u; WR32(ea, r10); } /* 4c7fa8: str r10, [r13] */
  { u32 ea = r13 + 0; WR32(ea + 0, r2); WR32(ea + 4, r4); } /* 4c7fac: stm r13, {r2,r4} */
  { u32 ea = r5 + 0x520u; u32 v = RD32(ea); r0 = v; } /* 4c7fb0: ldr r0, [r5] */
  { u32 ea = r13 + 0x2cu; u32 v = RD32(ea); r3 = v; } /* 4c7fb4: ldr r3, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c7fb8: mov r2, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r1 = res; } /* 4c7fbc: mov r1, r0, r11 lsl #0 */
  r14 = 0x4c7fc4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_004c8e70(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7fc4u, 0)) return; /* 4c7fc0: bl 4c8e70 */
L_4c7fc4:
  { u32 ea = r5 + 0x920u; u32 v = RD32(ea); r0 = v; } /* 4c7fc4: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0xffu; u32 res = b; r2 = res; } /* 4c7fc8: mov r2, r0, #0xff */
  { u32 a = r5; u32 b = 0x124u; u32 res = a + b; r1 = res; } /* 4c7fcc: add r1, r5, #0x124 */
  r14 = 0x4c7fd4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002db0d8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c7fd4u, 0)) return; /* 4c7fd0: bl 2db0d8 */
L_4c7fd4:
  { u32 ea = r5 + 0x920u; u32 v = RD32(ea); r0 = v; } /* 4c7fd4: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r10 = res; } /* 4c7fd8: mov r10, r0, #0x1 */
  r9 = 0x4d62bcu; /* 4c7fdc: ldr r9, =0x4d62bc */
  S16 = U2F(RD32(0x4c7fe8u + 0x128u)); /* 4c7fe0: vldr.32 */
  { u32 ea = r0 + 0x6cu; WR8(ea, r10); } /* 4c7fe4: strb r10, [r0] */
  { u32 ea = r5 + 0x920u; u32 v = RD32(ea); r0 = v; } /* 4c7fe8: ldr r0, [r5] */
  S17 = U2F(RD32(0x4c7ff4u + 0x120u)); /* 4c7fec: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c7ff0: mov r1, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r4 = res; } /* 4c7ff4: mov r4, r0, #0x0 */
  { u32 ea = r0 + 0xa4u; WR32(ea, r10); } /* 4c7ff8: str r10, [r0] */
  { u32 ea = r0 + 0xa8u; WR32(ea, r10); } /* 4c7ffc: str r10, [r0] */
  { u32 ea = r5 + 0x120u; u32 v = RD32(ea); r0 = v; } /* 4c8000: ldr r0, [r5] */
  S2 = S17; /* 4c8004: vmov.f32 */
  { u32 a = r9; u32 b = (r0 << 3); u32 res = a + b; r0 = res; } /* 4c8008: add r0, r9, r0 lsl #3 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c800c: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c8010: vldr.32 */
  { u32 ea = r5 + 0x934u; u32 v = RD32(ea); r0 = v; } /* 4c8014: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c8018: cmns r0, r0, #0x1 */
  if (!zf) { { float t = S0 + S16; S0 = t; } } /* 4c801c: vadd.f32 */
  { u32 ea = r5 + 0x920u; u32 v = RD32(ea); r0 = v; } /* 4c8020: ldr r0, [r5] */
  WR32(r0 + 0x80u, F2U(S0)); /* 4c8024: vstr.32 */
  WR32(r0 + 0x84u, F2U(S1)); /* 4c8028: vstr.32 */
  WR32(r0 + 0x88u, F2U(S2)); /* 4c802c: vstr.32 */
  { u32 ea = r5 + 0x120u; u32 v = RD32(ea); r0 = v; } /* 4c8030: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8034: cmps r0, r0, #0x5 */
  if (zf) { { u32 ea = r5 + 0x920u; u32 v = RD32(ea); r0 = v; } } /* 4c8038: ldr r0, [r5] */
  if (zf) { { u32 ea = r0 + 0xa4u; WR32(ea, r1); } } /* 4c803c: str r1, [r0] */
  { u32 a = r7; u32 b = 0x0u; u32 res = a - b; zf = res == 0; cf = a >= b; (void)res; } /* 4c8040: cmps r0, r7, #0x0 */
  if ((!cf||zf)) { goto L_4c80f8; } /* 4c8044: b 4c80f8 */
  { u32 a = r5; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c8048: add r0, r5, #0x800 */
  { u32 a = r0; u32 b = 0x124u; u32 res = a + b; r0 = res; } /* 4c804c: add r0, r0, #0x124 */
  { u32 ea = r13 + 0x18u; WR32(ea, r0); } /* 4c8050: str r0, [r13] */
L_4c8054:
  { u32 a = r5; u32 b = (r4 << 2); u32 res = a + b; r0 = res; } /* 4c8054: add r0, r5, r4 lsl #2 */
  { u32 a = r4; u32 b = 0x64u; u32 res = a + b; r2 = res; } /* 4c8058: add r2, r4, #0x64 */
  { u32 ea = r0 + 0x6b4u; u32 v = RD32(ea); r6 = v; } /* 4c805c: ldr r6, [r0] */
  { u32 ea = r5 + 0x120u; u32 v = RD32(ea); r0 = v; } /* 4c8060: ldr r0, [r5] */
  { u32 a = r9; u32 b = (r0 << 3); u32 res = a + b; r0 = res; } /* 4c8064: add r0, r9, r0 lsl #3 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c8068: vldr.32 */
  S1 = U2F(RD32(r0 + 0x4u)); /* 4c806c: vldr.32 */
  { u32 a = r8; u32 b = (r4 << 4); u32 res = a + b; r0 = res; } /* 4c8070: add r0, r8, r4 lsl #4 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c8074: ldr r1, [r0] */
  S2 = U2F(r1); /* 4c8078: vmov s<->r */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c807c: ldr r1, [r0] */
  S2 = (float)(s32)F2U(S2); /* 4c8080: vcvt.from_int.f32 */
  { float t = S0 + S2; S0 = t; } /* 4c8084: vadd.f32 */
  S2 = U2F(r1); /* 4c8088: vmov s<->r */
  { u32 ea = r5 + 0x934u; u32 v = RD32(ea); r1 = v; } /* 4c808c: ldr r1, [r5] */
  { u32 a = r1; u32 b = 0x1u; u32 res = a + b; zf = res == 0; (void)res; } /* 4c8090: cmns r0, r1, #0x1 */
  S2 = (float)(s32)F2U(S2); /* 4c8094: vcvt.from_int.f32 */
  if (!zf) { { float t = S0 + S16; S0 = t; } } /* 4c8098: vadd.f32 */
  { float t = S1 + S2; S1 = t; } /* 4c809c: vadd.f32 */
  S2 = U2F(RD32(r0 + 0xcu)); /* 4c80a0: vldr.32 */
  WR32(r6 + 0x80u, F2U(S0)); /* 4c80a4: vstr.32 */
  WR32(r6 + 0x84u, F2U(S1)); /* 4c80a8: vstr.32 */
  WR32(r6 + 0x88u, F2U(S2)); /* 4c80ac: vstr.32 */
  { u32 ea = r0 + 0x0u; u32 v = RD8(ea); r0 = v; } /* 4c80b0: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x64u; u32 res = a + b; r1 = res; } /* 4c80b4: add r1, r0, #0x64 */
  { u32 a = r5; u32 b = (r2 << 2); u32 res = a + b; r0 = res; } /* 4c80b8: add r0, r5, r2 lsl #2 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r2 = res; } /* 4c80bc: add r2, r13, #0x14 */
  { u32 ea = r0 + 0x524u; u32 v = RD32(ea); r11 = v; } /* 4c80c0: ldr r11, [r0] */
  { u32 ea = r13 + 0x18u; u32 v = RD32(ea); r0 = v; } /* 4c80c4: ldr r0, [r13] */
  r14 = 0x4c80ccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[6] = r6; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[17] = S17; f_00305980(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c80ccu, 0)) return; /* 4c80c8: bl 305980 */
L_4c80cc:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c80cc: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0x14u; u32 v = RD32(ea); r2 = v; } /* 4c80d0: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r0 = res; } /* 4c80d4: mov r0, r0, r11 lsl #0 */
  r14 = 0x4c80dcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00305950(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c80dcu, 0)) return; /* 4c80d8: bl 305950 */
L_4c80dc:
  { u32 ea = r11 + 0x14u; WR8(ea, r10); } /* 4c80dc: strb r10, [r11] */
  WR32(r11 + 0x18u, F2U(S17)); /* 4c80e0: vstr.32 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c80e4: mov r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x1u; u32 res = a + b; r4 = res; } /* 4c80e8: add r4, r4, #0x1 */
  { u32 a = r4; u32 b = r7; u32 res = a - b; cf = a >= b; (void)res; } /* 4c80ec: cmps r0, r4, r7 lsl #0 */
  { u32 ea = r6 + 0x6cu; WR8(ea, r0); } /* 4c80f0: strb r0, [r6] */
  if (!cf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[4] = r4; c->cf = cf; c->pc = 0x4c8054u; rt_preempt(c); SI(); } goto L_4c8054; } /* 4c80f4: b 4c8054 */
L_4c80f8:
  { u32 ea = r5 + 0x11cu; WR32(ea, r7); } /* 4c80f8: str r7, [r5] */
  { u32 a = r13; u32 b = 0x1cu; u32 res = a + b; r13 = res; } /* 4c80fc: add r13, r13, #0x1c */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c8100: vldm sp! */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c8104: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[16] = S16; c->s[17] = S17; return; /* 4c8108: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c8118(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
L_4c8118:
  { u32 a = r0; u32 b = (r1 << 4); u32 res = a + b; r0 = res; } /* 4c8118: add r0, r0, r1 lsl #4 */
  { u32 a = r0; u32 b = 0x2c0u; u32 res = a + b; r0 = res; } /* 4c811c: add r0, r0, #0x2c0 */
  { u32 ea = r13 - 0x4u; WR32(ea, r4); r13 = ea; } /* 4c8120: str r4, [r13] */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r4 = res; } /* 4c8124: mov r4, r0, r2 lsl #0 */
  { u32 ea = r0 + 0; r1 = RD32(ea + 0); r2 = RD32(ea + 4); r3 = RD32(ea + 8); r12 = RD32(ea + 12); } /* 4c8128: ldm r0, {r1,r2,r3,r12} */
  { u32 ea = r4 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); WR32(ea + 12, r12); } /* 4c812c: stm r4, {r1,r2,r3,r12} */
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; r4 = v; } /* 4c8130: ldr r4, [r13] */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[12] = r12; c->r[13] = r13; return; /* 4c8134: bx r14 */
#undef SI
}

void f_004c8138(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19], S20 = c->s[20], S21 = c->s[21];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; S20 = c->s[20]; S21 = c->s[21]; } while (0)
  switch (entry) {
  case 1: goto L_4c8148;
  case 2: goto L_4c817c;
  case 3: goto L_4c81a4;
  case 4: goto L_4c81b4;
  case 5: goto L_4c81c0;
  case 6: goto L_4c81cc;
  case 7: goto L_4c81e8;
  case 8: goto L_4c8210;
  case 9: goto L_4c8224;
  case 10: goto L_4c8248;
  case 11: goto L_4c826c;
  case 12: goto L_4c8298;
  case 13: goto L_4c8314;
  case 14: goto L_4c8328;
  case 15: goto L_4c8334;
  case 16: goto L_4c8364;
  case 17: goto L_4c8370;
  case 18: goto L_4c83f4;
  case 19: goto L_4c8410;
  case 20: goto L_4c842c;
  case 21: goto L_4c844c;
  case 22: goto L_4c8460;
  case 23: goto L_4c8474;
  case 24: goto L_4c849c;
  case 25: goto L_4c84ac;
  case 26: goto L_4c857c;
  case 27: goto L_4c85b8;
  case 28: goto L_4c85d0;
  case 29: goto L_4c85ec;
  case 30: goto L_4c8604;
  case 31: goto L_4c861c;
  case 32: goto L_4c8634;
  case 33: goto L_4c8648;
  case 34: goto L_4c865c;
  case 35: goto L_4c8680;
  case 36: goto L_4c86b0;
  case 37: goto L_4c86dc;
  case 38: goto L_4c86e8;
  case 39: goto L_4c8700;
  case 40: goto L_4c8714;
  case 41: goto L_4c873c;
  case 42: goto L_4c874c;
  case 43: goto L_4c8768;
  case 44: goto L_4c87c8;
  default: break;
  }
L_4c8138:
  { u32 ea = r13 - 48; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r4); WR32(ea + 12, r5); WR32(ea + 16, r6); WR32(ea + 20, r7); WR32(ea + 24, r8); WR32(ea + 28, r9); WR32(ea + 32, r10); WR32(ea + 36, r11); WR32(ea + 40, r12); WR32(ea + 44, r14); r13 = r13 - 48; } /* 4c8138: stm r13!, {r0,r1,r4,r5,r6,r7,r8,r9,r10,r11,r12,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c813c: mov r4, r0, r0 lsl #0 */
  { u32 ea = r13 - 0x18u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); WR32(ea + 16, F2U(S20)); WR32(ea + 20, F2U(S21)); r13 = r13 - 0x18u; } /* 4c8140: vstm sp! */
  r14 = 0x4c8148u; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8148u, 0)) return; /* 4c8144: bl 35d2d4 */
L_4c8148:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8148: cmps r0, r0, #0x0 */
  if (!zf) { r0 = 0x587958u; } /* 4c814c: ldr r0, =0x587958 */
  S17 = U2F(RD32(0x4c8158u + 0x3ccu)); /* 4c8150: vldr.32 */
  S18 = U2F(RD32(0x4c815cu + 0x3ccu)); /* 4c8154: vldr.32 */
  if (!zf) { { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } } /* 4c8158: ldr r0, [r0] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c815c: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } } /* 4c8160: ldr r0, [r4] */
  if (!zf) { r5 = 0x20du; } /* 4c8164: ldr r5, =0x20d */
  if (!zf) { { u32 a = r0; u32 b = r5; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c8168: cmps r0, r0, r5 lsl #0 */
  if (zf) { goto L_4c81c0; } /* 4c816c: b 4c81c0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c8170: mov r1, r0, r5 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8174: add r0, r4, #0x254 */
  r14 = 0x4c817cu; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; f_003603c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c817cu, 0)) return; /* 4c8178: bl 3603c0 */
L_4c817c:
  S0 = U2F(r0); /* 4c817c: vmov s<->r */
  S3 = S17; /* 4c8180: vmov.f32 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c8184: ldr r1, [r13] */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8188: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c818c: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r2 = res; } /* 4c8190: mov r2, r0, r5 lsl #0 */
  S2 = (float)(s32)F2U(S0); /* 4c8194: vcvt.from_int.f32 */
  S0 = S18; /* 4c8198: vmov.f32 */
  S1 = S2; /* 4c819c: vmov.f32 */
  r14 = 0x4c81a4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_00360190(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c81a4u, 0)) return; /* 4c81a0: bl 360190 */
L_4c81a4:
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c81a4: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c81a8: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c81ac: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c81b4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003603f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c81b4u, 0)) return; /* 4c81b0: bl 3603f8 */
L_4c81b4:
  r1 = 0x1000111u; /* 4c81b4: ldr r1, =0x1000111 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c81b8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c81c0u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c81c0u, 0)) return; /* 4c81bc: bl 36f59c */
L_4c81c0:
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c81c0: ldr r1, [r13] */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c81c4: add r0, r4, #0x254 */
  r14 = 0x4c81ccu; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c81ccu, 0)) return; /* 4c81c8: bl 36b4ec */
L_4c81cc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c81cc: cmps r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x2200u; u32 res = a + b; r7 = res; } /* 4c81d0: add r7, r4, #0x2200 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r10 = res; } /* 4c81d4: mov r10, r0, #0x1 */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c81d8: add r6, r4, #0x2000 */
  if (zf) { goto L_4c821c; } /* 4c81dc: b 4c821c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c81e0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c81e8u; c->r[0] = r0; c->r[6] = r6; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c81e8u, 0)) return; /* 4c81e4: bl 35d2d4 */
L_4c81e8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c81e8: cmps r0, r0, #0x0 */
   /* 4c81ec: nop/hint 0 */
  if (!zf) { goto L_4c8210; } /* 4c81f0: b 4c8210 */
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r1 = v; } /* 4c81f4: ldrb r1, [r4] */
  r0 = 0x53a5f8u; /* 4c81f8: ldr r0, =0x53a5f8 */
  { u32 a = r0; u32 b = (r1 << 2); u32 res = a + b; r0 = res; } /* 4c81fc: add r0, r0, r1 lsl #2 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c8200: ldr r1, [r13] */
  { u32 ea = r0 + 0x270u; u32 v = RD32(ea); r2 = v; } /* 4c8204: ldr r2, [r0] */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8208: add r0, r4, #0x254 */
  r14 = 0x4c8210u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00359aa0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8210u, 0)) return; /* 4c820c: bl 359aa0 */
L_4c8210:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c8210: mov r0, r0, #0x0 */
  { u32 ea = r7 + 0x38u; WR16(ea, r10); } /* 4c8214: strh */
  { u32 ea = r6 + 0x237u; WR8(ea, r0); } /* 4c8218: strb r0, [r6] */
L_4c821c:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c821c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8224u; c->r[0] = r0; c->r[6] = r6; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8224u, 0)) return; /* 4c8220: bl 35d2d4 */
L_4c8224:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8224: cmps r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c8228: add r5, r4, #0x1000 */
  if (!zf) { goto L_4c8258; } /* 4c822c: b 4c8258 */
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c8230: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a | b; r0 = res; } /* 4c8234: orr r0, r0, #0x400000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c8238: str r0, [r5] */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c823c: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8240: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8248u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; f_0034cc78(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8248u, 0)) return; /* 4c8244: bl 34cc78 */
L_4c8248:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c8248: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a & ~b; r0 = res; } /* 4c824c: bic r0, r0, #0x400000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c8250: str r0, [r5] */
  goto L_4c826c; /* 4c8254: b 4c826c */
L_4c8258:
  r2 = 0x53a08au; /* 4c8258: ldr r2, =0x53a08a */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c825c: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c8260: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c8264: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c826cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[5] = r5; c->r[14] = r14; f_002c3d18(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c826cu, 0)) return; /* 4c8268: bl 2c3d18 */
L_4c826c:
  r0 = 0x51b2f4u; /* 4c826c: ldr r0, =0x51b2f4 */
  S1 = U2F(RD32(0x4c8278u + 0x2ccu)); /* 4c8270: vldr.32 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c8274: ldr r0, [r0] */
  { u32 ea = r0 + 0x6au; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c8278: ldrsh */
  S0 = U2F(r0); /* 4c827c: vmov s<->r */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c8280: add r0, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c8284: add r0, r0, #0x21c */
  S0 = (float)(s32)F2U(S0); /* 4c8288: vcvt.from_int.f32 */
  { float t = S0 * S1; S1 = t; } /* 4c828c: vmul.f32 */
  S0 = S17; /* 4c8290: vmov.f32 */
  r14 = 0x4c8298u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8298u, 0)) return; /* 4c8294: bl 3705a0 */
L_4c8298:
  { u32 ea = r7 + 0x38u; u32 v = RD16(ea); r0 = v; } /* 4c8298: ldrh */
  { u32 a = r4; u32 b = 0x1700u; u32 res = a + b; r8 = res; } /* 4c829c: add r8, r4, #0x1700 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c82a0: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c869c; } /* 4c82a4: b 4c869c */
  { u32 ea = r6 + 0x9c8u; u32 v = RD32(ea); r0 = v; } /* 4c82a8: ldr r0, [r6] */
  { u32 a = 0; (void)a; u32 b = 0x64u; u32 res = b; r2 = res; } /* 4c82ac: mov r2, r0, #0x64 */
  S16 = S18; /* 4c82b0: vmov.f32 */
  S0 = U2F(RD32(r0 + 0x2cu)); /* 4c82b4: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c82b8: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c82bc: vmov s<->r */
  { u32 res = r1 * r2; r1 = res; } /* 4c82c0: mul */
  S0 = U2F(r1); /* 4c82c4: vmov s<->r */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c82c8: ldr r1, [r13] */
  S19 = (float)(s32)F2U(S0); /* 4c82cc: vcvt.from_int.f32 */
  S0 = U2F(RD32(r0 + 0x28u)); /* 4c82d0: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c82d4: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c82d8: vmov s<->r */
  { u32 a = r0; u32 b = (r0 << 4); u32 res = a - b; r0 = res; } /* 4c82dc: sub r0, r0, r0 lsl #4 */
  { u32 a = 0; (void)a; u32 b = (r0 << 3); u32 res = b; r0 = res; } /* 4c82e0: mov r0, r0, r0 lsl #3 */
  S0 = U2F(r0); /* 4c82e4: vmov s<->r */
  r0 = 0x588958u; /* 4c82e8: ldr r0, =0x588958 */
  { u32 ea = r0 + 0x3d8u; u32 v = RD8(ea); r0 = v; } /* 4c82ec: ldrb r0, [r0] */
  S20 = (float)(s32)F2U(S0); /* 4c82f0: vcvt.from_int.f32 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c82f4: cmps r0, r0, #0x0 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c82f8: ldr r0, [r13] */
  if (zf) { S16 = U2F(RD32(0x4c8304u + 0x248u)); } /* 4c82fc: vldr.32 */
  { u32 a = r0; u32 b = 0xa00u; u32 res = a + b; r0 = res; } /* 4c8300: add r0, r0, #0xa00 */
  { u32 ea = r0 + 0x64u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c8304: ldrsh */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c8308: add r0, r1, r0 lsl #2 */
  { u32 ea = r0 + 0xa54u; u32 v = RD32(ea); r0 = v; } /* 4c830c: ldr r0, [r0] */
  r14 = 0x4c8314u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[8] = r8; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; c->s[19] = S19; c->s[20] = S20; f_00368fec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8314u, 0)) return; /* 4c8310: bl 368fec */
L_4c8314:
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r1 = v; } /* 4c8314: ldrh */
  { u32 a = r1; u32 b = r0; u32 res = a - b; r0 = res; } /* 4c8318: sub r0, r1, r0 lsl #0 */
  r9 = sxth(r0); /* 4c831c: sxth */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c8320: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c8328u; c->r[0] = r0; c->r[1] = r1; c->r[9] = r9; c->r[14] = r14; f_00338f60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8328u, 0)) return; /* 4c8324: bl 338f60 */
L_4c8328:
  { float t = S0 * S19; S21 = t; } /* 4c8328: vmul.f32 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c832c: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c8334u; c->r[0] = r0; c->r[14] = r14; c->s[21] = S21; f_002cfca0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8334u, 0)) return; /* 4c8330: bl 2cfca0 */
L_4c8334:
  { float t = S21 + (float)(S20 * S0); S21 = t; } /* 4c8334: vmla.f32 */
  S0 = U2F(vcvt_sz_f(S21)); /* 4c8338: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c833c: vmov s<->r */
  r0 = sxth(r0); /* 4c8340: sxth */
  S0 = U2F(r0); /* 4c8344: vmov s<->r */
  S0 = (float)(s32)F2U(S0); /* 4c8348: vcvt.from_int.f32 */
  { float t = S0 * S16; S0 = t; } /* 4c834c: vmul.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c8350: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c8354: vmov s<->r */
  r11 = sxth(r0); /* 4c8358: sxth */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c835c: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c8364u; c->r[0] = r0; c->r[11] = r11; c->r[14] = r14; c->s[0] = S0; c->s[21] = S21; f_00338f60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8364u, 0)) return; /* 4c8360: bl 338f60 */
L_4c8364:
  { float t = S0 * S20; S16 = t; } /* 4c8364: vmul.f32 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r0 = res; } /* 4c8368: mov r0, r0, r9 lsl #0 */
  r14 = 0x4c8370u; c->r[0] = r0; c->r[14] = r14; c->s[16] = S16; f_002cfca0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8370u, 0)) return; /* 4c836c: bl 2cfca0 */
L_4c8370:
  { float t = S16 - (float)(S19 * S0); S16 = t; } /* 4c8370: vmls.f32 */
  { u32 ea = r8 + 0x58u; u32 v = (u32)(s32)(s16)RD16(ea); r3 = v; } /* 4c8374: ldrsh */
  S0 = U2F(vcvt_sz_f(S16)); /* 4c8378: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c837c: vmov s<->r */
  r9 = sxth(r0); /* 4c8380: sxth */
  r0 = 0xdacu; /* 4c8384: ldr r0, =0xdac */
  { u32 a = r11; u32 b = r0; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8388: cmps r0, r11, r0 lsl #0 */
  if ((!zf&&nf==vf)) { { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } } /* 4c838c: mov r1, r0, r0 lsl #0 */
  { u32 ea = r4 + 0x48u; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c8390: ldrsh */
  if ((zf||nf!=vf)) { { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r1 = res; } } /* 4c8394: mov r1, r0, r11 lsl #0 */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; r2 = res; } /* 4c8398: subs r2, r1, r0 lsl #0 */
  if (nf) { { u32 a = r0; u32 b = r1; u32 res = a - b; r2 = res; } } /* 4c839c: sub r2, r0, r1 lsl #0 */
  S0 = U2F(r2); /* 4c83a0: vmov s<->r */
  S1 = (float)(s32)F2U(S0); /* 4c83a4: vcvt.from_int.f32 */
  S0 = U2F(RD32(0x4c83b0u + 0x1a4u)); /* 4c83a8: vldr.32 */
  { float t = S1 * S0; S1 = t; } /* 4c83ac: vmul.f32 */
  S1 = U2F(vcvt_sz_f(S1)); /* 4c83b0: vcvt.to_int.f32 */
  r0 = F2U(S1); /* 4c83b4: vmov s<->r */
  r2 = sxth(r0); /* 4c83b8: sxth */
  { u32 a = r2; u32 b = 0x64u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c83bc: cmps r0, r2, #0x64 */
  if ((nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x64u; u32 res = b; r2 = res; } } /* 4c83c0: mov r2, r0, #0x64 */
  { u32 a = r9; u32 b = r3; u32 res = a - b; nf = res >> 31; r0 = res; } /* 4c83c4: subs r0, r9, r3 lsl #0 */
  if (nf) { { u32 a = r3; u32 b = r9; u32 res = a - b; r0 = res; } } /* 4c83c8: sub r0, r3, r9 lsl #0 */
  S1 = U2F(r0); /* 4c83cc: vmov s<->r */
  S1 = (float)(s32)F2U(S1); /* 4c83d0: vcvt.from_int.f32 */
  { float t = S1 * S0; S0 = t; } /* 4c83d4: vmul.f32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c83d8: vcvt.to_int.f32 */
  r0 = F2U(S0); /* 4c83dc: vmov s<->r */
  r11 = sxth(r0); /* 4c83e0: sxth */
  { u32 a = r11; u32 b = 0x32u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c83e4: cmps r0, r11, #0x32 */
  if ((nf!=vf)) { { u32 a = 0; (void)a; u32 b = 0x32u; u32 res = b; r11 = res; } } /* 4c83e8: mov r11, r0, #0x32 */
  { u32 a = r4; u32 b = 0x48u; u32 res = a + b; r0 = res; } /* 4c83ec: add r0, r4, #0x48 */
  r14 = 0x4c83f4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_00370378(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c83f4u, 0)) return; /* 4c83f0: bl 370378 */
L_4c83f4:
  { u32 ea = r4 + 0x48u; u32 v = RD16(ea); r0 = v; } /* 4c83f4: ldrh */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r2 = res; } /* 4c83f8: mov r2, r0, r11 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c83fc: mov r1, r0, r9 lsl #0 */
  { u32 ea = r8 + 0x56u; WR16(ea, r0); } /* 4c8400: strh */
  { u32 a = r4; u32 b = 0x1400u; u32 res = a + b; r0 = res; } /* 4c8404: add r0, r4, #0x1400 */
  { u32 a = r0; u32 b = 0x358u; u32 res = a + b; r0 = res; } /* 4c8408: add r0, r0, #0x358 */
  r14 = 0x4c8410u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_00370378(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8410u, 0)) return; /* 4c840c: bl 370378 */
L_4c8410:
  { u32 ea = r7 + 0x37u; u32 v = RD8(ea); r0 = v; } /* 4c8410: ldrb r0, [r7] */
  { u32 a = r4; u32 b = 0x100u; u32 res = a + b; r9 = res; } /* 4c8414: add r9, r4, #0x100 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8418: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c85e0; } /* 4c841c: b 4c85e0 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c8420: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c8424: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c842cu; c->r[0] = r0; c->r[1] = r1; c->r[9] = r9; c->r[14] = r14; f_002b9c64(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c842cu, 0)) return; /* 4c8428: bl 2b9c64 */
L_4c842c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c842c: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } } /* 4c8430: mov r0, r0, #0x0 */
  if (!zf) { { u32 ea = r7 + 0x38u; WR16(ea, r10); } } /* 4c8434: strh */
  if (!zf) { { u32 ea = r6 + 0x237u; WR8(ea, r0); } } /* 4c8438: strb r0, [r6] */
  if (!zf) { goto L_4c869c; } /* 4c843c: b 4c869c */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8440: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c844cu + 0x10cu)); /* 4c8444: vldr.32 */
  r14 = 0x4c844cu; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b4d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c844cu, 0)) return; /* 4c8448: bl 36b4d0 */
L_4c844c:
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S17); /* 4c844c: vcmp.f32 */
  cf = (fpsr >> 29) & 1;  /* 4c8450: vmrs apsr_nzcv, fpscr */
  if (cf) { goto L_4c869c; } /* 4c8454: b 4c869c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8458: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8460u; c->r[0] = r0; c->r[14] = r14; c->fpscr = fpsr; f_002bb884(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8460u, 0)) return; /* 4c845c: bl 2bb884 */
L_4c8460:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8460: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c8464: mov r0, r0, #0x1 */
  if (!zf) { goto L_4c8478; } /* 4c8468: b 4c8478 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c846c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8474u; c->r[0] = r0; c->r[14] = r14; f_0033100c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8474u, 0)) return; /* 4c8470: bl 33100c */
L_4c8474:
  { u32 a = r0; u32 b = 0x1u; u32 res = a - b; r0 = res; } /* 4c8474: sub r0, r0, #0x1 */
L_4c8478:
  r1 = 0x53bfecu; /* 4c8478: ldr r1, =0x53bfec */
  { u32 ea = r1 + (r0 << 2); u32 v = RD32(ea); r11 = v; } /* 4c847c: ldr r11, [r1] */
  { u32 ea = r9 + 0xacu; u32 v = RD8(ea); r0 = v; } /* 4c8480: ldrb r0, [r9] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c8484: mov r1, r0, #0x0 */
  { u32 a = r0; u32 b = 0x6u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8488: cmps r0, r0, #0x6 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r11 = res; } } /* 4c848c: mov r11, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r2 = res; } /* 4c8490: mov r2, r0, r11 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8494: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c849cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[11] = r11; c->r[14] = r14; f_002bb7cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c849cu, 0)) return; /* 4c8498: bl 2bb7cc */
L_4c849c:
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r2 = res; } /* 4c849c: mov r2, r0, r11 lsl #0 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c84a0: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c84a4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c84acu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002bb7cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c84acu, 0)) return; /* 4c84a8: bl 2bb7cc */
L_4c84ac:
  { u32 ea = r7 + 0x27u; u32 v = RD8(ea); r0 = v; } /* 4c84ac: ldrb r0, [r7] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c84b0: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c85d0; } /* 4c84b4: b 4c85d0 */
  { u32 ea = r9 + 0xa9u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c84b8: ldrsb */
  r2 = 0x1000104u; /* 4c84bc: ldr r2, =0x1000104 */
  { u32 a = r0; u32 b = 0x5u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c84c0: cmps r0, r0, #0x5 */
  if (!zf) { goto L_4c84dc; } /* 4c84c4: b 4c84dc */
  r1 = 0x587958u; /* 4c84c8: ldr r1, =0x587958 */
  { u32 ea = r1 + 0x4au; u32 v = RD16(ea); r1 = v; } /* 4c84cc: ldrh */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c84d0: cmps r0, r1, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r1 = res; } } /* 4c84d4: mov r1, r0, r2 lsl #0 */
  if (!zf) { goto L_4c84e0; } /* 4c84d8: b 4c84e0 */
L_4c84dc:
  r1 = 0x10000f3u; /* 4c84dc: ldr r1, =0x10000f3 */
L_4c84e0:
  r9 = 0x10004ebu; /* 4c84e0: ldr r9, =0x10004eb */
  { u32 a = r0; u32 b = 0x7u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c84e4: cmps r0, r0, #0x7 */
  if (zf) { { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r1 = res; } } /* 4c84e8: mov r1, r0, r2 lsl #0 */
  if (zf) { goto L_4c8574; } /* 4c84ec: b 4c8574 */
  { u32 ea = r7 + 0x26u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c84f0: ldrsb */
  r2 = 0x10004ecu; /* 4c84f4: ldr r2, =0x10004ec */
  { u32 a = r0; u32 b = 0x18u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c84f8: cmps r0, r0, #0x18 */
  if ((nf==vf)) { { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r9 = res; } } /* 4c84fc: mov r9, r0, r2 lsl #0 */
  if ((nf==vf)) { goto L_4c8588; } /* 4c8500: b 4c8588 */
  { u32 ea = r6 + 0x229u; u32 v = RD8(ea); r0 = v; } /* 4c8504: ldrb r0, [r6] */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c8508: cmps r0, r0, #0x3 */
  if (cf) { r1 = 0x100010au; } /* 4c850c: ldr r1, =0x100010a */
  if (cf) { { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r9 = res; } } /* 4c8510: mov r9, r0, r2 lsl #0 */
  if (cf) { goto L_4c8574; } /* 4c8514: b 4c8574 */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8518: cmps r0, r1, #0x0 */
  if (zf) { goto L_4c8588; } /* 4c851c: b 4c8588 */
  goto L_4c8574; /* 4c8520: b 4c8574 */
L_4c8574:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8574: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c857cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c857cu, 0)) return; /* 4c8578: bl 36f59c */
L_4c857c:
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c857c: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x8u; u32 res = a | b; r0 = res; } /* 4c8580: orr r0, r0, #0x8 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c8584: str r0, [r5] */
L_4c8588:
  { u32 ea = r7 + 0x26u; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c8588: ldrsb */
  { u32 a = r0; u32 b = 0x10u; u32 res = a - b; r0 = res; } /* 4c858c: sub r0, r0, #0x10 */
  { u32 a = r0; u32 b = 0x4u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c8590: cmps r0, r0, #0x4 */
  if (!cf) { goto L_4c85d0; } /* 4c8594: b 4c85d0 */
  { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r0 = v; } /* 4c8598: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c859c: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c85c4; } /* 4c85a0: b 4c85c4 */
  { u32 ea = r5 + 0x70cu; u32 v = RD32(ea); r0 = v; } /* 4c85a4: ldr r0, [r5] */
  { u32 ea = r0 + 0xf4u; u32 v = RD16(ea); r0 = v; } /* 4c85a8: ldrh */
  { u32 a = r0; u32 b = r9; u32 res = a + b; r1 = res; } /* 4c85ac: add r1, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c85b0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c85b8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c85b8u, 0)) return; /* 4c85b4: bl 36f59c */
L_4c85b8:
   /* 4c85b8: nop/hint 0 */
   /* 4c85bc: nop/hint 0 */
  goto L_4c85d0; /* 4c85c0: b 4c85d0 */
L_4c85c4:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r1 = res; } /* 4c85c4: mov r1, r0, r9 lsl #0 */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r0 = res; } /* 4c85c8: add r0, r4, #0x28 */
  r14 = 0x4c85d0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[9] = r9; c->r[14] = r14; f_0036aeb4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c85d0u, 0)) return; /* 4c85cc: bl 36aeb4 */
L_4c85d0:
  r0 = 0x53ac54u; /* 4c85d0: ldr r0, =0x53ac54 */
  { u32 ea = r6 + 0x227u; WR8(ea, r10); } /* 4c85d4: strb r10, [r6] */
  { u32 ea = r6 + 0x9d8u; WR32(ea, r0); } /* 4c85d8: str r0, [r6] */
  goto L_4c869c; /* 4c85dc: b 4c869c */
L_4c85e0:
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c85e0: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c85e4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c85ecu; c->r[0] = r0; c->r[1] = r1; c->r[9] = r9; c->r[14] = r14; f_003518dc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c85ecu, 0)) return; /* 4c85e8: bl 3518dc */
L_4c85ec:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c85ec: cmps r0, r0, #0x0 */
   /* 4c85f0: nop/hint 0 */
  if (!zf) { goto L_4c86bc; } /* 4c85f4: b 4c86bc */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c85f8: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c85fc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8604u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00354f70(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8604u, 0)) return; /* 4c8600: bl 354f70 */
L_4c8604:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8604: cmps r0, r0, #0x0 */
   /* 4c8608: nop/hint 0 */
  if (!zf) { goto L_4c86bc; } /* 4c860c: b 4c86bc */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c8610: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8614: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c861cu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00354894(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c861cu, 0)) return; /* 4c8618: bl 354894 */
L_4c861c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c861c: cmps r0, r0, #0x0 */
   /* 4c8620: nop/hint 0 */
  if (!zf) { goto L_4c86bc; } /* 4c8624: b 4c86bc */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c8628: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c862c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8634u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_004c9374(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8634u, 0)) return; /* 4c8630: bl 4c9374 */
L_4c8634:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8634: cmps r0, r0, #0x0 */
   /* 4c8638: nop/hint 0 */
  if (zf) { goto L_4c86c8; } /* 4c863c: b 4c86c8 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8640: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8648u; c->r[0] = r0; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8648u, 0)) return; /* 4c8644: bl 35d2d4 */
L_4c8648:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8648: cmps r0, r0, #0x0 */
   /* 4c864c: nop/hint 0 */
  if (!zf) { goto L_4c869c; } /* 4c8650: b 4c869c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8654: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c865cu; c->r[0] = r0; c->r[14] = r14; f_0033100c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c865cu, 0)) return; /* 4c8658: bl 33100c */
L_4c865c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c865c: cmps r0, r0, #0x0 */
  if (!zf) { r0 = 0x53a07cu; } /* 4c8660: ldr r0, =0x53a07c */
  if (!zf) { { u32 ea = r0 + 0x4cu; u32 v = RD32(ea); r0 = v; } } /* 4c8664: ldr r0, [r0] */
  if (!zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c8668: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c869c; } /* 4c866c: b 4c869c */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c8670: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = 0xbeu; u32 res = b; r2 = res; } /* 4c8674: mov r2, r0, #0xbe */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8678: add r0, r4, #0x254 */
  r14 = 0x4c8680u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003604f0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8680u, 0)) return; /* 4c867c: bl 3604f0 */
L_4c8680:
  { u32 a = 0; (void)a; u32 b = 0xcu; u32 res = b; r0 = res; } /* 4c8680: mov r0, r0, #0xc */
  { u32 ea = r6 + 0x237u; WR8(ea, r10); } /* 4c8684: strb r10, [r6] */
  { u32 ea = r6 + 0x226u; WR8(ea, r0); } /* 4c8688: strb r0, [r6] */
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c868c: ldrh */
  { u32 ea = r8 + 0x58u; u32 v = RD16(ea); r1 = v; } /* 4c8690: ldrh */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c8694: add r0, r0, r1 lsl #0 */
  { u32 ea = r7 + 0x20u; WR16(ea, r0); } /* 4c8698: strh */
L_4c869c:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c869c: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a | b; r0 = res; } /* 4c86a0: orr r0, r0, #0x400000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c86a4: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c86a8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c86b0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[8] = r8; c->r[9] = r9; c->r[14] = r14; c->fpscr = fpsr; f_0033f860(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c86b0u, 0)) return; /* 4c86ac: bl 33f860 */
L_4c86b0:
  { u32 ea = r8 + 0x4au; u32 v = RD16(ea); r0 = v; } /* 4c86b0: ldrh */
  { u32 a = r0; u32 b = 0xc1u; u32 res = a | b; r0 = res; } /* 4c86b4: orr r0, r0, #0xc1 */
  { u32 ea = r8 + 0x4au; WR16(ea, r0); } /* 4c86b8: strh */
L_4c86bc:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); r13 = r13 + 0x18u; } /* 4c86bc: vldm sp! */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c86c0: add r13, r13, #0x8 */
  { u32 ea = r13 + 0; u32 nb = r13 + 40; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); r12 = RD32(ea + 32); tpc = RD32(ea + 36); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; return; /* 4c86c4: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r15} */
L_4c86c8:
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c86c8: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a & ~b; r0 = res; } /* 4c86cc: bic r0, r0, #0x400000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c86d0: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c86d4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c86dcu; c->r[0] = r0; c->r[14] = r14; f_0034bbfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c86dcu, 0)) return; /* 4c86d8: bl 34bbfc */
L_4c86dc:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c86dc: mov r0, r0, r4 lsl #0 */
   /* 4c86e0: nop/hint 0 */
  r14 = 0x4c86e8u; c->r[0] = r0; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c86e8u, 0)) return; /* 4c86e4: bl 35d2d4 */
L_4c86e8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c86e8: cmps r0, r0, #0x0 */
   /* 4c86ec: nop/hint 0 */
  if (zf) { goto L_4c8758; } /* 4c86f0: b 4c8758 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c86f4: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c86f8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8700u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002c2224(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8700u, 0)) return; /* 4c86fc: bl 2c2224 */
L_4c8700:
  r6 = 0x20du; /* 4c8700: ldr r6, =0x20d */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r5 = res; } /* 4c8704: add r5, r4, #0x254 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8708: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c870c: mov r1, r0, r6 lsl #0 */
  r14 = 0x4c8714u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[6] = r6; c->r[14] = r14; f_003603c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8714u, 0)) return; /* 4c8710: bl 3603c0 */
L_4c8714:
  S0 = U2F(r0); /* 4c8714: vmov s<->r */
  S3 = S17; /* 4c8718: vmov.f32 */
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r1 = v; } /* 4c871c: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c8720: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r2 = res; } /* 4c8724: mov r2, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c8728: mov r0, r0, r5 lsl #0 */
  S1 = (float)(s32)F2U(S0); /* 4c872c: vcvt.from_int.f32 */
  S2 = S3; /* 4c8730: vmov.f32 */
  S0 = S18; /* 4c8734: vmov.f32 */
  r14 = 0x4c873cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_00360190(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c873cu, 0)) return; /* 4c8738: bl 360190 */
L_4c873c:
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r0 = v; } /* 4c873c: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c8740: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c8744: mov r1, r0, r4 lsl #0 */
  r14 = 0x4c874cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003603f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c874cu, 0)) return; /* 4c8748: bl 3603f8 */
L_4c874c:
   /* 4c874c: nop/hint 0 */
   /* 4c8750: nop/hint 0 */
  goto L_4c87c8; /* 4c8754: b 4c87c8 */
L_4c8758:
  { u32 ea = r9 + 0xacu; u32 v = (u32)(s32)(s8)RD8(ea); r0 = v; } /* 4c8758: ldrsb */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c875c: cmps r0, r0, #0x0 */
  if ((nf!=vf)) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } } /* 4c8760: mov r0, r0, r4 lsl #0 */
  if ((nf!=vf)) { r14 = 0x4c8768u; c->r[0] = r0; c->r[14] = r14; f_0034c998(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8768u, 0)) return; } /* 4c8764: bl 34c998 */
L_4c8768:
  { u32 ea = r6 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c8768: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x200u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c876c: tsts r0, r0, #0x200 */
  if (!zf) { goto L_4c8798; } /* 4c8770: b 4c8798 */
  { u32 ea = r5 + 0x74eu; u32 v = RD8(ea); r1 = v; } /* 4c8774: ldrb r1, [r5] */
  { u32 a = r1; u32 b = 0x1u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8778: cmps r0, r1, #0x1 */
  if (!zf) { goto L_4c87ac; } /* 4c877c: b 4c87ac */
  r1 = 0x54ac55u; /* 4c8780: ldr r1, =0x54ac55 */
  { u32 ea = r1 + 0x0u; u32 v = (u32)(s32)(s8)RD8(ea); r1 = v; } /* 4c8784: ldrsb */
  { u32 a = r1; u32 b = 0x50u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8788: cmps r0, r1, #0x50 */
  if ((zf||nf!=vf)) { goto L_4c87ac; } /* 4c878c: b 4c87ac */
  { u32 a = r0; u32 b = 0x400u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c8790: tsts r0, r0, #0x400 */
  if (!zf) { goto L_4c87ac; } /* 4c8794: b 4c87ac */
L_4c8798:
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r1 = v; } /* 4c8798: ldrb r1, [r4] */
  r0 = 0x53a5f8u; /* 4c879c: ldr r0, =0x53a5f8 */
  { u32 a = r0; u32 b = (r1 << 2); u32 res = a + b; r0 = res; } /* 4c87a0: add r0, r0, r1 lsl #2 */
  { u32 ea = r0 + 0x2a0u; u32 v = RD32(ea); r1 = v; } /* 4c87a4: ldr r1, [r0] */
  goto L_4c87bc; /* 4c87a8: b 4c87bc */
L_4c87ac:
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r1 = v; } /* 4c87ac: ldrb r1, [r4] */
  r0 = 0x53a5f8u; /* 4c87b0: ldr r0, =0x53a5f8 */
  { u32 a = r0; u32 b = (r1 << 2); u32 res = a + b; r0 = res; } /* 4c87b4: add r0, r0, r1 lsl #2 */
  { u32 ea = r0 + 0x288u; u32 v = RD32(ea); r1 = v; } /* 4c87b8: ldr r1, [r0] */
L_4c87bc:
  { u32 ea = r13 + 0x1cu; u32 v = RD32(ea); r2 = v; } /* 4c87bc: ldr r2, [r13] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c87c0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c87c8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0033f7ac(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c87c8u, 0)) return; /* 4c87c4: bl 33f7ac */
L_4c87c8:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); S20 = U2F(RD32(ea + 16)); S21 = U2F(RD32(ea + 20)); r13 = r13 + 0x18u; } /* 4c87c8: vldm sp! */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c87cc: add r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c87d0: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 40; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); r12 = RD32(ea + 32); r14 = RD32(ea + 36); } /* 4c87d4: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r12,r14} */
  r1 = 0x1000118u; /* 4c87d8: ldr r1, =0x1000118 */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; c->s[20] = S20; c->s[21] = S21; __attribute__((musttail)) return f_0036f59c(c, 0); /* 4c87dc: b 36f59c */
#undef SI
}

void f_004c87f0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c8858;
  case 2: goto L_4c8874;
  case 3: goto L_4c8890;
  case 4: goto L_4c88a8;
  case 5: goto L_4c88d4;
  case 6: goto L_4c88f0;
  case 7: goto L_4c8904;
  case 8: goto L_4c8920;
  case 9: goto L_4c8944;
  case 10: goto L_4c8968;
  case 11: goto L_4c8978;
  default: break;
  }
L_4c87f0:
  { u32 ea = r13 - 20; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r14); r13 = r13 - 20; } /* 4c87f0: stm r13!, {r4,r5,r6,r7,r14} */
  { u32 a = r0; u32 b = 0x1000u; u32 res = a + b; r5 = res; } /* 4c87f4: add r5, r0, #0x1000 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c87f8: mov r4, r0, r0 lsl #0 */
  { u32 ea = r5 + 0x714u; u32 v = RD32(ea); r0 = v; } /* 4c87fc: ldr r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r7 = res; } /* 4c8800: mov r7, r0, r1 lsl #0 */
  { u32 a = r13; u32 b = 0x24u; u32 res = a - b; r13 = res; } /* 4c8804: sub r13, r13, #0x24 */
  { u32 a = r0; u32 b = 0x40u; u32 res = a | b; r0 = res; } /* 4c8808: orr r0, r0, #0x40 */
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r1 = res; } /* 4c880c: add r1, r4, #0x28 */
  { u32 ea = r5 + 0x714u; WR32(ea, r0); } /* 4c8810: str r0, [r5] */
  { u32 ea = r1 + 0; r2 = RD32(ea + 0); r3 = RD32(ea + 4); r6 = RD32(ea + 8); } /* 4c8814: ldm r1, {r2,r3,r6} */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c8818: add r0, r13, #0x4 */
  S1 = U2F(RD32(0x4c8824u + 0x15cu)); /* 4c881c: vldr.32 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c8820: mov r1, r0, r4 lsl #0 */
  { u32 ea = r0 + 0; WR32(ea + 0, r2); WR32(ea + 4, r3); WR32(ea + 8, r6); } /* 4c8824: stm r0, {r2,r3,r6} */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r6 = res; } /* 4c8828: add r6, r4, #0x2000 */
  S0 = U2F(RD32(r13 + 0x8u)); /* 4c882c: vldr.32 */
  { u32 a = r4; u32 b = 0x108u; u32 res = a + b; r3 = res; } /* 4c8830: add r3, r4, #0x108 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r2 = res; } /* 4c8834: add r2, r13, #0x4 */
  { float t = S0 - S1; S0 = t; } /* 4c8838: vsub.f32 */
  WR32(r13 + 0x8u, F2U(S0)); /* 4c883c: vstr.32 */
  { u32 ea = r6 + 0x9b8u; u32 v = RD32(ea); r0 = v; } /* 4c8840: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x800000u; u32 res = a & ~b; r0 = res; } /* 4c8844: bic r0, r0, #0x800000 */
  { u32 ea = r6 + 0x9b8u; WR32(ea, r0); } /* 4c8848: str r0, [r6] */
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r0 = res; } /* 4c884c: add r0, r13, #0x10 */
  { u32 ea = r13 + 0x0u; WR32(ea, r7); } /* 4c8850: str r7, [r13] */
  r14 = 0x4c8858u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_002ba3b8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8858u, 0)) return; /* 4c8854: bl 2ba3b8 */
L_4c8858:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8858: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c8884; } /* 4c885c: b 4c8884 */
  { u32 a = r7; u32 b = 0x800u; u32 res = a + b; r0 = res; } /* 4c8860: add r0, r7, #0x800 */
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c8864: ldr r1, [r13] */
  { u32 ea = r13 + 0x14u; u32 v = RD32(ea); r2 = v; } /* 4c8868: ldr r2, [r13] */
  { u32 a = r0; u32 b = 0x298u; u32 res = a + b; r0 = res; } /* 4c886c: add r0, r0, #0x298 */
  r14 = 0x4c8874u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_0035fee8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8874u, 0)) return; /* 4c8870: bl 35fee8 */
L_4c8874:
  { u32 a = r0; u32 b = 0x4u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c8874: tsts r0, r0, #0x4 */
  if (!zf) { { u32 ea = r6 + 0x9b8u; u32 v = RD32(ea); r0 = v; } } /* 4c8878: ldr r0, [r6] */
  if (!zf) { { u32 a = r0; u32 b = 0x800000u; u32 res = a | b; r0 = res; } } /* 4c887c: orr r0, r0, #0x800000 */
  if (!zf) { { u32 ea = r6 + 0x9b8u; WR32(ea, r0); } } /* 4c8880: str r0, [r6] */
L_4c8884:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8884: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c8888: mov r1, r0, r7 lsl #0 */
  r14 = 0x4c8890u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8890u, 0)) return; /* 4c888c: bl 36b4ec */
L_4c8890:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8890: cmps r0, r0, #0x0 */
   /* 4c8894: nop/hint 0 */
  if (zf) { goto L_4c88dc; } /* 4c8898: b 4c88dc */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r1 = res; } /* 4c889c: mov r1, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c88a0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c88a8u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002bc768(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c88a8u, 0)) return; /* 4c88a4: bl 2bc768 */
L_4c88a8:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c88a8: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x91u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c88ac: cmps r0, r0, #0x91 */
  if (!zf) { { u32 a = r0; u32 b = 0xb4u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c88b0: cmps r0, r0, #0xb4 */
  if (!zf) { { u32 a = r0; u32 b = 0x92u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c88b4: cmps r0, r0, #0x92 */
  if (zf) { goto L_4c88c8; } /* 4c88b8: b 4c88c8 */
  { u32 ea = r4 + 0xbeu; u32 v = RD16(ea); r0 = v; } /* 4c88bc: ldrh */
  { u32 a = r0; u32 b = 0x8000u; u32 res = a + b; r0 = res; } /* 4c88c0: add r0, r0, #0x8000 */
  { u32 ea = r4 + 0xbeu; WR16(ea, r0); } /* 4c88c4: strh */
L_4c88c8:
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c88c8: mov r1, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c88cc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c88d4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_002c0948(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c88d4u, 0)) return; /* 4c88d0: bl 2c0948 */
L_4c88d4:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c88d4: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); tpc = RD32(ea + 16); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; return; /* 4c88d8: ldm r13!, {r4,r5,r6,r7,r15} */
L_4c88dc:
  S0 = U2F(RD32(r4 + 0x29cu)); /* 4c88dc: vldr.32 */
  S1 = U2F(RD32(0x4c88e8u + 0x9cu)); /* 4c88e0: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c88e4: add r0, r4, #0x254 */
  { float t = S0 - S1; S0 = t; } /* 4c88e8: vsub.f32 */
  r14 = 0x4c88f0u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c88f0u, 0)) return; /* 4c88ec: bl 36b1e0 */
L_4c88f0:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c88f0: cmps r0, r0, #0x0 */
   /* 4c88f4: nop/hint 0 */
  if (zf) { goto L_4c890c; } /* 4c88f8: b 4c890c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c88fc: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8904u; c->r[0] = r0; c->r[14] = r14; f_0034bd3c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8904u, 0)) return; /* 4c8900: bl 34bd3c */
L_4c8904:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c8904: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); tpc = RD32(ea + 16); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; return; /* 4c8908: ldm r13!, {r4,r5,r6,r7,r15} */
L_4c890c:
  S0 = U2F(RD32(r4 + 0x29cu)); /* 4c890c: vldr.32 */
  S1 = U2F(RD32(0x4c8918u + 0x70u)); /* 4c8910: vldr.32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c8914: add r0, r4, #0x254 */
  { float t = S0 - S1; S0 = t; } /* 4c8918: vsub.f32 */
  r14 = 0x4c8920u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_0036b1e0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8920u, 0)) return; /* 4c891c: bl 36b1e0 */
L_4c8920:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8920: cmps r0, r0, #0x0 */
   /* 4c8924: nop/hint 0 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->zf = zf; c->pc = 0x4c88d4u; rt_preempt(c); SI(); } goto L_4c88d4; } /* 4c8928: b 4c88d4 */
  { u32 ea = r5 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c892c: ldr r0, [r5] */
  r1 = 0x1000032u; /* 4c8930: ldr r1, =0x1000032 */
  { u32 a = r0; u32 b = 0x6000u; u32 res = a & ~b; r0 = res; } /* 4c8934: bic r0, r0, #0x6000 */
  { u32 ea = r5 + 0x710u; WR32(ea, r0); } /* 4c8938: str r0, [r5] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c893c: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8944u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8944u, 0)) return; /* 4c8940: bl 36f59c */
L_4c8944:
  { u32 ea = r4 + 0x2u; u32 v = RD8(ea); r0 = v; } /* 4c8944: ldrb r0, [r4] */
  r1 = 0x10004efu; /* 4c8948: ldr r1, =0x10004ef */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c894c: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c8970; } /* 4c8950: b 4c8970 */
  { u32 ea = r5 + 0x70cu; u32 v = RD32(ea); r0 = v; } /* 4c8954: ldr r0, [r5] */
  { u32 ea = r0 + 0xf4u; u32 v = RD16(ea); r0 = v; } /* 4c8958: ldrh */
  { u32 a = r1; u32 b = r0; u32 res = a + b; r1 = res; } /* 4c895c: add r1, r1, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8960: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8968u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8968u, 0)) return; /* 4c8964: bl 36f59c */
L_4c8968:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c8968: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); tpc = RD32(ea + 16); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; return; /* 4c896c: ldm r13!, {r4,r5,r6,r7,r15} */
L_4c8970:
  { u32 a = r4; u32 b = 0x28u; u32 res = a + b; r0 = res; } /* 4c8970: add r0, r4, #0x28 */
  r14 = 0x4c8978u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036aeb4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8978u, 0)) return; /* 4c8974: bl 36aeb4 */
L_4c8978:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c8978: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 20; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); tpc = RD32(ea + 16); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; return; /* 4c897c: ldm r13!, {r4,r5,r6,r7,r15} */
#undef SI
}

void f_004c8994(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c89a8;
  case 2: goto L_4c89bc;
  default: break;
  }
L_4c8994:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r14); r13 = r13 - 8; } /* 4c8994: stm r13!, {r4,r14} */
  { u32 a = r13; u32 b = 0x10u; u32 res = a - b; r13 = res; } /* 4c8998: sub r13, r13, #0x10 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c899c: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c89a0: add r0, r13, #0x4 */
  r14 = 0x4c89a8u; c->r[0] = r0; c->r[4] = r4; c->r[13] = r13; c->r[14] = r14; f_0036df4c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c89a8u, 0)) return; /* 4c89a4: bl 36df4c */
L_4c89a8:
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r3 = res; } /* 4c89a8: add r3, r13, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x80u; u32 res = b; r2 = res; } /* 4c89ac: mov r2, r0, #0x80 */
  { u32 a = 0; (void)a; u32 b = 0xcu; u32 res = b; r1 = res; } /* 4c89b0: mov r1, r0, #0xc */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c89b4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c89bcu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_00342c10(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c89bcu, 0)) return; /* 4c89b8: bl 342c10 */
L_4c89bc:
  { u32 a = r13; u32 b = 0x10u; u32 res = a + b; r13 = res; } /* 4c89bc: add r13, r13, #0x10 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); tpc = RD32(ea + 4); } c->pc = tpc; c->r[4] = r4; c->r[13] = r13; return; /* 4c89c0: ldm r13!, {r4,r15} */
#undef SI
}

void f_004c89c4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r12 = c->r[12], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r12 = c->r[12]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; } while (0)
L_4c89c4:
  S2 = U2F(RD32(r1 + 0x0u)); /* 4c89c4: vldr.32 */
  S3 = U2F(RD32(r1 + 0xcu)); /* 4c89c8: vldr.32 */
  S0 = U2F(RD32(0x4c89d4u + 0xd0u)); /* 4c89cc: vldr.32 */
  r3 = 0x569788u; /* 4c89d0: ldr r3, =0x569788 */
  { float t = S2 + S3; S2 = t; } /* 4c89d4: vadd.f32 */
  S1 = S0; /* 4c89d8: vmov.f32 */
  r12 = 0x38a7c5acu; /* 4c89dc: ldr r12, =0x38a7c5ac */
  { float t = S2 * S0; S2 = t; } /* 4c89e0: vmul.f32 */
  WR32(r3 + 0x0u, F2U(S2)); /* 4c89e4: vstr.32 */
  S3 = U2F(RD32(r1 + 0x4u)); /* 4c89e8: vldr.32 */
  S4 = U2F(RD32(r1 + 0x10u)); /* 4c89ec: vldr.32 */
  { float t = S3 + S4; S3 = t; } /* 4c89f0: vadd.f32 */
  { float t = S3 * S1; S3 = t; } /* 4c89f4: vmul.f32 */
  WR32(r3 + 0x4u, F2U(S3)); /* 4c89f8: vstr.32 */
  S1 = U2F(RD32(r1 + 0x8u)); /* 4c89fc: vldr.32 */
  S4 = U2F(RD32(r1 + 0x14u)); /* 4c8a00: vldr.32 */
  { u32 a = r3; u32 b = 0xcu; u32 res = a + b; r1 = res; } /* 4c8a04: add r1, r3, #0xc */
  { float t = S1 + S4; S1 = t; } /* 4c8a08: vadd.f32 */
  { float t = S1 * S0; S6 = t; } /* 4c8a0c: vmul.f32 */
  WR32(r3 + 0x8u, F2U(S6)); /* 4c8a10: vstr.32 */
  S0 = U2F(RD32(r0 + 0x0u)); /* 4c8a14: vldr.32 */
  WR32(r1 + 0x0u, F2U(S0)); /* 4c8a18: vstr.32 */
  { float t = S0 - S2; S8 = t; } /* 4c8a1c: vsub.f32 */
  S4 = U2F(RD32(r0 + 0x4u)); /* 4c8a20: vldr.32 */
  WR32(r1 + 0x4u, F2U(S4)); /* 4c8a24: vstr.32 */
  { float t = S4 - S3; S1 = t; } /* 4c8a28: vsub.f32 */
  S5 = U2F(RD32(r0 + 0x8u)); /* 4c8a2c: vldr.32 */
  WR32(r1 + 0x8u, F2U(S5)); /* 4c8a30: vstr.32 */
  { float t = S5 - S6; S7 = t; } /* 4c8a34: vsub.f32 */
  { float t = S8 * S8; S8 = t; } /* 4c8a38: vmul.f32 */
  { float t = S8 + (float)(S1 * S1); S8 = t; } /* 4c8a3c: vmla.f32 */
  { float t = S8 + (float)(S7 * S7); S8 = t; } /* 4c8a40: vmla.f32 */
  S1 = sqrtf(S8); /* 4c8a44: vsqrt.f32 */
  S7 = fabsf(S1); /* 4c8a48: vabs.f32 */
  r3 = F2U(S7); /* 4c8a4c: vmov s<->r */
  { u32 a = r3; u32 b = r12; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8a50: cmps r0, r3, r12 lsl #0 */
  if ((nf==vf)) { goto L_4c8a6c; } /* 4c8a54: b 4c8a6c */
  WR32(r2 + 0x0u, F2U(S0)); /* 4c8a58: vstr.32 */
  S0 = U2F(RD32(r1 + 0x4u)); /* 4c8a5c: vldr.32 */
  WR32(r2 + 0x4u, F2U(S0)); /* 4c8a60: vstr.32 */
  S0 = U2F(RD32(r1 + 0x8u)); /* 4c8a64: vldr.32 */
  goto L_4c8a9c; /* 4c8a68: b 4c8a9c */
L_4c8a6c:
  { float t = S2 - S0; S2 = t; } /* 4c8a6c: vsub.f32 */
  S7 = U2F(RD32(r0 + 0xcu)); /* 4c8a70: vldr.32 */
  { float t = S3 - S4; S3 = t; } /* 4c8a74: vsub.f32 */
  { float t = S6 - S5; S4 = t; } /* 4c8a78: vsub.f32 */
  { float t = S7 / S1; S1 = t; } /* 4c8a7c: vdiv.f32 */
  { float t = S0 + (float)(S2 * S1); S0 = t; } /* 4c8a80: vmla.f32 */
  WR32(r2 + 0x0u, F2U(S0)); /* 4c8a84: vstr.32 */
  S0 = U2F(RD32(r1 + 0x4u)); /* 4c8a88: vldr.32 */
  { float t = S0 + (float)(S3 * S1); S0 = t; } /* 4c8a8c: vmla.f32 */
  WR32(r2 + 0x4u, F2U(S0)); /* 4c8a90: vstr.32 */
  S0 = U2F(RD32(r1 + 0x8u)); /* 4c8a94: vldr.32 */
  { float t = S0 + (float)(S4 * S1); S0 = t; } /* 4c8a98: vmla.f32 */
L_4c8a9c:
  WR32(r2 + 0x8u, F2U(S0)); /* 4c8a9c: vstr.32 */
  tpc = r14; c->pc = tpc; c->r[1] = r1; c->r[3] = r3; c->r[12] = r12; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; return; /* 4c8aa0: bx r14 */
#undef SI
}

void f_004c8ab0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S4 = c->s[4], S5 = c->s[5], S6 = c->s[6], S7 = c->s[7], S8 = c->s[8], S16 = c->s[16], S17 = c->s[17], S18 = c->s[18], S19 = c->s[19];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S4 = c->s[4]; S5 = c->s[5]; S6 = c->s[6]; S7 = c->s[7]; S8 = c->s[8]; S16 = c->s[16]; S17 = c->s[17]; S18 = c->s[18]; S19 = c->s[19]; } while (0)
  switch (entry) {
  case 1: goto L_4c8ad4;
  case 2: goto L_4c8ae0;
  default: break;
  }
L_4c8ab0:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c8ab0: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c8ab4: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c8ab8: mov r5, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x10u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); WR32(ea + 8, F2U(S18)); WR32(ea + 12, F2U(S19)); r13 = r13 - 0x10u; } /* 4c8abc: vstm sp! */
  S17 = S0; /* 4c8ac0: vmov.f32 */
  S18 = S1; /* 4c8ac4: vmov.f32 */
  S19 = S2; /* 4c8ac8: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r0 = res; } /* 4c8acc: mov r0, r0, r1 lsl #0 */
  r14 = 0x4c8ad4u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; f_002cfca0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8ad4u, 0)) return; /* 4c8ad0: bl 2cfca0 */
L_4c8ad4:
  S16 = S0; /* 4c8ad4: vmov.f32 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c8ad8: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c8ae0u; c->r[0] = r0; c->r[14] = r14; c->s[16] = S16; f_00338f60(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8ae0u, 0)) return; /* 4c8adc: bl 338f60 */
L_4c8ae0:
  { float t = S17 * S17; S3 = t; } /* 4c8ae0: vmul.f32 */
  S6 = U2F(RD32(0x4c8aecu + 0x98u)); /* 4c8ae4: vldr.32 */
  { float t = S17 * S18; S5 = t; } /* 4c8ae8: vmul.f32 */
  { float t = S17 * S19; S4 = t; } /* 4c8aec: vmul.f32 */
  { float t = S18 * S18; S1 = t; } /* 4c8af0: vmul.f32 */
  { float t = S18 * S19; S7 = t; } /* 4c8af4: vmul.f32 */
  { float t = S19 * S19; S2 = t; } /* 4c8af8: vmul.f32 */
  { float t = S6 - S3; S8 = t; } /* 4c8afc: vsub.f32 */
  { float t = S3 + (float)(S8 * S0); S3 = t; } /* 4c8b00: vmla.f32 */
  WR32(r4 + 0x0u, F2U(S3)); /* 4c8b04: vstr.32 */
  { float t = S6 - S0; S3 = t; } /* 4c8b08: vsub.f32 */
  { float t = S3 * S5; S5 = t; } /* 4c8b0c: vmul.f32 */
  { float t = S3 * S4; S4 = t; } /* 4c8b10: vmul.f32 */
  S8 = S5; /* 4c8b14: vmov.f32 */
  { float t = S5 - (float)(S19 * S16); S5 = t; } /* 4c8b18: vmls.f32 */
  { float t = S8 + (float)(S19 * S16); S8 = t; } /* 4c8b1c: vmla.f32 */
  WR32(r4 + 0x10u, F2U(S8)); /* 4c8b20: vstr.32 */
  S8 = S4; /* 4c8b24: vmov.f32 */
  { float t = S4 + (float)(S18 * S16); S4 = t; } /* 4c8b28: vmla.f32 */
  { float t = S8 - (float)(S18 * S16); S8 = t; } /* 4c8b2c: vmls.f32 */
  WR32(r4 + 0x20u, F2U(S8)); /* 4c8b30: vstr.32 */
  S8 = U2F(RD32(0x4c8b3cu + 0x4cu)); /* 4c8b34: vldr.32 */
  WR32(r4 + 0x30u, F2U(S8)); /* 4c8b38: vstr.32 */
  WR32(r4 + 0x4u, F2U(S5)); /* 4c8b3c: vstr.32 */
  { float t = S6 - S1; S5 = t; } /* 4c8b40: vsub.f32 */
  { float t = S1 + (float)(S5 * S0); S1 = t; } /* 4c8b44: vmla.f32 */
  WR32(r4 + 0x14u, F2U(S1)); /* 4c8b48: vstr.32 */
  { float t = S3 * S7; S1 = t; } /* 4c8b4c: vmul.f32 */
  S3 = S1; /* 4c8b50: vmov.f32 */
  { float t = S1 - (float)(S17 * S16); S1 = t; } /* 4c8b54: vmls.f32 */
  { float t = S3 + (float)(S17 * S16); S3 = t; } /* 4c8b58: vmla.f32 */
  WR32(r4 + 0x24u, F2U(S3)); /* 4c8b5c: vstr.32 */
  WR32(r4 + 0x34u, F2U(S8)); /* 4c8b60: vstr.32 */
  WR32(r4 + 0x8u, F2U(S4)); /* 4c8b64: vstr.32 */
  WR32(r4 + 0x18u, F2U(S1)); /* 4c8b68: vstr.32 */
  { float t = S6 - S2; S1 = t; } /* 4c8b6c: vsub.f32 */
  { float t = S2 + (float)(S1 * S0); S2 = t; } /* 4c8b70: vmla.f32 */
  WR32(r4 + 0x28u, F2U(S2)); /* 4c8b74: vstr.32 */
  WR32(r4 + 0x38u, F2U(S8)); /* 4c8b78: vstr.32 */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); S18 = U2F(RD32(ea + 8)); S19 = U2F(RD32(ea + 12)); r13 = r13 + 0x10u; } /* 4c8b7c: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; c->s[4] = S4; c->s[5] = S5; c->s[6] = S6; c->s[7] = S7; c->s[8] = S8; c->s[16] = S16; c->s[17] = S17; c->s[18] = S18; c->s[19] = S19; return; /* 4c8b80: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c8ba4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; } while (0)
  switch (entry) {
  case 1: goto L_4c8bcc;
  case 2: goto L_4c8be0;
  case 3: goto L_4c8c34;
  case 4: goto L_4c8c58;
  case 5: goto L_4c8c68;
  case 6: goto L_4c8cec;
  default: break;
  }
L_4c8ba4:
  { u32 ea = r13 - 36; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r14); r13 = r13 - 36; } /* 4c8ba4: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c8ba8: mov r4, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c8bac: sub r13, r13, #0x14 */
  { u32 ea = r0 + 0x2b0u; u32 v = RD32(ea); r0 = v; } /* 4c8bb0: ldr r0, [r0] */
  { u32 ea = r4 + 0x2b4u; u32 v = RD32(ea); r6 = v; } /* 4c8bb4: ldr r6, [r4] */
  { u32 ea = r4 + 0x2acu; u32 v = RD32(ea); r7 = v; } /* 4c8bb8: ldr r7, [r4] */
  { u32 ea = r0 + 0xcu; u32 v = RD32(ea); r5 = v; } /* 4c8bbc: ldr r5, [r0] */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c8bc0: mov r1, r0, r7 lsl #0 */
  { u32 res = r6 * r5; r0 = res; } /* 4c8bc4: mul */
  r14 = 0x4c8bccu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8bccu, 0)) return; /* 4c8bc8: bl 368d94 */
L_4c8bcc:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r10 = res; } /* 4c8bcc: mov r10, r0, r0 lsl #0 */
  { u32 a = r6; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c8bd0: add r0, r6, #0x1 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c8bd4: mov r1, r0, r7 lsl #0 */
  { u32 res = r0 * r5; r0 = res; } /* 4c8bd8: mul */
  r14 = 0x4c8be0u; c->r[0] = r0; c->r[1] = r1; c->r[10] = r10; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8be0u, 0)) return; /* 4c8bdc: bl 368d94 */
L_4c8be0:
  { u32 a = r0; u32 b = r10; u32 res = a - b; r9 = res; } /* 4c8be0: sub r9, r0, r10 lsl #0 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8be4: cmps r0, r9, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c8be8: mov r5, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c8d10; } /* 4c8bec: b 4c8d10 */
L_4c8bf0:
  { u32 a = r10; u32 b = r5; u32 res = a + b; r0 = res; } /* 4c8bf0: add r0, r10, r5 lsl #0 */
  { u32 ea = r4 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c8bf4: ldr r1, [r4] */
  { u32 a = r4; u32 b = (r0 << 3); u32 res = a + b; r0 = res; } /* 4c8bf8: add r0, r4, r0 lsl #3 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r6 = res; } /* 4c8bfc: mov r6, r0, #0x0 */
  { u32 ea = r0 + 0x1acu; u32 v = RD32(ea); r7 = v; } /* 4c8c00: ldr r7, [r0] */
  { u32 ea = r0 + 0x1b0u; u32 v = RD32(ea); r8 = v; } /* 4c8c04: ldr r8, [r0] */
  { u32 ea = r4 + 0x1a8u; u32 v = RD32(ea); r0 = v; } /* 4c8c08: ldr r0, [r4] */
  { u32 a = r0; u32 b = r1; u32 res = a - b; cf = a >= b; (void)res; } /* 4c8c0c: cmps r0, r0, r1 lsl #0 */
  if (cf) { goto L_4c8cf8; } /* 4c8c10: b 4c8cf8 */
  { u32 ea = r4 + 0x2bcu; u32 v = RD32(ea); r0 = v; } /* 4c8c14: ldr r0, [r4] */
  { u32 ea = r4 + 0x14u; u32 v = RD32(ea); r11 = v; } /* 4c8c18: ldr r11, [r4] */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c8c1c: mov r1, r0, r7 lsl #0 */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c20: cmps r0, r0, #0x0 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x20u; u32 res = b; r6 = res; } } /* 4c8c24: mov r6, r0, #0x20 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c8c28: add r2, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r0 = res; } /* 4c8c2c: mov r0, r0, r11 lsl #0 */
  r14 = 0x4c8c34u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[11] = r11; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8c34u, 0)) return; /* 4c8c30: bl 2d2674 */
L_4c8c34:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c34: cmps r0, r0, #0x0 */
   /* 4c8c38: nop/hint 0 */
  if (zf) { goto L_4c8c50; } /* 4c8c3c: b 4c8c50 */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c8c40: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c44: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c8c88; } /* 4c8c48: b 4c8c88 */
  goto L_4c8c80; /* 4c8c4c: b 4c8c80 */
L_4c8c50:
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r0 = res; } /* 4c8c50: mov r0, r0, r11 lsl #0 */
  r14 = 0x4c8c58u; c->r[0] = r0; c->r[14] = r14; f_002d2664(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8c58u, 0)) return; /* 4c8c54: bl 2d2664 */
L_4c8c58:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c8c58: mov r1, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c8c5c: add r2, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r0 = res; } /* 4c8c60: mov r0, r0, r11 lsl #0 */
  r14 = 0x4c8c68u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_002d2674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8c68u, 0)) return; /* 4c8c64: bl 2d2674 */
L_4c8c68:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c68: cmps r0, r0, #0x0 */
   /* 4c8c6c: nop/hint 0 */
  if (zf) { goto L_4c8cf8; } /* 4c8c70: b 4c8cf8 */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r0 = v; } /* 4c8c74: ldr r0, [r13] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c78: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c8c88; } /* 4c8c7c: b 4c8c88 */
L_4c8c80:
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c8c80: mov r2, r0, #0x1 */
  goto L_4c8c8c; /* 4c8c84: b 4c8c8c */
L_4c8c88:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c8c88: mov r2, r0, #0x0 */
L_4c8c8c:
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8c8c: cmps r0, r2, #0x0 */
  if (zf) { goto L_4c8cf8; } /* 4c8c90: b 4c8cf8 */
  { u32 ea = r4 + 0x100u; u32 v = RD32(ea); r0 = v; } /* 4c8c94: ldr r0, [r4] */
  { u32 ea = r13 + 0x10u; u32 v = RD8(ea); r2 = v; } /* 4c8c98: ldrb r2, [r13] */
  { u32 a = r8; u32 b = r6; u32 res = a + b; r3 = res; } /* 4c8c9c: add r3, r8, r6 lsl #0 */
  { u32 a = r0; u32 b = r3; u32 res = a + b; r0 = res; } /* 4c8ca0: add r0, r0, r3 lsl #0 */
  { u32 a = r0; u32 b = r2; u32 res = a - b; r0 = res; } /* 4c8ca4: sub r0, r0, r2 lsl #0 */
  { u32 ea = r4 + 0x104u; u32 v = RD32(ea); r1 = v; } /* 4c8ca8: ldr r1, [r4] */
  { u32 ea = r4 + 0x1a0u; u32 v = RD32(ea); r2 = v; } /* 4c8cac: ldr r2, [r4] */
  S0 = U2F(RD32(r4 + 0x110u)); /* 4c8cb0: vldr.32 */
  S1 = U2F(RD32(r4 + 0x1a4u)); /* 4c8cb4: vldr.32 */
  { u32 a = r1; u32 b = r2; u32 res = a + b; r1 = res; } /* 4c8cb8: add r1, r1, r2 lsl #0 */
  { u32 ea = r4 + 0x19u; u32 v = RD8(ea); r2 = v; } /* 4c8cbc: ldrb r2, [r4] */
  { float t = S0 + S1; S0 = t; } /* 4c8cc0: vadd.f32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r3 = res; } /* 4c8cc4: mov r3, r0, #0x1 */
  { u32 a = r2; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8cc8: cmps r0, r2, #0x2 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } } /* 4c8ccc: mov r2, r0, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } } /* 4c8cd0: mov r2, r0, #0x1 */
  { u32 ea = r13 + 0; WR32(ea + 0, r1); WR32(ea + 4, r2); WR32(ea + 8, r3); } /* 4c8cd4: stm r13, {r1,r2,r3} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r3 = res; } /* 4c8cd8: mov r3, r0, r0 lsl #0 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r2 = res; } /* 4c8cdc: add r2, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c8ce0: mov r1, r0, r7 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c8ce4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c8cecu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; f_002b7498(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8cecu, 0)) return; /* 4c8ce8: bl 2b7498 */
L_4c8cec:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8cec: cmps r0, r0, #0x0 */
   /* 4c8cf0: nop/hint 0 */
  if (!zf) { goto L_4c8d04; } /* 4c8cf4: b 4c8d04 */
L_4c8cf8:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c8cf8: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c8cfc: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c8d00: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c8d04:
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c8d04: add r5, r5, #0x1 */
  { u32 a = r5; u32 b = r9; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8d08: cmps r0, r5, r9 lsl #0 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[5] = r5; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c8bf0u; rt_preempt(c); SI(); } goto L_4c8bf0; } /* 4c8d0c: b 4c8bf0 */
L_4c8d10:
  { u32 a = r13; u32 b = 0x14u; u32 res = a + b; r13 = res; } /* 4c8d10: add r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c8d14: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c8d18: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c8d1c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c8d1c:
  { u32 ea = r13 - 52; WR32(ea + 0, r0); WR32(ea + 4, r1); WR32(ea + 8, r2); WR32(ea + 12, r3); WR32(ea + 16, r4); WR32(ea + 20, r5); WR32(ea + 24, r6); WR32(ea + 28, r7); WR32(ea + 32, r8); WR32(ea + 36, r9); WR32(ea + 40, r10); WR32(ea + 44, r11); WR32(ea + 48, r14); r13 = r13 - 52; } /* 4c8d1c: stm r13!, {r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = r13; u32 b = 0x14u; u32 res = a - b; r13 = res; } /* 4c8d20: sub r13, r13, #0x14 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r2 >> 3); u32 res = b; r2 = res; } /* 4c8d24: mov r2, r0, r2 asr #3 */
  { u32 ea = r13 + 0x50u; u32 v = RD32(ea); r1 = v; } /* 4c8d28: ldr r1, [r13] */
  { u32 ea = r13 + 0x54u; u32 v = RD32(ea); r12 = v; } /* 4c8d2c: ldr r12, [r13] */
  { u32 ea = r13 + 0x58u; u32 v = RD32(ea); r3 = v; } /* 4c8d30: ldr r3, [r13] */
  { u32 ea = r13 + 0x4cu; u32 v = RD32(ea); r0 = v; } /* 4c8d34: ldr r0, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r1 >> 3); u32 res = b; r1 = res; } /* 4c8d38: mov r1, r0, r1 asr #3 */
  { u32 ea = r13 + 0xcu; WR32(ea, r1); } /* 4c8d3c: str r1, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r12 >> 3); u32 res = b; r1 = res; } /* 4c8d40: mov r1, r0, r12 asr #3 */
  { u32 ea = r13 + 0x8u; WR32(ea, r1); } /* 4c8d44: str r1, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r3 >> 3); u32 res = b; r1 = res; } /* 4c8d48: mov r1, r0, r3 asr #3 */
  { u32 ea = r13 + 0x4u; WR32(ea, r1); } /* 4c8d4c: str r1, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c8d50: mov r1, r0, #0x0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r1); } /* 4c8d54: str r1, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c8d58: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 3); u32 res = b; r11 = res; } /* 4c8d5c: mov r11, r0, r0 asr #3 */
  { u32 ea = r13 + 0x10u; WR32(ea, r2); } /* 4c8d60: str r2, [r13] */
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8d64: cmps r0, r1, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c8e68; } /* 4c8d68: b 4c8e68 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r0 >> 31); u32 res = b; r1 = res; } /* 4c8d6c: mov r1, r0, r0 asr #31 */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r6 = res; } /* 4c8d70: mov r6, r0, #0x10 */
  { u32 a = r0; u32 b = (r1 >> 29); u32 res = a + b; r14 = res; } /* 4c8d74: add r14, r0, r1 lsr #29 */
L_4c8d78:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c8d78: ldr r0, [r13] */
  { u32 ea = r13 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c8d7c: ldr r1, [r13] */
  { u32 ea = r13 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c8d80: ldr r3, [r13] */
  { u32 ea = r13 + 0x18u; u32 v = RD32(ea); r2 = v; } /* 4c8d84: ldr r2, [r13] */
  { u32 a = r0; u32 b = r1; u32 res = a + b; r0 = res; } /* 4c8d88: add r0, r0, r1 lsl #0 */
  { u32 ea = r13 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c8d8c: ldr r1, [r13] */
  { u32 res = r3 * r11; r12 = res; } /* 4c8d90: mul */
  { u32 ea = r13 + 0x48u; u32 v = RD32(ea); r3 = v; } /* 4c8d94: ldr r3, [r13] */
  { u32 res = r0 * r1; r0 = res; } /* 4c8d98: mul */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c8d9c: ldr r1, [r13] */
  { u32 a = r11; u32 b = 0x0u; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8da0: cmps r0, r11, #0x0 */
  { u32 a = r3; u32 b = (r12 << 3); u32 res = a + b; r9 = res; } /* 4c8da4: add r9, r3, r12 lsl #3 */
  { u32 a = r2; u32 b = (r0 << 5); u32 res = a + b; r0 = res; } /* 4c8da8: add r0, r2, r0 lsl #5 */
  { u32 a = r0; u32 b = (r1 << 5); u32 res = a + b; r7 = res; } /* 4c8dac: add r7, r0, r1 lsl #5 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r10 = res; } /* 4c8db0: mov r10, r0, #0x0 */
  if ((zf||nf!=vf)) { goto L_4c8e50; } /* 4c8db4: b 4c8e50 */
L_4c8db8:
  { u32 a = 0; (void)a; u32 b = r9; u32 res = b; r2 = res; } /* 4c8db8: mov r2, r0, r9 lsl #0 */
  { u32 a = 0; (void)a; u32 b = (u32)((s32)r14 >> 3); u32 res = b; r8 = res; } /* 4c8dbc: mov r8, r0, r14 asr #3 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c8dc0: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = 0x8u; u32 res = b; r12 = res; } /* 4c8dc4: mov r12, r0, #0x8 */
L_4c8dc8:
  { u32 ea = r2 + 0x0u; u32 v = RD8(ea); r0 = v; } /* 4c8dc8: ldrb r0, [r2] */
  { u32 a = r7; u32 b = (r3 << 2); u32 res = a + b; r1 = res; } /* 4c8dcc: add r1, r7, r3 lsl #2 */
  { u32 a = r12; u32 b = 0x1u; u32 res = a - b; zf = res == 0; r12 = res; } /* 4c8dd0: subs r12, r12, #0x1 */
  { u32 a = r2; u32 b = r8; u32 res = a + b; r2 = res; } /* 4c8dd4: add r2, r2, r8 lsl #0 */
  { u32 a = 0; (void)a; u32 b = (r0 >> 7); u32 res = b; r4 = res; } /* 4c8dd8: mov r4, r0, r0 lsr #7 */
  { u32 a = r6; u32 b = (r0 >> 2); u32 res = a & b; r5 = res; } /* 4c8ddc: and r5, r6, r0 lsr #2 */
  { u32 a = r4; u32 b = (r4 << 4); u32 res = b - a; r4 = res; } /* 4c8de0: rsb r4, r4, r4 lsl #4 */
  { u32 a = r4; u32 b = r5; u32 res = a | b; r4 = res; } /* 4c8de4: orr r4, r4, r5 lsl #0 */
  { u32 ea = r1 + 0x0u; WR8(ea, r4); } /* 4c8de8: strb r4, [r1] */
  { u32 a = 0; (void)a; u32 b = (r0 << 26); u32 res = b; r4 = res; } /* 4c8dec: mov r4, r0, r0 lsl #26 */
  { u32 a = r0; u32 b = 0x10u; u32 res = a & b; r5 = res; } /* 4c8df0: and r5, r0, #0x10 */
  { u32 a = 0; (void)a; u32 b = (r4 >> 31); u32 res = b; r4 = res; } /* 4c8df4: mov r4, r0, r4 lsr #31 */
  { u32 a = r3; u32 b = 0x1u; u32 res = a + b; r3 = res; } /* 4c8df8: add r3, r3, #0x1 */
  { u32 a = r4; u32 b = (r4 << 4); u32 res = b - a; r4 = res; } /* 4c8dfc: rsb r4, r4, r4 lsl #4 */
  { u32 a = r4; u32 b = r5; u32 res = a | b; r4 = res; } /* 4c8e00: orr r4, r4, r5 lsl #0 */
  { u32 ea = r1 + 0x1u; WR8(ea, r4); } /* 4c8e04: strb r4, [r1] */
  { u32 a = 0; (void)a; u32 b = (r0 << 28); u32 res = b; r4 = res; } /* 4c8e08: mov r4, r0, r0 lsl #28 */
  { u32 a = r6; u32 b = (r0 << 2); u32 res = a & b; r5 = res; } /* 4c8e0c: and r5, r6, r0 lsl #2 */
  { u32 a = 0; (void)a; u32 b = (r4 >> 31); u32 res = b; r4 = res; } /* 4c8e10: mov r4, r0, r4 lsr #31 */
  { u32 a = r4; u32 b = (r4 << 4); u32 res = b - a; r4 = res; } /* 4c8e14: rsb r4, r4, r4 lsl #4 */
  { u32 a = r4; u32 b = r5; u32 res = a | b; r4 = res; } /* 4c8e18: orr r4, r4, r5 lsl #0 */
  { u32 ea = r1 + 0x2u; WR8(ea, r4); } /* 4c8e1c: strb r4, [r1] */
  { u32 a = 0; (void)a; u32 b = (r0 << 30); u32 res = b; r4 = res; } /* 4c8e20: mov r4, r0, r0 lsl #30 */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; r0 = res; } /* 4c8e24: and r0, r0, #0x1 */
  { u32 a = 0; (void)a; u32 b = (r4 >> 31); u32 res = b; r4 = res; } /* 4c8e28: mov r4, r0, r4 lsr #31 */
  { u32 a = r4; u32 b = (r4 << 4); u32 res = b - a; r4 = res; } /* 4c8e2c: rsb r4, r4, r4 lsl #4 */
  { u32 a = r4; u32 b = (r0 << 4); u32 res = a | b; r0 = res; } /* 4c8e30: orr r0, r4, r0 lsl #4 */
  { u32 ea = r1 + 0x3u; WR8(ea, r0); } /* 4c8e34: strb r0, [r1] */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c8dc8u; rt_preempt(c); SI(); } goto L_4c8dc8; } /* 4c8e38: b 4c8dc8 */
  { u32 a = r10; u32 b = 0x1u; u32 res = a + b; r10 = res; } /* 4c8e3c: add r10, r10, #0x1 */
  { u32 a = r10; u32 b = r11; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8e40: cmps r0, r10, r11 lsl #0 */
  { u32 a = r9; u32 b = 0x1u; u32 res = a + b; r9 = res; } /* 4c8e44: add r9, r9, #0x1 */
  { u32 a = r7; u32 b = 0x20u; u32 res = a + b; r7 = res; } /* 4c8e48: add r7, r7, #0x20 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c8db8u; rt_preempt(c); SI(); } goto L_4c8db8; } /* 4c8e4c: b 4c8db8 */
L_4c8e50:
  { u32 ea = r13 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c8e50: ldr r0, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r1 = v; } /* 4c8e54: ldr r1, [r13] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c8e58: add r0, r0, #0x1 */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8e5c: cmps r0, r0, r1 lsl #0 */
  { u32 ea = r13 + 0x0u; WR32(ea, r0); } /* 4c8e60: str r0, [r13] */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c8d78u; rt_preempt(c); SI(); } goto L_4c8d78; } /* 4c8e64: b 4c8d78 */
L_4c8e68:
  { u32 a = r13; u32 b = 0x24u; u32 res = a + b; r13 = res; } /* 4c8e68: add r13, r13, #0x24 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; return; /* 4c8e6c: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c8e70(CPU *c, u32 entry) {
  u32 r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r12 = c->r[12], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r12 = c->r[12]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c8f44;
  default: break;
  }
L_4c8e70:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c8e70: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = r13; u32 b = 0x118u; u32 res = a - b; r13 = res; } /* 4c8e74: sub r13, r13, #0x118 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r12 = res; } /* 4c8e78: mov r12, r0, r3 lsl #0 */
  { u32 ea = r13 + 0x130u; u32 v = RD32(ea); r5 = v; } /* 4c8e7c: ldr r5, [r13] */
  { u32 ea = r13 + 0x134u; u32 v = RD32(ea); r6 = v; } /* 4c8e80: ldr r6, [r13] */
  { u32 ea = r13 + 0x138u; u32 v = RD32(ea); r7 = v; } /* 4c8e84: ldr r7, [r13] */
  { u32 ea = r13 + 0x144u; u32 v = RD32(ea); r3 = v; } /* 4c8e88: ldr r3, [r13] */
  { u32 ea = r13 + 0x13cu; u32 v = RD32(ea); r4 = v; } /* 4c8e8c: ldr r4, [r13] */
  { u32 ea = r13 + 0x140u; u32 v = RD32(ea); r8 = v; } /* 4c8e90: ldr r8, [r13] */
  { u32 ea = r13 + 4; WR32(ea + 0, r5); WR32(ea + 4, r6); WR32(ea + 8, r7); } /* 4c8e94: stm r13, {r5,r6,r7} */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r5 = res; } /* 4c8e98: mov r5, r0, #0x2 */
  { u32 ea = r13 + 0x10u; WR32(ea, r4); } /* 4c8e9c: str r4, [r13] */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r4 = res; } /* 4c8ea0: mov r4, r0, #0x1 */
  { u32 ea = r13 + 0x18u; WR32(ea, r5); } /* 4c8ea4: str r5, [r13] */
  { u32 ea = r13 + 0x20u; WR16(ea, r4); } /* 4c8ea8: strh */
  { u32 ea = r13 + 0x2cu; WR16(ea, r4); } /* 4c8eac: strh */
  { u32 ea = r13 + 0x24u; WR32(ea, r4); } /* 4c8eb0: str r4, [r13] */
  { u32 ea = r13 + 0x2eu; WR16(ea, r4); } /* 4c8eb4: strh */
  r4 = 0x8579u; /* 4c8eb8: ldr r4, =0x8579 */
  { u32 ea = r13 + 0x0u; WR32(ea, r12); } /* 4c8ebc: str r12, [r13] */
  { u32 ea = r13 + 0x14u; WR32(ea, r8); } /* 4c8ec0: str r8, [r13] */
  { u32 ea = r13 + 0x22u; WR16(ea, r5); } /* 4c8ec4: strh */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r12 = res; } /* 4c8ec8: mov r12, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = 0x2100u; u32 res = b; r5 = res; } /* 4c8ecc: mov r5, r0, #0x2100 */
  { u32 a = r4; u32 b = 0x2u; u32 res = a - b; r6 = res; } /* 4c8ed0: sub r6, r4, #0x2 */
  { u32 a = r4; u32 b = 0x3u; u32 res = a - b; r8 = res; } /* 4c8ed4: sub r8, r4, #0x3 */
  { u32 ea = r13 + 0x1cu; WR32(ea, r12); } /* 4c8ed8: str r12, [r13] */
  { u32 ea = r13 + 0x28u; WR16(ea, r5); } /* 4c8edc: strh */
  { u32 a = r4; u32 b = 0xb9u; u32 res = a - b; r7 = res; } /* 4c8ee0: sub r7, r4, #0xb9 */
  { u32 ea = r13 + 0x2au; WR16(ea, r5); } /* 4c8ee4: strh */
  { u32 ea = r13 + 0x30u; WR16(ea, r4); } /* 4c8ee8: strh */
  { u32 a = 0; (void)a; u32 b = 0x300u; u32 res = b; r5 = res; } /* 4c8eec: mov r5, r0, #0x300 */
  { u32 ea = r13 + 0x32u; WR16(ea, r4); } /* 4c8ef0: strh */
  { u32 a = r5; u32 b = (u32)((s32)r4 >> 14); u32 res = a | b; r4 = res; } /* 4c8ef4: orr r4, r5, r4 asr #14 */
  { u32 a = r2; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8ef8: cmps r0, r2, #0x0 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x300u; u32 res = b; r2 = res; } } /* 4c8efc: mov r2, r0, #0x300 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r2 = res; } } /* 4c8f00: mov r2, r0, r4 lsl #0 */
  { u32 ea = r13 + 0x3cu; WR16(ea, r2); } /* 4c8f04: strh */
  { u32 ea = r13 + 0x34u; WR16(ea, r6); } /* 4c8f08: strh */
  { u32 ea = r13 + 0x38u; WR16(ea, r8); } /* 4c8f0c: strh */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r2 = res; } /* 4c8f10: mov r2, r0, #0x0 */
  { u32 ea = r13 + 0x36u; WR16(ea, r7); } /* 4c8f14: strh */
  { u32 ea = r13 + 0x3au; WR16(ea, r5); } /* 4c8f18: strh */
  { u32 ea = r13 + 0x40u; WR16(ea, r6); } /* 4c8f1c: strh */
  { u32 ea = r13 + 0x44u; WR16(ea, r8); } /* 4c8f20: strh */
  { u32 ea = r13 + 0x48u; WR16(ea, r4); } /* 4c8f24: strh */
  { u32 ea = r13 + 0x4cu; WR16(ea, r2); } /* 4c8f28: strh */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r2 = res; } /* 4c8f2c: mov r2, r0, r13 lsl #0 */
  { u32 ea = r13 + 0x3eu; WR16(ea, r5); } /* 4c8f30: strh */
  { u32 ea = r13 + 0x42u; WR16(ea, r7); } /* 4c8f34: strh */
  { u32 ea = r13 + 0x46u; WR16(ea, r4); } /* 4c8f38: strh */
  { u32 ea = r13 + 0x4au; WR16(ea, r4); } /* 4c8f3c: strh */
  r14 = 0x4c8f44u; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[12] = r12; c->r[13] = r13; c->r[14] = r14; f_002d2754(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8f44u, 0)) return; /* 4c8f40: bl 2d2754 */
L_4c8f44:
  { u32 a = r13; u32 b = 0x118u; u32 res = a + b; r13 = res; } /* 4c8f44: add r13, r13, #0x118 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; return; /* 4c8f48: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c8f50(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r11 = c->r[11], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r11 = c->r[11]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c8f7c;
  case 2: goto L_4c8fd0;
  case 3: goto L_4c8fdc;
  case 4: goto L_4c9004;
  case 5: goto L_4c9010;
  default: break;
  }
L_4c8f50:
  { u32 ea = r13 - 36; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r11); WR32(ea + 32, r14); r13 = r13 - 36; } /* 4c8f50: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r14} */
  { u32 a = r0; u32 b = (r1 << 2); u32 res = a + b; r5 = res; } /* 4c8f54: add r5, r0, r1 lsl #2 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c8f58: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r6 = res; } /* 4c8f5c: mov r6, r0, r1 lsl #0 */
  { u32 a = r1; u32 b = 0x1u; u32 res = b - a; r7 = res; } /* 4c8f60: rsb r7, r1, #0x1 */
  { u32 ea = r5 + 0x2cu; u32 v = RD32(ea); r0 = v; } /* 4c8f64: ldr r0, [r5] */
  { u32 ea = r5 + 0x34u; u32 v = RD32(ea); r1 = v; } /* 4c8f68: ldr r1, [r5] */
  { u32 a = r13; u32 b = 0xcu; u32 res = a - b; r13 = res; } /* 4c8f6c: sub r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r8 = res; } /* 4c8f70: mov r8, r0, r2 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r9 = res; } /* 4c8f74: mov r9, r0, r3 lsl #0 */
  r14 = 0x4c8f7cu; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8f7cu, 0)) return; /* 4c8f78: bl 368d94 */
L_4c8f7c:
  { u32 a = r1; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c8f7c: cmps r0, r1, #0x0 */
  { u32 ea = r13 + 0x8u; WR32(ea, r1); } /* 4c8f80: str r1, [r13] */
  if (!zf) { goto L_4c8fbc; } /* 4c8f84: b 4c8fbc */
  { u32 a = r4; u32 b = (r7 << 2); u32 res = a + b; r1 = res; } /* 4c8f88: add r1, r4, r7 lsl #2 */
  { u32 ea = r5 + 0x24u; u32 v = RD32(ea); r0 = v; } /* 4c8f8c: ldr r0, [r5] */
  { u32 ea = r1 + 0x24u; u32 v = RD32(ea); r1 = v; } /* 4c8f90: ldr r1, [r1] */
  { u32 a = r0; u32 b = r1; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8f94: cmps r0, r0, r1 lsl #0 */
  if ((nf==vf)) { { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } } /* 4c8f98: add r0, r0, #0x1 */
  if ((nf!=vf)) { { u32 a = r1; u32 b = 0x1u; u32 res = a + b; r0 = res; } } /* 4c8f9c: add r0, r1, #0x1 */
  { u32 ea = r4 + 0x3cu; u32 v = RD32(ea); r1 = v; } /* 4c8fa0: ldr r1, [r4] */
  { u32 a = r1; u32 b = r0; u32 res = a - b; nf = res >> 31; zf = res == 0; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c8fa4: cmps r0, r1, r0 lsl #0 */
  if ((!zf&&nf==vf)) { goto L_4c8fb8; } /* 4c8fa8: b 4c8fb8 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c8fac: add r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c8fb0: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c8fb4: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
L_4c8fb8:
  { u32 ea = r5 + 0x24u; WR32(ea, r0); } /* 4c8fb8: str r0, [r5] */
L_4c8fbc:
  { u32 ea = r4 + 0x1cu; u32 v = RD32(ea); r11 = v; } /* 4c8fbc: ldr r11, [r4] */
  { u32 ea = r5 + 0x24u; u32 v = RD32(ea); r7 = v; } /* 4c8fc0: ldr r7, [r5] */
  { u32 ea = r4 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c8fc4: ldr r0, [r4] */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r1 = res; } /* 4c8fc8: mov r1, r0, r11 lsl #0 */
  r14 = 0x4c8fd0u; c->r[0] = r0; c->r[1] = r1; c->r[7] = r7; c->r[11] = r11; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8fd0u, 0)) return; /* 4c8fcc: bl 368d94 */
L_4c8fd0:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c8fd0: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c8fd4: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c8fdcu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c8fdcu, 0)) return; /* 4c8fd8: bl 368d94 */
L_4c8fdc:
  { u32 res = r1 * r11; r7 = res; } /* 4c8fdc: mul */
  { u32 ea = r4 + 0x20u; u32 v = RD32(ea); r1 = v; } /* 4c8fe0: ldr r1, [r4] */
  { u32 a = r4; u32 b = (r6 << 3); u32 res = a + b; r4 = res; } /* 4c8fe4: add r4, r4, r6 lsl #3 */
  { u32 res = r0 * r1; r10 = res; } /* 4c8fe8: mul */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r1 = v; } /* 4c8fec: ldr r1, [r13] */
  { u32 a = 0; (void)a; u32 b = r11; u32 res = b; r0 = res; } /* 4c8ff0: mov r0, r0, r11 lsl #0 */
  { u32 ea = r13 + 0x4u; WR32(ea, r1); } /* 4c8ff4: str r1, [r13] */
  { u32 ea = r4 + 0xcu; u32 v = RD32(ea); r6 = v; } /* 4c8ff8: ldr r6, [r4] */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c8ffc: mov r1, r0, r6 lsl #0 */
  r14 = 0x4c9004u; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[6] = r6; c->r[7] = r7; c->r[10] = r10; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9004u, 0)) return; /* 4c9000: bl 368d94 */
L_4c9004:
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c9004: mov r1, r0, r0 lsl #0 */
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c9008: ldr r0, [r13] */
  r14 = 0x4c9010u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_00368d94(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9010u, 0)) return; /* 4c900c: bl 368d94 */
L_4c9010:
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r2 = v; } /* 4c9010: ldr r2, [r4] */
  { u32 res = r1 * r6 + r7; r1 = res; } /* 4c9014: mla */
  { u32 res = r0 * r2 + r10; r0 = res; } /* 4c9018: mla */
  { u32 ea = r8 + 0x0u; WR32(ea, r1); } /* 4c901c: str r1, [r8] */
  { u32 ea = r9 + 0x0u; WR32(ea, r0); } /* 4c9020: str r0, [r9] */
  { u32 ea = r5 + 0x2cu; u32 v = RD32(ea); r0 = v; } /* 4c9024: ldr r0, [r5] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a + b; r0 = res; } /* 4c9028: add r0, r0, #0x1 */
  { u32 ea = r5 + 0x2cu; WR32(ea, r0); } /* 4c902c: str r0, [r5] */
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c9030: add r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c9034: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 36; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r11 = RD32(ea + 28); tpc = RD32(ea + 32); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[11] = r11; c->r[13] = r13; return; /* 4c9038: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r11,r15} */
#undef SI
}

void f_004c903c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r9 = c->r[9], r10 = c->r[10], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r9 = c->r[9]; r10 = c->r[10]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c905c;
  case 2: goto L_4c906c;
  case 3: goto L_4c9088;
  case 4: goto L_4c90b8;
  case 5: goto L_4c90cc;
  case 6: goto L_4c90f4;
  case 7: goto L_4c9118;
  case 8: goto L_4c9130;
  case 9: goto L_4c9140;
  case 10: goto L_4c9158;
  case 11: goto L_4c9188;
  case 12: goto L_4c919c;
  case 13: goto L_4c91c0;
  case 14: goto L_4c91d0;
  case 15: goto L_4c91e8;
  case 16: goto L_4c91f8;
  case 17: goto L_4c9210;
  case 18: goto L_4c9228;
  case 19: goto L_4c923c;
  case 20: goto L_4c9264;
  case 21: goto L_4c9274;
  case 22: goto L_4c928c;
  case 23: goto L_4c929c;
  case 24: goto L_4c92b4;
  case 25: goto L_4c92d4;
  default: break;
  }
L_4c903c:
  { u32 ea = r13 - 32; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r9); WR32(ea + 24, r10); WR32(ea + 28, r14); r13 = r13 - 32; } /* 4c903c: stm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c9040: mov r4, r0, r0 lsl #0 */
  r9 = 0x55a21cu; /* 4c9044: ldr r9, =0x55a21c */
  { u32 ea = r9 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c9048: ldr r0, [r9] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c904c: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c9080; } /* 4c9050: b 4c9080 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c9054: add r0, r9, #0x0 */
  r14 = 0x4c905cu; c->r[0] = r0; c->r[4] = r4; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c905cu, 0)) return; /* 4c9058: bl 3679b4 */
L_4c905c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c905c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c9080; } /* 4c9060: b 4c9080 */
  r0 = 0x5be5b8u; /* 4c9064: ldr r0, =0x5be5b8 */
  r14 = 0x4c906cu; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c906cu, 0)) return; /* 4c9068: bl 36788c */
L_4c906c:
  r2 = 0x100000u; /* 4c906c: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c9070: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c9074: mov r0, r0, r0 lsl #0 */
  { u32 a = r9; u32 b = 0x0u; u32 res = a + b; r0 = res; } /* 4c9078: add r0, r9, #0x0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c907c: mov r0, r0, r0 lsl #0 */
L_4c9080:
  r0 = 0x5be5b8u; /* 4c9080: ldr r0, =0x5be5b8 */
  r14 = 0x4c9088u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[4] = r4; c->r[9] = r9; c->r[13] = r13; c->r[14] = r14; f_0031025c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9088u, 0)) return; /* 4c9084: bl 31025c */
L_4c9088:
  { u32 ea = r4 + 0x40u; u32 v = RD32(ea); r0 = v; } /* 4c9088: ldr r0, [r4] */
  r6 = 0x5c05b8u; /* 4c908c: ldr r6, =0x5c05b8 */
  r7 = 0x55a1f8u; /* 4c9090: ldr r7, =0x55a1f8 */
  r8 = 0x55a1f4u; /* 4c9094: ldr r8, =0x55a1f4 */
  { u32 a = r0; u32 b = 0x2u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9098: cmps r0, r0, #0x2 */
  if (!zf) { goto L_4c9168; } /* 4c909c: b 4c9168 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c90a0: mov r5, r0, #0x0 */
L_4c90a4:
  { u32 ea = r9 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c90a4: ldr r0, [r9] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c90a8: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c90e4; } /* 4c90ac: b 4c90e4 */
  r0 = 0x55a21cu; /* 4c90b0: ldr r0, =0x55a21c */
  r14 = 0x4c90b8u; c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c90b8u, 0)) return; /* 4c90b4: bl 3679b4 */
L_4c90b8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c90b8: cmps r0, r0, #0x0 */
   /* 4c90bc: nop/hint 0 */
  if (zf) { goto L_4c90e4; } /* 4c90c0: b 4c90e4 */
  r0 = 0x5be5b8u; /* 4c90c4: ldr r0, =0x5be5b8 */
  r14 = 0x4c90ccu; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c90ccu, 0)) return; /* 4c90c8: bl 36788c */
L_4c90cc:
  r2 = 0x100000u; /* 4c90cc: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c90d0: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c90d4: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c90d8: ldr r0, =0x55a21c */
   /* 4c90dc: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c90e0: mov r0, r0, r0 lsl #0 */
L_4c90e4:
  { u32 a = r4; u32 b = (r5 << 2); u32 res = a + b; r1 = res; } /* 4c90e4: add r1, r4, r5 lsl #2 */
  { u32 ea = r6 + 0x47cu; u32 v = RD32(ea); r0 = v; } /* 4c90e8: ldr r0, [r6] */
  { u32 ea = r1 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c90ec: ldr r1, [r1] */
  r14 = 0x4c90f4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_00348904(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c90f4u, 0)) return; /* 4c90f0: bl 348904 */
L_4c90f4:
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c90f4: add r5, r5, #0x1 */
  { u32 a = r5; u32 b = 0x9u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c90f8: cmps r0, r5, #0x9 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[5] = r5; c->nf = nf; c->vf = vf; c->pc = 0x4c90a4u; rt_preempt(c); SI(); } goto L_4c90a4; } /* 4c90fc: b 4c90a4 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } /* 4c9100: mov r5, r0, #0x0 */
L_4c9104:
  { u32 a = r4; u32 b = (r5 << 2); u32 res = a + b; r0 = res; } /* 4c9104: add r0, r4, r5 lsl #2 */
  { u32 ea = r0 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c9108: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c910c: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c9130; } /* 4c9110: b 4c9130 */
  r14 = 0x4c9118u; c->r[0] = r0; c->r[5] = r5; c->r[14] = r14; f_003488e4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9118u, 0)) return; /* 4c9114: bl 3488e4 */
L_4c9118:
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c9118: ldr r2, [r7] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c911c: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c9120: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c9124: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c9128: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c9130u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c9130u, 0)) return; /* 4c912c: blx r3 */
L_4c9130:
  { u32 ea = r4 + (r5 << 2); u32 v = RD32(ea); r0 = v; } /* 4c9130: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9134: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c9158; } /* 4c9138: b 4c9158 */
  r14 = 0x4c9140u; c->r[0] = r0; c->r[5] = r5; c->r[14] = r14; f_00307674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9140u, 0)) return; /* 4c913c: bl 307674 */
L_4c9140:
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c9140: ldr r2, [r8] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c9144: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c9148: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c914c: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c9150: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c9158u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c9158u, 0)) return; /* 4c9154: blx r3 */
L_4c9158:
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c9158: add r5, r5, #0x1 */
  { u32 a = r5; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c915c: cmps r0, r5, #0x2 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[5] = r5; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c9104u; rt_preempt(c); SI(); } goto L_4c9104; } /* 4c9160: b 4c9104 */
  goto L_4c92c0; /* 4c9164: b 4c92c0 */
L_4c9168:
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9168: cmps r0, r0, #0x3 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r5 = res; } } /* 4c916c: mov r5, r0, #0x0 */
  if (!zf) { goto L_4c9214; } /* 4c9170: b 4c9214 */
  { u32 ea = r9 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c9174: ldr r0, [r9] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c9178: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c91b4; } /* 4c917c: b 4c91b4 */
  r0 = 0x55a21cu; /* 4c9180: ldr r0, =0x55a21c */
  r14 = 0x4c9188u; c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9188u, 0)) return; /* 4c9184: bl 3679b4 */
L_4c9188:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9188: cmps r0, r0, #0x0 */
   /* 4c918c: nop/hint 0 */
  if (zf) { goto L_4c91b4; } /* 4c9190: b 4c91b4 */
  r0 = 0x5be5b8u; /* 4c9194: ldr r0, =0x5be5b8 */
  r14 = 0x4c919cu; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c919cu, 0)) return; /* 4c9198: bl 36788c */
L_4c919c:
  r2 = 0x100000u; /* 4c919c: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c91a0: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c91a4: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c91a8: ldr r0, =0x55a21c */
   /* 4c91ac: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c91b0: mov r0, r0, r0 lsl #0 */
L_4c91b4:
  { u32 ea = r6 + 0x47cu; u32 v = RD32(ea); r0 = v; } /* 4c91b4: ldr r0, [r6] */
  { u32 ea = r4 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c91b8: ldr r1, [r4] */
  r14 = 0x4c91c0u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_00348904(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c91c0u, 0)) return; /* 4c91bc: bl 348904 */
L_4c91c0:
  { u32 ea = r4 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c91c0: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c91c4: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c91e8; } /* 4c91c8: b 4c91e8 */
  r14 = 0x4c91d0u; c->r[0] = r0; c->r[14] = r14; f_003488e4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c91d0u, 0)) return; /* 4c91cc: bl 3488e4 */
L_4c91d0:
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c91d0: ldr r2, [r7] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c91d4: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c91d8: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c91dc: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c91e0: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c91e8u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c91e8u, 0)) return; /* 4c91e4: blx r3 */
L_4c91e8:
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c91e8: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c91ec: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c92c0; } /* 4c91f0: b 4c92c0 */
  r14 = 0x4c91f8u; c->r[0] = r0; c->r[14] = r14; f_00307674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c91f8u, 0)) return; /* 4c91f4: bl 307674 */
L_4c91f8:
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c91f8: ldr r2, [r8] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c91fc: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c9200: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c9204: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c9208: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c9210u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c9210u, 0)) return; /* 4c920c: blx r3 */
L_4c9210:
  goto L_4c92c0; /* 4c9210: b 4c92c0 */
L_4c9214:
  { u32 ea = r9 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c9214: ldr r0, [r9] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c9218: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c9254; } /* 4c921c: b 4c9254 */
  r0 = 0x55a21cu; /* 4c9220: ldr r0, =0x55a21c */
  r14 = 0x4c9228u; c->r[0] = r0; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9228u, 0)) return; /* 4c9224: bl 3679b4 */
L_4c9228:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9228: cmps r0, r0, #0x0 */
   /* 4c922c: nop/hint 0 */
  if (zf) { goto L_4c9254; } /* 4c9230: b 4c9254 */
  r0 = 0x5be5b8u; /* 4c9234: ldr r0, =0x5be5b8 */
  r14 = 0x4c923cu; c->r[0] = r0; c->r[14] = r14; f_0036788c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c923cu, 0)) return; /* 4c9238: bl 36788c */
L_4c923c:
  r2 = 0x100000u; /* 4c923c: ldr r2, =0x100000 */
  r1 = 0x48b1f0u; /* 4c9240: ldr r1, =0x48b1f0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c9244: mov r0, r0, r0 lsl #0 */
  r0 = 0x55a21cu; /* 4c9248: ldr r0, =0x55a21c */
   /* 4c924c: nop/hint 0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c9250: mov r0, r0, r0 lsl #0 */
L_4c9254:
  { u32 a = r4; u32 b = (r5 << 2); u32 res = a + b; r10 = res; } /* 4c9254: add r10, r4, r5 lsl #2 */
  { u32 ea = r6 + 0x47cu; u32 v = RD32(ea); r0 = v; } /* 4c9258: ldr r0, [r6] */
  { u32 ea = r10 + 0x10u; u32 v = RD32(ea); r1 = v; } /* 4c925c: ldr r1, [r10] */
  r14 = 0x4c9264u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[10] = r10; c->r[14] = r14; f_00348904(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9264u, 0)) return; /* 4c9260: bl 348904 */
L_4c9264:
  { u32 ea = r10 + 0x8u; u32 v = RD32(ea); r0 = v; } /* 4c9264: ldr r0, [r10] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9268: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c928c; } /* 4c926c: b 4c928c */
  r14 = 0x4c9274u; c->r[0] = r0; c->r[14] = r14; f_003488e4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9274u, 0)) return; /* 4c9270: bl 3488e4 */
L_4c9274:
  { u32 ea = r7 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c9274: ldr r2, [r7] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c9278: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c927c: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c9280: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c9284: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c928cu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c928cu, 0)) return; /* 4c9288: blx r3 */
L_4c928c:
  { u32 ea = r4 + (r5 << 2); u32 v = RD32(ea); r0 = v; } /* 4c928c: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9290: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c92b4; } /* 4c9294: b 4c92b4 */
  r14 = 0x4c929cu; c->r[0] = r0; c->r[14] = r14; f_00307674(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c929cu, 0)) return; /* 4c9298: bl 307674 */
L_4c929c:
  { u32 ea = r8 + 0x0u; u32 v = RD32(ea); r2 = v; } /* 4c929c: ldr r2, [r8] */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r1 = res; } /* 4c92a0: mov r1, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r0 = res; } /* 4c92a4: mov r0, r0, r2 lsl #0 */
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c92a8: ldr r3, [r2] */
  { u32 ea = r3 + 0x10u; u32 v = RD32(ea); r3 = v; } /* 4c92ac: ldr r3, [r3] */
  tpc = r3; r14 = 0x4c92b4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c92b4u, 0)) return; /* 4c92b0: blx r3 */
L_4c92b4:
  { u32 a = r5; u32 b = 0x1u; u32 res = a + b; r5 = res; } /* 4c92b4: add r5, r5, #0x1 */
  { u32 a = r5; u32 b = 0x2u; u32 res = a - b; nf = res >> 31; vf = (u32)((s32)a < (s32)b) ^ (res >> 31); (void)res; } /* 4c92b8: cmps r0, r5, #0x2 */
  if ((nf!=vf)) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[0] = r0; c->r[5] = r5; c->nf = nf; c->zf = zf; c->vf = vf; c->pc = 0x4c9214u; rt_preempt(c); SI(); } goto L_4c9214; } /* 4c92bc: b 4c9214 */
L_4c92c0:
  { u32 ea = r4 + 0x34u; u32 v = RD32(ea); r0 = v; } /* 4c92c0: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c92c4: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } } /* 4c92c8: ldr r1, [r0] */
  if (!zf) { { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r1 = v; } } /* 4c92cc: ldr r1, [r1] */
  if (!zf) { tpc = r1; r14 = 0x4c92d4u; c->r[0] = r0; c->r[1] = r1; c->r[5] = r5; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c92d4u, 0)) return; } /* 4c92d0: blx r1 */
L_4c92d4:
  { u32 ea = r4 + 0x40u; u32 v = RD32(ea); r0 = v; } /* 4c92d4: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c92d8: cmps r0, r0, #0x3 */
  if (!zf) { goto L_4c92fc; } /* 4c92dc: b 4c92fc */
  { u32 ea = r4 + 0x3cu; u32 v = RD32(ea); r0 = v; } /* 4c92e0: ldr r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c92e4: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c92fc; } /* 4c92e8: b 4c92fc */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c92ec: ldr r1, [r0] */
  { u32 ea = r1 + 0x4u; u32 v = RD32(ea); r1 = v; } /* 4c92f0: ldr r1, [r1] */
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); r14 = RD32(ea + 28); } /* 4c92f4: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r14} */
  tpc = r1; c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; c->r[14] = r14; { static GuestIC ic; if (IC_HIT(ic, tpc)) __attribute__((musttail)) return ic.fn(c, ic.entry); rt_ic = &ic; } __attribute__((musttail)) return rt_dispatch_ic(c, 0); /* 4c92f8: bx r1 */
L_4c92fc:
  { u32 ea = r13 + 0; u32 nb = r13 + 32; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); r9 = RD32(ea + 20); r10 = RD32(ea + 24); tpc = RD32(ea + 28); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[9] = r9; c->r[10] = r10; c->r[13] = r13; return; /* 4c92fc: ldm r13!, {r4,r5,r6,r7,r8,r9,r10,r15} */
#undef SI
}

void f_004c931c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c931c:
  { u32 a = r2; u32 b = 0x32u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c931c: cmps r0, r2, #0x32 */
  if (zf) { { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } } /* 4c9320: ldr r0, [r0] */
  if (zf) { goto L_4c935c; } /* 4c9324: b 4c935c */
  { u32 a = r2; u32 b = 0x33u; u32 res = a - b; cf = a >= b; (void)res; } /* 4c9328: cmps r0, r2, #0x33 */
  if (cf) { goto L_4c9344; } /* 4c932c: b 4c9344 */
  { u32 a = r0; u32 b = (r2 << 1); u32 res = a + b; r3 = res; } /* 4c9330: add r3, r0, r2 lsl #1 */
  { u32 a = r3; u32 b = 0x1500u; u32 res = a + b; r3 = res; } /* 4c9334: add r3, r3, #0x1500 */
  { u32 ea = r3 + 0x6cu; u32 v = RD16(ea); r3 = v; } /* 4c9338: ldrh */
  { u32 a = r3; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c933c: tsts r0, r3, #0x1 */
  if (!zf) { goto L_4c934c; } /* 4c9340: b 4c934c */
L_4c9344:
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c9344: mov r0, r0, #0x0 */
  goto L_4c935c; /* 4c9348: b 4c935c */
L_4c934c:
  { u32 a = r2; u32 b = (r2 << 3); u32 res = a + b; r2 = res; } /* 4c934c: add r2, r2, r2 lsl #3 */
  { u32 a = r2; u32 b = (r2 << 1); u32 res = a + b; r2 = res; } /* 4c9350: add r2, r2, r2 lsl #1 */
  { u32 a = r0; u32 b = (r2 << 2); u32 res = a + b; r0 = res; } /* 4c9354: add r0, r0, r2 lsl #2 */
  { u32 ea = r0 + 0x58u; u32 v = RD32(ea); r0 = v; } /* 4c9358: ldr r0, [r0] */
L_4c935c:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c935c: cmps r0, r0, #0x0 */
  if (!zf) { { u32 ea = r1 + 0x2u; u32 v = RD16(ea); r0 = v; } } /* 4c9360: ldrh */
  if (!zf) { { u32 a = r0; u32 b = 0x4000u; u32 res = a & b; r0 = res; } } /* 4c9364: and r0, r0, #0x4000 */
  if (!zf) { { u32 a = 0; (void)a; u32 b = (r0 >> 14); u32 res = b; r0 = res; } } /* 4c9368: mov r0, r0, r0 lsr #14 */
  if (zf) { { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } } /* 4c936c: mov r0, r0, #0x1 */
  tpc = r14; c->pc = tpc; c->r[0] = r0; c->r[2] = r2; c->r[3] = r3; return; /* 4c9370: bx r14 */
#undef SI
}

void f_004c9374(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r7 = c->r[7], r8 = c->r[8], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0], S1 = c->s[1], S2 = c->s[2], S3 = c->s[3], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r7 = c->r[7]; r8 = c->r[8]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; S1 = c->s[1]; S2 = c->s[2]; S3 = c->s[3]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c93bc;
  case 2: goto L_4c93e8;
  case 3: goto L_4c93f4;
  case 4: goto L_4c9408;
  case 5: goto L_4c9428;
  case 6: goto L_4c943c;
  case 7: goto L_4c9468;
  case 8: goto L_4c94a4;
  case 9: goto L_4c94cc;
  case 10: goto L_4c94d8;
  case 11: goto L_4c94f4;
  case 12: goto L_4c9500;
  default: break;
  }
L_4c9374:
  { u32 ea = r13 - 24; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r7); WR32(ea + 16, r8); WR32(ea + 20, r14); r13 = r13 - 24; } /* 4c9374: stm r13!, {r4,r5,r6,r7,r8,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c9378: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r7 = res; } /* 4c937c: mov r7, r0, r1 lsl #0 */
  r0 = 0x5c74u; /* 4c9380: ldr r0, =0x5c74 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c9384: vstm sp! */
  { u32 ea = r0 + r1; u32 v = RD8(ea); r0 = v; } /* 4c9388: ldrb r0, [r0] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c938c: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c950c; } /* 4c9390: b 4c950c */
  { u32 ea = r4 + 0x1a6u; u32 v = RD8(ea); r0 = v; } /* 4c9394: ldrb r0, [r4] */
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9398: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c950c; } /* 4c939c: b 4c950c */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r5 = res; } /* 4c93a0: add r5, r4, #0x2000 */
  { u32 ea = r5 + 0x9c8u; u32 v = RD32(ea); r0 = v; } /* 4c93a4: ldr r0, [r5] */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c93a8: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x100u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c93ac: tsts r0, r0, #0x100 */
  if (zf) { goto L_4c950c; } /* 4c93b0: b 4c950c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c93b4: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c93bcu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[7] = r7; c->r[13] = r13; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c93bcu, 0)) return; /* 4c93b8: bl 35d2d4 */
L_4c93bc:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c93bc: cmps r0, r0, #0x0 */
  { u32 a = r4; u32 b = 0x1000u; u32 res = a + b; r6 = res; } /* 4c93c0: add r6, r4, #0x1000 */
  if (!zf) { goto L_4c93e0; } /* 4c93c4: b 4c93e0 */
  { u32 ea = r6 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c93c8: ldr r0, [r6] */
  r1 = 0x40030000u; /* 4c93cc: ldr r1, =0x40030000 */
  { u32 a = r0; u32 b = r1; u32 res = a & b; zf = res == 0; (void)res; } /* 4c93d0: tsts r0, r0, r1 lsl #0 */
  if (zf) { { u32 ea = r6 + 0x6f8u; u32 v = RD32(ea); r0 = v; } } /* 4c93d4: ldr r0, [r6] */
  if (zf) { { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } } /* 4c93d8: cmps r0, r0, #0x0 */
  if (!zf) { goto L_4c950c; } /* 4c93dc: b 4c950c */
L_4c93e0:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c93e0: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c93e8u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[14] = r14; f_0034bbfc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c93e8u, 0)) return; /* 4c93e4: bl 34bbfc */
L_4c93e8:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c93e8: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c93ec: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c93f4u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036b02c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c93f4u, 0)) return; /* 4c93f0: bl 36b02c */
L_4c93f4:
  r2 = 0x4c8138u; /* 4c93f4: ldr r2, =0x4c8138 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c93f8: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c93fc: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c9400: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c9408u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_0036055c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9408u, 0)) return; /* 4c9404: bl 36055c */
L_4c9408:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9408: cmps r0, r0, #0x0 */
   /* 4c940c: nop/hint 0 */
  if (zf) { goto L_4c9500; } /* 4c9410: b 4c9500 */
  { u32 ea = r6 + 0x710u; u32 v = RD32(ea); r0 = v; } /* 4c9414: ldr r0, [r6] */
  { u32 a = r0; u32 b = 0x400000u; u32 res = a | b; r0 = res; } /* 4c9418: orr r0, r0, #0x400000 */
  { u32 ea = r6 + 0x710u; WR32(ea, r0); } /* 4c941c: str r0, [r6] */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c9420: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c9428u; c->r[0] = r0; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9428u, 0)) return; /* 4c9424: bl 35d2d4 */
L_4c9428:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9428: cmps r0, r0, #0x0 */
  if (!zf) { r6 = 0x20du; } /* 4c942c: ldr r6, =0x20d */
  if (!zf) { goto L_4c944c; } /* 4c9430: b 4c944c */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c9434: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c943cu; c->r[0] = r0; c->r[6] = r6; c->r[14] = r14; f_0033f860(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c943cu, 0)) return; /* 4c9438: bl 33f860 */
L_4c943c:
  { u32 ea = r4 + 0x1b3u; u32 v = RD8(ea); r0 = v; } /* 4c943c: ldrb r0, [r4] */
  r1 = 0x53a5f8u; /* 4c9440: ldr r1, =0x53a5f8 */
  { u32 a = r1; u32 b = (r0 << 2); u32 res = a + b; r0 = res; } /* 4c9444: add r0, r1, r0 lsl #2 */
  { u32 ea = r0 + 0x258u; u32 v = RD32(ea); r6 = v; } /* 4c9448: ldr r6, [r0] */
L_4c944c:
  { u32 ea = r4 + 0x284u; u32 v = RD32(ea); r0 = v; } /* 4c944c: ldr r0, [r4] */
  S17 = U2F(RD32(0x4c9458u + 0xd4u)); /* 4c9450: vldr.32 */
  S16 = U2F(RD32(0x4c945cu + 0xd4u)); /* 4c9454: vldr.32 */
  { u32 a = r0; u32 b = r6; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9458: cmps r0, r0, r6 lsl #0 */
  if (zf) { goto L_4c9498; } /* 4c945c: b 4c9498 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c9460: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c9468u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[14] = r14; c->s[16] = S16; c->s[17] = S17; f_003518cc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9468u, 0)) return; /* 4c9464: bl 3518cc */
L_4c9468:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9468: cmps r0, r0, #0x0 */
  if (!zf) { WR32(r5 + 0x258u, F2U(S17)); } /* 4c946c: vstr.32 */
  if (!zf) { goto L_4c9484; } /* 4c9470: b 4c9484 */
  S0 = S16; /* 4c9474: vmov.f32 */
  WR32(r5 + 0x258u, F2U(S0)); /* 4c9478: vstr.32 */
  WR32(r5 + 0x260u, F2U(S0)); /* 4c947c: vstr.32 */
  WR32(r5 + 0x25cu, F2U(S0)); /* 4c9480: vstr.32 */
L_4c9484:
  { u32 a = r4; u32 b = 0x1700u; u32 res = a + b; r0 = res; } /* 4c9484: add r0, r4, #0x1700 */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c9488: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x5au; WR16(ea, r1); } /* 4c948c: strh */
  { u32 ea = r0 + 0x58u; WR16(ea, r1); } /* 4c9490: strh */
  { u32 ea = r0 + 0x56u; WR16(ea, r1); } /* 4c9494: strh */
L_4c9498:
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r1 = res; } /* 4c9498: mov r1, r0, r6 lsl #0 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c949c: add r0, r4, #0x254 */
  r14 = 0x4c94a4u; c->r[0] = r0; c->r[1] = r1; c->r[6] = r6; c->r[14] = r14; c->s[0] = S0; c->s[16] = S16; c->s[17] = S17; f_003603c0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c94a4u, 0)) return; /* 4c94a0: bl 3603c0 */
L_4c94a4:
  S0 = U2F(r0); /* 4c94a4: vmov s<->r */
  S3 = S16; /* 4c94a8: vmov.f32 */
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c94ac: add r0, r4, #0x254 */
  { u32 a = 0; (void)a; u32 b = 0x2u; u32 res = b; r3 = res; } /* 4c94b0: mov r3, r0, #0x2 */
  { u32 a = 0; (void)a; u32 b = r6; u32 res = b; r2 = res; } /* 4c94b4: mov r2, r0, r6 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r1 = res; } /* 4c94b8: mov r1, r0, r7 lsl #0 */
  S2 = (float)(s32)F2U(S0); /* 4c94bc: vcvt.from_int.f32 */
  S0 = S17; /* 4c94c0: vmov.f32 */
  S1 = S2; /* 4c94c4: vmov.f32 */
  r14 = 0x4c94ccu; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[2] = S2; c->s[3] = S3; f_00360190(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c94ccu, 0)) return; /* 4c94c8: bl 360190 */
L_4c94cc:
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c94cc: mov r0, r0, r4 lsl #0 */
   /* 4c94d0: nop/hint 0 */
  r14 = 0x4c94d8u; c->r[0] = r0; c->r[14] = r14; f_0035d2d4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c94d8u, 0)) return; /* 4c94d4: bl 35d2d4 */
L_4c94d8:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c94d8: cmps r0, r0, #0x0 */
   /* 4c94dc: nop/hint 0 */
  if (zf) { goto L_4c94f4; } /* 4c94e0: b 4c94f4 */
  { u32 a = 0; (void)a; u32 b = 0x4u; u32 res = b; r2 = res; } /* 4c94e4: mov r2, r0, #0x4 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r1 = res; } /* 4c94e8: mov r1, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r7; u32 res = b; r0 = res; } /* 4c94ec: mov r0, r0, r7 lsl #0 */
  r14 = 0x4c94f4u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[14] = r14; f_003603f8(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c94f4u, 0)) return; /* 4c94f0: bl 3603f8 */
L_4c94f4:
  r1 = 0x1000111u; /* 4c94f4: ldr r1, =0x1000111 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c94f8: mov r0, r0, r4 lsl #0 */
  r14 = 0x4c9500u; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_0036f59c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9500u, 0)) return; /* 4c94fc: bl 36f59c */
L_4c9500:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c9500: vldm sp! */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r0 = res; } /* 4c9504: mov r0, r0, #0x1 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c9508: ldm r13!, {r4,r5,r6,r7,r8,r15} */
L_4c950c:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c950c: vldm sp! */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c9510: mov r0, r0, #0x0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 24; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r7 = RD32(ea + 12); r8 = RD32(ea + 16); tpc = RD32(ea + 20); } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[7] = r7; c->r[8] = r8; c->r[13] = r13; c->s[16] = S16; c->s[17] = S17; return; /* 4c9514: ldm r13!, {r4,r5,r6,r7,r8,r15} */
#undef SI
}

void f_004c9538(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 fpsr = c->fpscr;
  float S0 = c->s[0], S1 = c->s[1], S16 = c->s[16], S17 = c->s[17];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; fpsr = c->fpscr; S0 = c->s[0]; S1 = c->s[1]; S16 = c->s[16]; S17 = c->s[17]; } while (0)
  switch (entry) {
  case 1: goto L_4c9550;
  case 2: goto L_4c9580;
  case 3: goto L_4c958c;
  default: break;
  }
L_4c9538:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c9538: stm r13!, {r4,r5,r6,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r4 = res; } /* 4c953c: mov r4, r0, r0 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r5 = res; } /* 4c9540: mov r5, r0, r1 lsl #0 */
  { u32 ea = r13 - 0x8u; WR32(ea + 0, F2U(S16)); WR32(ea + 4, F2U(S17)); r13 = r13 - 0x8u; } /* 4c9544: vstm sp! */
  { u32 a = r0; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c9548: add r0, r0, #0x254 */
  r14 = 0x4c9550u; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_0036b4ec(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9550u, 0)) return; /* 4c954c: bl 36b4ec */
L_4c9550:
  r0 = 0x51b2f4u; /* 4c9550: ldr r0, =0x51b2f4 */
  S1 = U2F(RD32(0x4c955cu + 0x5cu)); /* 4c9554: vldr.32 */
  S16 = U2F(RD32(0x4c9560u + 0x5cu)); /* 4c9558: vldr.32 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c955c: ldr r0, [r0] */
  { u32 ea = r0 + 0x6au; u32 v = (u32)(s32)(s16)RD16(ea); r0 = v; } /* 4c9560: ldrsh */
  S0 = U2F(r0); /* 4c9564: vmov s<->r */
  { u32 a = r4; u32 b = 0x2000u; u32 res = a + b; r0 = res; } /* 4c9568: add r0, r4, #0x2000 */
  { u32 a = r0; u32 b = 0x21cu; u32 res = a + b; r0 = res; } /* 4c956c: add r0, r0, #0x21c */
  S0 = (float)(s32)F2U(S0); /* 4c9570: vcvt.from_int.f32 */
  { float t = S0 * S1; S1 = t; } /* 4c9574: vmul.f32 */
  S0 = S16; /* 4c9578: vmov.f32 */
  r14 = 0x4c9580u; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; c->s[1] = S1; c->s[16] = S16; f_003705a0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9580u, 0)) return; /* 4c957c: bl 3705a0 */
L_4c9580:
  { u32 a = r4; u32 b = 0x254u; u32 res = a + b; r0 = res; } /* 4c9580: add r0, r4, #0x254 */
  S0 = U2F(RD32(0x4c958cu + 0x34u)); /* 4c9584: vldr.32 */
  r14 = 0x4c958cu; c->r[0] = r0; c->r[14] = r14; c->s[0] = S0; f_0036b4d0(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c958cu, 0)) return; /* 4c9588: bl 36b4d0 */
L_4c958c:
  fpsr = (fpsr & 0x0fffffffu) | vfp_cmpf(S0, S16); /* 4c958c: vcmp.f32 */
  nf = fpsr >> 31; vf = (fpsr >> 28) & 1; /* 4c9590: vmrs apsr_nzcv, fpscr */
  if ((nf!=vf)) { goto L_4c95ac; } /* 4c9594: b 4c95ac */
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c9598: vldm sp! */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r1 = res; } /* 4c959c: mov r1, r0, r5 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r4; u32 res = b; r0 = res; } /* 4c95a0: mov r0, r0, r4 lsl #0 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); r14 = RD32(ea + 12); } /* 4c95a4: ldm r13!, {r4,r5,r6,r14} */
  c->r[0] = r0; c->r[1] = r1; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->r[14] = r14; c->fpscr = fpsr; c->s[16] = S16; c->s[17] = S17; __attribute__((musttail)) return f_002c2658(c, 0); /* 4c95a8: b 2c2658 */
L_4c95ac:
  { u32 ea = r13; S16 = U2F(RD32(ea + 0)); S17 = U2F(RD32(ea + 4)); r13 = r13 + 0x8u; } /* 4c95ac: vldm sp! */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; c->fpscr = fpsr; c->s[16] = S16; c->s[17] = S17; return; /* 4c95b0: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c95c4(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  float S0 = c->s[0];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; S0 = c->s[0]; } while (0)
  switch (entry) {
  case 1: goto L_4c95ec;
  case 2: goto L_4c9608;
  case 3: goto L_4c9724;
  default: break;
  }
L_4c95c4:
  { u32 ea = r13 - 12; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r14); r13 = r13 - 12; } /* 4c95c4: stm r13!, {r4,r5,r14} */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r5 = res; } /* 4c95c8: mov r5, r0, r0 lsl #0 */
  r0 = 0x51b024u; /* 4c95cc: ldr r0, =0x51b024 */
  { u32 a = r13; u32 b = 0xcu; u32 res = a - b; r13 = res; } /* 4c95d0: sub r13, r13, #0xc */
  { u32 a = 0; (void)a; u32 b = r2; u32 res = b; r4 = res; } /* 4c95d4: mov r4, r0, r2 lsl #0 */
  { u32 ea = r0 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c95d8: ldr r0, [r0] */
  { u32 a = r0; u32 b = 0x1u; u32 res = a & b; zf = res == 0; (void)res; } /* 4c95dc: tsts r0, r0, #0x1 */
  if (!zf) { goto L_4c9610; } /* 4c95e0: b 4c9610 */
  r0 = 0x51b028u; /* 4c95e4: ldr r0, =0x51b028 */
  r14 = 0x4c95ecu; c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_003679b4(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c95ecu, 0)) return; /* 4c95e8: bl 3679b4 */
L_4c95ec:
  { u32 a = r0; u32 b = 0x0u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c95ec: cmps r0, r0, #0x0 */
  if (zf) { goto L_4c9610; } /* 4c95f0: b 4c9610 */
  r0 = 0x586024u; /* 4c95f4: ldr r0, =0x586024 */
  r1 = 0x4c9748u; /* 4c95f8: ldr r1, =0x4c9748 */
  { u32 a = 0; (void)a; u32 b = 0x20u; u32 res = b; r3 = res; } /* 4c95fc: mov r3, r0, #0x20 */
  { u32 a = 0; (void)a; u32 b = 0x28u; u32 res = b; r2 = res; } /* 4c9600: mov r2, r0, #0x28 */
  r14 = 0x4c9608u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[14] = r14; f_00350820(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9608u, 0)) return; /* 4c9604: bl 350820 */
L_4c9608:
  r0 = 0x51b028u; /* 4c9608: ldr r0, =0x51b028 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; r0 = res; } /* 4c960c: mov r0, r0, r0 lsl #0 */
L_4c9610:
  S0 = U2F(RD32(r4 + 0x0u)); /* 4c9610: vldr.32 */
  r0 = 0x586018u; /* 4c9614: ldr r0, =0x586018 */
  { u32 a = 0; (void)a; u32 b = 0xffu; u32 res = b; r2 = res; } /* 4c9618: mov r2, r0, #0xff */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c961c: vcvt.to_int.f32 */
  { u32 a = 0; (void)a; u32 b = 0xdcu; u32 res = b; r3 = res; } /* 4c9620: mov r3, r0, #0xdc */
  r1 = F2U(S0); /* 4c9624: vmov s<->r */
  { u32 ea = r0 + 0x0u; WR16(ea, r1); } /* 4c9628: strh */
  S0 = U2F(RD32(r4 + 0x4u)); /* 4c962c: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c9630: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c9634: vmov s<->r */
  { u32 ea = r0 + 0x2u; WR16(ea, r1); } /* 4c9638: strh */
  S0 = U2F(RD32(r4 + 0x8u)); /* 4c963c: vldr.32 */
  S0 = U2F(vcvt_sz_f(S0)); /* 4c9640: vcvt.to_int.f32 */
  r1 = F2U(S0); /* 4c9644: vmov s<->r */
  S0 = U2F(RD32(0x4c9650u + 0xf0u)); /* 4c9648: vldr.32 */
  { u32 ea = r0 + 0x4u; WR16(ea, r1); } /* 4c964c: strh */
  { u32 a = 0; (void)a; u32 b = 0x5u; u32 res = b; r1 = res; } /* 4c9650: mov r1, r0, #0x5 */
  { u32 ea = r0 + 0x514u; WR32(ea, r1); } /* 4c9654: str r1, [r0] */
  { u32 ea = r0 + 0x518u; WR32(ea, r1); } /* 4c9658: str r1, [r0] */
  { u32 ea = r0 + 0x51cu; WR8(ea, r2); } /* 4c965c: strb r2, [r0] */
  { u32 a = 0; (void)a; u32 b = 0xau; u32 res = b; r1 = res; } /* 4c9660: mov r1, r0, #0xa */
  { u32 ea = r0 + 0x51du; WR8(ea, r2); } /* 4c9664: strb r2, [r0] */
  { u32 ea = r0 + 0x51eu; WR8(ea, r1); } /* 4c9668: strb r1, [r0] */
  { u32 ea = r0 + 0x51fu; WR8(ea, r2); } /* 4c966c: strb r2, [r0] */
  { u32 ea = r0 + 0x520u; WR8(ea, r2); } /* 4c9670: strb r2, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r1 = res; } /* 4c9674: mov r1, r0, #0x0 */
  { u32 ea = r0 + 0x521u; WR8(ea, r3); } /* 4c9678: strb r3, [r0] */
  { u32 ea = r0 + 0x522u; WR8(ea, r1); } /* 4c967c: strb r1, [r0] */
  { u32 ea = r0 + 0x523u; WR8(ea, r2); } /* 4c9680: strb r2, [r0] */
  { u32 ea = r0 + 0x524u; WR8(ea, r2); } /* 4c9684: strb r2, [r0] */
  { u32 ea = r0 + 0x525u; WR8(ea, r3); } /* 4c9688: strb r3, [r0] */
  { u32 ea = r0 + 0x526u; WR8(ea, r1); } /* 4c968c: strb r1, [r0] */
  { u32 ea = r0 + 0x527u; WR8(ea, r2); } /* 4c9690: strb r2, [r0] */
  { u32 ea = r0 + 0x528u; WR8(ea, r2); } /* 4c9694: strb r2, [r0] */
  { u32 ea = r0 + 0x529u; WR8(ea, r3); } /* 4c9698: strb r3, [r0] */
  { u32 ea = r0 + 0x52au; WR8(ea, r1); } /* 4c969c: strb r1, [r0] */
  { u32 ea = r0 + 0x52bu; WR8(ea, r2); } /* 4c96a0: strb r2, [r0] */
  { u32 a = 0; (void)a; u32 b = 0xd2u; u32 res = b; r2 = res; } /* 4c96a4: mov r2, r0, #0xd2 */
  { u32 ea = r0 + 0x52cu; WR8(ea, r2); } /* 4c96a8: strb r2, [r0] */
  { u32 ea = r0 + 0x52du; WR8(ea, r2); } /* 4c96ac: strb r2, [r0] */
  { u32 ea = r0 + 0x52eu; WR8(ea, r1); } /* 4c96b0: strb r1, [r0] */
  { u32 ea = r0 + 0x52fu; WR8(ea, r1); } /* 4c96b4: strb r1, [r0] */
  { u32 ea = r0 + 0x530u; WR8(ea, r2); } /* 4c96b8: strb r2, [r0] */
  { u32 ea = r0 + 0x531u; WR8(ea, r2); } /* 4c96bc: strb r2, [r0] */
  { u32 ea = r0 + 0x532u; WR8(ea, r1); } /* 4c96c0: strb r1, [r0] */
  { u32 ea = r0 + 0x533u; WR8(ea, r1); } /* 4c96c4: strb r1, [r0] */
  { u32 ea = r0 + 0x534u; WR8(ea, r3); } /* 4c96c8: strb r3, [r0] */
  { u32 ea = r0 + 0x535u; WR8(ea, r3); } /* 4c96cc: strb r3, [r0] */
  { u32 ea = r0 + 0x536u; WR8(ea, r1); } /* 4c96d0: strb r1, [r0] */
  { u32 ea = r0 + 0x537u; WR8(ea, r1); } /* 4c96d4: strb r1, [r0] */
  { u32 ea = r0 + 0x538u; WR8(ea, r3); } /* 4c96d8: strb r3, [r0] */
  { u32 ea = r0 + 0x539u; WR8(ea, r3); } /* 4c96dc: strb r3, [r0] */
  { u32 ea = r0 + 0x53au; WR8(ea, r1); } /* 4c96e0: strb r1, [r0] */
  { u32 ea = r0 + 0x53bu; WR8(ea, r1); } /* 4c96e4: strb r1, [r0] */
  { u32 ea = r0 + 0x53cu; WR32(ea, r1); } /* 4c96e8: str r1, [r0] */
  { u32 a = 0; (void)a; u32 b = 0x10u; u32 res = b; r1 = res; } /* 4c96ec: mov r1, r0, #0x10 */
  { u32 ea = r0 + 0x540u; WR32(ea, r1); } /* 4c96f0: str r1, [r0] */
  { u32 a = r0; u32 b = 0x400u; u32 res = a + b; r0 = res; } /* 4c96f4: add r0, r0, #0x400 */
  { u32 a = r0; u32 b = 0x400u; u32 res = a - b; r3 = res; } /* 4c96f8: sub r3, r0, #0x400 */
  WR32(r0 + 0x10cu, F2U(S0)); /* 4c96fc: vstr.32 */
  S0 = U2F(RD32(0x4c9708u + 0x3cu)); /* 4c9700: vldr.32 */
  { u32 a = 0; (void)a; u32 b = 0x1u; u32 res = b; r2 = res; } /* 4c9704: mov r2, r0, #0x1 */
  WR32(r0 + 0x110u, F2U(S0)); /* 4c9708: vstr.32 */
  { u32 ea = r13 + 0x0u; WR32(ea, r2); WR32(ea + 4, r3); } /* 4c970c: strd */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r3 = res; } /* 4c9710: mov r3, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r3; u32 res = b; r2 = res; } /* 4c9714: mov r2, r0, r3 lsl #0 */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r1 = res; } /* 4c9718: add r1, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r5; u32 res = b; r0 = res; } /* 4c971c: mov r0, r0, r5 lsl #0 */
  r14 = 0x4c9724u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->s[0] = S0; f_00350660(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9724u, 0)) return; /* 4c9720: bl 350660 */
L_4c9724:
  { u32 a = r13; u32 b = 0xcu; u32 res = a + b; r13 = res; } /* 4c9724: add r13, r13, #0xc */
  { u32 ea = r13 + 0; u32 nb = r13 + 12; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); tpc = RD32(ea + 8); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; return; /* 4c9728: ldm r13!, {r4,r5,r15} */
#undef SI
}

void f_004c9748(CPU *c, u32 entry) {
  u32 r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r14 = c->r[14]; } while (0)
L_4c9748:
  tpc = r14; c->pc = tpc;  return; /* 4c9748: bx r14 */
#undef SI
}

void f_004c974c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  goto L_4c974c;
L_2df1bc:
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 2df1bc: ldr r1, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r2 = res; } /* 2df1c0: mvn r2, r0, #0x0 */
  c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; __attribute__((musttail)) return f_002df17c(c, 0); /* 2df1c4: b 2df17c */
L_2ead1c:
  { u32 ea = r2 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 2ead1c: ldr r1, [r2] */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = ~b; r2 = res; } /* 2ead20: mvn r2, r0, #0x0 */
  c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; __attribute__((musttail)) return f_002eacdc(c, 0); /* 2ead24: b 2eacdc */
L_4c974c:
  { u32 a = r1; u32 b = 0x64u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c974c: cmps r0, r1, #0x64 */
  if (zf) { ; __attribute__((musttail)) return f_00488520(c, 0); } /* 4c9750: b 488520 */
  { u32 ea = r0 + 0x0u; u32 v = RD32(ea); r3 = v; } /* 4c9754: ldr r3, [r0] */
  { u32 a = 0; (void)a; u32 b = (r3 >> 7); u32 sco = ((r3 >> 6) & 1); u32 res = b; cf = sco; r3 = res; } /* 4c9758: movs r3, r0, r3 lsr #7 */
  if (cf) { { u32 a = r1; u32 b = 0x80u; u32 res = a | b; r1 = res; } } /* 4c975c: orr r1, r1, #0x80 */
  { u32 a = r1; u32 b = 0x73u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9760: cmps r0, r1, #0x73 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[3] = r3; c->zf = zf; c->cf = cf; c->pc = 0x2ead1cu; rt_preempt(c); SI(); } goto L_2ead1c; } /* 4c9764: b 2ead1c */
  { u32 a = r1; u32 b = 0xf3u; u32 res = a - b; zf = res == 0; (void)res; } /* 4c9768: cmps r0, r1, #0xf3 */
  if (zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[1] = r1; c->r[3] = r3; c->zf = zf; c->cf = cf; c->pc = 0x2df1bcu; rt_preempt(c); SI(); } goto L_2df1bc; } /* 4c976c: b 2df1bc */
  { u32 a = 0; (void)a; u32 b = 0x0u; u32 res = b; r0 = res; } /* 4c9770: movs r0, r0, #0x0 */
  { u32 a = 0; (void)a; u32 b = r14; u32 res = b; tpc = res; } c->pc = tpc; c->r[0] = r0; c->r[1] = r1; c->r[3] = r3; return; /* 4c9774: mov r15, r0, r14 lsl #0 */
#undef SI
}

void f_004c9778(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
L_4c9778:
  { u32 ea = r13 - 16; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r6); WR32(ea + 12, r14); r13 = r13 - 16; } /* 4c9778: stm r13!, {r4,r5,r6,r14} */
  r4 = 0x30u; /* 4c977c: ldr r4, =0x30 */
  { u32 a = 0x4c9788u; u32 b = r4; u32 res = a + b; r4 = res; } /* 4c9780: add r4, r15, r4 lsl #0 */
  r5 = 0x218u; /* 4c9784: ldr r5, =0x218 */
  { u32 a = 0x4c9790u; u32 b = r5; u32 res = a + b; r5 = res; } /* 4c9788: add r5, r15, r5 lsl #0 */
  goto L_4c97a4; /* 4c978c: b 4c97a4 */
L_4c9790:
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c9790: ldr r0, [r4] */
  { u32 a = 0x4c979cu; u32 b = 0x4u; u32 res = a + b; r14 = res; } /* 4c9794: add r14, r15, #0x4 */
  { u32 a = r0; u32 b = r4; u32 res = a + b; r0 = res; } /* 4c9798: add r0, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; tpc = res; } c->r[0] = r0; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c97a0u, 0)) return; /* 4c979c: mov r15, r0, r0 lsl #0 (call via lr) */
  ; __attribute__((musttail)) return f_004c97a0(c, 0);
L_4c97a4:
  { u32 a = r4; u32 b = r5; u32 res = a - b; zf = res == 0; (void)res; } /* 4c97a4: cmps r0, r4, r5 lsl #0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->zf = zf; c->pc = 0x4c9790u; rt_preempt(c); SI(); } goto L_4c9790; } /* 4c97a8: b 4c9790 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c97ac: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c97a0(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r4 = c->r[4], r5 = c->r[5], r6 = c->r[6], r13 = c->r[13], r14 = c->r[14];
  u32 nf = c->nf, zf = c->zf, cf = c->cf, vf = c->vf;
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r4 = c->r[4]; r5 = c->r[5]; r6 = c->r[6]; r13 = c->r[13]; r14 = c->r[14]; nf = c->nf; zf = c->zf; cf = c->cf; vf = c->vf; } while (0)
  switch (entry) {
  case 1: goto L_4c97a0;
  default: break;
  }
  goto L_4c97a0;
L_4c9790:
  { u32 ea = r4 + 0x0u; u32 v = RD32(ea); r0 = v; } /* 4c9790: ldr r0, [r4] */
  { u32 a = 0x4c979cu; u32 b = 0x4u; u32 res = a + b; r14 = res; } /* 4c9794: add r14, r15, #0x4 */
  { u32 a = r0; u32 b = r4; u32 res = a + b; r0 = res; } /* 4c9798: add r0, r0, r4 lsl #0 */
  { u32 a = 0; (void)a; u32 b = r0; u32 res = b; tpc = res; } c->r[0] = r0; c->r[4] = r4; c->r[14] = r14; c->pc = tpc; { static GuestIC ic; if (IC_HIT(ic, tpc)) ic.fn(c, ic.entry); else { rt_ic = &ic; rt_dispatch_ic(c, 0); } } SI(); if (__builtin_expect(c->pc != 0x4c97a0u, 0)) return; /* 4c979c: mov r15, r0, r0 lsl #0 (call via lr) */
L_4c97a0:
  { u32 a = r4; u32 b = 0x4u; u32 res = a + b; r4 = res; } /* 4c97a0: add r4, r4, #0x4 */
  { u32 a = r4; u32 b = r5; u32 res = a - b; zf = res == 0; (void)res; } /* 4c97a4: cmps r0, r4, r5 lsl #0 */
  if (!zf) { if (__builtin_expect(rt_preempt_flag, 0)) { c->r[4] = r4; c->zf = zf; c->pc = 0x4c9790u; rt_preempt(c); SI(); } goto L_4c9790; } /* 4c97a8: b 4c9790 */
  { u32 ea = r13 + 0; u32 nb = r13 + 16; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r6 = RD32(ea + 8); tpc = RD32(ea + 12); } c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[6] = r6; c->r[13] = r13; return; /* 4c97ac: ldm r13!, {r4,r5,r6,r15} */
#undef SI
}

void f_004c99a8(CPU *c, u32 entry) {
  u32 r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c99b0;
  case 2: goto L_4c99b4;
  default: break;
  }
L_4c99a8:
  { u32 ea = r13 - 0x4u; WR32(ea, r14); r13 = ea; } /* 4c99a8: str r14, [r13] */
  r14 = 0x4c99b0u; c->r[13] = r13; c->r[14] = r14; f_004c99bc(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c99b0u, 0)) return; /* 4c99ac: bl 4c99bc */
L_4c99b0:
  r14 = 0x4c99b4u; c->r[14] = r14; f_00100028(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c99b4u, 0)) return; /* 4c99b0: bl 100028 */
L_4c99b4:
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; r14 = v; } /* 4c99b4: ldr r14, [r13] */
  tpc = r14; c->pc = tpc; c->r[13] = r13; c->r[14] = r14; return; /* 4c99b8: bx r14 */
#undef SI
}

void f_004c99bc(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r3 = c->r[3], r4 = c->r[4], r5 = c->r[5], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r3 = c->r[3]; r4 = c->r[4]; r5 = c->r[5]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
  switch (entry) {
  case 1: goto L_4c99d0;
  case 2: goto L_4c99dc;
  case 3: goto L_4c9a10;
  default: break;
  }
L_4c99bc:
  { u32 ea = r13 - 12; WR32(ea + 0, r4); WR32(ea + 4, r5); WR32(ea + 8, r14); r13 = r13 - 12; } /* 4c99bc: stm r13!, {r4,r5,r14} */
  { u32 a = r13; u32 b = 0x8u; u32 res = a - b; r13 = res; } /* 4c99c0: sub r13, r13, #0x8 */
  { u32 a = 0; (void)a; u32 b = r13; u32 res = b; r0 = res; } /* 4c99c4: mov r0, r0, r13 lsl #0 */
  r1 = 0xffff8001u; /* 4c99c8: ldr r1, =0xffff8001 */
  r14 = 0x4c99d0u; c->r[0] = r0; c->r[1] = r1; c->r[13] = r13; c->r[14] = r14; f_004c9a1c(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c99d0u, 0)) return; /* 4c99cc: bl 4c9a1c */
L_4c99d0:
  { u32 a = r13; u32 b = 0x4u; u32 res = a + b; r0 = res; } /* 4c99d0: add r0, r13, #0x4 */
  { u32 ea = r13 + 0x0u; u32 v = RD32(ea); r1 = v; } /* 4c99d4: ldr r1, [r13] */
  r14 = 0x4c99dcu; c->r[0] = r0; c->r[1] = r1; c->r[14] = r14; f_004c9a30(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c99dcu, 0)) return; /* 4c99d8: bl 4c9a30 */
L_4c99dc:
  { u32 ea = r13 + 0x4u; u32 v = RD32(ea); r0 = v; } /* 4c99dc: ldr r0, [r13] */
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c99e0: add r13, r13, #0x8 */
  r1 = 0x5c7000u; /* 4c99e4: ldr r1, =0x5c7000 */
  { u32 a = 0; (void)a; u32 b = r1; u32 res = b; r2 = res; } /* 4c99e8: mov r2, r0, r1 lsl #0 */
  r3 = 0x4c4bau; /* 4c99ec: ldr r3, =0x4c4ba */
  { u32 a = r3; u32 b = 0x10000u; u32 res = a + b; r3 = res; } /* 4c99f0: add r3, r3, #0x10000 */
  { u32 a = 0; (void)a; u32 b = (r3 >> 12); u32 res = b; r3 = res; } /* 4c99f4: mov r3, r0, r3 lsr #12 */
  { u32 a = 0; (void)a; u32 b = (r3 << 12); u32 res = b; r3 = res; } /* 4c99f8: mov r3, r0, r3 lsl #12 */
  { u32 a = 0; (void)a; u32 b = 0x6u; u32 res = b; r4 = res; } /* 4c99fc: mov r4, r0, #0x6 */
  { u32 a = 0; (void)a; u32 b = 0x7u; u32 res = b; r5 = res; } /* 4c9a00: mov r5, r0, #0x7 */
  { u32 ea = r13 - 0x4u; WR32(ea, r5); r13 = ea; } /* 4c9a04: str r5, [r13] */
  { u32 ea = r13 - 0x4u; WR32(ea, r4); r13 = ea; } /* 4c9a08: str r4, [r13] */
  r14 = 0x4c9a10u; c->r[0] = r0; c->r[1] = r1; c->r[2] = r2; c->r[3] = r3; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; f_004c9a44(c, 0); SI(); if (__builtin_expect(c->pc != 0x4c9a10u, 0)) return; /* 4c9a0c: bl 4c9a44 */
L_4c9a10:
  { u32 a = r13; u32 b = 0x8u; u32 res = a + b; r13 = res; } /* 4c9a10: add r13, r13, #0x8 */
  { u32 ea = r13 + 0; u32 nb = r13 + 12; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); r14 = RD32(ea + 8); } /* 4c9a14: ldm r13!, {r4,r5,r14} */
  tpc = r14; c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->r[14] = r14; return; /* 4c9a18: bx r14 */
#undef SI
}

void f_004c9a1c(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r3 = c->r[3], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r3 = c->r[3]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
L_4c9a1c:
  { u32 ea = r13 - 0x4u; WR32(ea, r0); r13 = ea; } /* 4c9a1c: str r0, [r13] */
  c->r[13] = r13; c->pc = 0x4c9a24u; rt_svc(c, 0x35); SI(); /* 4c9a20: svc 35 */
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; r3 = v; } /* 4c9a24: ldr r3, [r13] */
  { u32 ea = r3 + 0x0u; WR32(ea, r1); } /* 4c9a28: str r1, [r3] */
  tpc = r14; c->pc = tpc; c->r[3] = r3; c->r[13] = r13; return; /* 4c9a2c: bx r14 */
#undef SI
}

void f_004c9a30(CPU *c, u32 entry) {
  u32 r0 = c->r[0], r1 = c->r[1], r2 = c->r[2], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r0 = c->r[0]; r1 = c->r[1]; r2 = c->r[2]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
L_4c9a30:
  { u32 ea = r13 - 0x4u; WR32(ea, r0); r13 = ea; } /* 4c9a30: str r0, [r13] */
  c->r[13] = r13; c->pc = 0x4c9a38u; rt_svc(c, 0x33); SI(); /* 4c9a34: svc 33 */
  { u32 ea = r13; u32 v = RD32(ea); r13 = r13 + 0x4u; r2 = v; } /* 4c9a38: ldr r2, [r13] */
  { u32 ea = r2 + 0x0u; WR32(ea, r1); } /* 4c9a3c: str r1, [r2] */
  tpc = r14; c->pc = tpc; c->r[2] = r2; c->r[13] = r13; return; /* 4c9a40: bx r14 */
#undef SI
}

void f_004c9a44(CPU *c, u32 entry) {
  u32 r4 = c->r[4], r5 = c->r[5], r13 = c->r[13], r14 = c->r[14];
  u32 tpc = 0; u8 *const M = MEMBASE; (void)M; (void)tpc;
#define SI() do { r4 = c->r[4]; r5 = c->r[5]; r13 = c->r[13]; r14 = c->r[14]; } while (0)
L_4c9a44:
  { u32 ea = r13 - 8; WR32(ea + 0, r4); WR32(ea + 4, r5); r13 = r13 - 8; } /* 4c9a44: stm r13!, {r4,r5} */
  { u32 ea = r13 + 0x8u; u32 v = RD32(ea); r4 = v; } /* 4c9a48: ldr r4, [r13] */
  { u32 ea = r13 + 0xcu; u32 v = RD32(ea); r5 = v; } /* 4c9a4c: ldr r5, [r13] */
  c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; c->pc = 0x4c9a54u; rt_svc(c, 0x70); SI(); /* 4c9a50: svc 70 */
  { u32 ea = r13 + 0; u32 nb = r13 + 8; r13 = nb; r4 = RD32(ea + 0); r5 = RD32(ea + 4); } /* 4c9a54: ldm r13!, {r4,r5} */
  tpc = r14; c->pc = tpc; c->r[4] = r4; c->r[5] = r5; c->r[13] = r13; return; /* 4c9a58: bx r14 */
#undef SI
}
