// rea decompile_all
// name: FUN_006fe770
// address: 0x6fe770
// body: available
// range: 0x6fe770-0x6feb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fe770(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16cea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed0b0();
  local_8 = 0;
  *in_ECX = XG::Game::SceneOnline::vftable;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  FUN_005f5220();
  local_8._0_1_ = 1;
  FUN_005f5220();
  in_ECX[0xa4] = 0;
  local_8._0_1_ = 2;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 1;
  in_ECX[0x9b] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0xffffffff;
  in_ECX[0xab] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 2;
  in_ECX[0xb0] = 0;
  in_ECX[0xb1] = 0;
  in_ECX[0xb2] = 0;
  in_ECX[0xb3] = 0;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 1;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0;
  in_ECX[0xb8] = 0;
  FUN_0065f3e0();
  local_8._0_1_ = 3;
  FUN_00671130();
  local_8._0_1_ = 4;
  FUN_0066d9c0();
  local_8._0_1_ = 5;
  FUN_0065cd30();
  local_8._0_1_ = 6;
  FUN_0065cd20();
  FUN_00670d50();
  local_8._0_1_ = 7;
  FUN_0066cf30();
  local_8._0_1_ = 8;
  FUN_0065db40();
  FUN_0065e520();
  local_8._0_1_ = 9;
  FUN_0065f0e0();
  local_8._0_1_ = 10;
  FUN_0066d1a0();
  local_8._0_1_ = 0xb;
  FUN_0065d1e0();
  local_8._0_1_ = 0xc;
  FUN_0065db50();
  local_8._0_1_ = 0xd;
  in_ECX[0x104e] = 0;
  FUN_0066a190();
  local_8._0_1_ = 0xe;
  FUN_0066ab80();
  in_ECX[0x2354] = 0;
  in_ECX[0x2355] = 0;
  in_ECX[0x2356] = 0;
  in_ECX[0x2357] = 0;
  in_ECX[0x2358] = 0;
  local_8 = CONCAT31(local_8._1_3_,0xf);
  in_ECX[0x2359] = 0;
  FUN_0065d140();
  in_ECX[0x235a] = 0;
  in_ECX[0x235b] = 0xffffffff;
  in_ECX[0x235c] = 0;
  in_ECX[0x235d] = 0;
  in_ECX[0x235e] = 0;
  FUN_007d2d10();
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0x2354] = 0x500;
  in_ECX[0x2355] = 0x2d0;
  in_ECX[0x235f] = 0;
  in_ECX[0x2360] = 0;
  in_ECX[0x2361] = 0;
  in_ECX[0x2362] = 0;
  in_ECX[0x235a] = 0;
  ExceptionList = local_10;
  return;
}

