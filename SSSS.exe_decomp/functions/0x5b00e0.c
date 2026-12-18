// rea decompile_all
// name: FUN_005b00e0
// address: 0x5b00e0
// body: available
// range: 0x5b00e0-0x5b03f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b00e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0bebe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005468a0();
  in_ECX[0x77] = 0;
  in_ECX[0xac] = 0;
  in_ECX[0xb1] = 0;
  in_ECX[0xb2] = 0;
  local_8 = 0;
  in_ECX[0xb3] = 0;
  *in_ECX = XG::Game::PartsResult::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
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
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x78] = 2;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 0;
  in_ECX[0xb0] = 0;
  FUN_005f5220();
  local_8._0_1_ = 1;
  FUN_005f5220();
  local_8._0_1_ = 2;
  FUN_005f5220();
  local_8._0_1_ = 3;
  FUN_005f5220();
  local_8._0_1_ = 4;
  FUN_005f5220();
  local_8 = CONCAT31(local_8._1_3_,5);
  in_ECX[0xc3] = 0;
  FUN_00607c90();
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x7f] = 0xffffffff;
  in_ECX[0x80] = 0xffffffff;
  in_ECX[0x81] = 0xffffffff;
  in_ECX[0x82] = 0xffffffff;
  in_ECX[0x83] = 0xffffffff;
  in_ECX[0x84] = 0xffffffff;
  in_ECX[0x85] = 0xffffffff;
  in_ECX[0x86] = 0xffffffff;
  in_ECX[0x87] = 0xffffffff;
  in_ECX[0x88] = 0xffffffff;
  in_ECX[0x89] = 0xffffffff;
  in_ECX[0x8a] = 0xffffffff;
  in_ECX[0x8b] = 0xffffffff;
  in_ECX[0x8c] = 0xffffffff;
  in_ECX[0x8d] = 0xffffffff;
  in_ECX[0x8e] = 0xffffffff;
  in_ECX[0x8f] = 0xffffffff;
  in_ECX[0x90] = 0xffffffff;
  in_ECX[0x91] = 0xffffffff;
  in_ECX[0x92] = 0xffffffff;
  in_ECX[0x93] = 0xffffffff;
  in_ECX[0x94] = 0xffffffff;
  in_ECX[0x95] = 0xffffffff;
  in_ECX[0x96] = 0xffffffff;
  in_ECX[0x97] = 0xffffffff;
  in_ECX[0x98] = 0xffffffff;
  in_ECX[0x99] = 0xffffffff;
  in_ECX[0x9b] = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa4] = 0;
  in_ECX[0xa9] = 0;
  iVar1 = FUN_00601c90();
  if (iVar1 != 0) {
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      in_ECX[0x7a] = 1;
      break;
    case 0xb:
    case 0xc:
      in_ECX[0x79] = 1;
    }
  }
  iVar1 = FUN_00601ad0();
  in_ECX[0x7e] = (uint)(iVar1 == 3);
  ExceptionList = local_10;
  return;
}

