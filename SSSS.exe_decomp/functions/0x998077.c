// rea decompile_all
// name: FUN_00998077
// address: 0x998077
// body: available
// range: 0x998077-0x998142 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00998077(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) {
    local_8 = 0;
  }
  else {
    while (iVar1 = *(int *)(param_1 + 4), *(int *)(param_1 + 0x20) != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        iVar2 = FUN_00998077(*(int *)(param_1 + 8),param_2);
        local_8 = local_8 + iVar2;
      }
      if (*(int *)(param_1 + 0x18) == 4) {
        iVar2 = FUN_00997408(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x20));
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x20) == 0)) {
          FUN_00995e92(*(undefined4 *)(param_1 + 8),param_2);
          FUN_00995e52(param_2);
          local_8 = local_8 + 1;
        }
      }
      else if (*(int *)(param_1 + 0x18) == 5) {
        iVar2 = **(int **)(param_1 + 0x3c);
        piVar4 = (int *)(*(int **)(param_1 + 0x3c))[1];
        iVar5 = 0;
        if (0 < iVar2) {
          do {
            iVar3 = FUN_00997408(piVar4[10]);
            if (((*piVar4 != 6) && (iVar3 != 0)) && (*(int *)(iVar3 + 0x18) == 0)) {
              *piVar4 = 6;
              iVar5 = iVar5 + 1;
            }
            piVar4 = piVar4 + 0x10;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        local_8 = local_8 + iVar5;
      }
      if (iVar1 == 0) break;
      param_1 = iVar1;
    }
  }
  return local_8;
}

