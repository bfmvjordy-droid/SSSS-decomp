// rea decompile_all
// name: FUN_00607380
// address: 0x607380
// body: available
// range: 0x607380-0x60750a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00607380(void)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00f0f869;
  local_10 = ExceptionList;
  local_8 = 0x16;
  ExceptionList = &local_10;
  FUN_00606da0();
  local_8._0_1_ = 0x15;
  thunk_FUN_005f42d0();
  local_8._0_1_ = 0x14;
  thunk_FUN_005f3dc0();
  local_8._0_1_ = 0x13;
  FUN_005ef380();
  local_8._0_1_ = 0x12;
  FUN_005f4cd0();
  local_8._0_1_ = 0x11;
  FUN_005f4e90();
  local_8._0_1_ = 0x10;
  FUN_00607300();
  local_8._0_1_ = 0xf;
  FUN_005f0610();
  local_8._0_1_ = 0xe;
  FUN_00722670();
  local_8._0_1_ = 0xd;
  FUN_00722670();
  local_8._0_1_ = 0xc;
  FUN_00722670();
  local_8._0_1_ = 0xb;
  FUN_006070e0();
  local_8._0_1_ = 10;
  FUN_00606fc0();
  local_8._0_1_ = 9;
  FUN_00607200();
  local_8._0_1_ = 8;
  FUN_006071a0();
  local_8._0_1_ = 7;
  FUN_006072c0();
  local_8._0_1_ = 6;
  FUN_00607260();
  FUN_0040e6c0();
  local_8._0_1_ = 4;
  FUN_00606f60();
  local_8._0_1_ = 3;
  FUN_00607080();
  local_8._0_1_ = 2;
  FUN_00607020();
  local_8._0_1_ = 1;
  FUN_007a1c10();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00607140();
  local_8 = 0xffffffff;
  FUN_00722670();
  ExceptionList = local_10;
  return;
}

