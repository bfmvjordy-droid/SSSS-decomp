// rea decompile_all
// name: FUN_006d9cd0
// address: 0x6d9cd0
// body: available
// range: 0x6d9cd0-0x6da029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d9cd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1608c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed0b0();
  local_8 = 0;
  *in_ECX = XG::Game::SceneGalaxianWars::vftable;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  FUN_005f5220();
  local_8._0_1_ = 1;
  FUN_005f5220();
  local_8._0_1_ = 2;
  FUN_005f5220();
  local_8._0_1_ = 3;
  in_ECX[0x75] = 0;
  FUN_005f5220();
  local_8._0_1_ = 4;
  FUN_005f5220();
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 1;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  FUN_006d7820();
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 1;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 0;
  in_ECX[0xb0] = 0;
  in_ECX[0xbb] = 1;
  local_8 = CONCAT31(local_8._1_3_,6);
  in_ECX[0x96] = 0xffffffff;
  in_ECX[0xa0] = 0xffffffff;
  in_ECX[0x97] = 0xffffffff;
  in_ECX[0xa1] = 0xffffffff;
  in_ECX[0x98] = 0xffffffff;
  in_ECX[0xa2] = 0xffffffff;
  in_ECX[0x99] = 0xffffffff;
  in_ECX[0xa3] = 0xffffffff;
  in_ECX[0x9a] = 0xffffffff;
  in_ECX[0xa4] = 0xffffffff;
  in_ECX[0x9b] = 0xffffffff;
  in_ECX[0xa5] = 0xffffffff;
  in_ECX[0x9c] = 0xffffffff;
  in_ECX[0xa6] = 0xffffffff;
  in_ECX[0x9d] = 0xffffffff;
  in_ECX[0xa7] = 0xffffffff;
  in_ECX[0x9e] = 0xffffffff;
  in_ECX[0xa8] = 0xffffffff;
  in_ECX[0x9f] = 0xffffffff;
  in_ECX[0xa9] = 0xffffffff;
  in_ECX[0xb1] = DAT_01af45b8;
  in_ECX[0xb6] = DAT_01af4618;
  in_ECX[0xb2] = DAT_01af45bc;
  in_ECX[0xb7] = DAT_01af461c;
  in_ECX[0xb3] = DAT_01af45c0;
  in_ECX[0xb8] = DAT_01af4620;
  in_ECX[0xb4] = DAT_01af45c4;
  in_ECX[0xb9] = DAT_01af4624;
  in_ECX[0xb5] = DAT_01af45c8;
  in_ECX[0xba] = DAT_01af4628;
  FUN_007d2d10();
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) goto LAB_006d9ffa;
  FUN_00601ab0(2);
  uVar2 = FUN_006bf3f0();
  switch(uVar2) {
  case 6:
    in_ECX[0x8b] = 0;
    goto switchD_006d9f5f_caseD_9;
  case 7:
    FUN_00607c90();
    uVar2 = FUN_005c6e10();
    in_ECX[0x8f] = uVar2;
    FUN_00607c90();
    uVar2 = FUN_005c6e20();
    in_ECX[0x8b] = 2;
    break;
  case 8:
    FUN_00607c90();
    uVar2 = FUN_005c6e10();
    in_ECX[0x8f] = uVar2;
    FUN_00607c90();
    uVar2 = FUN_005c6e20();
    in_ECX[0x8b] = 4;
    break;
  default:
    goto switchD_006d9f5f_caseD_9;
  case 0xd:
    FUN_00607c90();
    uVar2 = FUN_005c6e10();
    in_ECX[0x8f] = uVar2;
    FUN_00607c90();
    uVar2 = FUN_005c6e20();
    in_ECX[0x8b] = 3;
  }
  in_ECX[0x90] = uVar2;
switchD_006d9f5f_caseD_9:
  FUN_00564500();
LAB_006d9ffa:
  FUN_006d9c40();
  if (in_ECX[0x8b] == 0) {
    in_ECX[0xae] = 1;
  }
  ExceptionList = local_10;
  return;
}

