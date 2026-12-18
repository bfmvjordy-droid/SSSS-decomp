// rea decompile_all
// name: FUN_00519e70
// address: 0x519e70
// body: available
// range: 0x519e70-0x51a085 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00519e70(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f054a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00795ee0();
  *in_ECX = XG::Game::FaCameraSp::vftable;
  puVar2 = PTR_DAT_01ed8ea4;
  in_ECX[0x2c] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x2d] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x2e] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x2f] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x30] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x31] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x32] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x33] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed8ea4;
  in_ECX[0x34] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x35] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x36] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x37] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed8ea4;
  in_ECX[0x38] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x39] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x3a] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x3b] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x3c] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x3d] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x3e] = *(undefined4 *)(puVar2 + 8);
  local_8 = 0;
  in_ECX[0x3f] = *(undefined4 *)(puVar2 + 0xc);
  memset(in_ECX + 0x40,0,0x70);
  in_ECX[0x5d] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0xbf800000;
  in_ECX[0x62] = 0x3f800000;
  puVar2 = PTR_DAT_01ed8ea4;
  in_ECX[0x68] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x69] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x6a] = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6b] = uVar1;
  in_ECX[0x6e] = 0x10;
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x70] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x71] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x72] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x73] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x74] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x75] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x76] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x77] = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  in_ECX[0x78] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x79] = *(undefined4 *)(puVar2 + 4);
  in_ECX[0x7a] = *(undefined4 *)(puVar2 + 8);
  in_ECX[0x7b] = *(undefined4 *)(puVar2 + 0xc);
  FUN_00519c20();
  ExceptionList = local_10;
  return;
}

