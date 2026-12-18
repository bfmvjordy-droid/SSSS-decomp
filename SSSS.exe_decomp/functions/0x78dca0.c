// rea decompile_all
// name: FUN_0078dca0
// address: 0x78dca0
// body: available
// range: 0x78dca0-0x78de7a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078dca0(void)

{
  undefined *puVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18e87;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[7] = 0;
  *in_ECX = XG::Game::FaMob::vftable;
  in_ECX[10] = 0xffffffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0xc] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0xd] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0xe] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0xf] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0x10] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x11] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x12] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x13] = *(undefined4 *)(puVar1 + 0xc);
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x1b] = 0;
  FUN_0078bd20();
  in_ECX[0x26] = 0x3f800000;
  local_8 = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x129] = 0;
  in_ECX[0x12a] = 0;
  FUN_00526f50();
  local_8._0_1_ = 1;
  in_ECX[0x20e] = 6;
  in_ECX[0x20f] = 7;
  FUN_0040e680(in_ECX + 0x210,0xc,4,FUN_0077e9e0);
  FUN_0077e9e0();
  FUN_0040e680(in_ECX + 0x21f,0xc,4,FUN_0077e9e0);
  in_ECX[0x22b] = 0;
  in_ECX[0x22c] = 0;
  in_ECX[0x22d] = 0;
  in_ECX[0x234] = 0;
  in_ECX[0x235] = 0;
  FUN_00786db0();
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0x239] = 0;
  in_ECX[0x23a] = 0;
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x23d] = 0;
  in_ECX[0x23e] = 0xd;
  FUN_007907b0();
  in_ECX[0x27c] = 0xffffffff;
  FUN_007909a0();
  FUN_00529c60();
  FUN_0077cbc0();
  in_ECX[0x352] = 0;
  in_ECX[0x350] = 0;
  in_ECX[0x351] = 0xffffffff;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  FUN_004139c0(in_ECX + 0xe8,0x100);
  ExceptionList = local_10;
  return;
}

