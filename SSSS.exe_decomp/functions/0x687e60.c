// rea decompile_all
// name: FUN_00687e60
// address: 0x687e60
// body: available
// range: 0x687e60-0x687fe9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00687e60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f131b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006842e0();
  local_8 = 0;
  FUN_00685400();
  local_8._0_1_ = 1;
  FUN_0067eca0();
  local_8._0_1_ = 2;
  *in_ECX = XG::Game::Corn::Match::CSession::vftable;
  in_ECX[2] = XG::Game::Corn::Match::CSession::vftable;
  in_ECX[0x18] = XG::Game::Corn::Match::CSession::vftable;
  FUN_0067f560();
  local_8._0_1_ = 3;
  FUN_00683480();
  local_8._0_1_ = 4;
  FUN_006821b0();
  local_8._0_1_ = 5;
  FUN_0067e880();
  local_8._0_1_ = 6;
  FUN_00689700();
  local_8._0_1_ = 7;
  FUN_006807d0();
  local_8._0_1_ = 8;
  FUN_0067e880();
  local_8._0_1_ = 9;
  FUN_006807d0();
  local_8._0_1_ = 10;
  FUN_0067e880();
  local_8._0_1_ = 0xb;
  FUN_006807d0();
  local_8._0_1_ = 0xc;
  FUN_006807d0();
  local_8._0_1_ = 0xd;
  FUN_006807d0();
  local_8._0_1_ = 0xe;
  FUN_00680480();
  local_8._0_1_ = 0xf;
  FUN_00682de0();
  local_8._0_1_ = 0x10;
  FUN_006836a0();
  local_8 = CONCAT31(local_8._1_3_,0x11);
  in_ECX[0xfb] = param_1;
  in_ECX[0xfc] = param_2;
  in_ECX[0xfd] = param_3;
  FUN_00683db0();
  in_ECX[0x42] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0xf8] = 0;
  FUN_006879c0();
  ExceptionList = local_10;
  return;
}

