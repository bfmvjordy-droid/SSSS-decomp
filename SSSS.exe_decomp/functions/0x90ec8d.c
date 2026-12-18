// rea decompile_all
// name: FUN_0090ec8d
// address: 0x90ec8d
// body: available
// range: 0x90ec8d-0x90ed00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090ec8d(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (0 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(param_1 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[1];
        *(int *)(param_1 + 0xc) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        puVar1[1] = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      FUN_0090a427(*puVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + 1U & 0xffff;
  if (DAT_01ff4c4c == 0) {
    DAT_01ff4c48 = param_1;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(DAT_01ff4c4c + 4) = param_1;
  }
  DAT_01ff4c50 = DAT_01ff4c50 + 1;
  DAT_01ff4c4c = param_1;
  return;
}

