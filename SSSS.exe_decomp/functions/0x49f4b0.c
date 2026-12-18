// rea decompile_all
// name: FUN_0049f4b0
// address: 0x49f4b0
// body: available
// range: 0x49f4b0-0x49f5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0049f4b0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_EDI;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e3cd;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  iVar2 = (**(code **)(*unaff_EDI + 0x20))(uVar1);
  uVar1 = iVar2 + 0x4b + (int)param_1 & ~(iVar2 - 1U);
  uVar3 = (**(code **)(*unaff_EDI + 0x28))(uVar1);
  *param_1 = uVar3;
  iVar2 = (**(code **)(*unaff_EDI + 0x24))();
  iVar2 = uVar1 + iVar2;
  iVar4 = (**(code **)*unaff_EDI)();
  iVar5 = (**(code **)*unaff_EDI)();
  local_18 = 0x10;
  local_14 = param_1;
  do {
    local_14 = local_14 + 1;
    puVar7 = (undefined4 *)(iVar2 + 3U & 0xfffffffc);
    if (puVar7 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      local_8 = 1;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      *puVar7 = &PTR_LAB_01a80dc0;
      puVar7[1] = puVar7 + 7;
      iVar2 = (**(code **)*unaff_EDI)();
      puVar7[2] = puVar7 + iVar2 + 7;
      (**(code **)*unaff_EDI)();
      puVar6 = puVar7;
    }
    *local_14 = puVar6;
    iVar2 = (int)puVar7 + (iVar4 * 4 + 0x2b + iVar5 * 4 & 0xfffffff0U);
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  ExceptionList = local_10;
  return param_1;
}

