// rea decompile_all
// name: FUN_006df6c0
// address: 0x6df6c0
// body: available
// range: 0x6df6c0-0x6dfb66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006df6c0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1624c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed0b0();
  in_ECX[0x72] = 0xbf800000;
  in_ECX[0x73] = 0xbf800000;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  local_8 = 0;
  in_ECX[0x83] = 0;
  *in_ECX = XG::Game::SceneGame::vftable;
  in_ECX[0x84] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x74] = 0;
  *(undefined1 *)(in_ECX + 0x75) = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0x17;
  in_ECX[0x82] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x8b] = 0;
  *(undefined2 *)(in_ECX + 0x8c) = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x93] = 0xffffffff;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  FUN_006603f0();
  local_8._0_1_ = 1;
  FUN_006609e0();
  local_8._0_1_ = 2;
  FUN_00661440();
  local_8._0_1_ = 3;
  *(undefined2 *)(in_ECX + 0xcd2) = 0;
  in_ECX[0xcd3] = 0;
  in_ECX[0xcd4] = 0;
  FUN_005f5220();
  local_8._0_1_ = 4;
  FUN_005f5220();
  local_8._0_1_ = 5;
  FUN_005f5220();
  local_8 = CONCAT31(local_8._1_3_,6);
  in_ECX[0xcde] = 0;
  in_ECX[0xcdf] = 0;
  in_ECX[0xce0] = 0;
  in_ECX[0xce1] = 0;
  in_ECX[0xce2] = 0;
  in_ECX[0xce3] = 0;
  in_ECX[0xce4] = 0;
  in_ECX[0xce5] = 0;
  in_ECX[0xce6] = 0xffffffff;
  in_ECX[0xce7] = 0;
  in_ECX[0xce8] = 0;
  in_ECX[0xce9] = 0;
  in_ECX[0xcea] = 0;
  in_ECX[0xceb] = 0;
  in_ECX[0xcec] = 0;
  in_ECX[0xced] = 0;
  in_ECX[0xcee] = 0;
  in_ECX[0xcf0] = 0;
  in_ECX[0xcef] = 0;
  in_ECX[0xcf8] = 0;
  in_ECX[0xcf1] = 0;
  in_ECX[0xd02] = 0;
  in_ECX[0xcf2] = 0;
  in_ECX[0xcf3] = 0xffffffff;
  in_ECX[0xcf4] = 0;
  in_ECX[0xcf5] = 0xffffffff;
  in_ECX[0xcf6] = 0;
  in_ECX[0xcf7] = 0;
  in_ECX[0xcfb] = 0;
  in_ECX[0xcfc] = 0;
  in_ECX[0xcfd] = 0;
  in_ECX[0xcfe] = 0;
  in_ECX[0xcff] = 0;
  in_ECX[0xd00] = 0;
  in_ECX[0xd01] = 0;
  in_ECX[0xd03] = 0;
  in_ECX[0xd06] = 0;
  in_ECX[0xd07] = 0;
  in_ECX[0xd08] = 0;
  in_ECX[0xd09] = 0;
  in_ECX[0xd0a] = 0;
  in_ECX[0xd0b] = 0;
  in_ECX[0xd0c] = 0;
  in_ECX[0xd0d] = 0;
  in_ECX[0xd0e] = 0;
  in_ECX[0xd11] = 0;
  *(undefined2 *)(in_ECX + 0xd12) = 0xff;
  in_ECX[0xd13] = 0;
  in_ECX[0xd14] = 0;
  in_ECX[0xd15] = 1;
  in_ECX[0xd16] = 0;
  in_ECX[0xd17] = 0;
  *(undefined1 *)(in_ECX + 0xd18) = 0;
  in_ECX[0xd1b] = 0;
  in_ECX[0xd1c] = 0;
  in_ECX[0xd1d] = 0;
  in_ECX[0xd1e] = 0;
  in_ECX[0xd1f] = 0;
  in_ECX[0xd20] = 0;
  in_ECX[0xd21] = 0;
  in_ECX[0xd22] = 0;
  in_ECX[0xd23] = 0;
  FUN_0045f130(0);
  in_ECX[0xd25] = 0;
  in_ECX[0xd26] = 0;
  in_ECX[0xd27] = 0;
  in_ECX[0xd29] = 0;
  in_ECX[0xd2a] = 0;
  in_ECX[0xd2b] = 0;
  in_ECX[0xd2c] = 0;
  in_ECX[0xd2d] = 0;
  in_ECX[0xd2e] = 0;
  FUN_006dccb0();
  FUN_0040e680(in_ECX + 0xd88,4,2,&LAB_006dae10);
  in_ECX[0xd8a] = 1;
  in_ECX[0xd8b] = 0;
  in_ECX[0xd8e] = 0xffffffff;
  in_ECX[0xd8f] = 0;
  in_ECX[0xd90] = 0;
  FUN_007d2d10();
  FUN_00607c90();
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  FUN_00602ac0(0,1);
  FUN_00602ac0(1,1);
  FUN_00602ac0(3,1);
  FUN_00602ac0(5,1);
  FUN_00602ac0(4,1);
  FUN_00602ac0(8,1);
  FUN_00602ac0(9,1);
  FUN_006c6eb0(0);
  FUN_006dc690(0);
  FUN_006dc5f0();
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  local_14 = 0;
  iVar1 = FUN_00602fc0();
  if (0 < iVar1) {
    do {
      FUN_00518cc0(local_14);
      FUN_006dc220(0);
      FUN_006dc1f0(0);
      FUN_006dc210(0);
      local_14 = local_14 + 1;
      iVar1 = FUN_00602fc0();
    } while (local_14 < iVar1);
  }
  in_ECX[0xd0f] = 0;
  in_ECX[0xd8c] = 1;
  in_ECX[0xd10] = 0;
  in_ECX[0xd8d] = 1;
  *(undefined2 *)(in_ECX + 0x8c) = 0;
  FUN_005f5d00();
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0xd1b] = 0;
  ExceptionList = local_10;
  return;
}

