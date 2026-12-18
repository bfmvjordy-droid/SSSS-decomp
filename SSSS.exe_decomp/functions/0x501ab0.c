// rea decompile_all
// name: FUN_00501ab0
// address: 0x501ab0
// body: available
// range: 0x501ab0-0x501bc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00501ab0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 *puVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  _Lockit local_18 [4];
  _Lockit local_14 [4];
  undefined1 *local_10;
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f2112a;
  local_c = *unaff_FS_OFFSET;
  uStack_2c = DAT_01ed6da0 ^ (uint)(local_18 + -0x10);
  *unaff_FS_OFFSET = (int)&local_c;
  uStack_30 = param_1;
  local_10 = (undefined1 *)&local_3c;
  local_3c = 0;
  local_38 = 0;
  if (param_8 != (int *)0x0) {
    if ((undefined4 *)*param_8 == (undefined4 *)0x0) {
      local_44 = 0x501b0e;
      std::_Lockit::_Lockit(local_18,3);
      std::_Lockit::~_Lockit(local_18);
    }
    else {
      local_3c = *(undefined4 *)*param_8;
    }
  }
  local_34 = param_10;
  local_10 = (undefined1 *)&local_48;
  local_4 = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_5 != (int *)0x0) {
    if ((undefined4 *)*param_5 == (undefined4 *)0x0) {
      local_50 = 0x501b49;
      std::_Lockit::_Lockit(local_14,3);
      std::_Lockit::~_Lockit(local_14);
    }
    else {
      local_48 = *(undefined4 *)*param_5;
    }
  }
  local_10 = (undefined1 *)&local_54;
  local_4 = CONCAT31(local_4._1_3_,1);
  local_54 = 0;
  local_50 = 0;
  puVar1 = &local_54;
  if (param_2 != (int *)0x0) {
    if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
      std::_Lockit::_Lockit((_Lockit *)&local_10,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_10);
      puVar1 = (undefined4 *)local_10;
    }
    else {
      local_54 = *(undefined4 *)*param_2;
      puVar1 = &local_54;
    }
  }
  local_10 = (undefined1 *)puVar1;
  local_4 = 0xffffffff;
  FUN_005021d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

