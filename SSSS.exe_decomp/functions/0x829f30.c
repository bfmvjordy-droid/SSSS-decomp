// rea decompile_all
// name: FUN_00829f30
// address: 0x829f30
// body: available
// range: 0x829f30-0x82a0b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00829f30(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined1 local_24 [8];
  undefined4 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1ba10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_01b02aeb != '\0') {
    DAT_01b02aeb = '\0';
    DAT_01ff177c = &DAT_011d503b;
    DAT_01ff1780 = "_USNORM";
  }
  FUN_00820250(param_2);
  local_8 = 0;
  local_14 = 0;
  param_2 = &DAT_01ff177c;
  do {
    FUN_00823010(local_3c,*param_2);
    local_8._0_1_ = 1;
    if (DAT_01b02aea != '\0') {
      DAT_01b02aea = '\0';
      DAT_01ff1760 = "_RVALUE";
      DAT_01ff1764 = "_GVALUE";
      _DAT_01ff1768 = "_BVALUE";
      _DAT_01ff176c = "_AVALUE";
      _DAT_01ff1770 = "_RGBA8";
      _DAT_01ff1774 = "_ARGB8";
      _DAT_01ff1778 = "_ABGR8";
    }
    FUN_00820250(local_34);
    local_8._0_1_ = 2;
    iVar2 = 0;
    puVar3 = &DAT_01ff1760;
    do {
      FUN_00823010(local_24,*puVar3);
      local_8._0_1_ = 3;
      iVar1 = FUN_00829300(param_1,local_1c);
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
      local_8._0_1_ = 2;
      FUN_008205e0();
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 0x58;
    } while ((int)puVar3 < 0x1ff177c);
    local_8._0_1_ = 1;
    FUN_008205e0();
    if (iVar2 < 0) {
      local_14 = iVar2;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_008205e0();
    param_2 = param_2 + 1;
  } while ((int)param_2 < 0x1ff1784);
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return local_14;
}

