// rea decompile_all
// name: FUN_009d69e0
// address: 0x9d69e0
// body: available
// range: 0x9d69e0-0x9d6a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_009d69e0(undefined4 param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  undefined4 local_98;
  uint local_90;
  undefined4 local_8c;
  uint local_84;
  
  FUN_009dff00(param_1);
  FUN_009d6720();
  puVar1 = (undefined4 *)FUN_009e5650(local_8c);
  BVar2 = CreateDirectoryW((LPCWSTR)*puVar1,(LPSECURITY_ATTRIBUTES)0x0);
  if (-1 < (int)local_90) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_98,(local_90 & 0x3fffffff) * 2);
  }
  if (-1 < (int)local_84) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8c,local_84 & 0x3fffffff);
  }
  return BVar2 == 0;
}

