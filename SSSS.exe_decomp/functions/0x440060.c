// rea decompile_all
// name: FUN_00440060
// address: 0x440060
// body: available
// range: 0x440060-0x440313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00440060(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint uStack_5c;
  undefined1 local_44 [12];
  int *local_38;
  int local_30;
  int *local_2c;
  int local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f210a4;
  local_10 = ExceptionList;
  uStack_5c = DAT_01ed6da0 ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_20 = (undefined1 *)&local_68;
  local_68 = 0;
  local_64 = 0;
  puVar2 = &local_68;
  if (param_2 != (int *)0x0) {
    if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
      local_70 = 0x4400ae;
      std::_Lockit::_Lockit((_Lockit *)&local_18,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_18);
      puVar2 = (undefined4 *)local_20;
    }
    else {
      local_68 = *(undefined4 *)*param_2;
      puVar2 = &local_68;
    }
  }
  local_20 = (undefined1 *)puVar2;
  local_60 = param_4;
  FUN_00440840();
  local_20 = (undefined1 *)&local_68;
  local_68 = 0;
  local_64 = 0;
  puVar2 = &local_68;
  if (param_5 != (int *)0x0) {
    if ((undefined4 *)*param_5 == (undefined4 *)0x0) {
      local_70 = 0x4400f2;
      std::_Lockit::_Lockit((_Lockit *)&local_18,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_18);
      puVar2 = (undefined4 *)local_20;
    }
    else {
      local_68 = *(undefined4 *)*param_5;
      puVar2 = &local_68;
    }
  }
  local_20 = (undefined1 *)puVar2;
  local_60 = param_7;
  FUN_00440840();
  local_60 = 0x44011b;
  iVar3 = FUN_0043ffe0();
  local_18 = local_30 - *(int *)(iVar3 + 8);
  uVar1 = local_18;
  local_14 = local_24 - local_30;
  local_60 = 0x440149;
  iVar3 = FUN_00440020();
  local_20 = (undefined1 *)&local_68;
  local_68 = 0;
  local_64 = 0;
  if (uVar1 < (uint)(*(int *)(iVar3 + 8) - local_24)) {
    if (local_2c != (int *)0x0) {
      if ((undefined4 *)*local_2c == (undefined4 *)0x0) {
        local_70 = 0x440183;
        local_20 = (undefined1 *)&local_68;
        std::_Lockit::_Lockit((_Lockit *)&local_1c,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_1c);
      }
      else {
        local_68 = *(undefined4 *)*local_2c;
      }
    }
    local_60 = local_24;
    local_20 = (undefined1 *)&local_74;
    local_8 = 0;
    local_74 = 0;
    local_70 = 0;
    puVar2 = &local_74;
    if (local_38 != (int *)0x0) {
      if ((undefined4 *)*local_38 == (undefined4 *)0x0) {
        local_7c = 0x4401c0;
        std::_Lockit::_Lockit((_Lockit *)&local_20,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_20);
        puVar2 = (undefined4 *)local_20;
      }
      else {
        local_74 = *(undefined4 *)*local_38;
        puVar2 = &local_74;
      }
    }
    local_20 = (undefined1 *)puVar2;
    local_1c = (undefined1 *)&local_80;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_0043ffe0();
    local_8 = 0xffffffff;
    FUN_00440f10(local_44);
    if (local_14 != 0) {
      iVar3 = *(int *)(unaff_EDI + 0x10);
      iVar4 = local_14;
      do {
        if (iVar3 != 0) {
          *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + 1;
          if (*(uint *)(unaff_EDI + 8) <= *(uint *)(unaff_EDI + 0xc)) {
            *(undefined4 *)(unaff_EDI + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(unaff_EDI + 0xc) = 0;
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(int *)(unaff_EDI + 0x10) = iVar3;
    }
  }
  else {
    puVar2 = &local_68;
    if (local_38 != (int *)0x0) {
      if ((undefined4 *)*local_38 == (undefined4 *)0x0) {
        local_70 = 0x44024d;
        std::_Lockit::_Lockit((_Lockit *)&local_20,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_20);
        puVar2 = (undefined4 *)local_20;
      }
      else {
        local_68 = *(undefined4 *)*local_38;
        puVar2 = &local_68;
      }
    }
    local_20 = (undefined1 *)puVar2;
    local_60 = local_30;
    local_1c = (undefined1 *)&local_74;
    local_8 = 2;
    FUN_00440020();
    local_20 = (undefined1 *)&local_80;
    local_8 = CONCAT31(local_8._1_3_,3);
    local_80 = 0;
    local_7c = 0;
    puVar2 = &local_80;
    if (local_2c != (int *)0x0) {
      if ((undefined4 *)*local_2c == (undefined4 *)0x0) {
        std::_Lockit::_Lockit((_Lockit *)&local_20,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_20);
        puVar2 = (undefined4 *)local_20;
      }
      else {
        local_80 = *(undefined4 *)*local_2c;
        puVar2 = &local_80;
      }
    }
    local_20 = (undefined1 *)puVar2;
    local_8 = 0xffffffff;
    FUN_00441020(local_44);
    if (local_14 != 0) {
      iVar3 = *(int *)(unaff_EDI + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(unaff_EDI + 0xc) = 0;
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      *(int *)(unaff_EDI + 0x10) = iVar3;
      local_14 = 0;
    }
  }
  local_60 = local_18;
  local_64 = 0x4402f7;
  FUN_0043ffe0();
  local_64 = 0x4402ff;
  FUN_00440980();
  ExceptionList = local_10;
  return param_1;
}

