// rea decompile_all
// name: FUN_0041cb40
// address: 0x41cb40
// body: available
// range: 0x41cb40-0x41cd4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0041cb40(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24b1b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _DAT_026b6310 = 0;
  DAT_026b630c = FUN_00420500(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  *(int *)DAT_026b630c = DAT_026b630c;
  *(int *)(DAT_026b630c + 4) = DAT_026b630c;
  *(int *)(DAT_026b630c + 8) = DAT_026b630c;
  *(undefined1 *)(DAT_026b630c + 0x2c) = 1;
  *(undefined1 *)(DAT_026b630c + 0x2d) = 1;
  _DAT_026b68d8 = &DAT_026b6318;
  local_8 = 1;
  _DAT_026b6318 = &PTR_FUN_01a7eb50;
  _DAT_026b6320 = 0;
  DAT_026b631c = FUN_00420250();
  *(int *)DAT_026b631c = DAT_026b631c;
  *(int *)(DAT_026b631c + 4) = DAT_026b631c;
  local_8 = CONCAT31(local_8._1_3_,2);
  _DAT_026b6350 = 0;
  _DAT_026b6354 = 0;
  _DAT_026b6328 = 0;
  DAT_026b6330 = 1;
  _DAT_026b6338 = 0;
  _DAT_026b633c = 0;
  DAT_026b6340 = 0;
  _DAT_026b6344 = 0;
  _DAT_026b6348 = 0;
  _DAT_026b634c = 0;
  FUN_0041c6b0();
  DAT_026b636c = 0;
  _DAT_026b638c = 0;
  _DAT_026b6390 = 0;
  _DAT_026b6394 = 0;
  _DAT_026b6398 = 0;
  _DAT_026b63a0 = 0;
  _DAT_026b63a4 = 0;
  _DAT_026b63ac = 0;
  _DAT_026b63b0 = 0;
  _DAT_026b63b4 = 0;
  _DAT_026b63b8 = 0;
  _DAT_026b63bc = 0;
  _DAT_026b63c0 = 0;
  _DAT_026b63c4 = 0;
  _DAT_026b63cc = 0;
  _DAT_026b63d4 = 0;
  _DAT_026b63dc = 0;
  _DAT_026b63e0 = 0;
  _DAT_026b6388 = &PTR_FUN_01a80a60;
  _DAT_026b639c = &PTR_FUN_01a80aac;
  _DAT_026b63a8 = &PTR_FUN_01a80ae4;
  _DAT_026b63c8 = &PTR_FUN_01a80b18;
  _DAT_026b63d0 = &PTR_FUN_01a80b44;
  _DAT_026b63d8 = &PTR_FUN_01a80b6c;
  DAT_026b6370 = &DAT_026b6388;
  DAT_026b6374 = &DAT_026b639c;
  _DAT_026b6378 = &DAT_026b63a8;
  _DAT_026b637c = &DAT_026b63c8;
  _DAT_026b6380 = &DAT_026b63d0;
  _DAT_026b6384 = &DAT_026b63d8;
  DAT_026b62f0 = &DAT_026b6388;
  _DAT_026b6304 = &DAT_026b63d8;
  DAT_026b62f4 = &DAT_026b639c;
  DAT_026b62f8 = &DAT_026b63a8;
  DAT_026b62fc = &DAT_026b63c8;
  _DAT_026b6300 = &DAT_026b63d0;
  ExceptionList = local_10;
  return &DAT_026b62f0;
}

