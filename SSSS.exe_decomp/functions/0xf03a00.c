// rea decompile_all
// name: FUN_00f03a00
// address: 0xf03a00
// body: available
// range: 0xf03a00-0xf03ec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00f03a00(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int *in_ECX;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  undefined4 local_50;
  uint local_40;
  undefined4 local_28;
  
  in_ECX[2] = 0;
  piVar1 = in_ECX + 1;
  iVar4 = *in_ECX;
  pfVar16 = (float *)(param_2 * 0x10 + iVar4);
  fVar5 = *(float *)(param_2 * 0x10 + iVar4) - *(float *)(param_1 * 0x10 + iVar4);
  pfVar15 = (float *)(param_1 * 0x10 + iVar4);
  fVar6 = pfVar16[1] - pfVar15[1];
  pfVar17 = (float *)(iVar4 + param_3 * 0x10);
  fVar9 = pfVar16[2] - pfVar15[2];
  fVar18 = fVar9 * fVar9 + fVar6 * fVar6 + fVar5 * fVar5;
  fVar7 = (pfVar16[3] - pfVar15[3]) * (pfVar16[3] - pfVar15[3]) + fVar18;
  fVar10 = *pfVar17 - *pfVar16;
  fVar12 = pfVar17[1] - pfVar16[1];
  fVar13 = pfVar17[2] - pfVar16[2];
  fVar19 = fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12;
  fVar11 = fVar19 + (pfVar17[3] - pfVar16[3]) * (pfVar17[3] - pfVar16[3]);
  fVar14 = (pfVar15[3] - pfVar17[3]) * (pfVar15[3] - pfVar17[3]) +
           (*pfVar15 - *pfVar17) * (*pfVar15 - *pfVar17) +
           (pfVar15[1] - pfVar17[1]) * (pfVar15[1] - pfVar17[1]) +
           (pfVar15[2] - pfVar17[2]) * (pfVar15[2] - pfVar17[2]);
  if (0.0 < fVar18) {
    fVar8 = fVar18 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar8 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar8 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar8;
  }
  else {
    fVar18 = 0.0;
  }
  if (NAN(fVar19) || fVar19 < 0.0 == (fVar19 == 0.0)) {
    fVar8 = fVar19 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar8 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar8 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar8;
  }
  else {
    fVar19 = 0.0;
  }
  fVar5 = fVar10 * fVar19 - fVar18 * fVar5;
  fVar6 = fVar12 * fVar19 - fVar6 * fVar18;
  fVar18 = fVar13 * fVar19 - fVar18 * fVar9;
  if (1e-06 <= fVar5 * fVar5 + fVar6 * fVar6 + fVar18 * fVar18) {
    local_40 = param_2 & 0xffff;
    local_28 = CONCAT22(1,(short)param_1);
    local_50 = CONCAT22(2,(short)param_3);
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar2 = (undefined4 *)(*piVar1 + in_ECX[2] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_28;
      puVar2[1] = 2;
    }
    in_ECX[2] = in_ECX[2] + 1;
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar3 = (uint *)(*piVar1 + in_ECX[2] * 8);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = local_40;
      puVar3[1] = 5;
    }
    in_ECX[2] = in_ECX[2] + 1;
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar2 = (undefined4 *)(*piVar1 + in_ECX[2] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = CONCAT22(3,(short)param_2);
      puVar2[1] = 4;
    }
    in_ECX[2] = in_ECX[2] + 1;
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar2 = (undefined4 *)(*piVar1 + in_ECX[2] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_50;
      puVar2[1] = 1;
    }
    in_ECX[2] = in_ECX[2] + 1;
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar2 = (undefined4 *)(*piVar1 + in_ECX[2] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = CONCAT22(5,(short)param_3);
      puVar2[1] = 0;
    }
    in_ECX[2] = in_ECX[2] + 1;
    if (in_ECX[2] == (in_ECX[3] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
    }
    puVar2 = (undefined4 *)(*piVar1 + in_ECX[2] * 8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = CONCAT22(4,(short)param_1);
      puVar2[1] = 3;
    }
    in_ECX[2] = in_ECX[2] + 1;
  }
  else {
    fVar5 = fVar14;
    if (fVar14 < fVar11) {
      fVar5 = fVar11;
    }
    if (fVar5 < fVar7) {
      fVar5 = fVar7;
    }
    if (fVar5 == fVar7) {
      FUN_00f03940(param_1,param_2);
      return;
    }
    if (fVar5 == fVar11) {
      FUN_00f03940(param_2,param_3);
      return;
    }
    if (fVar14 == fVar5) {
      FUN_00f03940(param_3,param_1);
      return;
    }
  }
  return;
}

