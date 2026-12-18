// rea decompile_all
// name: FUN_00570260
// address: 0x570260
// body: available
// range: 0x570260-0x570426 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00570260(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f088d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005468a0();
  *in_ECX = XG::Game::PartsCharacterModel::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x59] = 0x6f;
  in_ECX[0x5b] = 0x6f;
  *(undefined2 *)(in_ECX + 0x5d) = 0;
  in_ECX[0x61] = 1;
  in_ECX[0x62] = 1;
  in_ECX[99] = 1;
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0x68] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x69] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x6a] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x6b] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0x6c] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x6d] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x6e] = *(undefined4 *)(puVar1 + 8);
  uVar2 = *(undefined4 *)(puVar1 + 0xc);
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x6f] = uVar2;
  in_ECX[0x8b] = 0x42480000;
  local_8 = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0xffffffff;
  in_ECX[0x7d] = 0xffffffff;
  in_ECX[0x7e] = 0xffffffff;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  FUN_004134e0(0,0,0x3f800000,0x3f800000);
  FUN_0056fbb0();
  in_ECX[0x82] = 1;
  in_ECX[0x7f] = 1;
  in_ECX[0x83] = 1;
  in_ECX[0x80] = 1;
  in_ECX[0x84] = 1;
  in_ECX[0x81] = 1;
  in_ECX[0x87] = 1;
  in_ECX[0x85] = 1;
  in_ECX[0x88] = 1;
  in_ECX[0x86] = 1;
  FUN_00722050();
  uVar2 = FUN_00721f10();
  in_ECX[0x8c] = uVar2;
  ExceptionList = local_10;
  return;
}

