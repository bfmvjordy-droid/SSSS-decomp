// rea decompile_all
// name: FUN_00bcf470
// address: 0xbcf470
// body: available
// range: 0xbcf470-0xbcf716 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bcf470(float *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  int iVar11;
  int *in_ECX;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = param_1[7];
  fVar8 = param_1[3];
  pfVar13 = local_30;
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar13 = *param_1;
    param_1 = param_1 + 1;
    pfVar13 = pfVar13 + 1;
  }
  fVar2 = *param_2 - _DAT_01b056e0 * (fVar1 + fVar2);
  fVar9 = param_2[1] - _DAT_01b056e0 * (fVar3 + fVar4);
  fVar4 = param_2[2] - (fVar5 + fVar6) * _DAT_01b056e0;
  fVar3 = param_2[3] - _DAT_01b056e0 * (fVar7 + fVar8);
  fVar1 = DAT_01b055e0;
  if (fVar2 <= DAT_01b055e0) {
    fVar1 = fVar2;
  }
  fVar5 = DAT_01b055e4;
  if (fVar9 <= DAT_01b055e4) {
    fVar5 = fVar9;
  }
  fVar6 = DAT_01b055e8;
  if (fVar4 <= DAT_01b055e8) {
    fVar6 = fVar4;
  }
  fVar7 = DAT_01b055ec;
  if (fVar3 <= DAT_01b055ec) {
    fVar7 = fVar3;
  }
  fVar8 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar2) {
    fVar8 = fVar2;
  }
  fVar2 = DAT_01b055e4;
  if (DAT_01b055e4 < fVar9) {
    fVar2 = fVar9;
  }
  fVar9 = DAT_01b055e8;
  if (DAT_01b055e8 < fVar4) {
    fVar9 = fVar4;
  }
  fVar4 = DAT_01b055ec;
  if (DAT_01b055ec < fVar3) {
    fVar4 = fVar3;
  }
  local_30[0] = local_30[0] + fVar1;
  local_30[1] = local_30[1] + fVar5;
  local_30[2] = local_30[2] + fVar6;
  local_30[3] = local_30[3] + fVar7;
  local_20 = local_20 + fVar8;
  local_1c = local_1c + fVar2;
  local_18 = local_18 + fVar9;
  local_14 = local_14 + fVar4;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  iVar12 = *(int *)((int)pvVar10 + 0xc);
  if ((*(int *)((int)pvVar10 + 8) < 0x2000) || (*(uint *)((int)pvVar10 + 0x10) < iVar12 + 0x2000U))
  {
    iVar12 = FUN_009bc150(0x2000);
  }
  else {
    *(uint *)((int)pvVar10 + 0xc) = iVar12 + 0x2000U;
  }
  iVar11 = (**(code **)(*in_ECX + 0x50))(local_30,iVar12,0x800);
  if (iVar11 < 0x800) {
    if (iVar11 == 0) {
      pvVar10 = TlsGetValue(DAT_022a13a8);
      goto LAB_00bcf6ce;
    }
  }
  else {
    iVar11 = 0x800;
  }
  if (0 < iVar11) {
    iVar14 = 0;
    do {
      (**(code **)*param_3)(*(undefined4 *)(iVar12 + iVar14 * 4));
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar11);
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
LAB_00bcf6ce:
  if (((*(int *)((int)pvVar10 + 8) < 0x2000) || (iVar12 + 0x2000 != *(int *)((int)pvVar10 + 0xc)))
     || (*(int *)((int)pvVar10 + 0x14) == iVar12)) {
    FUN_009bc380(iVar12,0x2000);
    return;
  }
  *(int *)((int)pvVar10 + 0xc) = iVar12;
  return;
}

