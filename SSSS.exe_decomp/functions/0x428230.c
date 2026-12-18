// rea decompile_all
// name: FUN_00428230
// address: 0x428230
// body: available
// range: 0x428230-0x428267 inclusive
// range: 0x428270-0x428305 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00428230(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  
  iVar1 = FUN_00412980();
  if (*(int *)(iVar1 + 8) != 0) {
    iVar1 = FUN_00412980();
    iVar1 = **(int **)(iVar1 + 8);
    local_8 = *(int *)(iVar1 + 0xa34);
    if (local_8 != 0) {
      do {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xa44));
        if (*(int *)(iVar1 + 0xa34) == 0) {
          piVar3 = (int *)**(undefined4 **)(iVar1 + 0xa2c);
        }
        else {
          uVar2 = *(int *)(iVar1 + 0xa38) + 1;
          if (*(int *)(iVar1 + 0xa40) == 0) {
            uVar2 = uVar2 % *(uint *)(iVar1 + 0xa30);
          }
          else {
            uVar2 = *(int *)(iVar1 + 0xa30) - 1U & uVar2;
          }
          *(int *)(iVar1 + 0xa34) = *(int *)(iVar1 + 0xa34) + -1;
          *(uint *)(iVar1 + 0xa38) = uVar2;
          piVar3 = *(int **)(*(int *)(iVar1 + 0xa2c) + uVar2 * 4);
          *(undefined4 *)(*(int *)(iVar1 + 0xa2c) + uVar2 * 4) = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xa44));
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))(1);
          FUN_004285c0();
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  return;
}

