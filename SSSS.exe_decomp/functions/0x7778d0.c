// rea decompile_all
// name: FUN_007778d0
// address: 0x7778d0
// body: available
// range: 0x7778d0-0x777a80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00777a50) */

void FUN_007778d0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((*(int *)(param_1 + 0x80) != 0) || (*(int *)(param_2 + 0x80) != 0)) &&
      (*(int *)(param_1 + 0x84) != 0)) && (*(int *)(param_2 + 0x84) != 0)) {
    uVar3 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x60) + 0x28) & 1;
    }
    if (*(int *)(param_2 + 0x60) != 0) {
      uVar2 = *(uint *)(*(int *)(param_2 + 0x60) + 0x28) & 1;
    }
    if ((((uVar3 == 0) || (uVar2 == 0)) && ((*(int *)(param_1 + 0x80) != 0 || (uVar2 == 0)))) &&
       ((iVar1 = *(int *)(param_2 + 0x80), iVar1 != 0 || (uVar3 == 0)))) {
      if (*(int *)(param_2 + 0x84) < *(int *)(param_1 + 0x84)) {
        if (iVar1 != 0) {
          *(undefined4 *)(param_2 + 0x84) = 0;
          if (*(code **)(param_2 + 0x54) != (code *)0x0) {
            (**(code **)(param_2 + 0x54))(*(undefined4 *)(param_2 + 0x50));
          }
          FUN_00776890(param_2,param_1);
          return;
        }
      }
      else if (*(int *)(param_1 + 0x84) < *(int *)(param_2 + 0x84)) {
        if (*(int *)(param_1 + 0x80) != 0) {
          *(undefined4 *)(param_1 + 0x84) = 0;
          if (*(code **)(param_1 + 0x54) != (code *)0x0) {
            (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50));
          }
          FUN_00776890(param_1,param_2);
          return;
        }
      }
      else {
        if (*(int *)(param_1 + 0x80) != 0) {
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0x84) = 0;
            if (*(code **)(param_1 + 0x54) != (code *)0x0) {
              (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50));
            }
            *(undefined4 *)(param_2 + 0x84) = 0;
            if (*(code **)(param_2 + 0x54) != (code *)0x0) {
              (**(code **)(param_2 + 0x54))(*(undefined4 *)(param_2 + 0x50));
            }
            FUN_007776f0(param_1,param_2);
            return;
          }
          if (*(int *)(param_1 + 0x80) != 0) {
            *(undefined4 *)(param_1 + 0x84) = 0;
            if (*(code **)(param_1 + 0x54) != (code *)0x0) {
              (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50));
            }
            FUN_00776960(param_1,param_2);
            return;
          }
        }
        if (iVar1 != 0) {
          *(undefined4 *)(param_2 + 0x84) = 0;
          if (*(code **)(param_2 + 0x54) != (code *)0x0) {
            (**(code **)(param_2 + 0x54))(*(undefined4 *)(param_2 + 0x50));
          }
          FUN_00776960(param_2,param_1);
        }
      }
    }
  }
  return;
}

