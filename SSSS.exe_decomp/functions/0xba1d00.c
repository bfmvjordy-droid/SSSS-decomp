// rea decompile_all
// name: FUN_00ba1d00
// address: 0xba1d00
// body: available
// range: 0xba1d00-0xba1dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba1d00(void)

{
  int in_ECX;
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  uint local_30;
  
  local_30 = local_30 & 0xfffffffc;
  iVar1 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = -0x80000000;
  local_74 = 0;
  local_70 = 0;
  local_6c = -0x80000000;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      FUN_00b9c3b0(&local_80,*(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x40));
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_74,local_6c << 4);
  }
  local_74 = 0;
  local_6c = 0x80000000;
  local_7c = 0;
  if (-1 < local_78) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_80,local_78 * 4);
  }
  return;
}

