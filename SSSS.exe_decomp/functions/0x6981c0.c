// rea decompile_all
// name: FUN_006981c0
// address: 0x6981c0
// body: available
// range: 0x6981c0-0x69828a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006981c0(int param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  int local_10;
  undefined4 local_c;
  
  local_c = 0x6981cc;
  FUN_00505350();
  if (DAT_01ee7a4c != 0) {
    local_c = *(undefined4 *)(param_1 + 0x24);
    local_10 = 0x6981e8;
    FUN_00697530();
    local_c = 0x6981f3;
    cVar1 = FUN_006902d0();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 8) == 0) {
        local_c = 0;
        local_10 = DAT_01ee7a4c;
        puStack_14 = (undefined1 *)0x698238;
        FUN_007e5ce0();
        uVar2 = extraout_ECX_00;
      }
      else {
        local_10 = *(undefined4 *)(param_1 + 0x28);
        puStack_14 = (undefined1 *)&local_c;
        uStack_18 = 0x69820e;
        FUN_00691360();
        local_10 = *(undefined4 *)(param_1 + 0x20);
        puStack_14 = *(undefined1 **)(param_1 + 0x1c);
        uStack_18 = *(undefined4 *)(param_1 + 8);
        FUN_007e5c80(DAT_01ee7a4c);
        uVar2 = extraout_ECX;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        local_c = 0;
        local_10 = 0x3f800000;
        puStack_14 = (undefined1 *)0x0;
        uStack_18 = uVar2;
        FUN_00691360(&uStack_18,*(undefined4 *)(param_1 + 0x2c));
        FUN_007e5d50(DAT_01ee7a4c,0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20));
      }
      local_c = 1;
      local_10 = DAT_01ee7a4c;
      puStack_14 = (undefined1 *)0x698286;
      FUN_007e5a50();
    }
  }
  return 0;
}

