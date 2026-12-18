// rea decompile_all
// name: FUN_00443f40
// address: 0x443f40
// body: available
// range: 0x443f40-0x4440ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00443f40(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f2357d;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_ECX = &PTR_FUN_01a7f108;
  local_8 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11b));
  in_ECX[0x100] = &PTR_FUN_01a80ff8;
  local_8._0_1_ = 6;
  FUN_004adde0(uVar1);
  local_8._0_1_ = 5;
  _eh_vector_destructor_iterator_(in_ECX + 0x101,0x30,2,(_func_void_void_ptr *)&LAB_004add50);
  in_ECX[0x100] = &PTR_FUN_01a81014;
  local_8 = CONCAT31(local_8._1_3_,3);
  in_ECX[0xef] = &PTR_FUN_01a80fec;
  FUN_004ad2a0(in_ECX + 0xf7);
  uVar1 = in_ECX[0xf7];
  if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
    FUN_00402b90(uVar1);
  }
  else {
    FUN_00402af0(uVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  DAT_026b68ec = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00444ea0(in_ECX + 0xec);
  uVar1 = in_ECX[0xec];
  if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
    FUN_00402b90(uVar1);
  }
  else {
    FUN_00402af0(uVar1);
  }
  DAT_026b68d4 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe2));
  DAT_026b68e4 = 0;
  local_8 = local_8 & 0xffffff00;
  uVar1 = in_ECX[0xd7];
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
  }
  in_ECX[0xd7] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  *in_ECX = &PTR_FUN_01a7f1d8;
  ExceptionList = local_10;
  return;
}

