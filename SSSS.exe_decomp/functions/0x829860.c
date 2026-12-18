// rea decompile_all
// name: FUN_00829860
// address: 0x829860
// body: available
// range: 0x829860-0x829a18 inclusive
// range: 0x829a20-0x829af6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00829860(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_440;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_42c;
  int local_428;
  int local_420;
  int local_41c;
  int local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b96a;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_414 + 0x410);
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_00820250(param_2);
  local_8 = 0;
  FUN_008207d0(local_440 + -3);
  local_420 = 0;
  local_418 = (int)&DAT_01ff16c8 - (int)param_1;
  do {
    local_41c = 0;
    do {
      sprintf(local_414,"%s%d_%d",local_438,local_420,local_41c,uVar1);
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
      FUN_00820250(local_414);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_428 = 0x16;
      do {
        FUN_008207d0(local_434);
        FUN_00821660(*(undefined4 *)(local_418 + (int)param_1));
        iVar2 = (**(code **)(*(int *)*in_ECX + 0x2c))(local_42c);
        *param_1 = iVar2;
        if (iVar2 != 0) {
          iVar2 = (**(code **)(*(int *)*in_ECX + 0x60))(iVar2);
          if (iVar2 < 0) {
            *param_1 = 0;
          }
        }
        param_1 = param_1 + 1;
        local_428 = local_428 + -1;
      } while (local_428 != 0);
      local_8 = local_8 & 0xffffff00;
      FUN_008205e0();
      local_418 = local_418 + -0x58;
      local_41c = local_41c + 1;
    } while (local_41c < 8);
    local_420 = local_420 + 1;
  } while (local_420 < 8);
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_414 + 0x410));
  return;
}

