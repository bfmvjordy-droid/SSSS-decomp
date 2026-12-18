// rea decompile_all
// name: FUN_004baad0
// address: 0x4baad0
// body: available
// range: 0x4baad0-0x4bac10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004baad0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xa68);
  iVar2 = *(int *)(param_1 + 0xa6c);
  if (*(int *)(iVar2 + 0x40) != *(int *)(iVar1 + 0x40)) {
    *(int *)(iVar2 + 0x40) = *(int *)(iVar1 + 0x40);
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x34,*(undefined4 *)(iVar1 + 0x40));
  }
  if (*(int *)(iVar2 + 0x50) != *(int *)(iVar1 + 0x50)) {
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x3b,*(undefined4 *)(iVar1 + 0x50));
  }
  if (((*(int *)(iVar2 + 0x44) != *(int *)(iVar1 + 0x44)) ||
      (*(int *)(iVar2 + 0x48) != *(int *)(iVar1 + 0x48))) ||
     (*(int *)(iVar2 + 0x4c) != *(int *)(iVar1 + 0x4c))) {
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x38,*(undefined4 *)(iVar1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x39,*(undefined4 *)(iVar1 + 0x48));
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x3a,*(undefined4 *)(iVar1 + 0x4c));
  }
  if (((*(int *)(iVar2 + 0x54) != *(int *)(iVar1 + 0x54)) ||
      (*(int *)(iVar2 + 0x58) != *(int *)(iVar1 + 0x58))) ||
     (*(int *)(iVar2 + 0x5c) != *(int *)(iVar1 + 0x5c))) {
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x35,*(undefined4 *)(iVar1 + 0x54));
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x36,*(undefined4 *)(iVar1 + 0x58));
    (**(code **)(**(int **)(param_1 + 0x49c) + 0xe4))
              (*(int **)(param_1 + 0x49c),0x37,*(undefined4 *)(iVar1 + 0x5c));
  }
  return;
}

