// rea decompile_all
// name: FUN_0083fb70
// address: 0x83fb70
// body: available
// range: 0x83fb70-0x83fd97 inclusive
// range: 0x83fda0-0x83fe83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083fb70(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_12c = param_2;
  local_124 = *(undefined4 *)(in_ECX + 0x21678);
  local_130 = param_1;
  local_128 = param_3;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  iVar2 = FUN_008267d0(4,&local_124,*(undefined4 *)(in_ECX + 0x2167c),0,0,0,0x3f800000,0,0,0);
  if (-1 < iVar2) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(1);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x60))(5,0);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x54))(1);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x58))(8);
    local_140 = 0x3e990abb;
    local_110 = 0;
    local_13c = 0x3f162c13;
    local_138 = 0x3dea747e;
    local_134 = 0;
    if (param_4 == (undefined4 *)0x0) {
      param_4 = &local_140;
    }
    local_108 = *param_4;
    local_120 = param_4[1];
    local_11c = param_4[2];
    local_124 = local_108;
    local_10c = local_108;
    local_118 = param_4[3];
    local_114 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0x3f800000;
    local_88 = 0x3f800000;
    local_74 = 0x3f800000;
    local_60 = 0x3f800000;
    local_48 = 0x3f800000;
    local_34 = 0x3f800000;
    local_20 = 0x3f800000;
    local_c = 0x3f800000;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_5c = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_10c = local_118;
    local_104 = local_120;
    local_100 = local_11c;
    local_fc = local_118;
    local_c8 = local_108;
    local_c4 = local_120;
    local_c0 = local_11c;
    local_bc = local_118;
    if (0 < local_128) {
      local_10c = (int)register0x00000010 + local_128 * 0x40 + -0x148;
      do {
        piVar1 = *(int **)(local_12c + local_114 * 4);
        iVar2 = (**(code **)(*piVar1 + 0x20))();
        if (iVar2 < 0) {
          local_110 = iVar2;
        }
        iVar2 = FUN_00836860(1,local_130,local_10c,0);
        if (iVar2 < 0) {
          local_110 = iVar2;
        }
        iVar2 = (**(code **)(*piVar1 + 0x24))();
        if (iVar2 < 0) {
          local_110 = iVar2;
        }
        local_10c = local_10c + 0x10;
        local_114 = local_114 + 1;
      } while (local_114 < local_128);
    }
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(0);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x54))(0);
    DAT_01ff1674 = 0;
    _DAT_01b02970 = 0;
    DAT_01ff1678 = 0;
    _DAT_01b02974 = 0;
    DAT_01ff167c = 0;
    DAT_01b02978 = 0;
    DAT_01ff1680 = 0;
    DAT_01b0297c = 0;
    DAT_01ff1684 = 0;
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

