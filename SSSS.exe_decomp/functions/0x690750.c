// rea decompile_all
// name: FUN_00690750
// address: 0x690750
// body: available
// range: 0x690750-0x6909c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00690750(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  if (in_ECX == param_1) {
    return 1;
  }
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = *(int **)(in_ECX + 4);
  if ((*piVar2 == *piVar1) && ((char)piVar2[1] == (char)piVar1[1])) {
    if ((float)piVar1[2] == (float)piVar2[2]) {
      if (((((float)piVar1[3] == (float)piVar2[3]) && (piVar2[4] == piVar1[4])) &&
          ((char)piVar2[5] == (char)piVar1[5])) &&
         (*(char *)((int)piVar2 + 0x15) == *(char *)((int)piVar1 + 0x15))) {
        if (((float)piVar1[6] == (float)piVar2[6]) && ((char)piVar2[7] == (char)piVar1[7])) {
          if (((float)piVar1[8] == (float)piVar2[8]) && ((char)piVar2[9] == (char)piVar1[9])) {
            if (((float)piVar1[10] == (float)piVar2[10]) && ((char)piVar2[0xb] == (char)piVar1[0xb])
               ) {
              if ((float)piVar1[0xc] == (float)piVar2[0xc]) {
                if ((float)piVar1[0xd] == (float)piVar2[0xd]) {
                  if (((float)piVar1[0xe] == (float)piVar2[0xe]) &&
                     ((char)piVar2[0xf] == (char)piVar1[0xf])) {
                    iVar3 = FUN_0068fd70(piVar1 + 0x10);
                    if ((iVar3 == 0) && ((char)piVar2[0x14] == (char)piVar1[0x14])) {
                      iVar3 = FUN_0068fd70(piVar1 + 0x18);
                      if ((iVar3 == 0) && ((char)piVar2[0x1c] == (char)piVar1[0x1c])) {
                        iVar3 = FUN_0068fd70(piVar1 + 0x20);
                        if (iVar3 == 0) {
                          if (((float)piVar1[0x24] == (float)piVar2[0x24]) &&
                             ((char)piVar2[0x25] == (char)piVar1[0x25])) {
                            if (((float)piVar1[0x26] == (float)piVar2[0x26]) &&
                               ((char)piVar2[0x27] == (char)piVar1[0x27])) {
                              iVar3 = FUN_0068fd70(piVar1 + 0x28);
                              if (iVar3 == 0) {
                                if (((float)piVar1[0x2c] == (float)piVar2[0x2c]) &&
                                   ((char)piVar2[0x2d] == (char)piVar1[0x2d])) {
                                  if ((float)piVar1[0x2e] == (float)piVar2[0x2e]) {
                                    if (((float)piVar1[0x2f] == (float)piVar2[0x2f]) &&
                                       ((char)piVar2[0x30] == (char)piVar1[0x30])) {
                                      if ((float)piVar1[0x31] == (float)piVar2[0x31]) {
                                        if ((float)piVar1[0x32] == (float)piVar2[0x32]) {
                                          return 1;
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
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

