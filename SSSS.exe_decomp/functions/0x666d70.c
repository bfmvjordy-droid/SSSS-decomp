// rea decompile_all
// name: FUN_00666d70
// address: 0x666d70
// body: available
// range: 0x666d70-0x666e9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00666d70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = XG::Game::NetPacketClient::vftable;
  FUN_005aa7f0();
  FUN_006644b0();
  FUN_00664730();
  FUN_006649b0();
  FUN_00664c40();
  FUN_00666200();
  FUN_00666270();
  FUN_006661a0();
  FUN_006662d0();
  FUN_00666340();
  FUN_00666430();
  FUN_006665f0();
  FUN_00666880();
  FUN_00666730();
  FUN_006668e0();
  FUN_00666a80();
  FUN_00666490();
  FUN_00666ca0();
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  memset(in_ECX + 4,0,0x480);
  in_ECX[0x124] = in_ECX + 4;
  *(undefined2 *)(in_ECX + 0x125) = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x129] = 0;
  in_ECX[0x12a] = 0;
  in_ECX[299] = 0;
  in_ECX[300] = 0;
  in_ECX[0x126] = 0xffffffff;
  return;
}

