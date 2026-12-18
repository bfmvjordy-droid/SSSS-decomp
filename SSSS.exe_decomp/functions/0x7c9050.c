// rea decompile_all
// name: FUN_007c9050
// address: 0x7c9050
// body: available
// range: 0x7c9050-0x7c918f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c9050(int param_1)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19f9c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040e680(in_ECX,4,2,FUN_004183f0);
  *(undefined4 *)(in_ECX + 0x130) = 1;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(int *)(in_ECX + 0x138) = param_1;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  FUN_0040e660();
  local_8 = 0;
  FUN_007c7090();
  *(undefined4 *)(in_ECX + 0x174) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004139c0(in_ECX + 0x10,0x120);
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_00413a50();
  *(undefined4 *)(in_ECX + 0x10c) = 1;
  FUN_004134e0(0,0,0,0);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0xffffffff;
  param_1 = 2;
  *(undefined4 *)(in_ECX + 0x124) = 0x3dcccccd;
  do {
    FUN_00418190();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_007c6d50();
  FUN_007c6d70();
  FUN_007c8f00();
  ExceptionList = local_10;
  return;
}

