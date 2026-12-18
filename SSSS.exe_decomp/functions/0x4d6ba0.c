// rea decompile_all
// name: FUN_004d6ba0
// address: 0x4d6ba0
// body: available
// range: 0x4d6ba0-0x4d6ca9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d6ba0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_258 [128];
  undefined1 local_1c0 [400];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f230eb;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0x24) == 0) {
    return 0;
  }
  if ((*(byte *)(in_ECX + 0xc) & 8) == 0) {
    ExceptionList = &local_1c;
    FUN_004d2b20(DAT_01ed6da0 ^ (uint)(auStackY_258 + 0x88));
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_14 = 0;
    FUN_004d6cb0();
    local_30 = *(undefined4 *)(in_ECX + 0x1c);
    local_2c = *(undefined4 *)(in_ECX + 0x20);
    local_28 = *(undefined4 *)(in_ECX + 0x24);
    if ((*(ushort *)(in_ECX + 0xc) & 0x20) != 0) {
      local_24 = local_24 | 8;
    }
    if ((*(ushort *)(in_ECX + 0xc) & 0x40) != 0) {
      local_24 = local_24 | 0x10;
    }
    iVar1 = FUN_004d4cd0(local_1c0);
    if (iVar1 == 0) {
      ExceptionList = local_1c;
      return 0;
    }
    FUN_004d3eb0();
  }
  ExceptionList = local_1c;
  return 1;
}

