// rea decompile_all
// name: FUN_005a5690
// address: 0x5a5690
// body: available
// range: 0x5a5690-0x5a5836 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a5690(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_005468a0();
  *in_ECX = XG::Game::PartsPlayerData::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xac1] = 0;
  in_ECX[0xac2] = 0;
  in_ECX[0xac3] = 0;
  in_ECX[0xac4] = 0;
  in_ECX[0xac5] = 0;
  in_ECX[0xac6] = 0;
  in_ECX[0xac7] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x88] = 0;
  memset(in_ECX + 0xa9,0,0x2700);
  in_ECX[0xa4] = 0;
  in_ECX[0xa5] = 0;
  puVar2 = &DAT_01fdebe8;
  puVar3 = in_ECX + 0xa69;
  for (iVar1 = 0x58; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

