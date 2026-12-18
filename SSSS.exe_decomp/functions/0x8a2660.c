// rea decompile_all
// name: FUN_008a2660
// address: 0x8a2660
// body: available
// range: 0x8a2660-0x8a2763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a2660(int param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  if (*(char *)(param_1 + 0x274) != '\0') {
    if (*(int *)(param_1 + 0x1d4) == 0x20000) {
      FUN_00891fe0(uVar1,*(undefined4 *)(param_1 + 0x27c));
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined2 *)(param_1 + 0x278) = 0;
      if (*(short *)(param_1 + 0x27a) != 0) {
        do {
          uVar3 = (uint)uVar2;
          FUN_00891fe0(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x280) + uVar3 * 4));
          uVar2 = uVar2 + 1;
          *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + 0x280)) = 0;
        } while (uVar2 < *(ushort *)(param_1 + 0x27a));
      }
      FUN_00891fe0(uVar1,*(undefined4 *)(param_1 + 0x280));
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27a) = 0;
      *(undefined1 *)(param_1 + 0x274) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x1d4) == 0x28000) {
      FUN_00891fe0(uVar1,*(undefined4 *)(param_1 + 0x27c));
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined2 *)(param_1 + 0x278) = 0;
      *(undefined1 *)(param_1 + 0x274) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x274) = 0;
  return;
}

