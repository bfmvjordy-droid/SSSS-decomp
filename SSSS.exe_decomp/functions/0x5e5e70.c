// rea decompile_all
// name: FUN_005e5e70
// address: 0x5e5e70
// body: available
// range: 0x5e5e70-0x5e600c inclusive
// range: 0x5e6010-0x5e60b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e5e70(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e894;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005468a0();
  local_8 = 0;
  *in_ECX = XG::Game::PartsWindowSettingNormal::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5d] = 0;
  FUN_005e4550();
  FUN_005e4570();
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0xe6] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xdf] = 1;
  in_ECX[0xe9] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xe1] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xe2] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xe3] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  FUN_005e5700();
  FUN_005e5de0();
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x62] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[99] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[100] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x65] = 0;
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
  puVar1 = in_ECX + 0x8f;
  iVar3 = 8;
  do {
    iVar2 = 3;
    do {
      puVar1[-0x18] = 0;
      *puVar1 = 0;
      puVar1[0x18] = 0;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0xcf] = 0;
  in_ECX[0xd0] = 0;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[0xc5] = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0;
  in_ECX[200] = 0;
  in_ECX[0xc9] = 0;
  in_ECX[0xca] = 0;
  in_ECX[0xcb] = 0;
  in_ECX[0xcc] = 0;
  in_ECX[0xcd] = 0;
  in_ECX[0xce] = 0;
  ExceptionList = local_10;
  return;
}

