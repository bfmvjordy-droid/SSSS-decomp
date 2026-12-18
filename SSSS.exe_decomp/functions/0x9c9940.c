// rea decompile_all
// name: FUN_009c9940
// address: 0x9c9940
// body: available
// range: 0x9c9940-0x9c9af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c9940(undefined4 *param_1,int param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int in_ECX;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  int local_8;
  int local_4;
  
  iVar19 = *(int *)(in_ECX + 0x18);
  iVar14 = *(int *)(in_ECX + 0xc);
  iVar16 = *(int *)(param_2 + 0xc) + iVar14;
  uVar17 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar17 < iVar16) {
    iVar15 = uVar17 * 2;
    if (iVar16 < iVar15) {
      iVar16 = iVar15;
    }
    FUN_009afb80(&local_4,&PTR_vftable_01b05524,in_ECX + 8,iVar16,0x10);
    if (local_4 != 0) goto LAB_009c9990;
  }
  else {
    local_4 = 0;
  }
  iVar16 = *(int *)(param_2 + 0x18) + iVar19;
  piVar1 = (int *)(in_ECX + 0x14);
  uVar17 = *(uint *)(in_ECX + 0x1c) & 0x3fffffff;
  if ((int)uVar17 < iVar16) {
    iVar15 = uVar17 * 2;
    if (iVar16 < iVar15) {
      iVar16 = iVar15;
    }
    FUN_009afb80(&local_8,&PTR_vftable_01b05524,piVar1,iVar16,0x10);
    if (local_8 != 0) {
LAB_009c9990:
      *param_1 = 1;
      return;
    }
  }
  else {
    local_8 = 0;
  }
  FUN_009ca030(&PTR_vftable_01b05524,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  FUN_009c9c20(&PTR_vftable_01b05524,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18)
              );
  if ((param_3 != (float *)0x0) && (iVar14 < *(int *)(in_ECX + 0xc))) {
    iVar16 = iVar14 << 4;
    param_2 = iVar14;
    do {
      fVar3 = *(float *)(*(int *)(in_ECX + 8) + iVar16);
      pfVar18 = (float *)(*(int *)(in_ECX + 8) + iVar16);
      iVar16 = iVar16 + 0x10;
      fVar4 = param_3[1];
      fVar5 = param_3[0xd];
      fVar6 = param_3[2];
      fVar7 = param_3[0xe];
      fVar8 = pfVar18[1];
      fVar9 = param_3[5];
      fVar10 = param_3[6];
      fVar11 = pfVar18[2];
      fVar12 = param_3[9];
      fVar13 = param_3[10];
      *pfVar18 = param_3[8] * fVar11 + param_3[4] * fVar8 + *param_3 * fVar3 + param_3[0xc];
      pfVar18[1] = fVar12 * fVar11 + fVar8 * fVar9 + fVar3 * fVar4 + fVar5;
      pfVar18[2] = fVar11 * fVar13 + fVar8 * fVar10 + fVar3 * fVar6 + fVar7;
      param_2 = param_2 + 1;
    } while (param_2 < *(int *)(in_ECX + 0xc));
  }
  if ((0 < iVar14) && (iVar19 < *(int *)(in_ECX + 0x18))) {
    iVar16 = iVar19 << 4;
    do {
      *(int *)(*piVar1 + iVar16) = *(int *)(*piVar1 + iVar16) + iVar14;
      piVar2 = (int *)(iVar16 + 4 + *piVar1);
      *piVar2 = *piVar2 + iVar14;
      piVar2 = (int *)(iVar16 + 8 + *piVar1);
      *piVar2 = *piVar2 + iVar14;
      iVar19 = iVar19 + 1;
      iVar16 = iVar16 + 0x10;
    } while (iVar19 < *(int *)(in_ECX + 0x18));
  }
  *param_1 = 0;
  return;
}

