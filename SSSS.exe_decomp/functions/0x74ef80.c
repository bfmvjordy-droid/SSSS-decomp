// rea decompile_all
// name: FUN_0074ef80
// address: 0x74ef80
// body: available
// range: 0x74ef80-0x74f07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074ef80(void)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(in_EAX + 0xf0) == 0) {
    if (*(int *)(in_EAX + 0x100) != 0) {
      uVar2 = FUN_00742b00(0x17);
      uVar2 = FUN_00425180(uVar2);
      FUN_00429db0(local_60,uVar2);
      puVar1 = (undefined4 *)FUN_00429690(&local_20);
      *(undefined4 *)(in_EAX + 0x90) = *puVar1;
      *(undefined4 *)(in_EAX + 0x94) = puVar1[1];
      *(undefined4 *)(in_EAX + 0x98) = puVar1[2];
      *(undefined4 *)(in_EAX + 0x9c) = puVar1[3];
      FUN_00442570(local_60);
      FUN_0041c0c0();
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00519bb0();
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_14 = 0;
    FUN_0041c000(&local_20);
  }
  FUN_00735980();
  FUN_0074ca80();
  FUN_0074ab40();
  FUN_0074ec70();
  return;
}

