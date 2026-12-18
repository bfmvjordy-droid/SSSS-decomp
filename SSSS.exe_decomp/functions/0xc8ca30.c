// rea decompile_all
// name: FUN_00c8ca30
// address: 0xc8ca30
// body: available
// range: 0xc8ca30-0xc8ca58 inclusive
// range: 0xc8ca60-0xc8cae5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c8ca30(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int local_8;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xc);
  local_8 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(param_2 + local_8 * 4);
      uVar5 = iVar2 << ((byte)((uint)uVar1 >> 8) & 0x1f);
      piVar3 = (int *)(**(code **)(**(int **)(iVar2 * 0x40 + 0x30 + *(int *)(param_1 + 0x20)) + 0x3c
                                  ))();
      if (piVar3 == (int *)0x0) {
        (**(code **)(*param_4 + 4))(uVar5);
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 8))();
        if (uVar4 != 0xffffffff) {
          do {
            (**(code **)(*param_4 + 4))(uVar4 | uVar5);
            uVar4 = (**(code **)(*piVar3 + 0xc))(uVar4);
          } while (uVar4 != 0xffffffff);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  return;
}

