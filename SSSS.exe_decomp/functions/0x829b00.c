// rea decompile_all
// name: FUN_00829b00
// address: 0x829b00
// body: available
// range: 0x829b00-0x829c9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00829b00(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b9a2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_01b02ae9 != '\0') {
    DAT_01b02ae9 = '\0';
    _DAT_01ff1720 = "_LINEAR";
    _DAT_01ff1728 = "_REINHARD";
    _DAT_01ff172c = "_REINHARD_PREMAP";
    _DAT_01ff1730 = "_REINHARDLUM";
    _DAT_01ff1734 = "_REINHARDLUM_PREMAP";
    _DAT_01ff1738 = &DAT_011d5274;
    _DAT_01ff173c = "_LOG_PREMAP";
    _DAT_01ff1740 = "_LOGLUM";
    _DAT_01ff1744 = "_LOGLUM_PREMAP";
    _DAT_01ff1748 = &DAT_011d503a;
    _DAT_01ff174c = "_SENSITOMETRIC_PREMAP";
    _DAT_01ff1750 = "_REINHARD_LINEARSAT_PREMAP";
    _DAT_01ff1754 = "_REINHARD_SENSITOMETRIC_PREMAP";
    _DAT_01ff1758 = "_LINEARSAT";
    _DAT_01ff175c = "_ALPHALUM_PREMAP";
    _DAT_01ff1724 = "_LINEARSAT";
  }
  local_14 = 0;
  FUN_00820250(param_2);
  local_8 = 0;
  FUN_00820420(local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_18 = local_24;
  iVar2 = (int)&DAT_01ff1720 - (int)param_1;
  param_2 = 0x10;
  do {
    FUN_008207d0(local_18);
    FUN_00821660(*(undefined4 *)(iVar2 + (int)param_1));
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x2c))(local_1c);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      local_14 = 0x80004005;
    }
    else {
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x60))(iVar1);
      if (iVar1 < 0) {
        *param_1 = 0;
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  local_8 = local_8 & 0xffffff00;
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return local_14;
}

