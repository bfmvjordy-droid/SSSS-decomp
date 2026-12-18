// rea decompile_all
// name: FUN_006674a0
// address: 0x6674a0
// body: available
// range: 0x6674a0-0x6675d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006674a0(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1245b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Game::NetPacketManager::vftable;
  FUN_00672280();
  local_8 = 0;
  FUN_006735a0();
  in_ECX[2] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[9] = 10;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[0x263] = 0;
  in_ECX[0x250] = 0;
  in_ECX[0x254] = 0xffffffff;
  in_ECX[0x255] = 0xffffffff;
  in_ECX[0x256] = 0xffffffff;
  in_ECX[599] = 0xffffffff;
  *(undefined1 *)(in_ECX + 600) = 0;
  in_ECX[0x259] = 0;
  *(undefined1 *)(in_ECX + 0x260) = 0;
  in_ECX[0x25c] = 0xffffffff;
  in_ECX[0x25d] = 0xffffffff;
  in_ECX[0x25e] = 0xffffffff;
  in_ECX[0x25f] = 0xffffffff;
  memset(in_ECX + 0x264,0,0x3c);
  *(undefined2 *)((int)in_ECX + 0x981) = 0;
  in_ECX[0x277] = 0;
  in_ECX[0x278] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x274] = 0;
  in_ECX[0x275] = 0;
  in_ECX[0x276] = 0;
  *(undefined1 *)(in_ECX + 0x262) = 0;
  *(undefined2 *)((int)in_ECX + 0x989) = 0;
  in_ECX[0x27c] = 0;
  in_ECX[0x27d] = 0;
  in_ECX[0x27a] = 0;
  in_ECX[0x27b] = 0;
  in_ECX[0x27e] = 0;
  in_ECX[0x27f] = 0;
  in_ECX[0x280] = 0;
  in_ECX[0x281] = 0;
  ExceptionList = local_10;
  return;
}

