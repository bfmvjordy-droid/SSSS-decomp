// rea decompile_all
// name: FUN_00869af0
// address: 0x869af0
// body: available
// range: 0x869af0-0x869b76 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00869af0(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int local_8;
  
  iVar2 = 0;
  iVar4 = 0;
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x368)) {
    piVar3 = *(int **)(in_ECX + 0x364);
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x44) < param_1) {
          iVar2 = local_8;
          break;
        }
        iVar2 = iVar1;
        local_8 = iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x368));
  }
  if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x1cc)) {
      piVar3 = (int *)(*(int *)(in_ECX + 0x370) + 0x34);
      do {
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0x44) < param_1) {
            return iVar2;
          }
          iVar2 = iVar1;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 0x30;
      } while (iVar4 < *(int *)(in_ECX + 0x1cc));
    }
  }
  return iVar2;
}

