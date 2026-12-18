// rea decompile_all
// name: FUN_00ef16c0
// address: 0xef16c0
// body: available
// range: 0xef16c0-0xef1ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef16c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  float local_250 [4];
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190 [48];
  undefined1 local_d0 [204];
  
  pfVar6 = (float *)(param_2 + 0x240);
  pfVar7 = local_250;
  for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  puVar5 = (undefined4 *)(param_2 + 0x300);
  puVar8 = local_190;
  for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00ef1100(param_3,param_1,local_250,local_190);
  FUN_00ef1000(param_3,param_4);
  FUN_00ef7c80(param_2,param_4);
  FUN_00ef8580(local_d0,param_2,*param_5);
  pfVar6 = (float *)(param_2 + 0xc0);
  *pfVar6 = local_250[0];
  *(float *)(param_2 + 0xc4) = local_250[1];
  *(float *)(param_2 + 200) = local_250[2];
  *(undefined4 *)(param_2 + 0xd0) = local_240;
  *(float *)(param_2 + 0xcc) = local_250[3];
  *(undefined4 *)(param_2 + 0xd4) = local_23c;
  *(undefined4 *)(param_2 + 0xd8) = local_238;
  *(undefined4 *)(param_2 + 0xe0) = local_230;
  *(undefined4 *)(param_2 + 0xdc) = local_234;
  *(undefined4 *)(param_2 + 0xe4) = local_22c;
  *(undefined4 *)(param_2 + 0xe8) = local_228;
  *(undefined4 *)(param_2 + 0xec) = local_224;
  *(undefined4 *)(param_2 + 0xf0) = local_220;
  *(undefined4 *)(param_2 + 0xf4) = local_21c;
  *(undefined4 *)(param_2 + 0xf8) = local_218;
  *(undefined4 *)(param_2 + 0x100) = local_210;
  *(undefined4 *)(param_2 + 0xfc) = local_214;
  *(undefined4 *)(param_2 + 0x104) = local_20c;
  *(undefined4 *)(param_2 + 0x108) = local_208;
  *(undefined4 *)(param_2 + 0x110) = local_200;
  *(undefined4 *)(param_2 + 0x10c) = local_204;
  *(undefined4 *)(param_2 + 0x114) = local_1fc;
  *(undefined4 *)(param_2 + 0x118) = local_1f8;
  *(undefined4 *)(param_2 + 0x11c) = local_1f4;
  *(undefined4 *)(param_2 + 0x120) = local_1f0;
  *(undefined4 *)(param_2 + 0x124) = local_1ec;
  *(undefined4 *)(param_2 + 0x128) = local_1e8;
  *(undefined4 *)(param_2 + 0x130) = local_1e0;
  *(undefined4 *)(param_2 + 300) = local_1e4;
  *(undefined4 *)(param_2 + 0x134) = local_1dc;
  *(undefined4 *)(param_2 + 0x138) = local_1d8;
  *(undefined4 *)(param_2 + 0x140) = local_1d0;
  *(undefined4 *)(param_2 + 0x13c) = local_1d4;
  *(undefined4 *)(param_2 + 0x144) = local_1cc;
  *(undefined4 *)(param_2 + 0x148) = local_1c8;
  *(undefined4 *)(param_2 + 0x14c) = local_1c4;
  *(undefined4 *)(param_2 + 0x150) = local_1c0;
  *(undefined4 *)(param_2 + 0x154) = local_1bc;
  *(undefined4 *)(param_2 + 0x158) = local_1b8;
  *(undefined4 *)(param_2 + 0x160) = local_1b0;
  *(undefined4 *)(param_2 + 0x15c) = local_1b4;
  *(undefined4 *)(param_2 + 0x164) = local_1ac;
  *(undefined4 *)(param_2 + 0x168) = local_1a8;
  *(undefined4 *)(param_2 + 0x170) = local_1a0;
  *(undefined4 *)(param_2 + 0x174) = local_19c;
  *(undefined4 *)(param_2 + 0x16c) = local_1a4;
  *(undefined4 *)(param_2 + 0x178) = local_198;
  *(undefined4 *)(param_2 + 0x17c) = local_194;
  FUN_00ef7f10(pfVar6,local_d0);
  fVar1 = DAT_01b057f0;
  if (DAT_01b057f0 < *pfVar6) {
    fVar1 = *pfVar6;
  }
  fVar2 = DAT_01b057f4;
  if (DAT_01b057f4 < *(float *)(param_2 + 0xd4)) {
    fVar2 = *(float *)(param_2 + 0xd4);
  }
  fVar3 = DAT_01b057f8;
  if (DAT_01b057f8 < *(float *)(param_2 + 0xe8)) {
    fVar3 = *(float *)(param_2 + 0xe8);
  }
  *pfVar6 = fVar1;
  *(float *)(param_2 + 0xd4) = fVar2;
  *(float *)(param_2 + 0xe8) = fVar3;
  fVar1 = DAT_01b057f0;
  if (DAT_01b057f0 < *(float *)(param_2 + 0x150)) {
    fVar1 = *(float *)(param_2 + 0x150);
  }
  fVar2 = DAT_01b057f4;
  if (DAT_01b057f4 < *(float *)(param_2 + 0x164)) {
    fVar2 = *(float *)(param_2 + 0x164);
  }
  fVar3 = DAT_01b057f8;
  if (DAT_01b057f8 < *(float *)(param_2 + 0x178)) {
    fVar3 = *(float *)(param_2 + 0x178);
  }
  *(float *)(param_2 + 0x150) = fVar1;
  *(float *)(param_2 + 0x164) = fVar2;
  *(float *)(param_2 + 0x178) = fVar3;
  local_310 = *pfVar6;
  local_30c = *(undefined4 *)(param_2 + 0xc4);
  local_308 = *(undefined4 *)(param_2 + 200);
  local_304 = *(undefined4 *)(param_2 + 0xcc);
  local_300 = *(undefined4 *)(param_2 + 0xd0);
  local_2fc = *(undefined4 *)(param_2 + 0xd4);
  local_2f8 = *(undefined4 *)(param_2 + 0xd8);
  local_2f4 = *(undefined4 *)(param_2 + 0xdc);
  local_2f0 = *(undefined4 *)(param_2 + 0xe0);
  local_2ec = *(undefined4 *)(param_2 + 0xe4);
  local_2e8 = *(undefined4 *)(param_2 + 0xe8);
  local_2e4 = *(undefined4 *)(param_2 + 0xec);
  local_2e0 = *(undefined4 *)(param_2 + 0xf0);
  local_2dc = *(undefined4 *)(param_2 + 0xf4);
  local_2d8 = *(undefined4 *)(param_2 + 0xf8);
  local_2d4 = *(undefined4 *)(param_2 + 0xfc);
  local_2d0 = *(undefined4 *)(param_2 + 0x100);
  local_2cc = *(undefined4 *)(param_2 + 0x104);
  local_2c8 = *(undefined4 *)(param_2 + 0x108);
  local_2c4 = *(undefined4 *)(param_2 + 0x10c);
  local_2bc = *(undefined4 *)(param_2 + 0x114);
  local_2c0 = *(undefined4 *)(param_2 + 0x110);
  local_2b8 = *(undefined4 *)(param_2 + 0x118);
  local_2b0 = *(undefined4 *)(param_2 + 0x120);
  local_2b4 = *(undefined4 *)(param_2 + 0x11c);
  local_2a4 = *(undefined4 *)(param_2 + 300);
  local_2ac = *(undefined4 *)(param_2 + 0x124);
  local_2a8 = *(undefined4 *)(param_2 + 0x128);
  local_298 = *(undefined4 *)(param_2 + 0x138);
  local_2a0 = *(undefined4 *)(param_2 + 0x130);
  local_29c = *(undefined4 *)(param_2 + 0x134);
  local_28c = *(undefined4 *)(param_2 + 0x144);
  local_294 = *(undefined4 *)(param_2 + 0x13c);
  local_290 = *(undefined4 *)(param_2 + 0x140);
  local_280 = *(undefined4 *)(param_2 + 0x150);
  local_288 = *(undefined4 *)(param_2 + 0x148);
  local_284 = *(undefined4 *)(param_2 + 0x14c);
  local_274 = *(undefined4 *)(param_2 + 0x15c);
  local_27c = *(undefined4 *)(param_2 + 0x154);
  local_278 = *(undefined4 *)(param_2 + 0x158);
  local_268 = *(undefined4 *)(param_2 + 0x168);
  local_270 = *(undefined4 *)(param_2 + 0x160);
  local_26c = *(undefined4 *)(param_2 + 0x164);
  local_25c = *(undefined4 *)(param_2 + 0x174);
  local_264 = *(undefined4 *)(param_2 + 0x16c);
  local_260 = *(undefined4 *)(param_2 + 0x170);
  local_258 = *(undefined4 *)(param_2 + 0x178);
  local_254 = *(undefined4 *)(param_2 + 0x17c);
  FUN_00ef8b50(pfVar6,&local_310);
  FUN_00ef8580(param_2 + 0x180,pfVar6,local_190);
  *param_4 = *(undefined4 *)(param_2 + 0x300);
  param_4[1] = *(undefined4 *)(param_2 + 0x304);
  param_4[2] = *(undefined4 *)(param_2 + 0x308);
  param_4[3] = *(undefined4 *)(param_2 + 0x30c);
  param_4[4] = *(undefined4 *)(param_2 + 0x310);
  param_4[5] = *(undefined4 *)(param_2 + 0x314);
  param_4[6] = *(undefined4 *)(param_2 + 0x318);
  param_4[7] = *(undefined4 *)(param_2 + 0x31c);
  param_4[8] = *(undefined4 *)(param_2 + 800);
  param_4[9] = *(undefined4 *)(param_2 + 0x324);
  param_4[10] = *(undefined4 *)(param_2 + 0x328);
  param_4[0xb] = *(undefined4 *)(param_2 + 0x32c);
  param_4[0xc] = *(undefined4 *)(param_2 + 0x330);
  param_4[0xd] = *(undefined4 *)(param_2 + 0x334);
  param_4[0xe] = *(undefined4 *)(param_2 + 0x338);
  param_4[0xf] = *(undefined4 *)(param_2 + 0x33c);
  param_4[0x10] = *(undefined4 *)(param_2 + 0x340);
  param_4[0x11] = *(undefined4 *)(param_2 + 0x344);
  param_4[0x12] = *(undefined4 *)(param_2 + 0x348);
  param_4[0x13] = *(undefined4 *)(param_2 + 0x34c);
  param_4[0x14] = *(undefined4 *)(param_2 + 0x350);
  param_4[0x15] = *(undefined4 *)(param_2 + 0x354);
  param_4[0x16] = *(undefined4 *)(param_2 + 0x358);
  param_4[0x17] = *(undefined4 *)(param_2 + 0x35c);
  param_4[0x18] = *(undefined4 *)(param_2 + 0x360);
  param_4[0x19] = *(undefined4 *)(param_2 + 0x364);
  param_4[0x1a] = *(undefined4 *)(param_2 + 0x368);
  param_4[0x1b] = *(undefined4 *)(param_2 + 0x36c);
  param_4[0x1c] = *(undefined4 *)(param_2 + 0x370);
  param_4[0x1d] = *(undefined4 *)(param_2 + 0x374);
  param_4[0x1e] = *(undefined4 *)(param_2 + 0x378);
  param_4[0x1f] = *(undefined4 *)(param_2 + 0x37c);
  param_4[0x20] = *(undefined4 *)(param_2 + 0x380);
  param_4[0x21] = *(undefined4 *)(param_2 + 900);
  param_4[0x22] = *(undefined4 *)(param_2 + 0x388);
  param_4[0x23] = *(undefined4 *)(param_2 + 0x38c);
  param_4[0x24] = *(undefined4 *)(param_2 + 0x390);
  param_4[0x25] = *(undefined4 *)(param_2 + 0x394);
  param_4[0x26] = *(undefined4 *)(param_2 + 0x398);
  param_4[0x27] = *(undefined4 *)(param_2 + 0x39c);
  param_4[0x28] = *(undefined4 *)(param_2 + 0x3a0);
  param_4[0x29] = *(undefined4 *)(param_2 + 0x3a4);
  param_4[0x2a] = *(undefined4 *)(param_2 + 0x3a8);
  param_4[0x2b] = *(undefined4 *)(param_2 + 0x3ac);
  param_4[0x2c] = *(undefined4 *)(param_2 + 0x3b0);
  param_4[0x2d] = *(undefined4 *)(param_2 + 0x3b4);
  param_4[0x2e] = *(undefined4 *)(param_2 + 0x3b8);
  param_4[0x2f] = *(undefined4 *)(param_2 + 0x3bc);
  *param_5 = param_2 + 0x180;
  return;
}

