// rea decompile_all
// name: FUN_00427ad0
// address: 0x427ad0
// body: available
// range: 0x427ad0-0x427e02 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00427ad0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  short *psVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 local_90 [16];
  undefined4 local_50 [19];
  
  sVar5 = *(short *)(param_2 + 8);
  iVar10 = FUN_00426490(param_1);
  if (iVar10 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + sVar5 * 0x50));
    FUN_00426490(param_1);
  }
  sVar5 = *(short *)(param_2 + 10);
  iVar10 = FUN_00426490(param_1);
  if (iVar10 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + sVar5 * 0x50));
    FUN_00426490(param_1);
  }
  iVar18 = (int)*(short *)(param_2 + 6);
  psVar11 = (short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + iVar18 * 0x50);
  iVar10 = (int)*psVar11;
  iVar12 = FUN_00426490(param_1);
  if (iVar12 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + iVar10 * 0x50));
    FUN_00426490(param_1);
  }
  iVar12 = *(int *)(param_1 + 0x1c);
  if ((*(byte *)(param_2 + 5) & 1) == 0) {
    pfVar15 = (float *)(iVar18 * 0x30 + iVar12);
    FUN_004135f0(psVar11 + 0x20,iVar10 * 0x40 + *(int *)(param_1 + 0x30));
  }
  else {
    fVar2 = *(float *)(param_2 + 0xc);
    pfVar13 = (float *)(iVar12 + *(short *)(param_2 + 8) * 0x30);
    fVar3 = pfVar13[1];
    fVar4 = pfVar13[2];
    fVar6 = pfVar13[3];
    pfVar15 = (float *)(iVar18 * 0x30 + iVar12);
    pfVar1 = (float *)(*(short *)(param_2 + 10) * 0x30 + iVar12);
    fVar7 = pfVar1[1];
    fVar8 = pfVar1[2];
    fVar9 = pfVar1[3];
    *pfVar15 = (*pfVar1 - *pfVar13) * fVar2 + *pfVar13;
    pfVar15[1] = (fVar7 - fVar3) * fVar2 + fVar3;
    pfVar15[2] = (fVar8 - fVar4) * fVar2 + fVar4;
    pfVar15[3] = (fVar9 - fVar6) * fVar2 + fVar6;
  }
  if ((*(byte *)(param_2 + 5) & 2) == 0) {
    psVar16 = psVar11 + 8;
    puVar17 = local_90;
    for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar17 = *(undefined4 *)psVar16;
      psVar16 = psVar16 + 2;
      puVar17 = puVar17 + 1;
    }
    FUN_0041c3c0(local_90,local_90,iVar10 * 0x40 + *(int *)(param_1 + 0x30));
    puVar17 = local_90;
    puVar19 = local_50;
    for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar19 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar19 = puVar19 + 1;
    }
    FUN_004290e0(local_50);
  }
  else {
    FUN_00428e50(iVar12 + 0x10 + *(short *)(param_2 + 8) * 0x30,
                 iVar12 + 0x10 + *(short *)(param_2 + 10) * 0x30,*(undefined4 *)(param_2 + 0x10));
  }
  if ((*(byte *)(param_2 + 5) & 4) == 0) {
    iVar14 = iVar12 + 0x20 + iVar10 * 0x30;
    pfVar15[8] = *(float *)(iVar12 + 0x20 + iVar10 * 0x30);
    pfVar15[9] = *(float *)(iVar14 + 4);
    pfVar15[10] = *(float *)(iVar14 + 8);
    pfVar15[0xb] = *(float *)(iVar14 + 0xc);
  }
  else {
    fVar2 = *(float *)(param_2 + 0x14);
    pfVar13 = (float *)(iVar12 + 0x20 + *(short *)(param_2 + 8) * 0x30);
    fVar3 = pfVar13[1];
    fVar4 = pfVar13[2];
    fVar6 = pfVar13[3];
    pfVar1 = (float *)(iVar12 + 0x20 + *(short *)(param_2 + 10) * 0x30);
    fVar7 = pfVar1[1];
    fVar8 = pfVar1[2];
    fVar9 = pfVar1[3];
    pfVar15[8] = (*pfVar1 - *pfVar13) * fVar2 + *pfVar13;
    pfVar15[9] = (fVar7 - fVar3) * fVar2 + fVar3;
    pfVar15[10] = (fVar8 - fVar4) * fVar2 + fVar4;
    pfVar15[0xb] = (fVar9 - fVar6) * fVar2 + fVar6;
  }
  iVar18 = iVar18 * 0x40;
  FUN_004298a0(pfVar15 + 4);
  fVar2 = pfVar15[8];
  fVar3 = pfVar15[9];
  fVar4 = pfVar15[10];
  pfVar13 = (float *)(*(int *)(param_1 + 0x30) + iVar18);
  *pfVar13 = fVar2 * *pfVar13;
  pfVar13[1] = fVar2 * pfVar13[1];
  pfVar13[2] = fVar2 * pfVar13[2];
  pfVar13[3] = fVar2 * pfVar13[3];
  pfVar13[4] = fVar3 * pfVar13[4];
  pfVar13[5] = fVar3 * pfVar13[5];
  pfVar13[6] = fVar3 * pfVar13[6];
  pfVar13[7] = fVar3 * pfVar13[7];
  pfVar13[8] = fVar4 * pfVar13[8];
  pfVar13[9] = fVar4 * pfVar13[9];
  pfVar13[10] = fVar4 * pfVar13[10];
  pfVar13[0xb] = fVar4 * pfVar13[0xb];
  iVar10 = *(int *)(param_1 + 0x30);
  *(float *)(iVar18 + 0x30 + iVar10) = *pfVar15;
  *(float *)(iVar18 + 0x34 + iVar10) = pfVar15[1];
  iVar10 = iVar18 + 0x30 + iVar10;
  *(float *)(iVar10 + 8) = pfVar15[2];
  *(float *)(iVar10 + 0xc) = pfVar15[3];
  iVar10 = *(int *)(param_1 + 0x20);
  *(float *)(iVar10 + 0x10 + iVar18) = *pfVar15;
  iVar10 = iVar10 + 0x10 + iVar18;
  *(float *)(iVar10 + 4) = pfVar15[1];
  *(float *)(iVar10 + 8) = pfVar15[2];
  *(float *)(iVar10 + 0xc) = pfVar15[3];
  iVar10 = *(int *)(param_1 + 0x20) + 0x20 + iVar18;
  FUN_00428ae0(iVar10,iVar10 + 4,iVar10 + 8);
  pfVar13 = (float *)(*(int *)(param_1 + 0x20) + 0x20 + iVar18);
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[3];
  pfVar1 = (float *)(*(int *)(param_1 + 0x20) + 0x20 + iVar18);
  *pfVar1 = *pfVar13 * 57.295776;
  pfVar1[1] = fVar2 * 57.295776;
  pfVar1[2] = fVar3 * 57.295776;
  pfVar1[3] = fVar4 * 57.295776;
  iVar10 = *(int *)(param_1 + 0x20);
  *(float *)(iVar10 + 0x30 + iVar18) = pfVar15[8];
  iVar10 = iVar10 + 0x30 + iVar18;
  *(float *)(iVar10 + 4) = pfVar15[9];
  *(float *)(iVar10 + 8) = pfVar15[10];
  *(float *)(iVar10 + 0xc) = pfVar15[0xb];
  *(uint *)(iVar18 + *(int *)(param_1 + 0x20)) =
       *(uint *)(iVar18 + *(int *)(param_1 + 0x20)) & 0xfffffff8 | 0x80070000;
  FUN_004266e0((int)psVar11[1]);
  return;
}

