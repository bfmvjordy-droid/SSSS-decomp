// rea decompile_all
// name: FUN_004a3b40
// address: 0x4a3b40
// body: available
// range: 0x4a3b40-0x4a3c9c inclusive
// range: 0x4a3ca0-0x4a3d36 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004a3b40(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *in_ECX;
  uint uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f228b6;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_01a80e18;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 1),0);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if ((in_ECX != (uint *)0x0) && (uVar6 = *in_ECX, 0 < (int)uVar6)) {
    param_1[8] = uVar6;
    uVar8 = -(uint)((int)((ulonglong)uVar6 * 0x230 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x230)
    ;
    uVar8 = -(uint)(0xfffffffb < uVar8) | uVar8 + 4;
    if (uVar8 < 0x10) {
      uVar8 = 0x10;
    }
    else {
      uVar8 = uVar8 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      puVar4 = (uint *)FUN_00401290(uVar3);
    }
    else {
      puVar4 = (uint *)(*DAT_026b62ec)(uVar8,0x10,0,0xffffffff,0);
    }
    local_8._0_1_ = 2;
    if (puVar4 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar4 + 1;
      *puVar4 = uVar6;
      _eh_vector_constructor_iterator_(puVar5,0x230,uVar6,FUN_004a46f0,FUN_004a4750);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    param_1[9] = puVar5;
    uVar6 = (uint)((ulonglong)(uint)param_1[8] * 4) |
            -(uint)((int)((ulonglong)(uint)param_1[8] * 4 >> 0x20) != 0);
    if (uVar6 < 0x10) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = uVar6 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      iVar7 = FUN_00401290(uVar3);
    }
    else {
      iVar7 = (*DAT_026b62ec)(uVar6,0x10,0,0xffffffff,0);
    }
    puVar1 = (undefined4 *)param_1[9];
    param_1[10] = iVar7;
    if (puVar1 != (undefined4 *)0x0) {
      if (iVar7 != 0) {
        uVar3 = 0;
        if ((int)param_1[8] < 1) {
          ExceptionList = local_10;
          return param_1;
        }
        iVar7 = 0;
        do {
          iVar2 = param_1[9];
          puVar4 = (uint *)(iVar7 + 0x1c + iVar2);
          *puVar4 = uVar3;
          *puVar4 = (*(ushort *)(iVar7 + 0x1e + iVar2) + 1) * 0x10000 | uVar3 & 0xffff;
          *(int *)(param_1[10] + uVar3 * 4) = param_1[9] + iVar7;
          uVar3 = uVar3 + 1;
          iVar7 = iVar7 + 0x230;
        } while ((int)uVar3 < (int)param_1[8]);
        ExceptionList = local_10;
        return param_1;
      }
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[-1] == 0) {
          FUN_00404860(puVar1 + -1);
        }
        else {
          (**(code **)*puVar1)(3);
        }
        param_1[9] = 0;
      }
    }
    uVar3 = param_1[10];
    if (uVar3 != 0) {
      if ((&DAT_02480db0)[uVar3 >> 0x10] == '\0') {
        FUN_00402b90(uVar3);
      }
      else {
        FUN_00402af0(uVar3);
      }
      param_1[10] = 0;
    }
    param_1[8] = 0;
  }
  ExceptionList = local_10;
  return param_1;
}

