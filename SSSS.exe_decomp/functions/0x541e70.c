// rea decompile_all
// name: FUN_00541e70
// address: 0x541e70
// body: available
// range: 0x541e70-0x541fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00541e70(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (in_ECX == param_1) {
    return true;
  }
  if (**(int **)(in_ECX + 4) == **(int **)(param_1 + 4)) {
    cVar2 = FUN_00541e00(*(int **)(in_ECX + 4) + 1,*(int **)(param_1 + 4) + 1);
    if (cVar2 == '\0') {
      iVar4 = *(int *)(in_ECX + 4);
      iVar1 = *(int *)(param_1 + 4);
      if (*(int *)(iVar4 + 0x20) == *(int *)(iVar1 + 0x20)) {
        if (*(float *)(iVar1 + 0x24) == *(float *)(iVar4 + 0x24)) {
          if (*(float *)(iVar1 + 0x28) == *(float *)(iVar4 + 0x28)) {
            iVar3 = FUN_0042e7d0(iVar1 + 0x90);
            if (iVar3 == 0) {
              iVar3 = FUN_0042e7d0(iVar1 + 0xa0);
              if (iVar3 == 0) {
                if (*(float *)(iVar1 + 0xb0) == *(float *)(iVar4 + 0xb0)) {
                  iVar4 = FUN_0053e6c0(iVar1 + 0xb4);
                  if (iVar4 == 0) {
                    iVar4 = FUN_0053e6c0(iVar1 + 0xb8);
                    if (iVar4 == 0) {
                      iVar4 = FUN_0053e6c0(iVar1 + 0xbc);
                      if (iVar4 == 0) {
                        iVar4 = FUN_0053e6c0(iVar1 + 0xc0);
                        if (iVar4 == 0) {
                          cVar2 = FUN_0053e910(iVar1 + 0xc4);
                          return cVar2 == '\0';
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}

