// rea decompile_all
// name: FUN_006a5dd0
// address: 0x6a5dd0
// body: available
// range: 0x6a5dd0-0x6a5f06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a5dd0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13ebb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::Game::RenderParams::vftable;
  in_ECX[1] = 0;
  iVar1 = FUN_0040e980(0x100);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006a5600();
  }
  in_ECX[1] = iVar1;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(in_ECX[1] + 0x1c) = 0;
  *(undefined1 *)(in_ECX[1] + 0x1d) = 0;
  *(undefined1 *)(in_ECX[1] + 0xa0) = 0;
  *(undefined4 *)(in_ECX[1] + 0xa4) = 0;
  *(undefined4 *)(in_ECX[1] + 0xa8) = 0;
  *(undefined1 *)(in_ECX[1] + 0xac) = 0;
  *(undefined1 *)(in_ECX[1] + 0xad) = 0;
  *(undefined1 *)(in_ECX[1] + 0xae) = 0;
  *(undefined4 *)(in_ECX[1] + 0xb0) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xb4) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xb8) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xbc) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xc0) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xc4) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 200) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xcc) = 0xffffffff;
  FUN_004134e0(0,0,0,0);
  *(undefined4 *)(in_ECX[1] + 0xd0) = 0xffffffff;
  *(undefined4 *)(in_ECX[1] + 0xd4) = 0xffffffff;
  *(undefined1 *)(in_ECX[1] + 0xf0) = 0;
  *(undefined1 *)(in_ECX[1] + 0xf1) = 0;
  ExceptionList = local_10;
  return;
}

