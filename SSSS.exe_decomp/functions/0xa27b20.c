// rea decompile_all
// name: FUN_00a27b20
// address: 0xa27b20
// body: available
// range: 0xa27b20-0xa2aaac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a27b20(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int extraout_EDX;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  double *pdVar27;
  uint uVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  int local_3a8;
  undefined8 local_398;
  undefined4 local_390;
  double local_388;
  double local_380;
  double local_378;
  double local_370;
  double local_368;
  double local_358;
  double local_350;
  double local_348;
  double local_340;
  double local_338;
  double local_330;
  double local_328;
  double local_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  undefined1 local_2e0 [8];
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  undefined1 local_260 [16];
  double local_250;
  double local_248;
  double local_220;
  double local_218;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  undefined4 local_1e0 [2];
  undefined8 local_1d8;
  undefined8 local_1d0;
  double local_1c8;
  undefined8 local_1a0 [2];
  undefined8 local_190;
  double local_188;
  undefined8 local_160;
  undefined8 local_158;
  double local_148;
  undefined1 local_120 [64];
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined1 local_60 [32];
  undefined1 local_40 [60];
  
  FUN_00a19980(param_1 + 0x20,param_1 + 0x60,param_1 + 0xa0,local_1e0);
  FUN_00a19980(param_2 + 0x20,param_2 + 0x60,param_2 + 0xa0,local_1a0);
  FUN_00a19980(param_3 + 0x20,param_3 + 0x60,param_3 + 0xa0,&local_160);
  dVar14 = local_148;
  local_218 = local_188;
  uVar20 = local_190;
  local_220 = local_1c8;
  uVar19 = local_1d0;
  uVar18 = local_1d8;
  local_1d8 = local_1a0[0];
  local_1a0[0] = uVar18;
  local_1d0 = local_160;
  local_160 = uVar19;
  fVar29 = (float10)local_1c8;
  fVar35 = (float10)0;
  local_1c8 = (double)fVar35;
  local_190 = local_158;
  local_158 = uVar20;
  fVar30 = (float10)local_188;
  local_188 = (double)fVar35;
  fVar31 = (float10)local_148;
  local_298 = local_148;
  local_148 = (double)fVar35;
  puVar25 = local_1e0 + param_5 * 0x10;
  pdVar27 = &local_200;
  for (iVar22 = 8; iVar22 != 0; iVar22 = iVar22 + -1) {
    *(undefined4 *)pdVar27 = *puVar25;
    puVar25 = puVar25 + 1;
    pdVar27 = (double *)((int)pdVar27 + 4);
  }
  fVar32 = (float10)1.1324882507324219e-06;
  puVar25 = local_1e0 + param_6 * 0x10;
  pdVar27 = &local_280;
  for (iVar22 = 8; iVar22 != 0; iVar22 = iVar22 + -1) {
    *(undefined4 *)pdVar27 = *puVar25;
    puVar25 = puVar25 + 1;
    pdVar27 = (double *)((int)pdVar27 + 4);
  }
  if ((fVar32 <= ABS(fVar31) && fVar32 <= ABS(fVar30)) && fVar32 <= ABS(fVar29)) {
    fVar36 = (float10)local_200 + (float10)19.0;
    fVar37 = (float10)local_200 - (float10)19.0;
    local_2d8 = (double)fVar37;
    fVar31 = fVar29 - fVar32;
    dVar4 = (double)fVar31;
    fVar29 = fVar29 + fVar32;
    dVar5 = (double)fVar29;
    fVar15 = (float)fVar29;
    fVar16 = (float)fVar29;
    fVar17 = (float)fVar31;
    fVar3 = (float)fVar31;
    fVar30 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                             0x7f000000U - (int)fVar3);
    fVar32 = (float10)2.0;
    fVar30 = (fVar32 - fVar30 * fVar31) * fVar30;
    fVar30 = (fVar32 - fVar30 * fVar31) * fVar30;
    local_380 = (double)((fVar32 - fVar30 * fVar31) * fVar30 * fVar36);
    fVar30 = (float10)fVar15;
    fVar33 = (float10)(float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                             0x7f000000U - (int)fVar15);
    fVar33 = (fVar32 - fVar33 * fVar30) * fVar33;
    fVar33 = (fVar32 - fVar33 * fVar30) * fVar33;
    fVar30 = fVar33 * (fVar32 - fVar33 * fVar30) * fVar37;
    fVar33 = (float10)fVar16;
    fVar34 = (float10)(float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                             0x7f000000U - (int)fVar16);
    fVar34 = (fVar32 - fVar34 * fVar33) * fVar34;
    fVar34 = (fVar32 - fVar34 * fVar33) * fVar34;
    local_370 = (double)(fVar34 * (fVar32 - fVar34 * fVar33) * (float10)(double)fVar37);
    fVar33 = (float10)fVar17;
    fVar34 = (float10)(float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                             0x7f000000U - (int)fVar17);
    fVar34 = (fVar32 - fVar34 * fVar33) * fVar34;
    fVar34 = (fVar32 - fVar34 * fVar33) * fVar34;
    local_368 = (double)((fVar32 - fVar34 * fVar33) * fVar34 * (float10)(double)fVar36);
    fVar32 = (float10)_DAT_01b05d88;
    dVar6 = _DAT_01b05d80;
    if (fVar36 < fVar35) {
      dVar6 = -_DAT_01b05d80;
    }
    if ((float10)local_2d8 < fVar35) {
      fVar32 = -fVar32;
    }
    dVar8 = _DAT_01b05d90;
    if ((float10)(double)fVar37 < fVar35) {
      dVar8 = -_DAT_01b05d90;
    }
    dVar7 = _DAT_01b05d98;
    if ((float10)(double)fVar36 < fVar35) {
      dVar7 = -_DAT_01b05d98;
    }
    if (fVar35 == (float10)(double)fVar31) {
      local_380 = dVar6;
    }
    if (fVar35 == (float10)fVar15) {
      fVar30 = fVar32;
    }
    local_378 = (double)fVar30;
    if (fVar35 == (float10)fVar16) {
      local_370 = dVar8;
    }
    if ((float10)fVar17 == fVar35) {
      local_368 = dVar7;
    }
    dVar6 = (double)fVar30;
    if (local_380 <= (double)fVar30) {
      dVar6 = local_380;
    }
    dVar8 = local_368;
    if (local_370 <= local_368) {
      dVar8 = local_370;
    }
    if (dVar6 <= dVar8) {
      dVar8 = dVar6;
    }
    if (local_378 < local_380) {
      local_378 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < local_378) {
      local_368 = local_378;
    }
    dVar9 = local_368 * 5.9604644775390625e-08 + local_368;
    fVar33 = (float10)local_1f8 + (float10)19.0;
    dVar6 = (double)fVar33;
    fVar36 = (float10)local_1f8 - (float10)19.0;
    dVar7 = (double)fVar36;
    fVar34 = (float10)local_218 - (float10)1.1324882507324219e-06;
    local_2a8 = (double)fVar34;
    fVar37 = (float10)local_218 + (float10)1.1324882507324219e-06;
    local_2b0 = (double)fVar37;
    fVar15 = (float)fVar37;
    fVar16 = (float)fVar37;
    fVar17 = (float)fVar34;
    fVar3 = (float)fVar34;
    fVar35 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                             0x7f000000U - (int)fVar3);
    fVar30 = (float10)2.0;
    fVar35 = (fVar30 - fVar35 * fVar34) * fVar35;
    fVar35 = (fVar30 - fVar35 * fVar34) * fVar35;
    local_380 = (double)((fVar30 - fVar35 * fVar34) * fVar35 * fVar33);
    fVar35 = (float10)fVar15;
    fVar32 = (float10)(float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                             0x7f000000U - (int)fVar15);
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    local_378 = (double)(fVar32 * (fVar30 - fVar32 * fVar35) * fVar36);
    fVar35 = (float10)fVar16;
    fVar32 = (float10)(float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                             0x7f000000U - (int)fVar16);
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    local_370 = (double)(fVar32 * (fVar30 - fVar32 * fVar35) * fVar36);
    fVar35 = (float10)fVar17;
    fVar32 = (float10)(float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                             0x7f000000U - (int)fVar17);
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    fVar32 = (fVar30 - fVar32 * fVar35) * fVar32;
    local_368 = (double)((fVar30 - fVar32 * fVar35) * fVar32 * (float10)(double)fVar33);
    fVar35 = (float10)0;
    dVar12 = _DAT_01b05d80;
    if (fVar33 < fVar35) {
      dVar12 = -_DAT_01b05d80;
    }
    dVar10 = _DAT_01b05d90;
    dVar13 = _DAT_01b05d88;
    if (fVar36 < fVar35) {
      dVar13 = -_DAT_01b05d88;
      dVar10 = -_DAT_01b05d90;
    }
    dVar11 = _DAT_01b05d98;
    if ((float10)(double)fVar33 < fVar35) {
      dVar11 = -_DAT_01b05d98;
    }
    if (fVar35 == (float10)(double)fVar34) {
      local_380 = dVar12;
    }
    if (fVar35 == (float10)fVar15) {
      local_378 = dVar13;
    }
    if (fVar35 == (float10)fVar16) {
      local_370 = dVar10;
    }
    if ((float10)fVar17 == fVar35) {
      local_368 = dVar11;
    }
    dVar12 = local_378;
    if (local_380 <= local_378) {
      dVar12 = local_380;
    }
    dVar10 = local_368;
    if (local_370 <= local_368) {
      dVar10 = local_370;
    }
    if (dVar12 <= dVar10) {
      dVar10 = dVar12;
    }
    if (local_378 < local_380) {
      local_378 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < local_378) {
      local_368 = local_378;
    }
    if (dVar8 - dVar8 * 5.9604644775390625e-08 <= local_368 * 5.9604644775390625e-08 + local_368) {
      if (dVar10 - dVar10 * 5.9604644775390625e-08 <= dVar9) goto LAB_00a27cd6;
      local_3a8 = -1;
    }
    else {
      local_3a8 = 1;
    }
    dVar9 = local_280 + 19.0;
    dVar12 = local_280 - 19.0;
    fVar3 = (float)fVar31;
    dVar8 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar8 = (2.0 - dVar8 * dVar4) * dVar8;
    dVar8 = (2.0 - dVar8 * dVar4) * dVar8;
    local_380 = (2.0 - dVar8 * dVar4) * dVar8 * dVar9;
    fVar3 = (float)fVar29;
    dVar8 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar8 = (2.0 - dVar8 * dVar5) * dVar8;
    dVar8 = (2.0 - dVar8 * dVar5) * dVar8;
    dVar8 = dVar8 * (2.0 - dVar8 * dVar5) * dVar12;
    fVar3 = (float)fVar29;
    dVar10 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
    dVar10 = (2.0 - dVar10 * dVar5) * dVar10;
    dVar10 = (2.0 - dVar10 * dVar5) * dVar10;
    local_370 = dVar10 * (2.0 - dVar10 * dVar5) * dVar12;
    fVar3 = (float)fVar31;
    dVar10 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
    dVar10 = (2.0 - dVar10 * dVar4) * dVar10;
    dVar10 = (2.0 - dVar10 * dVar4) * dVar10;
    local_368 = (2.0 - dVar10 * dVar4) * dVar10 * dVar9;
    dVar10 = _DAT_01b05d80;
    if (dVar9 < 0.0) {
      dVar10 = -_DAT_01b05d80;
    }
    dVar13 = _DAT_01b05d90;
    dVar11 = _DAT_01b05d88;
    if (dVar12 < 0.0) {
      dVar11 = -_DAT_01b05d88;
      dVar13 = -_DAT_01b05d90;
    }
    dVar12 = _DAT_01b05d98;
    if (dVar9 < 0.0) {
      dVar12 = -_DAT_01b05d98;
    }
    if (dVar4 == 0.0) {
      local_380 = dVar10;
    }
    if (dVar5 == 0.0) {
      local_370 = dVar13;
      dVar8 = dVar11;
    }
    if (dVar4 == 0.0) {
      local_368 = dVar12;
    }
    dVar4 = dVar8;
    if (local_380 <= dVar8) {
      dVar4 = local_380;
    }
    dVar5 = local_368;
    if (local_370 <= local_368) {
      dVar5 = local_370;
    }
    if (dVar4 <= dVar5) {
      dVar5 = dVar4;
    }
    if (dVar8 < local_380) {
      dVar8 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    dVar4 = local_368;
    if (local_368 < dVar8) {
      dVar4 = dVar8;
    }
    dVar12 = local_278 + 19.0;
    local_250 = local_278 - 19.0;
    fVar3 = (float)fVar34;
    dVar8 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar8 = (2.0 - dVar8 * local_2a8) * dVar8;
    dVar8 = (2.0 - dVar8 * local_2a8) * dVar8;
    local_380 = (2.0 - dVar8 * local_2a8) * dVar8 * dVar12;
    fVar3 = (float)fVar37;
    dVar8 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar8 = (2.0 - dVar8 * local_2b0) * dVar8;
    dVar8 = (2.0 - dVar8 * local_2b0) * dVar8;
    dVar8 = dVar8 * (2.0 - dVar8 * local_2b0) * local_250;
    fVar3 = (float)fVar37;
    dVar9 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar9 = (2.0 - dVar9 * local_2b0) * dVar9;
    dVar9 = (2.0 - dVar9 * local_2b0) * dVar9;
    local_370 = dVar9 * (2.0 - dVar9 * local_2b0) * local_250;
    fVar3 = (float)fVar34;
    dVar9 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar9 = (2.0 - dVar9 * local_2a8) * dVar9;
    dVar9 = (2.0 - dVar9 * local_2a8) * dVar9;
    local_368 = (2.0 - dVar9 * local_2a8) * dVar9 * dVar12;
    dVar9 = _DAT_01b05d80;
    if (dVar12 < 0.0) {
      dVar9 = -_DAT_01b05d80;
    }
    dVar10 = _DAT_01b05d90;
    dVar13 = _DAT_01b05d88;
    if (local_250 < 0.0) {
      dVar13 = -_DAT_01b05d88;
      dVar10 = -_DAT_01b05d90;
    }
    dVar11 = _DAT_01b05d98;
    if (dVar12 < 0.0) {
      dVar11 = -_DAT_01b05d98;
    }
    if (local_2a8 == 0.0) {
      local_380 = dVar9;
    }
    if (local_2b0 == 0.0) {
      local_370 = dVar10;
      dVar8 = dVar13;
    }
    if (local_2a8 == 0.0) {
      local_368 = dVar11;
    }
    dVar9 = dVar8;
    if (local_380 <= dVar8) {
      dVar9 = local_380;
    }
    dVar10 = local_368;
    if (local_370 <= local_368) {
      dVar10 = local_370;
    }
    if (dVar9 <= dVar10) {
      dVar10 = dVar9;
    }
    if (dVar8 < local_380) {
      dVar8 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < dVar8) {
      local_368 = dVar8;
    }
    if (dVar5 - dVar5 * 5.9604644775390625e-08 <= local_368 * 5.9604644775390625e-08 + local_368) {
      if (dVar10 - dVar10 * 5.9604644775390625e-08 <= dVar4 * 5.9604644775390625e-08 + dVar4)
      goto LAB_00a27cd6;
      iVar22 = -1;
    }
    else {
      iVar22 = 1;
    }
    fVar3 = (float)fVar34;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_2a8) * dVar4;
    dVar4 = (2.0 - dVar4 * local_2a8) * dVar4;
    local_380 = (2.0 - dVar4 * local_2a8) * dVar4 * dVar6;
    fVar3 = (float)fVar37;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_2b0) * dVar4;
    dVar4 = (2.0 - dVar4 * local_2b0) * dVar4;
    dVar4 = dVar4 * (2.0 - dVar4 * local_2b0) * dVar7;
    fVar3 = (float)fVar37;
    dVar5 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar5 = (2.0 - dVar5 * local_2b0) * dVar5;
    dVar5 = (2.0 - dVar5 * local_2b0) * dVar5;
    local_370 = dVar5 * (2.0 - dVar5 * local_2b0) * dVar7;
    fVar3 = (float)fVar34;
    dVar5 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar5 = (2.0 - dVar5 * local_2a8) * dVar5;
    dVar5 = (2.0 - dVar5 * local_2a8) * dVar5;
    local_368 = (2.0 - dVar5 * local_2a8) * dVar5 * dVar6;
    dVar5 = _DAT_01b05d80;
    if (dVar6 < 0.0) {
      dVar5 = -_DAT_01b05d80;
    }
    dVar8 = _DAT_01b05d90;
    dVar9 = _DAT_01b05d88;
    if (dVar7 < 0.0) {
      dVar9 = -_DAT_01b05d88;
      dVar8 = -_DAT_01b05d90;
    }
    dVar7 = _DAT_01b05d98;
    if (dVar6 < 0.0) {
      dVar7 = -_DAT_01b05d98;
    }
    if (local_2a8 == 0.0) {
      local_380 = dVar5;
    }
    if (local_2b0 == 0.0) {
      local_370 = dVar8;
      dVar4 = dVar9;
    }
    if (local_2a8 == 0.0) {
      local_368 = dVar7;
    }
    dVar5 = dVar4;
    if (local_380 <= dVar4) {
      dVar5 = local_380;
    }
    dVar6 = local_368;
    if (local_370 <= local_368) {
      dVar6 = local_370;
    }
    if (dVar5 <= dVar6) {
      dVar6 = dVar5;
    }
    if (dVar4 < local_380) {
      dVar4 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < dVar4) {
      local_368 = dVar4;
    }
    local_2e8 = local_368 * 5.9604644775390625e-08 + local_368;
    fVar31 = (float10)local_1f0 + (float10)19.0;
    fVar32 = (float10)local_1f0 - (float10)19.0;
    fVar33 = (float10)dVar14 - (float10)1.1324882507324219e-06;
    local_340 = (double)fVar33;
    fVar36 = (float10)dVar14 + (float10)1.1324882507324219e-06;
    local_338 = (double)fVar36;
    fVar15 = (float)fVar36;
    fVar16 = (float)fVar36;
    fVar17 = (float)fVar33;
    fVar3 = (float)fVar33;
    fVar35 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                             0x7f000000U - (int)fVar3);
    fVar29 = (float10)2.0;
    fVar35 = (fVar29 - fVar35 * fVar33) * fVar35;
    fVar35 = (fVar29 - fVar35 * fVar33) * fVar35;
    local_380 = (double)((fVar29 - fVar35 * fVar33) * fVar35 * fVar31);
    fVar35 = (float10)fVar15;
    fVar30 = (float10)(float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                             0x7f000000U - (int)fVar15);
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    local_378 = (double)(fVar30 * (fVar29 - fVar30 * fVar35) * fVar32);
    fVar35 = (float10)fVar16;
    fVar30 = (float10)(float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                             0x7f000000U - (int)fVar16);
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    local_370 = (double)(fVar30 * (fVar29 - fVar30 * fVar35) * fVar32);
    fVar35 = (float10)fVar17;
    fVar30 = (float10)(float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                             0x7f000000U - (int)fVar17);
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    fVar30 = (fVar29 - fVar30 * fVar35) * fVar30;
    local_368 = (double)((fVar29 - fVar30 * fVar35) * fVar30 * (float10)(double)fVar31);
    fVar35 = (float10)0;
    dVar14 = _DAT_01b05d80;
    if (fVar31 < fVar35) {
      dVar14 = -_DAT_01b05d80;
    }
    dVar4 = _DAT_01b05d90;
    dVar5 = _DAT_01b05d88;
    if (fVar32 < fVar35) {
      dVar5 = -_DAT_01b05d88;
      dVar4 = -_DAT_01b05d90;
    }
    dVar8 = _DAT_01b05d98;
    if ((float10)(double)fVar31 < fVar35) {
      dVar8 = -_DAT_01b05d98;
    }
    if (fVar35 == (float10)(double)fVar33) {
      local_380 = dVar14;
    }
    if (fVar35 == (float10)fVar15) {
      local_378 = dVar5;
    }
    if (fVar35 == (float10)fVar16) {
      local_370 = dVar4;
    }
    if ((float10)fVar17 == fVar35) {
      local_368 = dVar8;
    }
    dVar14 = local_378;
    if (local_380 <= local_378) {
      dVar14 = local_380;
    }
    local_2a0 = local_368;
    if (local_370 <= local_368) {
      local_2a0 = local_370;
    }
    if (dVar14 <= local_2a0) {
      local_2a0 = dVar14;
    }
    local_2a0 = local_2a0 - local_2a0 * 5.9604644775390625e-08;
    if (local_378 < local_380) {
      local_378 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < local_378) {
      local_368 = local_378;
    }
    if (dVar6 - dVar6 * 5.9604644775390625e-08 <= local_368 * 5.9604644775390625e-08 + local_368) {
      if (local_2a0 <= local_2e8) goto LAB_00a27cd6;
      iVar23 = -1;
    }
    else {
      iVar23 = 1;
    }
    fVar3 = (float)fVar34;
    dVar14 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
    dVar14 = (2.0 - dVar14 * local_2a8) * dVar14;
    dVar14 = (2.0 - dVar14 * local_2a8) * dVar14;
    local_380 = (2.0 - dVar14 * local_2a8) * dVar14 * dVar12;
    fVar3 = (float)fVar37;
    dVar14 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
    dVar14 = (2.0 - dVar14 * local_2b0) * dVar14;
    dVar14 = (2.0 - dVar14 * local_2b0) * dVar14;
    dVar14 = dVar14 * (2.0 - dVar14 * local_2b0) * local_250;
    fVar3 = (float)fVar37;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_2b0) * dVar4;
    dVar4 = (2.0 - dVar4 * local_2b0) * dVar4;
    local_370 = dVar4 * (2.0 - dVar4 * local_2b0) * local_250;
    fVar3 = (float)fVar34;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_2a8) * dVar4;
    dVar4 = (2.0 - dVar4 * local_2a8) * dVar4;
    local_368 = (2.0 - dVar4 * local_2a8) * dVar4 * dVar12;
    dVar4 = _DAT_01b05d80;
    if (dVar12 < 0.0) {
      dVar4 = -_DAT_01b05d80;
    }
    dVar5 = _DAT_01b05d90;
    dVar6 = _DAT_01b05d88;
    if (local_250 < 0.0) {
      dVar6 = -_DAT_01b05d88;
      dVar5 = -_DAT_01b05d90;
    }
    dVar8 = _DAT_01b05d98;
    if (dVar12 < 0.0) {
      dVar8 = -_DAT_01b05d98;
    }
    if (local_2a8 == 0.0) {
      local_380 = dVar4;
    }
    if (local_2b0 == 0.0) {
      local_370 = dVar5;
      dVar14 = dVar6;
    }
    if (local_2a8 == 0.0) {
      local_368 = dVar8;
    }
    dVar4 = dVar14;
    if (local_380 <= dVar14) {
      dVar4 = local_380;
    }
    local_2f8 = local_368;
    if (local_370 <= local_368) {
      local_2f8 = local_370;
    }
    if (dVar4 <= local_2f8) {
      local_2f8 = dVar4;
    }
    local_2f8 = local_2f8 - local_2f8 * 5.9604644775390625e-08;
    if (dVar14 < local_380) {
      dVar14 = local_380;
    }
    if (local_368 < local_370) {
      local_368 = local_370;
    }
    if (local_368 < dVar14) {
      local_368 = dVar14;
    }
    local_358 = local_368 * 5.9604644775390625e-08 + local_368;
    local_248 = local_270 + 19.0;
    dVar14 = local_270 - 19.0;
    fVar3 = (float)fVar33;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_340) * dVar4;
    dVar4 = (2.0 - dVar4 * local_340) * dVar4;
    local_380 = (2.0 - dVar4 * local_340) * dVar4 * local_248;
    fVar3 = (float)fVar36;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_338) * dVar4;
    dVar4 = (2.0 - dVar4 * local_338) * dVar4;
    local_378 = dVar4 * (2.0 - dVar4 * local_338) * dVar14;
    fVar3 = (float)fVar36;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_338) * dVar4;
    dVar4 = (2.0 - dVar4 * local_338) * dVar4;
    local_370 = dVar4 * (2.0 - dVar4 * local_338) * dVar14;
    fVar3 = (float)fVar33;
    dVar4 = (double)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                           0x7f000000U - (int)fVar3);
    dVar4 = (2.0 - dVar4 * local_340) * dVar4;
    dVar4 = (2.0 - dVar4 * local_340) * dVar4;
    local_368 = (2.0 - dVar4 * local_340) * dVar4 * local_248;
    local_2d0 = _DAT_01b05d90;
    local_2c8 = _DAT_01b05d98;
    dVar4 = _DAT_01b05d80;
    if (local_248 < 0.0) {
      dVar4 = -_DAT_01b05d80;
    }
    dVar5 = _DAT_01b05d90;
    dVar6 = _DAT_01b05d88;
    if (dVar14 < 0.0) {
      dVar6 = -_DAT_01b05d88;
      dVar5 = -_DAT_01b05d90;
    }
    dVar14 = _DAT_01b05d98;
    if (local_248 < 0.0) {
      dVar14 = -_DAT_01b05d98;
    }
    if (local_340 == 0.0) {
      local_380 = dVar4;
    }
    if (local_338 == 0.0) {
      local_370 = dVar5;
      local_378 = dVar6;
    }
    if (local_340 == 0.0) {
      local_368 = dVar14;
    }
    dVar14 = local_378;
    if (local_380 <= local_378) {
      dVar14 = local_380;
    }
    local_2f0 = local_368;
    if (local_370 <= local_368) {
      local_2f0 = local_370;
    }
    if (dVar14 <= local_2f0) {
      local_2f0 = dVar14;
    }
    local_2f0 = local_2f0 - local_2f0 * 5.9604644775390625e-08;
    local_388 = local_378;
    if (local_378 < local_380) {
      local_388 = local_380;
    }
    local_300 = local_370;
    local_398 = local_368;
    if (local_368 < local_370) {
      local_398 = local_370;
    }
    local_348 = local_398;
    if (local_398 < local_388) {
      local_348 = local_388;
    }
    if (local_2f8 <= local_348 * 5.9604644775390625e-08 + local_348) {
      if (local_2f0 <= local_358) goto LAB_00a27cd6;
      iVar21 = -1;
    }
    else {
      iVar21 = 1;
    }
    uVar26 = (iVar23 * iVar22 & 1U) * -8 + 8 | (iVar21 * local_3a8 & 1U) * -2 + 2 |
             (iVar23 * iVar22 & 2U) * 2 | iVar21 * local_3a8 >> 1 & 1U;
    uVar28 = 0x5252ae03 >> ((char)uVar26 * '\x02' & 0x1fU) & 3;
    local_350 = local_388;
    local_330 = local_338;
    local_328 = local_340;
    local_308 = local_398;
    local_290 = local_338;
    local_288 = local_340;
    FUN_009f5650(param_4,local_260,0xe);
    FUN_009f3400(param_7);
    uVar24 = extraout_EDX >> 0x1f & 1;
    if (uVar28 == 3) {
      if (uVar26 == 5) {
        uVar24 = 1 - uVar24;
      }
      fVar29 = (float10)local_218;
      fVar31 = ABS((float10)local_200 * fVar29 - (float10)local_1f8 * (float10)local_220);
      fVar35 = ABS(fVar29 * (float10)local_280 - (float10)local_278 * (float10)local_220);
      local_358 = (double)ABS((float10)local_278 * (float10)local_298 - (float10)local_270 * fVar29)
      ;
      fVar30 = (float10)457.0;
      fVar34 = fVar31 + fVar30;
      fVar31 = fVar31 - fVar30;
      fVar32 = fVar35 - fVar30;
      fVar35 = fVar35 + fVar30;
      fVar15 = (float)fVar35;
      fVar16 = (float)fVar35;
      fVar17 = (float)fVar32;
      fVar3 = (float)fVar32;
      fVar35 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                               0x7f000000U - (int)fVar3);
      fVar30 = (float10)2.0;
      fVar35 = (fVar30 - fVar35 * fVar32) * fVar35;
      fVar35 = (fVar30 - fVar35 * fVar32) * fVar35;
      local_380 = (double)((fVar30 - fVar35 * fVar32) * fVar35 * fVar34);
      fVar35 = (float10)fVar15;
      fVar33 = (float10)(float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                               0x7f000000U - (int)fVar15);
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      local_378 = (double)(fVar33 * (fVar30 - fVar33 * fVar35) * fVar31);
      fVar35 = (float10)fVar16;
      fVar33 = (float10)(float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                               0x7f000000U - (int)fVar16);
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      local_370 = (double)(fVar33 * (fVar30 - fVar33 * fVar35) * fVar31);
      fVar35 = (float10)fVar17;
      fVar33 = (float10)(float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                               0x7f000000U - (int)fVar17);
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      fVar33 = (fVar30 - fVar33 * fVar35) * fVar33;
      local_368 = (double)((fVar30 - fVar33 * fVar35) * fVar33 * (float10)(double)fVar34);
      fVar35 = (float10)0;
      dVar14 = _DAT_01b05d80;
      if (fVar34 < fVar35) {
        dVar14 = -_DAT_01b05d80;
      }
      dVar4 = _DAT_01b05d90;
      dVar5 = _DAT_01b05d88;
      if (fVar31 < fVar35) {
        dVar5 = -_DAT_01b05d88;
        dVar4 = -_DAT_01b05d90;
      }
      dVar6 = _DAT_01b05d98;
      if ((float10)(double)fVar34 < fVar35) {
        dVar6 = -_DAT_01b05d98;
      }
      if (fVar35 == (float10)(double)fVar32) {
        local_380 = dVar14;
      }
      if (fVar35 == (float10)fVar15) {
        local_378 = dVar5;
      }
      if (fVar35 == (float10)fVar16) {
        local_370 = dVar4;
      }
      if ((float10)fVar17 == fVar35) {
        local_368 = dVar6;
      }
      dVar14 = local_378;
      if (local_380 <= local_378) {
        dVar14 = local_380;
      }
      local_2f0 = local_368;
      if (local_370 <= local_368) {
        local_2f0 = local_370;
      }
      if (dVar14 <= local_2f0) {
        local_2f0 = dVar14;
      }
      local_2f0 = local_2f0 - local_2f0 * 5.9604644775390625e-08;
      if (local_378 < local_380) {
        local_378 = local_380;
      }
      if (local_368 < local_370) {
        local_368 = local_370;
      }
      if (local_368 < local_378) {
        local_368 = local_378;
      }
      local_2e8 = local_368 * 5.9604644775390625e-08 + local_368;
      fVar29 = (float10)(double)ABS((float10)local_1f8 * (float10)local_298 -
                                    (float10)local_1f0 * fVar29);
      fVar35 = (float10)457.0;
      fVar34 = fVar29 + fVar35;
      fVar29 = fVar29 - fVar35;
      local_208 = (double)fVar34;
      fVar30 = (float10)local_358 - fVar35;
      local_340 = (double)fVar30;
      fVar35 = (float10)local_358 + fVar35;
      local_338 = (double)fVar35;
      local_330 = (double)fVar35;
      local_328 = (double)fVar30;
      fVar3 = (float)fVar30;
      fVar31 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                               0x7f000000U - (int)fVar3);
      fVar32 = (float10)2.0;
      fVar31 = (fVar32 - fVar31 * fVar30) * fVar31;
      fVar31 = (fVar32 - fVar31 * fVar30) * fVar31;
      local_380 = (double)((fVar32 - fVar31 * fVar30) * fVar31 * fVar34);
      fVar31 = (float10)local_338;
      fVar3 = (float)fVar35;
      fVar33 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                               0x7f000000U - (int)fVar3);
      fVar33 = (fVar32 - fVar33 * fVar31) * fVar33;
      fVar33 = (fVar32 - fVar33 * fVar31) * fVar33;
      local_378 = (double)(fVar33 * (fVar32 - fVar33 * fVar31) * fVar29);
      fVar31 = (float10)local_330;
      fVar3 = (float)fVar35;
      fVar35 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                               0x7f000000U - (int)fVar3);
      fVar35 = (fVar32 - fVar35 * fVar31) * fVar35;
      fVar35 = (fVar32 - fVar35 * fVar31) * fVar35;
      local_370 = (double)(fVar35 * (fVar32 - fVar35 * fVar31) * fVar29);
      fVar35 = (float10)local_328;
      fVar3 = (float)fVar30;
      fVar30 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                               0x7f000000U - (int)fVar3);
      fVar30 = (fVar32 - fVar30 * fVar35) * fVar30;
      fVar30 = (fVar32 - fVar30 * fVar35) * fVar30;
      local_368 = (double)((fVar32 - fVar30 * fVar35) * fVar30 * (float10)local_208);
      local_270 = _DAT_01b05d90;
      local_268 = _DAT_01b05d98;
      fVar35 = (float10)0;
      dVar14 = _DAT_01b05d80;
      if (fVar34 < fVar35) {
        dVar14 = -_DAT_01b05d80;
      }
      dVar4 = _DAT_01b05d90;
      dVar5 = _DAT_01b05d88;
      if (fVar29 < fVar35) {
        dVar5 = -_DAT_01b05d88;
        dVar4 = -_DAT_01b05d90;
      }
      dVar6 = _DAT_01b05d98;
      if ((float10)local_208 < fVar35) {
        dVar6 = -_DAT_01b05d98;
      }
      if (fVar35 == (float10)local_340) {
        local_380 = dVar14;
      }
      if (fVar35 == (float10)local_338) {
        local_378 = dVar5;
      }
      if (fVar35 == (float10)local_330) {
        local_370 = dVar4;
      }
      if ((float10)local_328 == fVar35) {
        local_368 = dVar6;
      }
      dVar14 = local_378;
      if (local_380 <= local_378) {
        dVar14 = local_380;
      }
      local_2f8 = local_368;
      if (local_370 <= local_368) {
        local_2f8 = local_370;
      }
      if (dVar14 <= local_2f8) {
        local_2f8 = dVar14;
      }
      local_2f8 = local_2f8 - local_2f8 * 5.9604644775390625e-08;
      local_388 = local_378;
      if (local_378 < local_380) {
        local_388 = local_380;
      }
      local_300 = local_370;
      local_308 = local_368;
      if (local_368 < local_370) {
        local_308 = local_370;
      }
      local_298 = local_308;
      if (local_308 < local_388) {
        local_298 = local_388;
      }
      if (local_2f0 <= local_298 * 5.9604644775390625e-08 + local_298) {
        if (local_2f8 <= local_2e8) {
          local_390 = 0;
          local_398 = 0.0;
          local_350 = local_388;
          *(double **)((int)&local_398 + param_5 * 4) = &local_340;
          piVar1 = (int *)((int)&local_398 + param_5 * 4);
          *(double **)((int)&local_398 + param_6 * 4) = &local_380;
          piVar2 = (int *)((int)&local_398 + param_6 * 4);
          FUN_00a24fd0(param_1,(undefined4)local_398,local_398._4_4_,local_390,local_260);
          *piVar1 = (int)&local_280;
          *piVar2 = (int)&local_200;
          FUN_00a24fd0(param_2,(undefined4)local_398,local_398._4_4_,local_390,&local_220);
          *piVar1 = (int)local_40;
          *piVar2 = (int)local_60;
          FUN_00a24fd0(param_3,(undefined4)local_398,local_398._4_4_,local_390,local_2e0);
          FUN_00a2caf0(&local_220,&local_340);
          FUN_00a2d360(local_260,&local_280);
          FUN_00a2bf60(local_a0);
          FUN_00a2caf0(&local_220,&local_380);
          FUN_00a2d360(local_260,&local_200);
          FUN_00a2bf60(local_e0);
          FUN_00a2caf0(local_2e0,&local_280);
          FUN_00a2d360(&local_220,local_40);
          FUN_00a2bf60(local_120);
          FUN_00a2caf0(local_2e0,&local_200);
          FUN_00a2d360(&local_220,local_60);
          FUN_00a2bf60(local_260);
          iVar22 = FUN_00a2da60(local_a0,local_e0,local_120,local_260);
        }
        else {
          iVar22 = -1;
        }
      }
      else {
        iVar22 = 1;
      }
      if (uVar24 != 0) {
        return -iVar22;
      }
    }
    else {
      iVar22 = uVar28 - 1;
      if (uVar24 != 0) {
        return -iVar22;
      }
    }
  }
  else {
LAB_00a27cd6:
    iVar22 = 3;
  }
  return iVar22;
}

