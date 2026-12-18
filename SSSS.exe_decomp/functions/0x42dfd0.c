// rea decompile_all
// name: FUN_0042dfd0
// address: 0x42dfd0
// body: available
// range: 0x42dfd0-0x42e0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42e0c2 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0042dfd0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  local_10 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + local_10 * 4);
      if (iVar2 != 0) {
        uVar3 = *(uint *)(iVar2 + 4);
        local_c = 0;
        if (uVar3 != 0) {
          do {
            iVar4 = *(int *)(*(int *)(iVar2 + 0xc) + local_c * 4);
            if (iVar4 != 0) {
              uVar5 = *(uint *)(iVar4 + 8);
              local_8 = 0;
              if (uVar5 != 0) {
                do {
                  iVar6 = *(int *)(*(int *)(iVar4 + 0xc) + local_8 * 4);
                  if (iVar6 != 0) {
                    uVar7 = *(uint *)(iVar6 + 4);
                    iVar6 = *(int *)(iVar6 + 8);
                    uVar10 = 0;
                    if (uVar7 != 0) {
                      do {
                        uVar8 = *(uint *)(iVar6 + uVar10 * 4);
                        if ((-1 < (int)uVar8) &&
                           (piVar9 = (int *)*param_2, uVar8 < (uint)(piVar9[1] - *piVar9))) {
                          if ((uint)(piVar9[1] - *piVar9) <= uVar8) {
                    /* WARNING: Subroutine does not return */
                            std::_Xout_of_range("invalid vector<T> subscript");
                          }
                          *(undefined1 *)(*piVar9 + uVar8) = 1;
                        }
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar7);
                    }
                  }
                  local_8 = local_8 + 1;
                } while (local_8 < uVar5);
              }
            }
            local_c = local_c + 1;
          } while (local_c < uVar3);
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < uVar1);
  }
  return 1;
}

