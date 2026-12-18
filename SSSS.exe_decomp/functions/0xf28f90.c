// rea decompile_all
// name: FUN_00f28f90
// address: 0xf28f90
// body: available
// range: 0xf28f90-0xf291f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f28f90(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d070;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00544b60(&DAT_0117fd20);
  local_8 = 0;
  _DAT_01ae68f4 = "SYS_title";
  _DAT_01ae68f8 = 1;
  DAT_01ae68fc = 1;
  _DAT_01ae6900 = 0;
  _DAT_01ae6904 = "POS_sys_title";
  _DAT_01ae6908 = 0x18;
  FUN_00544b60(&DAT_0117fd00);
  local_8._0_1_ = 1;
  _DAT_01ae6928 = "SYS_word00";
  _DAT_01ae692c = 0;
  _DAT_01ae6930 = 1;
  _DAT_01ae6934 = 0;
  _DAT_01ae6938 = "POS_sys_word00";
  _DAT_01ae693c = 0x19;
  FUN_00544b60(&DAT_0117fce0);
  local_8._0_1_ = 2;
  _DAT_01ae695c = "SYS_word01";
  _DAT_01ae6960 = 0;
  _DAT_01ae6964 = 1;
  _DAT_01ae6968 = 0;
  _DAT_01ae696c = "POS_sys_word01";
  _DAT_01ae6970 = 0x1a;
  FUN_00544b60(&DAT_0117fcc0);
  local_8._0_1_ = 3;
  _DAT_01ae6990 = "SYS_word02";
  _DAT_01ae6994 = 0;
  _DAT_01ae6998 = 1;
  _DAT_01ae699c = 0;
  _DAT_01ae69a0 = "POS_sys_word02";
  _DAT_01ae69a4 = 0x1b;
  FUN_00544b60(&DAT_0117fca0);
  local_8._0_1_ = 4;
  _DAT_01ae69c4 = "SYS_point00";
  _DAT_01ae69c8 = 2;
  _DAT_01ae69cc = 1;
  _DAT_01ae69d0 = 0;
  _DAT_01ae69d4 = "POS_sys_point00";
  _DAT_01ae69d8 = 0xffffffff;
  FUN_00544b60(&DAT_0117fc80);
  local_8._0_1_ = 5;
  _DAT_01ae69f8 = "SYS_point01";
  _DAT_01ae69fc = 2;
  _DAT_01ae6a00 = 1;
  _DAT_01ae6a04 = 0;
  _DAT_01ae6a08 = "POS_sys_point01";
  _DAT_01ae6a0c = 0xffffffff;
  FUN_00544b60(&DAT_0117fc60);
  local_8._0_1_ = 6;
  _DAT_01ae6a2c = "SYS_point02";
  _DAT_01ae6a30 = 2;
  _DAT_01ae6a34 = 1;
  _DAT_01ae6a38 = 0;
  _DAT_01ae6a3c = "POS_sys_point02";
  _DAT_01ae6a40 = 0xffffffff;
  FUN_00544b60(&DAT_0117fc40);
  local_8 = CONCAT31(local_8._1_3_,7);
  _DAT_01ae6a60 = "SYS_point03";
  _DAT_01ae6a64 = 2;
  _DAT_01ae6a68 = 1;
  _DAT_01ae6a6c = 0;
  _DAT_01ae6a70 = "POS_sys_point03";
  _DAT_01ae6a74 = 0xffffffff;
  FUN_00544b60(&DAT_0117fc20);
  _atexit((_func_4879 *)&LAB_0112a040);
  ExceptionList = local_10;
  return;
}

