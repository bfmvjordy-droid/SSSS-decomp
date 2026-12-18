// rea decompile_all
// name: FUN_0086b890
// address: 0x86b890
// body: available
// range: 0x86b890-0x86bfa7 inclusive
// range: 0x86bfb0-0x86e15c inclusive
// range: 0x86e160-0x86e27c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0086b890(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 ***pppuVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  float *pfVar12;
  int *piVar13;
  int **ppiVar14;
  int in_ECX;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  bool bVar20;
  ushort in_FPUControlWord;
  float10 fVar21;
  double dVar22;
  undefined4 uStack_654;
  undefined1 local_478 [248];
  int *local_380;
  int *local_374;
  int *local_368;
  int *local_35c;
  undefined4 local_350;
  undefined4 local_344;
  undefined4 local_338;
  uint local_334;
  float local_330;
  int *local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  uint local_314;
  float local_310;
  int *local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  uint local_2f4;
  int local_2f0;
  int local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  uint local_2d4;
  int local_2d0;
  int local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  uint local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  uint local_294;
  float local_290;
  float local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  uint local_274;
  int local_270;
  int local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  uint local_254;
  float *local_250;
  float local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  uint local_234;
  int local_230;
  int local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  uint local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  uint local_1f4;
  int local_1f0;
  int local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  uint local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  uint local_194;
  int *local_190;
  undefined4 **local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  uint local_174;
  int local_170;
  int local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  uint local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  int *local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  uint local_f4;
  uint local_f0;
  undefined4 *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  longlong local_b8;
  float local_b0;
  undefined8 local_ac;
  undefined4 *local_a4;
  undefined4 **local_a0;
  uint local_9c;
  int *local_98;
  undefined4 **local_94;
  int *local_90;
  float local_8c;
  float local_88;
  char local_81;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  int *local_70;
  undefined4 **local_6c;
  uint local_68;
  float local_64;
  int local_60;
  undefined8 local_5c;
  int *local_54;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34 [5];
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  float local_8;
  
  local_8 = -NAN;
  puStack_c = &LAB_00f1cb83;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_34 + 0xc);
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x111) != '\0') {
    *(undefined4 *)(in_ECX + 0x100) = 0x180;
    *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xbc) = 5;
    *(undefined4 *)(in_ECX + 0xb0) = 6;
    *(undefined4 *)(in_ECX + 0xc0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xb4) = 7;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
    *(undefined4 *)(in_ECX + 0xcc) = 0;
    *(undefined4 *)(in_ECX + 0xd0) = 1;
    *(undefined4 *)(in_ECX + 0xd8) = 1;
    *(undefined4 *)(in_ECX + 0xd4) = 1;
    *(undefined4 *)(in_ECX + 0xdc) = 1;
    *(undefined4 *)(in_ECX + 0xe0) = 2;
    *(undefined4 *)(in_ECX + 0xe8) = 2;
    *(undefined4 *)(in_ECX + 0xe4) = 2;
    *(undefined4 *)(in_ECX + 0xec) = 2;
    *(undefined4 *)(in_ECX + 0xf0) = 3;
    *(undefined4 *)(in_ECX + 0xf4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xf8) = 0xffffffff;
  }
  FUN_00869210();
  *(undefined4 *)(in_ECX + 0x148) = 0x3e800000;
  if (*(int *)(in_ECX + 0xb8) == 0) {
    local_70 = (int *)((int)register0x00000010 + -0x648);
    local_4c = 0x71;
    local_48 = 0x71;
    local_44 = 0x24;
    local_40 = 0x15;
    local_3c = 0x20;
    local_38 = 0x74;
    uStack_654 = (undefined1 *)0x3;
    puVar7 = (undefined4 *)FUN_00880440((int)&local_5c + 4,0x20001);
    *(undefined4 *)(in_ECX + 0xb8) = *puVar7;
  }
  iVar9 = *(int *)(in_ECX + 0x1f0);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(iVar9 + 0x44);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(iVar9 + 0x48);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(iVar9 + 0x2c);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0xb8);
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  FUN_00868c90();
  bVar20 = (*(byte *)(in_ECX + 0xa4) & 1) != 0;
  local_68 = 0;
  if (bVar20) {
    local_68 = 1;
  }
  local_68 = (uint)bVar20;
  if (*(char *)(in_ECX + 0x109) != '\0') {
    iVar9 = *(int *)(*(int *)(in_ECX + 0x1f0) + 0x44);
    iVar17 = *(int *)(in_ECX + 0xa8) + 1;
    fVar1 = (float)iVar17;
    if (iVar17 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)iVar9;
    if (iVar9 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar9 = *(int *)(*(int *)(in_ECX + 0x1f0) + 0x48);
    iVar17 = *(int *)(in_ECX + 0xac) + 1;
    local_94 = (undefined4 **)(fVar1 / fVar2);
    fVar3 = (float)iVar17;
    if (iVar17 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_5c = CONCAT44(iVar9,(float *)local_5c);
    fVar4 = (float)iVar9;
    if (iVar9 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_a0 = (undefined4 **)(fVar3 / fVar4);
    pppuVar8 = &local_94;
    if (fVar1 / fVar2 <= fVar3 / fVar4) {
      pppuVar8 = &local_a0;
    }
    local_6c = *pppuVar8;
    local_78 = (float)*(int *)(in_ECX + 0x10c);
    if (*(int *)(in_ECX + 0x10c) < 0) {
      local_78 = local_78 + 4.2949673e+09;
    }
    local_78 = 1.0 / local_78;
    fVar21 = (float10)_CIlog();
    local_6c = (undefined4 **)(float)fVar21;
    local_ac = (double)(float)local_6c;
    fVar21 = (float10)_CIlog();
    local_6c = (undefined4 **)((float)local_ac / (float)fVar21);
    dVar22 = ceil((double)(float)local_6c);
    local_6c = (undefined4 **)(float)dVar22;
    iVar9 = FUN_00e6bbf0();
    *(int *)(in_ECX + 0x368) = iVar9 + -1;
    local_64 = 0.0;
    pfVar18 = (float *)(in_ECX + 0x368);
    if (iVar9 + -1 < 1) {
      pfVar18 = &local_64;
    }
    *(float *)(in_ECX + 0x368) = *pfVar18;
  }
  iVar9 = FUN_00823010();
  uStack_654 = (undefined1 *)0x2c;
  local_8 = 0.0;
  local_5c = CONCAT44(*(undefined4 *)(iVar9 + 8),(float *)local_5c);
  local_70 = (int *)FUN_007e94b0();
  local_8 = (float)CONCAT31(local_8._1_3_,1);
  if (local_70 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_00882a40();
  }
  *(undefined4 *)(in_ECX + 0x36c) = uVar10;
  local_8 = -NAN;
  FUN_008205e0();
  *(undefined1 *)(in_ECX + 0x204) = 0;
  if (*(char *)(in_ECX + 0x111) != '\0') {
    *(undefined4 *)(in_ECX + 0x318) = 3;
    local_34[3] = 1.0;
    local_18 = 0x3f800000;
    local_64 = (float)*(int *)(in_ECX + 0xac);
    if (*(int *)(in_ECX + 0xac) < 0) {
      local_64 = local_64 + 4.2949673e+09;
    }
    local_64 = 360.0 / local_64;
    uStack_654 = (undefined1 *)0x14;
    local_34[0] = local_64 * 0.035;
    local_34[1] = local_64 * 0.14;
    local_64 = local_64 * 0.56;
    local_34[2] = local_64;
    local_34[4] = local_34[0];
    local_20 = local_34[1];
    local_1c = local_64;
    puVar7 = (undefined4 *)FUN_007e94b0();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 4;
      puVar7 = puVar7 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(undefined4 **)(in_ECX + 0x334) = puVar7;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x338) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x33c) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x360) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x340) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x344) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x350) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x354) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    *(undefined4 *)(in_ECX + 0x348) = 0;
    *(undefined4 *)(in_ECX + 0x34c) = 0;
    *(undefined4 *)(in_ECX + 0x358) = 0;
    *(undefined4 *)(in_ECX + 0x35c) = 0;
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x31c) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 800) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x324) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x328) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 0x80 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    iVar9 = *(int *)(in_ECX + 0x318);
    *(int **)(in_ECX + 0x32c) = piVar11;
    uStack_654 = (undefined1 *)(iVar9 * 0x80 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    local_74 = *(float *)(in_ECX + 0xa8);
    local_7c = *(float *)(in_ECX + 0xac);
    *(int **)(in_ECX + 0x330) = piVar11;
    local_60 = 0;
    if (0 < *(int *)(in_ECX + 0x318)) {
      local_80 = 0;
      local_ac = (double)CONCAT44(local_ac._4_4_,0x3f800000);
      local_c0 = 0.0;
      local_bc = 0.0;
      local_c8 = 0.0;
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x334) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x338) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x33c) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x340) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x344) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x350) + local_60 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x354) + local_60 * 4) = 0;
        if (*(int *)(in_ECX + 0x360) != 0) {
          *(undefined4 *)(*(int *)(in_ECX + 0x360) + local_60 * 4) = 0;
        }
        pfVar18 = (float *)(*(int *)(in_ECX + 0x32c) + local_80);
        pfVar19 = (float *)(*(int *)(in_ECX + 0x330) + local_80);
        if (0 < local_60) {
          dVar22 = (double)(int)local_74;
          if ((int)local_74 < 0) {
            dVar22 = dVar22 + 4294967296.0;
          }
          local_5c._0_4_ = (float *)(longlong)ROUND(dVar22 * 0.5 + 0.9900000095367432);
          local_74 = (float)(float *)local_5c;
          dVar22 = (double)(int)local_7c;
          if ((int)local_7c < 0) {
            dVar22 = dVar22 + 4294967296.0;
          }
          local_64 = (float)(in_FPUControlWord | 0xc00);
          local_5c = (longlong)ROUND(dVar22 * 0.5 + 0.9900000095367432);
          local_7c = (float)(float *)local_5c;
          local_4e = in_FPUControlWord;
        }
        *pfVar18 = local_74;
        pfVar18[1] = local_7c;
        *pfVar19 = local_74;
        pfVar19[1] = local_7c;
        iVar9 = *(int *)(in_ECX + 0x1f0);
        if ((local_74 == *(float *)(iVar9 + 0x44)) && (local_7c == *(float *)(iVar9 + 0x48))) {
          *(int *)(*(int *)(in_ECX + 0x334) + local_60 * 4) = iVar9;
          piVar11 = (int *)(*(int *)(*(int *)(in_ECX + 0x334) + local_60 * 4) + 4);
          *piVar11 = *piVar11 + 1;
        }
        else {
          local_64 = (float)FUN_00824130();
          local_8 = 2.8026e-45;
          FUN_00823010();
          local_8._0_1_ = 3;
          FUN_00822f10();
          local_8._0_1_ = 4;
          iVar9 = FUN_00823010();
          local_64 = *(float *)(iVar9 + 8);
          uStack_654 = (undefined1 *)0xc4;
          local_8._0_1_ = 5;
          iVar9 = FUN_007e94b0();
          local_5c = CONCAT44(iVar9,(float *)local_5c);
          local_8._0_1_ = 6;
          if (iVar9 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_00826930();
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x334) + local_60 * 4) = uVar10;
          local_8._0_1_ = 4;
          FUN_008205e0();
          local_8._0_1_ = 3;
          FUN_008205e0();
          local_8 = (float)CONCAT31(local_8._1_3_,2);
          FUN_008205e0();
          local_8 = -NAN;
          FUN_008205e0();
          local_148 = *(undefined4 *)(in_ECX + 0xb8);
          local_154 = local_68;
          local_140 = 0;
          local_13c = 0;
          local_138 = 0;
          local_150 = local_74;
          local_14c = local_7c;
          local_144 = 1;
          FUN_008272f0();
          if (local_60 == *(int *)(in_ECX + 0x318) + -1) {
            fVar1 = (float)(int)local_74;
            if ((int)local_74 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_5c._0_4_ = (float *)(longlong)ROUND(fVar1 * 0.5 + 0.99);
            local_6c = (undefined4 **)(float *)local_5c;
            fVar1 = (float)(int)local_7c;
            if ((int)local_7c < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_64 = (float)(in_FPUControlWord | 0xc00);
            local_5c = (longlong)ROUND(fVar1 * 0.5 + 0.99);
            local_78 = (float)(float *)local_5c;
            local_4e = in_FPUControlWord;
            local_64 = (float)FUN_00824130();
            local_8 = 9.80909e-45;
            FUN_00823010();
            local_8._0_1_ = 8;
            FUN_00822f10();
            local_8._0_1_ = 9;
            iVar9 = FUN_00823010();
            local_64 = *(float *)(iVar9 + 8);
            uStack_654 = (undefined1 *)0xc4;
            local_8._0_1_ = 10;
            iVar9 = FUN_007e94b0();
            local_5c = CONCAT44(iVar9,(float *)local_5c);
            local_8._0_1_ = 0xb;
            if (iVar9 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = FUN_00826930();
            }
            *(undefined4 *)(*(int *)(in_ECX + 0x334) + 4 + local_60 * 4) = uVar10;
            local_8._0_1_ = 9;
            FUN_008205e0();
            local_8._0_1_ = 8;
            FUN_008205e0();
            local_8 = (float)CONCAT31(local_8._1_3_,7);
            FUN_008205e0();
            local_8 = -NAN;
            FUN_008205e0();
            local_248 = *(undefined4 *)(in_ECX + 0xb8);
            local_254 = local_68;
            local_240 = 0;
            local_23c = 0;
            local_238 = 0;
            local_250 = (float *)local_6c;
            local_24c = local_78;
            local_244 = 1;
            FUN_008272f0();
          }
        }
        local_64 = (float)FUN_00824130();
        local_8 = 1.68156e-44;
        FUN_00823010();
        local_8._0_1_ = 0xd;
        FUN_00822f10();
        local_8._0_1_ = 0xe;
        iVar9 = FUN_00823010();
        local_64 = *(float *)(iVar9 + 8);
        uStack_654 = (undefined1 *)0xc4;
        local_8._0_1_ = 0xf;
        iVar9 = FUN_007e94b0();
        local_5c = CONCAT44(iVar9,(float *)local_5c);
        local_8._0_1_ = 0x10;
        if (iVar9 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = FUN_00826930();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x338) + local_60 * 4) = uVar10;
        local_8._0_1_ = 0xe;
        FUN_008205e0();
        local_8._0_1_ = 0xd;
        FUN_008205e0();
        local_8 = (float)CONCAT31(local_8._1_3_,0xc);
        FUN_008205e0();
        local_8 = -NAN;
        FUN_008205e0();
        local_64 = (float)FUN_00824130();
        local_8 = 2.38221e-44;
        FUN_00823010();
        local_8._0_1_ = 0x12;
        FUN_00822f10();
        local_8._0_1_ = 0x13;
        iVar9 = FUN_00823010();
        local_64 = *(float *)(iVar9 + 8);
        uStack_654 = (undefined1 *)0xc4;
        local_8._0_1_ = 0x14;
        iVar9 = FUN_007e94b0();
        local_5c = CONCAT44(iVar9,(float *)local_5c);
        local_8._0_1_ = 0x15;
        if (iVar9 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = FUN_00826930();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x340) + local_60 * 4) = uVar10;
        local_8._0_1_ = 0x13;
        FUN_008205e0();
        local_8._0_1_ = 0x12;
        FUN_008205e0();
        local_8 = (float)CONCAT31(local_8._1_3_,0x11);
        FUN_008205e0();
        local_8 = -NAN;
        FUN_008205e0();
        local_64 = (float)FUN_00824130();
        local_8 = 3.08286e-44;
        FUN_00823010();
        local_8._0_1_ = 0x17;
        FUN_00822f10();
        local_8._0_1_ = 0x18;
        iVar9 = FUN_00823010();
        local_64 = *(float *)(iVar9 + 8);
        uStack_654 = (undefined1 *)0xc4;
        local_8._0_1_ = 0x19;
        iVar9 = FUN_007e94b0();
        local_5c = CONCAT44(iVar9,(float *)local_5c);
        local_8._0_1_ = 0x1a;
        if (iVar9 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = FUN_00826930();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x344) + local_60 * 4) = uVar10;
        local_8._0_1_ = 0x18;
        FUN_008205e0();
        local_8._0_1_ = 0x17;
        FUN_008205e0();
        local_8 = (float)CONCAT31(local_8._1_3_,0x16);
        FUN_008205e0();
        local_8 = -NAN;
        FUN_008205e0();
        local_64 = (float)FUN_00824130();
        local_8 = 7.28675e-44;
        FUN_00823010();
        local_8._0_1_ = 0x35;
        FUN_00822f10();
        local_8._0_1_ = 0x36;
        iVar9 = FUN_00823010();
        local_64 = *(float *)(iVar9 + 8);
        uStack_654 = (undefined1 *)0xc4;
        local_8._0_1_ = 0x37;
        iVar9 = FUN_007e94b0();
        local_5c = CONCAT44(iVar9,(float *)local_5c);
        local_8._0_1_ = 0x38;
        if (iVar9 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = FUN_00826930();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x360) + local_60 * 4) = uVar10;
        local_8._0_1_ = 0x36;
        FUN_008205e0();
        local_8._0_1_ = 0x35;
        FUN_008205e0();
        local_8 = (float)CONCAT31(local_8._1_3_,0x34);
        FUN_008205e0();
        local_8 = -NAN;
        FUN_008205e0();
        fVar1 = local_34[local_60 + 1];
        fVar2 = local_34[local_60 + 5];
        pfVar12 = local_34 + local_60 + 5;
        *(undefined1 *)(in_ECX + 0x204) = 0;
        local_6c = (undefined4 **)pfVar12;
        if (fVar2 < fVar1) {
          pfVar12 = local_34 + local_60 + 1;
        }
        local_78 = *pfVar12 + 2.0;
        local_98 = (int *)(float)(int)local_74;
        if ((int)local_74 < 0) {
          local_98 = (int *)((float)local_98 + 4.2949673e+09);
        }
        local_b8._0_4_ = (undefined4 **)(longlong)ROUND((float)local_98);
        local_190 = (int *)(undefined4 **)local_b8;
        local_90 = (int *)(undefined4 **)local_b8;
        local_88 = (float)(int)local_7c;
        if ((int)local_7c < 0) {
          local_88 = local_88 + 4.2949673e+09;
        }
        local_b8 = (longlong)ROUND(local_88 * local_78);
        local_94 = (undefined4 **)local_b8;
        local_188 = *(undefined4 *)(in_ECX + 0xb8);
        local_194 = local_68;
        local_180 = 0;
        local_17c = 0;
        local_178 = 0;
        local_18c = (undefined4 **)local_b8;
        local_184 = 1;
        FUN_008272f0();
        if (*(int *)(*(int *)(in_ECX + 0x33c) + local_60 * 4) != 0) {
          local_2c8 = *(undefined4 *)(in_ECX + 0xb8);
          local_2d4 = local_68;
          local_2d0 = (int)local_90 * 2;
          local_2cc = (int)local_94 * 2;
          local_2c0 = 0;
          local_2bc = 0;
          local_2b8 = 0;
          local_2c4 = 1;
          FUN_008272f0();
        }
        local_1c8 = *(undefined4 *)(in_ECX + 0xb8);
        local_1d4 = local_68;
        local_1c0 = 0;
        local_1bc = 0;
        local_1b8 = 0;
        local_1d0 = local_74;
        local_1cc = local_7c;
        local_1c4 = 1;
        FUN_008272f0();
        local_288 = *(undefined4 *)(in_ECX + 0xb8);
        local_294 = local_68;
        local_280 = 0;
        local_27c = 0;
        local_278 = 0;
        local_290 = local_74;
        local_28c = local_7c;
        local_284 = 1;
        FUN_008272f0();
        if (*(int *)(*(int *)(in_ECX + 0x350) + local_60 * 4) != 0) {
          local_9c = (int)local_74 * 2;
          local_a4 = (undefined4 *)((int)local_7c * 2);
          if ((undefined4 *)((int)local_7c * 2) < *(undefined4 **)(in_ECX + 0x130)) {
            local_a0 = &local_a4;
          }
          else {
            local_a0 = (undefined4 **)(in_ECX + 0x130);
          }
          puVar15 = (uint *)(in_ECX + 300);
          if ((uint)((int)local_74 * 2) < *(uint *)(in_ECX + 300)) {
            puVar15 = &local_9c;
          }
          local_a4 = *(undefined4 **)(*(int *)(in_ECX + 0x350) + local_60 * 4);
          local_ec = *local_a0;
          local_f0 = *puVar15;
          local_f4 = local_68;
          local_e8 = *(undefined4 *)(in_ECX + 0xb8);
          local_e4 = 1;
          local_e0 = 0;
          local_dc = 0;
          local_d8 = 0;
          FUN_008272f0();
        }
        local_a4 = (undefined4 *)(*(int *)(in_ECX + 0x354) + local_60 * 4);
        if (*(int *)(*(int *)(in_ECX + 0x354) + local_60 * 4) != 0) {
          local_8c = (float)((int)local_7c * 2);
          local_54 = (int *)((int)local_74 * 2);
          pfVar12 = &local_8c;
          if ((uint)*(float *)(in_ECX + 0x130) <= (uint)((int)local_7c * 2)) {
            pfVar12 = (float *)(in_ECX + 0x130);
          }
          ppiVar14 = (int **)(in_ECX + 300);
          if ((int *)((int)local_74 * 2) < *(int **)(in_ECX + 300)) {
            ppiVar14 = &local_54;
          }
          local_10c = *pfVar12;
          local_110 = *ppiVar14;
          local_54 = (int *)*local_a4;
          local_108 = *(undefined4 *)(in_ECX + 0xb8);
          local_114 = local_68;
          local_104 = 1;
          local_100 = 0;
          local_fc = 0;
          local_f8 = 0;
          FUN_008272f0();
        }
        local_134 = local_68;
        local_128 = 0x15;
        local_124 = 1;
        local_5c._0_4_ = (float *)(longlong)ROUND((float)local_98 * 0.5 + 0.99);
        local_130 = (float *)local_5c;
        local_54 = (int *)(in_FPUControlWord | 0xc00);
        local_120 = 0;
        local_11c = 0;
        local_118 = 0;
        local_5c = (longlong)ROUND(local_88 * 0.5 + 0.99);
        local_12c = (float *)local_5c;
        FUN_008272f0();
        pfVar18[4] = local_c0;
        pfVar18[5] = local_bc;
        pfVar18[8] = local_c0;
        pfVar18[9] = local_bc;
        fVar1 = 1.0 / local_78;
        pfVar18[2] = (float)local_ac;
        pfVar18[6] = (float)local_ac;
        local_ac = (double)CONCAT44(fVar1,(float)local_ac);
        pfVar18[3] = fVar1;
        pfVar18[7] = fVar1;
        pfVar19[2] = (float)local_ac;
        pfVar19[6] = (float)local_ac;
        local_c4 = (local_78 - 1.0) / local_78;
        pfVar19[3] = fVar1;
        pfVar19[4] = local_c8;
        pfVar19[7] = fVar1;
        pfVar19[8] = local_c8;
        fVar1 = (float)(int)local_94;
        pfVar19[5] = local_c4;
        pfVar19[9] = local_c4;
        if ((int)local_94 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_5c._0_4_ = (float *)(longlong)ROUND(fVar1 * pfVar18[5]);
        fVar3 = (float)(float *)local_5c;
        fVar2 = (float)(int)local_90;
        if ((int)local_90 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_5c._0_4_ = (float *)(longlong)ROUND(fVar2 * pfVar18[4]);
        fVar4 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[3] * fVar1 + 0.999);
        pfVar18[0xb] = fVar3;
        pfVar18[10] = fVar4;
        pfVar18[0xd] = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[2] * fVar2 + 0.999);
        pfVar18[0xc] = (float)(float *)local_5c;
        pfVar18[0xe] = 0.0;
        pfVar18[0xf] = 1.0;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[5] * fVar1);
        fVar3 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[4] * fVar2);
        fVar4 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[3] * fVar1 + 0.999);
        pfVar19[0xb] = fVar3;
        pfVar19[0xd] = (float)(float *)local_5c;
        pfVar19[10] = fVar4;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[2] * fVar2 + 0.999);
        pfVar19[0xc] = (float)(float *)local_5c;
        pfVar19[0xe] = 0.0;
        pfVar19[0xf] = 1.0;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[9] * fVar1);
        fVar3 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[8] * fVar2);
        fVar4 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[7] * fVar1 + 0.999);
        pfVar18[0x11] = fVar3;
        pfVar18[0x13] = (float)(float *)local_5c;
        pfVar18[0x10] = fVar4;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar18[6] * fVar2 + 0.999);
        pfVar18[0x12] = (float)(float *)local_5c;
        pfVar18[0x14] = 0.0;
        pfVar18[0x15] = 1.0;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[9] * fVar1);
        fVar3 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[8] * fVar2);
        fVar4 = (float)(float *)local_5c;
        local_5c._0_4_ = (float *)(longlong)ROUND(pfVar19[7] * fVar1 + 0.999);
        local_8c = (float)(float *)local_5c;
        local_4e = in_FPUControlWord;
        pfVar19[0x11] = fVar3;
        pfVar19[0x10] = fVar4;
        local_54 = (int *)(in_FPUControlWord | 0xc00);
        pfVar19[0x13] = (float)(float *)local_5c;
        local_5c = (longlong)ROUND(pfVar19[6] * fVar2 + 0.999);
        lVar5 = local_5c;
        pfVar19[0x12] = (float)(float *)local_5c;
        pfVar19[0x14] = 0.0;
        pfVar19[0x15] = 1.0;
        fVar3 = (float)(int)pfVar18[0xc];
        if ((int)pfVar18[0xc] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar18[0x16] = fVar3 / fVar2;
        fVar3 = (float)(int)pfVar18[0xd];
        if ((int)pfVar18[0xd] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar18[0x17] = fVar3 / fVar1;
        fVar3 = (float)(int)pfVar18[10];
        if ((int)pfVar18[10] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar18[0x18] = fVar3 / fVar2;
        fVar3 = (float)(int)pfVar18[0xb];
        if ((int)pfVar18[0xb] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar18[0x1a] = pfVar18[0x16];
        pfVar18[0x1b] = pfVar18[0x17];
        pfVar18[0x1c] = pfVar18[0x18];
        pfVar18[0x19] = fVar3 / fVar1;
        pfVar18[0x1d] = pfVar18[0x19];
        fVar3 = (float)(int)pfVar19[0xc];
        if ((int)pfVar19[0xc] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar19[0x16] = fVar3 / fVar2;
        fVar3 = (float)(int)pfVar19[0xd];
        if ((int)pfVar19[0xd] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar19[0x17] = fVar3 / fVar1;
        fVar3 = (float)(int)pfVar19[10];
        if ((int)pfVar19[10] < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        pfVar19[0x18] = fVar3 / fVar2;
        fVar2 = (float)(int)pfVar19[0xb];
        if ((int)pfVar19[0xb] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        pfVar19[0x1b] = pfVar19[0x17];
        local_80 = local_80 + 0x80;
        pfVar19[0x1a] = pfVar19[0x16];
        pfVar19[0x1c] = pfVar19[0x18];
        pfVar19[0x19] = fVar2 / fVar1;
        fVar1 = local_34[local_60];
        pfVar19[0x1d] = pfVar19[0x19];
        pfVar18[0x1e] = fVar1;
        pfVar19[0x1e] = local_34[local_60 + 4] * -1.0;
        pfVar18[0x1f] = local_34[local_60 + 1];
        local_60 = local_60 + 1;
        pfVar19[0x1f] = (float)*local_6c * -1.0;
        local_5c = lVar5;
      } while (local_60 < *(int *)(in_ECX + 0x318));
    }
  }
  FUN_0086b130();
  uVar16 = *(uint *)(in_ECX + 0xb0) >> 3;
  *(undefined1 *)(in_ECX + 500) = 0;
  local_4e = CONCAT11((char)uVar16,(undefined1)local_4e) & 0x1ff;
  if ((uVar16 & 1) == 0) {
    uStack_654 = *(undefined1 **)(in_ECX + 0xac);
    local_5c = CONCAT44((int)register0x00000010 + -0x650,(float *)local_5c);
    cVar6 = FUN_008824b0(*(undefined4 *)(in_ECX + 0x1f0),*(undefined4 *)(in_ECX + 0xa8));
    if (cVar6 != '\0') {
      *(undefined1 *)(in_ECX + 500) = 1;
      FUN_00882e00();
    }
  }
  local_78 = (float)FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_54 = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))();
      FUN_007e9450();
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_60 = 0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    local_9c = 0;
    do {
      piVar11 = (int *)(*(int *)(in_ECX + 0x370) + local_9c);
      local_81 = *(int *)(*(int *)(in_ECX + 0x370) + local_9c) != piVar11[2];
      *(undefined1 *)(piVar11 + 0xe) = 0;
      local_6c = (undefined4 **)CONCAT31(local_6c._1_3_,1);
      if (local_4e._1_1_ != '\0') {
        local_6c = (undefined4 **)((uint)local_6c._1_3_ << 8);
      }
      uStack_654 = *(undefined1 **)(in_ECX + 0xb8);
      local_5c = CONCAT44(&uStack_654,(float *)local_5c);
      FUN_00882dd0(piVar11 + 0xd,*piVar11,piVar11[1]);
      iVar9 = piVar11[0x12];
      if (iVar9 != 0) {
        uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
        piVar13 = (int *)FUN_007e94b0();
        if (piVar13 != (int *)0x0) {
          *piVar13 = iVar9;
          piVar13 = piVar13 + 1;
        }
        piVar11[0x13] = (int)piVar13;
        uStack_654 = *(undefined1 **)(in_ECX + 0xb8);
        local_5c = CONCAT44(&uStack_654,(float *)local_5c);
        FUN_00882af0(piVar11[0x12],piVar11[0x13],*piVar11,piVar11[1]);
      }
      iVar9 = piVar11[0x14];
      if (iVar9 != 0) {
        uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
        piVar13 = (int *)FUN_007e94b0();
        if (piVar13 != (int *)0x0) {
          *piVar13 = iVar9;
          piVar13 = piVar13 + 1;
        }
        piVar11[0x15] = (int)piVar13;
        uStack_654 = *(undefined1 **)(in_ECX + 0x138);
        local_5c = CONCAT44(&uStack_654,(float *)local_5c);
        FUN_00882af0(piVar11[0x14],piVar11[0x15],piVar11[2],piVar11[3]);
      }
      if (*(char *)(in_ECX + 0x108) == '\0') {
        FUN_00824130();
        local_8 = 7.9874e-44;
        FUN_00823010();
        local_8._0_1_ = 0x3a;
        FUN_00822f10();
        local_8._0_1_ = 0x3b;
        FUN_00823010();
        local_8._0_1_ = 0x3d;
        FUN_008205e0();
        local_8._0_1_ = 0x3e;
        FUN_008205e0();
        local_8._0_1_ = 0x3f;
        FUN_008205e0();
        uStack_654 = (undefined1 *)0xc4;
        local_5c = CONCAT44(local_338,(float *)local_5c);
        local_70 = (int *)FUN_007e94b0();
        local_8._0_1_ = 0x40;
        if (local_70 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = FUN_00826930();
        }
        local_16c = piVar11[3];
        piVar11[0x1a] = iVar9;
        local_168 = *(undefined4 *)(in_ECX + 0x138);
        local_174 = local_68;
        local_170 = piVar11[2];
        local_8 = (float)CONCAT31(local_8._1_3_,0x3f);
        local_164 = 1;
        local_160 = 0;
        local_15c = 0;
        local_158 = 0;
        FUN_008272f0();
        local_8 = -NAN;
        FUN_008205e0();
      }
      else {
        FUN_00824130();
        local_8 = 9.10844e-44;
        FUN_00823010();
        local_8._0_1_ = 0x42;
        FUN_00822f10();
        local_8._0_1_ = 0x43;
        FUN_00823010();
        local_8._0_1_ = 0x45;
        FUN_008205e0();
        local_8._0_1_ = 0x46;
        FUN_008205e0();
        local_8._0_1_ = 0x47;
        FUN_008205e0();
        uStack_654 = (undefined1 *)0xc4;
        local_5c = CONCAT44(local_cc,(float *)local_5c);
        local_70 = (int *)FUN_007e94b0();
        local_8._0_1_ = 0x48;
        if (local_70 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = FUN_00826930();
        }
        local_1ac = piVar11[1];
        piVar11[0x16] = iVar9;
        local_1a8 = *(undefined4 *)(in_ECX + 0x138);
        local_1b4 = local_68;
        local_1b0 = *piVar11;
        local_1a0 = 0;
        local_19c = 0;
        local_198 = 0;
        local_8._0_1_ = 0x47;
        local_1a4 = 1;
        FUN_008272f0();
        if (local_81 == '\0') {
          piVar11[0x1a] = piVar11[0x16];
        }
        else {
          FUN_00824130();
          local_8._0_1_ = 0x49;
          FUN_00823010();
          local_8._0_1_ = 0x4a;
          FUN_00822f10();
          local_8._0_1_ = 0x4b;
          FUN_00823010();
          local_8._0_1_ = 0x4c;
          FUN_00820cd0();
          local_8._0_1_ = 0x4b;
          FUN_008205e0();
          local_8._0_1_ = 0x4a;
          FUN_008205e0();
          local_8._0_1_ = 0x49;
          FUN_008205e0();
          local_8._0_1_ = 0x47;
          FUN_008205e0();
          uStack_654 = (undefined1 *)0xc4;
          local_5c = CONCAT44(local_cc,(float *)local_5c);
          local_70 = (int *)FUN_007e94b0();
          local_8._0_1_ = 0x4d;
          if (local_70 == (int *)0x0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_00826930();
          }
          local_1ec = piVar11[3];
          piVar11[0x17] = iVar9;
          local_1e8 = *(undefined4 *)(in_ECX + 0x138);
          local_1e0 = 0;
          local_1dc = 0;
          local_1d8 = 0;
          local_1f4 = local_68;
          local_1f0 = piVar11[2];
          local_8 = (float)CONCAT31(local_8._1_3_,0x47);
          local_1e4 = 1;
          FUN_008272f0();
          piVar11[0x1a] = piVar11[0x17];
        }
        local_8 = -NAN;
        FUN_008205e0();
      }
      if ((*(byte *)(in_ECX + 0xb0) & 4) != 0) {
        local_90 = piVar11 + 0xf;
        local_80 = 0;
        do {
          FUN_00824130();
          uStack_654 = local_478;
          local_8 = 1.09301e-43;
          local_54 = (int *)FUN_00824130();
          local_8._0_1_ = 0x4f;
          FUN_00823010();
          local_8._0_1_ = 0x50;
          FUN_00822f10();
          local_8._0_1_ = 0x51;
          FUN_00823010();
          local_8._0_1_ = 0x52;
          FUN_00822f10();
          local_8._0_1_ = 0x53;
          FUN_00823010();
          local_8._0_1_ = 0x55;
          FUN_008205e0();
          local_8._0_1_ = 0x56;
          FUN_008205e0();
          local_8._0_1_ = 0x57;
          FUN_008205e0();
          local_8._0_1_ = 0x58;
          FUN_008205e0();
          local_8._0_1_ = 0x59;
          FUN_008205e0();
          local_8._0_1_ = 0x5a;
          FUN_008205e0();
          local_5c = CONCAT44(local_350,(float *)local_5c);
          uStack_654 = (undefined1 *)0xc4;
          local_70 = (int *)FUN_007e94b0();
          local_8._0_1_ = 0x5b;
          if (local_70 == (int *)0x0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_00826930();
          }
          *local_90 = iVar9;
          local_228 = *(undefined4 *)(in_ECX + 0xb8);
          local_22c = piVar11[1];
          local_234 = local_68;
          local_230 = *piVar11;
          local_8 = (float)CONCAT31(local_8._1_3_,0x5a);
          local_224 = 1;
          local_220 = 0;
          local_21c = 0;
          local_218 = 0;
          FUN_008272f0();
          local_8 = -NAN;
          FUN_008205e0();
          local_90 = local_90 + 1;
          local_80 = local_80 + 1;
        } while (local_80 < 2);
        piVar11[0x11] = piVar11[0x10];
        if ((piVar11[2] == *piVar11) && (piVar11[3] == piVar11[1])) {
          bVar20 = true;
        }
        else {
          bVar20 = false;
        }
        if ((!bVar20) || (*(int *)(in_ECX + 0x138) != *(int *)(in_ECX + 0xb8))) {
          bVar20 = false;
        }
        else {
          bVar20 = true;
        }
        if (*(char *)(in_ECX + 0x108) == '\0') {
          if (bVar20) {
            piVar11[0x1b] = piVar11[0xf];
            piVar13 = (int *)(piVar11[0xf] + 4);
            *piVar13 = *piVar13 + 1;
          }
          else {
            local_54 = (int *)FUN_00824130();
            local_8 = 1.28919e-43;
            FUN_00823010();
            local_8._0_1_ = 0x5d;
            FUN_00822f10();
            local_8._0_1_ = 0x5e;
            FUN_00823010();
            local_8._0_1_ = 0x60;
            FUN_008205e0();
            local_8._0_1_ = 0x61;
            FUN_008205e0();
            local_8._0_1_ = 0x62;
            FUN_008205e0();
            uStack_654 = (undefined1 *)0xc4;
            local_54 = local_368;
            iVar9 = FUN_007e94b0();
            local_5c = CONCAT44(iVar9,(float *)local_5c);
            local_8._0_1_ = 99;
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_00826930();
            }
            piVar11[0x1b] = iVar9;
            local_268 = *(undefined4 *)(in_ECX + 0x138);
            local_274 = local_68;
            local_270 = piVar11[2];
            local_26c = piVar11[3];
            local_8 = (float)CONCAT31(local_8._1_3_,0x62);
            local_264 = 1;
            local_260 = 0;
            local_25c = 0;
            local_258 = 0;
            FUN_008272f0();
            local_8 = -NAN;
            FUN_008205e0();
          }
        }
        else if (bVar20) {
          piVar11[0x18] = piVar11[0xf];
          piVar13 = (int *)(piVar11[0xf] + 4);
          *piVar13 = *piVar13 + 1;
          piVar11[0x1b] = piVar11[0x18];
        }
        else {
          local_54 = (int *)FUN_00824130();
          local_8 = 1.4013e-43;
          FUN_00823010();
          local_8._0_1_ = 0x65;
          FUN_00822f10();
          local_8._0_1_ = 0x66;
          FUN_00823010();
          local_8._0_1_ = 0x68;
          FUN_008205e0();
          local_8._0_1_ = 0x69;
          FUN_008205e0();
          local_8._0_1_ = 0x6a;
          FUN_008205e0();
          uStack_654 = (undefined1 *)0xc4;
          local_54 = local_380;
          iVar9 = FUN_007e94b0();
          local_5c = CONCAT44(iVar9,(float *)local_5c);
          local_8._0_1_ = 0x6b;
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_00826930();
          }
          piVar11[0x18] = iVar9;
          local_2a8 = *(undefined4 *)(in_ECX + 0x138);
          local_2b4 = local_68;
          local_2b0 = *piVar11;
          local_2ac = piVar11[1];
          local_8 = (float)CONCAT31(local_8._1_3_,0x6a);
          local_2a4 = 1;
          local_2a0 = 0;
          local_29c = 0;
          local_298 = 0;
          FUN_008272f0();
          local_8 = -NAN;
          FUN_008205e0();
          if (local_81 == '\0') {
            piVar11[0x1b] = piVar11[0x18];
          }
          else {
            local_54 = (int *)FUN_00824130();
            local_8 = 1.5134e-43;
            FUN_00823010();
            local_8._0_1_ = 0x6d;
            FUN_00822f10();
            local_8._0_1_ = 0x6e;
            FUN_00823010();
            local_8._0_1_ = 0x70;
            FUN_008205e0();
            local_8._0_1_ = 0x71;
            FUN_008205e0();
            local_8._0_1_ = 0x72;
            FUN_008205e0();
            uStack_654 = (undefined1 *)0xc4;
            local_54 = local_374;
            iVar9 = FUN_007e94b0();
            local_5c = CONCAT44(iVar9,(float *)local_5c);
            local_8._0_1_ = 0x73;
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_00826930();
            }
            piVar11[0x19] = iVar9;
            local_2e8 = *(undefined4 *)(in_ECX + 0x138);
            local_2f4 = local_68;
            local_2f0 = piVar11[2];
            local_2ec = piVar11[3];
            local_8 = (float)CONCAT31(local_8._1_3_,0x72);
            local_2e4 = 1;
            local_2e0 = 0;
            local_2dc = 0;
            local_2d8 = 0;
            FUN_008272f0();
            piVar11[0x1b] = piVar11[0x19];
            local_8 = -NAN;
            FUN_008205e0();
          }
        }
        if (*(char *)(in_ECX + 0x111) != '\0') {
          local_88 = -1.0;
          if (1 < local_60) {
            local_74 = -1.0;
            switch(local_60) {
            case 2:
            case 3:
              local_74 = 0.0;
              break;
            case 4:
            case 5:
              local_74 = 1.0;
              break;
            case 6:
              local_74 = 2.0;
            }
            local_88 = local_74;
          }
          iVar9 = FUN_00e6bbf0();
          if (-1 < iVar9) {
            piVar13 = (int *)(iVar9 * 0x80 + *(int *)(in_ECX + 0x32c));
            pfVar18 = (float *)(in_ECX + 300);
            local_b0 = (float)(*piVar13 * 2);
            if ((uint)local_b0 < (uint)*pfVar18) {
              pfVar18 = &local_b0;
            }
            local_70 = (int *)(piVar13[1] * 2);
            ppiVar14 = (int **)(in_ECX + 0x130);
            local_88 = *pfVar18;
            if (local_70 < *ppiVar14) {
              ppiVar14 = &local_70;
            }
            local_98 = *ppiVar14;
            FUN_00824130();
            local_8 = 1.62551e-43;
            FUN_00823010();
            local_8._0_1_ = 0x75;
            FUN_00822f10();
            local_8._0_1_ = 0x76;
            FUN_00823010();
            local_8._0_1_ = 0x78;
            FUN_008205e0();
            local_8._0_1_ = 0x79;
            FUN_008205e0();
            local_8._0_1_ = 0x7a;
            FUN_008205e0();
            FUN_00824130();
            local_8._0_1_ = 0x7b;
            FUN_00823010();
            local_8._0_1_ = 0x7c;
            FUN_00822f10();
            local_8._0_1_ = 0x7d;
            FUN_00823010();
            local_8._0_1_ = 0x7f;
            FUN_008205e0();
            local_8._0_1_ = 0x80;
            FUN_008205e0();
            local_8._0_1_ = 0x81;
            FUN_008205e0();
            uStack_654 = (undefined1 *)0xc4;
            local_5c = CONCAT44(local_344,(float *)local_5c);
            local_70 = (int *)FUN_007e94b0();
            local_8._0_1_ = 0x82;
            if (local_70 == (int *)0x0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_00826930();
            }
            piVar11[0x1c] = iVar9;
            uStack_654 = (undefined1 *)0xc4;
            local_8._0_1_ = 0x81;
            local_70 = local_35c;
            iVar9 = FUN_007e94b0();
            local_5c = CONCAT44(iVar9,(float *)local_5c);
            local_8._0_1_ = 0x83;
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_00826930();
            }
            piVar11[0x1d] = iVar9;
            local_328 = *(undefined4 *)(in_ECX + 0x138);
            local_334 = local_68;
            local_330 = local_88;
            local_8._0_1_ = 0x81;
            local_32c = local_98;
            local_324 = 1;
            local_320 = 0;
            local_31c = 0;
            local_318 = 0;
            FUN_008272f0();
            local_308 = *(undefined4 *)(in_ECX + 0x138);
            local_314 = local_68;
            local_310 = local_88;
            local_30c = local_98;
            local_304 = 1;
            local_300 = 0;
            local_2fc = 0;
            local_2f8 = 0;
            FUN_008272f0();
            local_8 = (float)CONCAT31(local_8._1_3_,0x7a);
            FUN_008205e0();
            local_8 = -NAN;
            FUN_008205e0();
          }
        }
      }
      local_60 = local_60 + 1;
      local_9c = local_9c + 0xc0;
    } while (local_60 < *(int *)(in_ECX + 0xb4));
  }
  *(undefined1 *)(in_ECX + 0x144) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  if (((*(byte *)(in_ECX + 0xb0) & 4) != 0) && (*(int *)(in_ECX + 0x1e4) != 0)) {
    iVar9 = FUN_00823010();
    uStack_654 = (undefined1 *)0xc4;
    local_8 = 1.84971e-43;
    local_5c = CONCAT44(*(undefined4 *)(iVar9 + 8),(float *)local_5c);
    local_70 = (int *)FUN_007e94b0();
    local_8 = (float)CONCAT31(local_8._1_3_,0x85);
    if (local_70 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x200) = uVar10;
    local_8 = -NAN;
    FUN_008205e0();
    local_20c = *(undefined4 *)(in_ECX + 0xac);
    local_208 = *(undefined4 *)(in_ECX + 0xb8);
    local_210 = *(undefined4 *)(in_ECX + 0xa8);
    local_214 = local_68;
    local_204 = 1;
    local_200 = 0;
    local_1fc = 0;
    local_1f8 = 0;
    FUN_008272f0();
  }
  if (*(int *)(in_ECX + 0x200) == 0) {
    *(int *)(in_ECX + 0x200) = *(int *)(in_ECX + 0x1f0);
    piVar11 = (int *)(*(int *)(in_ECX + 0x1f0) + 4);
    *piVar11 = *piVar11 + 1;
  }
  *(undefined4 *)(in_ECX + 0x364) = 0;
  if (*(int *)(in_ECX + 0x368) != 0) {
    local_b0 = (float)FUN_0080c120();
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        local_70 = DAT_01ff13b4;
        (**(code **)(*DAT_01ff13b4 + 0x10))();
        FUN_007e9450();
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    iVar9 = *(int *)(in_ECX + 0x368);
    uStack_654 = (undefined1 *)(iVar9 * 4 + 4);
    piVar11 = (int *)FUN_007e94b0();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      piVar11 = piVar11 + 1;
    }
    *(int **)(in_ECX + 0x364) = piVar11;
    uStack_654 = (undefined1 *)0x86e138;
    memset(piVar11,0,*(int *)(in_ECX + 0x368) * 4);
    iVar9 = *(int *)(*(int *)(in_ECX + 0x1f0) + 0x44);
    iVar17 = *(int *)(*(int *)(in_ECX + 0x1f0) + 0x48);
    local_80 = 0;
    if (0 < *(int *)(in_ECX + 0x368)) {
      do {
        fVar1 = (float)*(int *)(in_ECX + 0x10c);
        if (*(int *)(in_ECX + 0x10c) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar9;
        if (iVar9 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_ac._0_4_ = (float)(longlong)ROUND(fVar2 / fVar1 + 0.99);
        iVar9 = (int)(float)local_ac;
        fVar2 = (float)iVar17;
        if (iVar17 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        uStack_654 = *(undefined1 **)(*(int *)(in_ECX + 0x1f0) + 0x2c);
        local_5c = CONCAT44(&uStack_654,(float *)local_5c);
        local_70 = (int *)(in_FPUControlWord | 0xc00);
        local_ac = (double)(longlong)ROUND(fVar2 / fVar1 + 0.99);
        iVar17 = (int)(float)local_ac;
        local_4e = in_FPUControlWord;
        FUN_00882dd0(*(int *)(in_ECX + 0x364) + local_80 * 4,iVar9,(float)local_ac);
        local_80 = local_80 + 1;
      } while (local_80 < *(int *)(in_ECX + 0x368));
    }
  }
  *(undefined4 *)(in_ECX + 0x17c) = 0xff7fffff;
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xb0);
  FUN_00868760();
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_34 + 0xc));
  return;
}

