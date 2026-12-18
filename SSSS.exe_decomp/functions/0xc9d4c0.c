// rea decompile_all
// name: FUN_00c9d4c0
// address: 0xc9d4c0
// body: available
// range: 0xc9d4c0-0xc9da3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9d4c0(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  short *psVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int aiStack_48 [6];
  float afStack_30 [4];
  float afStack_20 [7];
  
  iVar7 = *(int *)(param_1 + 8);
  piVar1 = param_2 + param_3;
  for (; param_2 < piVar1; param_2 = param_2 + 1) {
    iVar8 = *param_2;
    iVar16 = *(int *)(iVar8 + 0x30);
    bVar6 = *(byte *)(*(byte *)(iVar8 + 0x1c) + 0x50 + param_1);
    iVar9 = *(int *)(iVar16 + 8);
    iVar10 = *(int *)(iVar16 + 4);
    iVar19 = *(int *)(iVar10 + 0xa0) + *(int *)(param_1 + 0xc);
    iVar20 = *(int *)(iVar9 + 0xa0) + *(int *)(param_1 + 0xc);
    *(int *)(iVar7 + 0x30) = iVar19;
    *(int *)(iVar7 + 0x34) = iVar20;
    iVar11 = *(int *)(param_1 + 0x18);
    uVar18 = *(uint *)(*(int *)(iVar16 + 8) + 0xa0);
    puVar15 = (undefined4 *)((*(uint *)(*(int *)(iVar16 + 4) + 0xa0) >> 7) * 0x30 + iVar11);
    *(undefined1 *)(iVar19 + 1) = 0;
    puVar17 = (undefined4 *)((uVar18 >> 7) * 0x30 + iVar11);
    *(undefined4 *)(iVar19 + 0x40) = *puVar15;
    *(undefined4 *)(iVar19 + 0x44) = puVar15[1];
    *(undefined4 *)(iVar19 + 0x48) = puVar15[2];
    *(undefined4 *)(iVar19 + 0x4c) = puVar15[3];
    *(undefined4 *)(iVar19 + 0x50) = puVar15[4];
    *(undefined4 *)(iVar19 + 0x54) = puVar15[5];
    *(undefined4 *)(iVar19 + 0x58) = puVar15[6];
    *(undefined4 *)(iVar19 + 0x5c) = puVar15[7];
    *(undefined4 *)(iVar19 + 0x60) = puVar15[8];
    *(undefined4 *)(iVar19 + 100) = puVar15[9];
    uVar12 = puVar15[10];
    uVar13 = puVar15[0xb];
    *(undefined1 *)(iVar20 + 1) = 0;
    *(undefined4 *)(iVar19 + 0x68) = uVar12;
    uVar12 = *puVar17;
    *(undefined4 *)(iVar19 + 0x6c) = uVar13;
    uVar13 = puVar17[1];
    *(undefined4 *)(iVar20 + 0x40) = uVar12;
    uVar12 = puVar17[2];
    *(undefined4 *)(iVar20 + 0x44) = uVar13;
    uVar13 = puVar17[3];
    *(undefined4 *)(iVar20 + 0x48) = uVar12;
    uVar12 = puVar17[4];
    *(undefined4 *)(iVar20 + 0x4c) = uVar13;
    uVar13 = puVar17[5];
    *(undefined4 *)(iVar20 + 0x50) = uVar12;
    uVar12 = puVar17[6];
    *(undefined4 *)(iVar20 + 0x54) = uVar13;
    uVar13 = puVar17[7];
    *(undefined4 *)(iVar20 + 0x58) = uVar12;
    uVar12 = puVar17[8];
    *(undefined4 *)(iVar20 + 0x5c) = uVar13;
    uVar13 = puVar17[9];
    *(undefined4 *)(iVar20 + 0x60) = uVar12;
    uVar12 = puVar17[10];
    *(undefined4 *)(iVar20 + 100) = uVar13;
    uVar13 = puVar17[0xb];
    *(undefined4 *)(iVar20 + 0x68) = uVar12;
    *(undefined4 *)(iVar20 + 0x6c) = uVar13;
    *(int *)(iVar7 + 0x38) = iVar10 + 0xf0;
    *(int *)(iVar7 + 0x4c) = iVar8;
    *(int *)(iVar7 + 0x3c) = iVar9 + 0xf0;
    local_50 = *(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x24);
    *(uint *)(iVar7 + 0x54) = *(uint *)(*(int *)(iVar16 + 4) + 0xa0) >> 7 & 0xffff;
    *(uint *)(iVar7 + 0x58) = *(uint *)(*(int *)(iVar16 + 8) + 0xa0) >> 7 & 0xffff;
    local_4c = local_50;
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_4,0xc);
    }
    piVar2 = (int *)(*param_4 + param_4[1] * 0xc);
    param_4[1] = param_4[1] + 1;
    *piVar2 = iVar8;
    piVar3 = (int *)(param_1 + 0x28 + (uint)bVar6 * 0x10);
    piVar2[1] = *piVar3;
    fVar4 = *(float *)(*(int *)(iVar16 + 4) + 0x5c);
    fVar5 = *(float *)(*(int *)(iVar16 + 8) + 0x5c);
    if (fVar4 <= fVar5) {
      fVar5 = fVar4;
    }
    piVar2[2] = (int)fVar5;
    local_54 = *piVar3;
    iVar16 = (**(code **)(**(int **)(iVar8 + 0xc) + 0x10))();
    if (iVar16 == 0xb) {
      FUN_00ca1c60(*(int *)(iVar8 + 0xc),iVar7,*(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x28),1);
    }
    if ((*(byte *)(*(int *)(iVar8 + 0x30) + 0x12) & 4) != 0) {
      (**(code **)(**(int **)(iVar8 + 0xc) + 100))(iVar7,&local_54);
    }
    psVar14 = *(short **)(*(int *)(iVar8 + 0x30) + 0xc);
    if (*psVar14 == 0x1e) {
      FUN_00d8e7d0(psVar14,iVar7,1,&local_54);
    }
    else {
      FUN_00d4a1b0(psVar14,*(undefined2 *)(*(int *)(iVar8 + 0x30) + 0x10),iVar7,&local_54);
    }
    *(undefined1 *)(iVar19 + 1) = 1;
    fVar4 = *(float *)(iVar19 + 0x40);
    fVar5 = *(float *)(iVar19 + 0x54);
    *piVar3 = local_54;
    fVar4 = fVar4 + fVar5 + *(float *)(iVar19 + 0x68);
    *(int *)(param_1 + 0x60) =
         *(int *)(param_1 + 0x60) + *(int *)(*(int *)(iVar8 + 0x30) + 0x1c) * 4;
    if (fVar4 <= 0.0) {
      aiStack_48[0] = 1;
      aiStack_48[1] = 2;
      aiStack_48[2] = 0;
      uVar18 = (uint)(*(float *)(iVar19 + 0x40) < *(float *)(iVar19 + 0x54));
      if (*(float *)(iVar19 + 0x40 + uVar18 * 0x14) < *(float *)(iVar19 + 0x68)) {
        uVar18 = 2;
      }
      iVar8 = aiStack_48[aiStack_48[uVar18]];
      iVar16 = aiStack_48[uVar18];
      fVar4 = SQRT((*(float *)(iVar19 + 0x40 + uVar18 * 0x14) -
                   (*(float *)(iVar19 + 0x40 + iVar8 * 0x14) +
                   *(float *)(iVar19 + 0x40 + aiStack_48[uVar18] * 0x14))) + 1.0);
      fVar5 = 0.5 / fVar4;
      afStack_30[uVar18] = fVar4 * 0.5;
      afStack_30[3] =
           (*(float *)(iVar19 + 0x40 + (iVar8 + iVar16 * 4) * 4) -
           *(float *)(iVar19 + 0x40 + (iVar16 + iVar8 * 4) * 4)) * fVar5;
      afStack_30[iVar16] =
           (*(float *)(iVar19 + 0x40 + (uVar18 + iVar16 * 4) * 4) +
           *(float *)(iVar19 + 0x40 + (iVar16 + uVar18 * 4) * 4)) * fVar5;
      afStack_30[iVar8] =
           (*(float *)(iVar19 + 0x40 + (uVar18 + iVar8 * 4) * 4) +
           *(float *)(iVar19 + 0x40 + (iVar8 + uVar18 * 4) * 4)) * fVar5;
      fVar4 = afStack_30[3];
    }
    else {
      fVar4 = SQRT(fVar4 + 1.0);
      fVar5 = 0.5 / fVar4;
      afStack_30[0] = (*(float *)(iVar19 + 0x58) - *(float *)(iVar19 + 100)) * fVar5;
      afStack_30[1] = (*(float *)(iVar19 + 0x60) - *(float *)(iVar19 + 0x48)) * fVar5;
      afStack_30[2] = (*(float *)(iVar19 + 0x44) - *(float *)(iVar19 + 0x50)) * fVar5;
      fVar4 = fVar4 * 0.5;
    }
    *(undefined1 *)(iVar20 + 1) = 1;
    *(float *)(iVar19 + 0x60) = afStack_30[0];
    *(float *)(iVar19 + 100) = afStack_30[1];
    *(float *)(iVar19 + 0x68) = afStack_30[2];
    *(float *)(iVar19 + 0x6c) = fVar4;
    *(undefined4 *)(iVar19 + 0x40) = 0;
    *(undefined4 *)(iVar19 + 0x44) = 0;
    *(undefined4 *)(iVar19 + 0x48) = 0;
    *(undefined4 *)(iVar19 + 0x4c) = 0;
    *(undefined4 *)(iVar19 + 0x50) = 0;
    *(undefined4 *)(iVar19 + 0x54) = 0;
    *(undefined4 *)(iVar19 + 0x58) = 0;
    *(undefined4 *)(iVar19 + 0x5c) = 0;
    fVar4 = *(float *)(iVar20 + 0x54) + *(float *)(iVar20 + 0x40) + *(float *)(iVar20 + 0x68);
    if (fVar4 <= 0.0) {
      aiStack_48[3] = 1;
      aiStack_48[4] = 2;
      aiStack_48[5] = 0;
      uVar18 = (uint)(*(float *)(iVar20 + 0x40) < *(float *)(iVar20 + 0x54));
      if (*(float *)(iVar20 + 0x40 + uVar18 * 0x14) < *(float *)(iVar20 + 0x68)) {
        uVar18 = 2;
      }
      iVar8 = aiStack_48[uVar18 + 3];
      iVar16 = aiStack_48[iVar8 + 3];
      fVar4 = SQRT((*(float *)(iVar20 + 0x40 + uVar18 * 0x14) -
                   (*(float *)(iVar20 + 0x40 + aiStack_48[iVar8 + 3] * 0x14) +
                   *(float *)(iVar20 + 0x40 + iVar8 * 0x14))) + 1.0);
      fVar5 = 0.5 / fVar4;
      afStack_20[uVar18] = fVar4 * 0.5;
      afStack_20[3] =
           (*(float *)(iVar20 + 0x40 + (iVar16 + iVar8 * 4) * 4) -
           *(float *)(iVar20 + 0x40 + (iVar8 + iVar16 * 4) * 4)) * fVar5;
      afStack_20[iVar8] =
           (*(float *)(iVar20 + 0x40 + (uVar18 + iVar8 * 4) * 4) +
           *(float *)(iVar20 + 0x40 + (iVar8 + uVar18 * 4) * 4)) * fVar5;
      afStack_20[iVar16] =
           (*(float *)(iVar20 + 0x40 + (uVar18 + iVar16 * 4) * 4) +
           *(float *)(iVar20 + 0x40 + (iVar16 + uVar18 * 4) * 4)) * fVar5;
      fVar4 = afStack_20[3];
    }
    else {
      fVar4 = SQRT(fVar4 + 1.0);
      afStack_20[2] = 0.5 / fVar4;
      afStack_20[0] = (*(float *)(iVar20 + 0x58) - *(float *)(iVar20 + 100)) * afStack_20[2];
      afStack_20[1] = (*(float *)(iVar20 + 0x60) - *(float *)(iVar20 + 0x48)) * afStack_20[2];
      afStack_20[2] = (*(float *)(iVar20 + 0x44) - *(float *)(iVar20 + 0x50)) * afStack_20[2];
      fVar4 = fVar4 * 0.5;
    }
    *(float *)(iVar20 + 0x60) = afStack_20[0];
    *(float *)(iVar20 + 100) = afStack_20[1];
    *(float *)(iVar20 + 0x68) = afStack_20[2];
    *(float *)(iVar20 + 0x6c) = fVar4;
    *(undefined4 *)(iVar20 + 0x40) = 0;
    *(undefined4 *)(iVar20 + 0x44) = 0;
    *(undefined4 *)(iVar20 + 0x48) = 0;
    *(undefined4 *)(iVar20 + 0x4c) = 0;
    *(undefined4 *)(iVar20 + 0x50) = 0;
    *(undefined4 *)(iVar20 + 0x54) = 0;
    *(undefined4 *)(iVar20 + 0x58) = 0;
    *(undefined4 *)(iVar20 + 0x5c) = 0;
  }
  **(undefined4 **)(param_1 + 0x28) = 0;
  **(undefined4 **)(param_1 + 0x38) = 0;
  **(undefined4 **)(param_1 + 0x48) = 0;
  return;
}

