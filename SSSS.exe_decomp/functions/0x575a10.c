// rea decompile_all
// name: FUN_00575a10
// address: 0x575a10
// body: available
// range: 0x575a10-0x575b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00575a10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar4 = FUN_00572fd0();
  if ((iVar4 != 0) || (param_1 < 0)) {
    return 0;
  }
  if (param_1 < 8) {
    iVar4 = *(int *)(in_ECX + 0x3b48 + param_1 * 4);
    if (iVar4 == 5) {
      return 0;
    }
    iVar3 = *(int *)(in_ECX + 0x3b88 + param_1 * 4);
    iVar2 = iVar3 * 0xbc + 0x40c + in_ECX;
    if ((((iVar2 != 0) &&
         (piVar1 = (int *)(iVar2 + 4 +
                          *(int *)(in_ECX + 0x3ba8 + (param_1 * 0x4b + iVar3) * 4) * 0x10),
         piVar1 != (int *)0x0)) && (*piVar1 != 0)) && (iVar4 == 1)) {
      iVar4 = FUN_00571b20(iVar3);
      if (iVar4 != 0) {
        iVar4 = FUN_00572e00(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x3b48 + param_1 * 4) = 5;
        return 0;
      }
      local_8 = 1;
      if (*(int *)(in_ECX + 0x3b44) == 0) {
        *(undefined4 *)(in_ECX + 0x3b48 + param_1 * 4) = 2;
        *(int *)(in_ECX + 0x3b30) = param_2;
        if ((param_2 != 0) && (param_1 + 1 < *(int *)(in_ECX + 0x3b3c))) {
          *(undefined4 *)(in_ECX + 0x3b48 + (param_1 + 1) * 4) = 3;
        }
      }
      else if (*(int *)(in_ECX + 0x3b44) == 1) {
        *(undefined4 *)(in_ECX + 0x3b48 + param_1 * 4) = 2;
      }
      iVar4 = FUN_00572620(param_1);
      if (iVar4 != 0) {
        FUN_00572d90();
        return 1;
      }
      FUN_00572d60();
    }
  }
  return local_8;
}

