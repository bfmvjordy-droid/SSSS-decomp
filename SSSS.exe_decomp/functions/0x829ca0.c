// rea decompile_all
// name: FUN_00829ca0
// address: 0x829ca0
// body: available
// range: 0x829ca0-0x829f20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00829ca0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b9d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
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
  FUN_00820250(param_2);
  local_8 = 0;
  local_20 = 0;
  param_2 = &DAT_01ff1760;
  piVar3 = param_1;
  param_1 = (int *)((int)&DAT_01ff16c8 - (int)param_1);
  do {
    FUN_00823010(local_38,*param_2);
    local_8._0_1_ = 1;
    if (DAT_01b02ae8 != '\0') {
      DAT_01b02ae8 = '\0';
      _DAT_01ff16c8 = &DAT_011d4ffb;
      _DAT_01ff16cc = "_REINHARDRGB_RGB";
      _DAT_01ff16d0 = "_REINHARDRGB_RGBFAST";
      _DAT_01ff16d4 = "_RGB_REINHARDRGB";
      _DAT_01ff16d8 = "_REINHARDRGBLUM_RGB";
      _DAT_01ff16dc = "_REINHARDRGBLUM_RGBFAST";
      _DAT_01ff16e0 = "_RGB_REINHARDRGBLUM";
      _DAT_01ff16e4 = "_LOGRGB_RGB";
      _DAT_01ff16e8 = "_LOGRGB_RGBFAST";
      _DAT_01ff16ec = "_RGB_LOGRGB";
      _DAT_01ff16f0 = "_LOGRGBLUM_RGB";
      _DAT_01ff16f4 = "_LOGRGBLUM_RGBFAST";
      _DAT_01ff16f8 = "_RGB_LOGRGBLUM";
      _DAT_01ff16fc = "_RGBALUM_RGB";
      _DAT_01ff1700 = "_RGBALUM_RGBFAST";
      _DAT_01ff1704 = "_RGB_RGBALUM";
      _DAT_01ff1708 = "_REINHARDRGB_REINHARDRGB";
      _DAT_01ff170c = "_REINHARDRGBLUM_REINHARDRGBLUM";
      _DAT_01ff1710 = "_LOGRGB_LOGRGB";
      _DAT_01ff1714 = "_LOGRGBLUM_LOGRGBLUM";
      _DAT_01ff1718 = "_RGBALUM_RGBALUM";
      _DAT_01ff171c = "_ALPHA_RGB";
    }
    local_1c = 0;
    FUN_00820250(local_30);
    uVar1 = local_2c;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_18 = 0x16;
    do {
      FUN_008207d0(uVar1);
      FUN_00821660(*(undefined4 *)((int)param_1 + (int)piVar3));
      iVar2 = (**(code **)(*(int *)*local_14 + 0x2c))(local_24);
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        local_1c = -0x7fffbffb;
      }
      else {
        iVar2 = (**(code **)(*(int *)*local_14 + 0x60))(iVar2);
        if (iVar2 < 0) {
          *piVar3 = 0;
        }
      }
      piVar3 = piVar3 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_8._0_1_ = 1;
    FUN_008205e0();
    if (local_1c < 0) {
      local_20 = local_1c;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_008205e0();
    param_1 = (int *)((int)param_1 + -0x58);
    param_2 = param_2 + 1;
  } while ((int)param_2 < 0x1ff177c);
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return local_20;
}

