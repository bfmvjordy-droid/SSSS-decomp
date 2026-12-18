// rea decompile_all
// name: FUN_00544590
// address: 0x544590
// body: available
// range: 0x544590-0x544715 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00544590(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06696;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005400c0();
  local_8 = 0;
  *in_ECX = XG::Game::FontObject::vftable;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  FUN_0040e660();
  in_ECX[0x5a] = 0;
  in_ECX[0x5c] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  in_ECX[99] = 0x3fc00000;
  in_ECX[0x60] = 0;
  in_ECX[100] = 0x3fc00000;
  in_ECX[0x61] = 1;
  in_ECX[0x62] = 2;
  in_ECX[0x65] = 0x42000000;
  *(undefined2 *)(in_ECX + 0x69) = 0;
  in_ECX[0x66] = 0x42000000;
  *(undefined1 *)((int)in_ECX + 0x1a6) = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x67] = 0x3f800000;
  in_ECX[0x6b] = 0;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x76] = 0;
  FUN_00509f10(0xbf800000);
  FUN_00509f30(0xbf800000);
  FUN_0041c2b0(0xff,0xff,0xff,0xff);
  FUN_004134e0(0,0,0,0);
  FUN_00543120(1);
  FUN_007d2cb0();
  iVar1 = FUN_00542ff0();
  if (iVar1 == 7) {
    in_ECX[99] = 0x40400000;
  }
  ExceptionList = local_10;
  return;
}

