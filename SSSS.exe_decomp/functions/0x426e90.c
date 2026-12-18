// rea decompile_all
// name: FUN_00426e90
// address: 0x426e90
// body: available
// range: 0x426e90-0x427790 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00426e90(int param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  short *psVar19;
  float *pfVar20;
  float10 fVar21;
  int local_138;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_d8;
  float local_d4;
  undefined4 local_d0 [7];
  undefined4 local_b4;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 local_90 [16];
  undefined4 local_50 [19];
  
  puVar1 = (uint *)(*(short *)(param_2 + 10) * 0x40 + *(int *)(param_1 + 0x20));
  *puVar1 = *puVar1 | 0x20000000;
  sVar6 = *(short *)(param_2 + 4);
  iVar12 = FUN_00426490(param_1);
  if (iVar12 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + sVar6 * 0x50));
    FUN_00426490(param_1);
  }
  sVar6 = *(short *)(param_2 + 6);
  iVar12 = FUN_00426490(param_1);
  if (iVar12 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + sVar6 * 0x50));
    FUN_00426490(param_1);
  }
  iVar12 = *(int *)(param_1 + 0x30);
  pfVar15 = (float *)(*(short *)(param_2 + 2) * 0x40 + 0x30 + iVar12);
  local_f0 = *pfVar15;
  fStack_ec = pfVar15[1];
  fStack_e8 = pfVar15[2];
  fStack_e4 = pfVar15[3];
  pfVar15 = (float *)(*(short *)(param_2 + 8) * 0x40 + 0x30 + iVar12);
  local_130 = *pfVar15 - local_f0;
  fStack_12c = pfVar15[1] - fStack_ec;
  fStack_128 = pfVar15[2] - fStack_e8;
  fStack_124 = pfVar15[3] - fStack_e4;
  pfVar15 = (float *)(*(short *)(param_2 + 10) * 0x40 + 0x30 + iVar12);
  local_110 = *pfVar15 - local_f0;
  fStack_10c = pfVar15[1] - fStack_ec;
  fStack_108 = pfVar15[2] - fStack_e8;
  fStack_104 = pfVar15[3] - fStack_e4;
  FUN_004134b0(fStack_10c * fStack_128 - fStack_108 * fStack_12c,
               fStack_108 * local_130 - fStack_128 * local_110,
               local_110 * fStack_12c - local_130 * fStack_10c,fStack_104);
  FUN_004134b0(fStack_10c * fStack_128 - fStack_108 * fStack_12c,
               fStack_108 * local_130 - fStack_128 * local_110,
               local_110 * fStack_12c - local_130 * fStack_10c,fStack_104);
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    FUN_004134b0(-local_110,-fStack_10c,-fStack_108,-fStack_104);
    local_110 = local_120;
    fStack_10c = fStack_11c;
    fStack_108 = fStack_118;
    fStack_104 = fStack_114;
    FUN_004134b0(-local_100,-fStack_fc,-fStack_f8,-fStack_f4);
    local_100 = local_120;
    fStack_fc = fStack_11c;
    fStack_f8 = fStack_118;
    fStack_f4 = fStack_114;
  }
  iVar12 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  FUN_0041c000(&local_130);
  FUN_0041c000(&local_100);
  FUN_0041c000(&local_110);
  local_d0[3] = 0;
  local_a0 = local_f0;
  fStack_9c = fStack_ec;
  fStack_98 = fStack_e8;
  local_b4 = 0;
  local_a4 = 0;
  uStack_94 = 0x3f800000;
  fVar21 = (float10)FUN_004133b0(local_130 * local_130 + fStack_12c * fStack_12c +
                                 fStack_128 * fStack_128);
  iVar13 = (int)*(short *)(param_2 + 4);
  local_f0 = (float)fVar21;
  fVar5 = *(float *)(*(int *)(param_1 + 0x1c) + 0x20 + iVar13 * 0x30) *
          *(float *)(iVar12 + 0xc + iVar13 * 0x50);
  fStack_11c = *(float *)(*(int *)(param_1 + 0x1c) + 0x20 + *(short *)(param_2 + 6) * 0x30) *
               *(float *)(*(short *)(param_2 + 6) * 0x50 + 0xc + iVar12);
  fStack_e8 = 0.0;
  fStack_e4 = 0.0;
  fStack_118 = 0.0;
  fStack_114 = 0.0;
  fStack_128 = 0.0;
  fStack_124 = 0.0;
  local_130 = (((local_f0 * local_f0 + fVar5 * fVar5) - fStack_11c * fStack_11c) * 0.5) /
              (fVar5 * local_f0);
  fStack_12c = (((fVar5 * fVar5 + fStack_11c * fStack_11c) - local_f0 * local_f0) * 0.5) /
               (fStack_11c * fVar5);
  if (-1.0 <= local_130) {
    if (1.0 < local_130) {
      local_130 = 1.0;
    }
  }
  else {
    local_130 = -1.0;
  }
  if (-1.0 <= fStack_12c) {
    if (1.0 < fStack_12c) {
      fStack_12c = 1.0;
    }
  }
  else {
    fStack_12c = -1.0;
  }
  local_100 = 1.0 - local_130 * local_130;
  fStack_fc = 1.0 - fStack_12c * fStack_12c;
  fStack_f8 = 0.0;
  fStack_f4 = 0.0;
  local_120 = fVar5;
  fStack_ec = fVar5;
  local_d8 = local_f0;
  local_d4 = fStack_11c;
  fVar21 = (float10)FUN_004133b0(local_100);
  local_100 = (float)fVar21;
  fVar21 = (float10)FUN_004133b0(fStack_fc);
  fStack_fc = (float)fVar21;
  FUN_004134b0(0,0,0xbf800000,0);
  FUN_00429310(&local_110,local_100,local_130);
  FUN_00429310(&local_110,-fStack_fc,-fStack_12c);
  FUN_0041c3c0(local_90,local_90,local_d0);
  puVar18 = local_90;
  puVar17 = (undefined4 *)(*(short *)(param_2 + 4) * 0x40 + *(int *)(param_1 + 0x30));
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar17 = *puVar18;
    puVar18 = puVar18 + 1;
    puVar17 = puVar17 + 1;
  }
  iVar14 = (int)*(short *)(param_2 + 4);
  iVar13 = *(int *)(param_1 + 0x1c);
  fVar2 = *(float *)(iVar13 + 0x20 + iVar14 * 0x30);
  fVar3 = *(float *)(iVar13 + 0x24 + iVar14 * 0x30);
  fVar4 = *(float *)(iVar13 + 0x28 + iVar14 * 0x30);
  pfVar15 = (float *)(iVar14 * 0x40 + *(int *)(param_1 + 0x30));
  *pfVar15 = fVar2 * *pfVar15;
  pfVar15[1] = fVar2 * pfVar15[1];
  pfVar15[2] = fVar2 * pfVar15[2];
  pfVar15[3] = fVar2 * pfVar15[3];
  pfVar15[4] = fVar3 * pfVar15[4];
  pfVar15[5] = fVar3 * pfVar15[5];
  pfVar15[6] = fVar3 * pfVar15[6];
  pfVar15[7] = fVar3 * pfVar15[7];
  pfVar15[8] = fVar4 * pfVar15[8];
  pfVar15[9] = fVar4 * pfVar15[9];
  pfVar15[10] = fVar4 * pfVar15[10];
  pfVar15[0xb] = fVar4 * pfVar15[0xb];
  FUN_004134b0(fVar5,0,0,0x3f800000);
  sVar6 = *(short *)(param_2 + 4);
  puVar18 = local_90;
  puVar17 = local_d0;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar17 = *puVar18;
    puVar18 = puVar18 + 1;
    puVar17 = puVar17 + 1;
  }
  iVar13 = sVar6 * 0x40;
  local_a0 = *(float *)(iVar13 + 0x30 + *(int *)(param_1 + 0x30));
  iVar13 = iVar13 + 0x30 + *(int *)(param_1 + 0x30);
  fStack_9c = *(float *)(iVar13 + 4);
  fStack_98 = *(float *)(iVar13 + 8);
  uStack_94 = *(undefined4 *)(iVar13 + 0xc);
  FUN_004135f0(&local_120,local_d0);
  FUN_0041c3c0(local_50,local_50,local_d0);
  puVar18 = local_50;
  puVar17 = (undefined4 *)(*(short *)(param_2 + 6) * 0x40 + *(int *)(param_1 + 0x30));
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar17 = *puVar18;
    puVar18 = puVar18 + 1;
    puVar17 = puVar17 + 1;
  }
  iVar14 = (int)*(short *)(param_2 + 6);
  iVar13 = *(int *)(param_1 + 0x1c);
  fVar5 = *(float *)(iVar13 + 0x20 + iVar14 * 0x30);
  fVar2 = *(float *)(iVar13 + 0x24 + iVar14 * 0x30);
  fVar3 = *(float *)(iVar13 + 0x28 + iVar14 * 0x30);
  pfVar15 = (float *)(iVar14 * 0x40 + *(int *)(param_1 + 0x30));
  puVar18 = local_90;
  *pfVar15 = fVar5 * *pfVar15;
  pfVar15[1] = fVar5 * pfVar15[1];
  pfVar15[2] = fVar5 * pfVar15[2];
  pfVar15[3] = fVar5 * pfVar15[3];
  pfVar15[4] = fVar2 * pfVar15[4];
  pfVar15[5] = fVar2 * pfVar15[5];
  pfVar15[6] = fVar2 * pfVar15[6];
  pfVar15[7] = fVar2 * pfVar15[7];
  pfVar15[8] = fVar3 * pfVar15[8];
  pfVar15[9] = fVar3 * pfVar15[9];
  pfVar15[10] = fVar3 * pfVar15[10];
  pfVar15[0xb] = fVar3 * pfVar15[0xb];
  psVar19 = (short *)(param_2 + 4);
  local_138 = 2;
  do {
    puVar17 = (undefined4 *)(*psVar19 * 0x40 + 0x30 + *(int *)(param_1 + 0x30));
    puVar16 = (undefined4 *)(*psVar19 * 0x30 + *(int *)(param_1 + 0x1c));
    *puVar16 = *puVar17;
    puVar16[1] = puVar17[1];
    puVar16[2] = puVar17[2];
    puVar16[3] = puVar17[3];
    FUN_004290e0(puVar18);
    sVar6 = *psVar19;
    psVar19 = psVar19 + 1;
    puVar18 = puVar18 + 0x10;
    local_138 = local_138 + -1;
    *(uint *)(sVar6 * 0x40 + *(int *)(param_1 + 0x20)) =
         *(uint *)(sVar6 * 0x40 + *(int *)(param_1 + 0x20)) & 0xfffffffc | 0xc0030000;
  } while (local_138 != 0);
  sVar6 = *(short *)(param_2 + 6);
  FUN_004134b0(*(undefined4 *)(iVar12 + 0xc + sVar6 * 0x50),0,0,0x3f800000);
  pfVar20 = (float *)(sVar6 * 0x40 + *(int *)(param_1 + 0x30));
  fVar5 = pfVar20[9];
  fVar2 = pfVar20[0xb];
  fVar3 = pfVar20[10];
  fVar4 = pfVar20[5];
  fVar7 = pfVar20[7];
  fVar8 = pfVar20[6];
  fStack_11c = pfVar20[1];
  local_120 = *pfVar20;
  fStack_114 = pfVar20[3];
  fStack_118 = pfVar20[2];
  fVar9 = pfVar20[0xd];
  fVar10 = pfVar20[0xe];
  fVar11 = pfVar20[0xf];
  pfVar15 = (float *)(*(short *)(param_2 + 8) * 0x40 + 0x10 + *(int *)(param_1 + 0x20));
  *pfVar15 = local_f0 * local_120 + pfVar20[4] * fStack_ec + pfVar20[8] * fStack_e8 + pfVar20[0xc];
  pfVar15[1] = local_f0 * fStack_11c + fVar4 * fStack_ec + fVar5 * fStack_e8 + fVar9;
  pfVar15[2] = local_f0 * fStack_118 + fVar8 * fStack_ec + fVar3 * fStack_e8 + fVar10;
  pfVar15[3] = local_f0 * fStack_114 + fVar7 * fStack_ec + fVar2 * fStack_e8 + fVar11;
  puVar18 = (undefined4 *)(*(short *)(param_2 + 8) * 0x40 + 0x10 + *(int *)(param_1 + 0x20));
  puVar17 = (undefined4 *)(*(short *)(param_2 + 8) * 0x30 + *(int *)(param_1 + 0x1c));
  *puVar17 = *puVar18;
  puVar17[1] = puVar18[1];
  puVar17[2] = puVar18[2];
  puVar17[3] = puVar18[3];
  iVar13 = *(short *)(param_2 + 8) * 0x40;
  puVar18 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x10 + iVar13);
  puVar17 = (undefined4 *)(*(int *)(param_1 + 0x30) + 0x30 + iVar13);
  *puVar17 = *puVar18;
  puVar17[1] = puVar18[1];
  puVar17[2] = puVar18[2];
  puVar17[3] = puVar18[3];
  iVar13 = *(short *)(param_2 + 8) * 0x40;
  *(uint *)(*(int *)(param_1 + 0x20) + iVar13) =
       *(uint *)(*(int *)(param_1 + 0x20) + iVar13) & 0xfffffffe | 0x10000;
  FUN_004266e0((int)*(short *)(iVar12 + 2 + *(short *)(param_2 + 4) * 0x50));
  FUN_004266e0((int)*(short *)(iVar12 + 2 + *(short *)(param_2 + 6) * 0x50));
  return;
}

