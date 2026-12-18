// rea decompile_all
// name: FUN_004ff690
// address: 0x4ff690
// body: available
// range: 0x4ff690-0x4ff988 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_004ff690(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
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
  undefined4 uStack_5c;
  uint local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int *local_3c;
  int local_34;
  int *local_30;
  int local_28;
  undefined1 local_24 [24];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f211f4;
  local_c = ExceptionList;
  uStack_5c = DAT_01ed6da0 ^ (uint)(local_24 + -0x34);
  ExceptionList = &local_c;
  local_40 = (undefined1 *)&local_68;
  local_68 = 0;
  local_64 = 0;
  puVar2 = &local_68;
  if (param_2 != (int *)0x0) {
    if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
      local_70 = 0x4ff6ee;
      std::_Lockit::_Lockit((_Lockit *)&local_48,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_48);
      puVar2 = (undefined4 *)local_40;
    }
    else {
      local_68 = *(undefined4 *)*param_2;
      puVar2 = &local_68;
    }
  }
  local_40 = (undefined1 *)puVar2;
  local_60 = param_4;
  FUN_00500f20();
  local_40 = (undefined1 *)&local_68;
  local_68 = 0;
  local_64 = 0;
  puVar2 = &local_68;
  if (param_5 != (int *)0x0) {
    if ((undefined4 *)*param_5 == (undefined4 *)0x0) {
      local_70 = 0x4ff738;
      std::_Lockit::_Lockit((_Lockit *)&local_48,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_48);
      puVar2 = (undefined4 *)local_40;
    }
    else {
      local_68 = *(undefined4 *)*param_5;
      puVar2 = &local_68;
    }
  }
  local_40 = (undefined1 *)puVar2;
  local_60 = param_7;
  FUN_00500f20();
  local_60 = 0x4ff764;
  iVar3 = FUN_004fe6d0();
  local_48 = local_28 - *(int *)(iVar3 + 8);
  uVar1 = local_48;
  iVar3 = local_34 - local_28;
  local_60 = 0x4ff798;
  iVar4 = FUN_004fe6f0();
  local_40 = (undefined1 *)&local_68;
  if (uVar1 < (uint)(*(int *)(iVar4 + 8) - local_34)) {
    local_68 = 0;
    local_64 = 0;
    if (local_3c != (int *)0x0) {
      if ((undefined4 *)*local_3c == (undefined4 *)0x0) {
        local_70 = 0x4ff7d4;
        local_40 = (undefined1 *)&local_68;
        std::_Lockit::_Lockit((_Lockit *)&local_44,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_44);
      }
      else {
        local_68 = *(undefined4 *)*local_3c;
      }
    }
    local_60 = local_34;
    local_40 = (undefined1 *)&local_74;
    local_4 = 0;
    local_74 = 0;
    local_70 = 0;
    puVar2 = &local_74;
    if (local_30 != (int *)0x0) {
      if ((undefined4 *)*local_30 == (undefined4 *)0x0) {
        local_7c = 0x4ff811;
        std::_Lockit::_Lockit((_Lockit *)&local_40,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_40);
        puVar2 = (undefined4 *)local_40;
      }
      else {
        local_74 = *(undefined4 *)*local_30;
        puVar2 = &local_74;
      }
    }
    local_40 = (undefined1 *)puVar2;
    local_44 = (undefined1 *)&local_80;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004fe6d0();
    local_4 = 0xffffffff;
    FUN_00501760(local_24);
    if (iVar3 != 0) {
      iVar4 = *(int *)(unaff_EDI + 0x10);
      do {
        if (iVar4 != 0) {
          *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + 1;
          if ((uint)(*(int *)(unaff_EDI + 8) * 2) <= *(uint *)(unaff_EDI + 0xc)) {
            *(undefined4 *)(unaff_EDI + 0xc) = 0;
          }
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_EDI + 0xc) = 0;
          }
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(unaff_EDI + 0x10) = iVar4;
    }
  }
  else {
    local_68 = 0;
    local_64 = 0;
    puVar2 = &local_68;
    if (local_30 != (int *)0x0) {
      if ((undefined4 *)*local_30 == (undefined4 *)0x0) {
        local_70 = 0x4ff8b0;
        std::_Lockit::_Lockit((_Lockit *)&local_40,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_40);
        puVar2 = (undefined4 *)local_40;
      }
      else {
        local_68 = *(undefined4 *)*local_30;
        puVar2 = &local_68;
      }
    }
    local_40 = (undefined1 *)puVar2;
    local_60 = local_28;
    local_44 = (undefined1 *)&local_74;
    local_4 = 2;
    FUN_004fe6f0();
    local_40 = (undefined1 *)&local_80;
    local_4 = CONCAT31(local_4._1_3_,3);
    local_80 = 0;
    local_7c = 0;
    puVar2 = &local_80;
    if (local_3c != (int *)0x0) {
      if ((undefined4 *)*local_3c == (undefined4 *)0x0) {
        std::_Lockit::_Lockit((_Lockit *)&local_40,3);
        std::_Lockit::~_Lockit((_Lockit *)&local_40);
        puVar2 = (undefined4 *)local_40;
      }
      else {
        local_80 = *(undefined4 *)*local_3c;
        puVar2 = &local_80;
      }
    }
    local_40 = (undefined1 *)puVar2;
    local_4 = 0xffffffff;
    FUN_00501880(local_24);
    if (iVar3 != 0) {
      iVar4 = *(int *)(unaff_EDI + 0x10);
      do {
        if ((iVar4 != 0) && (iVar4 = iVar4 + -1, iVar4 == 0)) {
          *(undefined4 *)(unaff_EDI + 0xc) = 0;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(int *)(unaff_EDI + 0x10) = iVar4;
    }
  }
  local_60 = local_48;
  local_64 = 0x4ff969;
  FUN_004fe6d0();
  local_64 = 0x4ff972;
  FUN_005012b0();
  ExceptionList = local_c;
  return param_1;
}

