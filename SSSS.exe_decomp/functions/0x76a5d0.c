// rea decompile_all
// name: FUN_0076a5d0
// address: 0x76a5d0
// body: available
// range: 0x76a5d0-0x76a6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076a5d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    return 0;
  }
  FUN_00607c90();
  iVar1 = FUN_00780920();
  if ((iVar1 != 0) && ((*(byte *)(param_1 + 0x198) & 1) == 0)) {
    return 1;
  }
  iVar1 = FUN_00603840();
  if ((iVar1 != 0) || ((iVar1 = FUN_0053b020(), iVar1 != 0 && (iVar1 = FUN_00768230(), iVar1 == 2)))
     ) {
    return 0;
  }
  iVar1 = 0;
  uVar2 = FUN_00602ab0();
  switch(uVar2) {
  case 4:
  case 8:
    iVar1 = FUN_00768920();
    break;
  case 5:
  case 9:
    iVar1 = FUN_007599d0();
    break;
  default:
    goto switchD_0076a64e_caseD_6;
  }
  iVar1 = 2 - (uint)(iVar1 != 0);
switchD_0076a64e_caseD_6:
  if (iVar1 == 1) {
    iVar1 = FUN_00735980(param_1);
    if ((iVar1 == 0) && ((*(byte *)(param_1 + 0x198) & 2) == 0)) {
      return 0;
    }
  }
  else if ((iVar1 != 2) || ((*(byte *)(param_1 + 0x198) & 4) != 0)) {
    return 0;
  }
  return 1;
}

