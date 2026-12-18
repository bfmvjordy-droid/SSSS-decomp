// rea decompile_all
// name: FUN_0099ca8b
// address: 0x99ca8b
// body: available
// range: 0x99ca8b-0x99cbb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_0099ca8b(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int local_8;
  
  iVar4 = 1;
  if (*(int *)(param_1 + 0xb4) != 1) {
    return 2;
  }
  iVar2 = FUN_0091f2b1(param_1 + 200,1);
  if (iVar2 == 1) {
    FUN_0091f002(1);
    return 0;
  }
  bVar1 = false;
  local_8 = 0;
  FUN_0099f4a7(*(undefined4 *)(param_1 + 0xa8));
  uVar3 = FUN_0099ec89(*(undefined4 *)(param_1 + 0xa8));
  switch(uVar3) {
  case 0:
    iVar4 = 0;
    break;
  case 1:
  case 3:
    uVar5 = 0;
    goto LAB_0099cb10;
  case 2:
    iVar2 = FUN_0099ecb4(*(undefined4 *)(param_1 + 0xa8));
    uVar5 = iVar2 == 1;
    goto LAB_0099cb10;
  case 4:
  case 5:
    bVar1 = true;
    uVar5 = 2;
    goto LAB_0099cb10;
  case 6:
    iVar4 = 2;
    break;
  case 7:
    goto switchD_0099caf2_caseD_7;
  default:
    FUN_0091ebbb(0,"E2008071741:Invalid loader status.");
switchD_0099caf2_caseD_7:
    iVar4 = 3;
    uVar5 = 2;
    local_8 = FUN_0099c93b();
    if (local_8 != 0) {
      iVar4 = 1;
      goto LAB_0099cb10;
    }
  }
  uVar5 = 2;
  uVar3 = FUN_0099ecf1(*(undefined4 *)(param_1 + 0xa8));
  *(undefined4 *)(param_1 + 0x118) = uVar3;
LAB_0099cb10:
  FUN_0099be92(iVar4);
  if (bVar1) {
    FUN_009a6b6c(*(undefined4 *)(param_1 + 0xb0),param_1 + 0xc);
  }
  else if (local_8 == 0) {
    if (iVar4 != 1) {
      FUN_0099bdde();
    }
  }
  else {
    FUN_009a6d08(*(undefined4 *)(param_1 + 0xac),param_1 + 0xc);
  }
  FUN_0091f2b1(param_1 + 200,0);
  return uVar5;
}

