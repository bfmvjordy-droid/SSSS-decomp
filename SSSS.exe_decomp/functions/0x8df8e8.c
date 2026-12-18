// rea decompile_all
// name: FUN_008df8e8
// address: 0x8df8e8
// body: available
// range: 0x8df8e8-0x8dfba9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008df8e8(int param_1,short param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  int local_a0;
  undefined1 local_97;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c [4];
  int local_88;
  undefined1 local_84 [8];
  undefined1 local_7c [4];
  undefined1 local_78 [8];
  undefined4 local_70;
  undefined4 local_68;
  short local_62;
  undefined2 local_60;
  short local_5c;
  short local_5a;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short local_2c [2];
  undefined2 local_28;
  undefined1 uStack_27;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 0x14);
  local_88 = param_1;
  if ((param_2 == -1) || (iVar1 = FUN_009040b9(param_1 + 0x1a8,param_2,&local_b4), iVar1 == 0))
  goto LAB_008dfb9b;
  uVar2 = FUN_008de205(local_88,param_2);
  param_3[2] = uVar2;
  *param_3 = local_b4;
  param_3[3] = local_ac;
  if (local_a0 == -1) {
    param_3[4] = 0xffffffff;
    param_3[5] = 0xffffffff;
  }
  else {
    param_3[5] = 0;
    param_3[4] = local_a0;
  }
  param_3[1] = 0;
  *(undefined2 *)((int)param_3 + 0x3a) = 0;
  *(undefined2 *)(param_3 + 0xe) = 0xffff;
  *(undefined1 *)(param_3 + 0xf) = 0;
  puVar3 = param_3 + 6;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  param_3[0x19] = 0;
  local_2c[0] = 0;
  local_2c[1] = 0xffff;
  *(undefined1 *)((int)param_3 + 0x3d) = local_97;
  local_28 = 0;
  local_25 = 0;
  param_3[0x18] = 0xffff;
  param_3[0x17] = &DAT_019f0ff4;
  FUN_0090131a(local_4c);
  local_24 = local_48;
  local_20 = local_44;
  FUN_008ea7c9(&local_94,&local_90,local_48,local_44);
  iVar1 = local_88;
  param_3[0x10] = local_94;
  local_10 = 0xffff;
  param_3[0x11] = local_90;
  *(undefined2 *)(param_3 + 0x15) = 0xffff;
  local_e = 0xffff;
  local_1c = local_3c;
  *(undefined2 *)((int)param_3 + 0x56) = 0xffff;
  local_c = 0xffff;
  param_3[0x12] = local_3c;
  *(undefined2 *)(param_3 + 0x16) = 0xffff;
  local_18 = local_38;
  param_3[0x13] = local_38;
  local_14 = local_34;
  param_3[0x14] = local_34;
  if (local_a8 == 2) {
    FUN_00904446(local_88 + 0x24c,local_b0,local_78,*(undefined4 *)(local_88 + 0x38));
    local_70 = local_68;
    local_5a = local_5c;
LAB_008dfae2:
    param_3[1] = local_70;
    iVar1 = local_88;
    local_62 = local_5a;
LAB_008dfaeb:
    if (local_62 != -1) {
      FUN_00905227(iVar1 + 0x520,local_62,local_8c);
      FUN_00909d88(local_8c,iVar1,local_2c,param_3);
      FUN_008ea7c9(&local_94,&local_90,local_24,local_20);
      param_3[0x10] = local_94;
      *(undefined2 *)(param_3 + 0x15) = local_10;
      param_3[0x11] = local_90;
      *(undefined2 *)((int)param_3 + 0x56) = local_e;
      param_3[0x12] = local_1c;
      param_3[0x13] = local_18;
      *(undefined2 *)(param_3 + 0x16) = local_c;
      param_3[0x14] = local_14;
    }
  }
  else {
    if (local_a8 == 3) {
      FUN_00904792(local_88 + 0x324,local_b0,local_7c,*(undefined4 *)(local_88 + 0x38));
      goto LAB_008dfae2;
    }
    if (local_a8 == 8) {
      FUN_00904b10(local_88 + 0x3a4,local_b0,local_84,*(undefined4 *)(local_88 + 0x38));
      *(undefined2 *)((int)param_3 + 0x3a) = local_60;
      goto LAB_008dfaeb;
    }
  }
  if (local_2c[0] != 0) {
    *(short *)(param_3 + 0xe) = local_2c[0];
  }
  *(undefined1 *)(param_3 + 0xf) = uStack_27;
  *(undefined1 *)((int)param_3 + 0x3e) = local_25;
LAB_008dfb9b:
  __security_check_cookie(local_8 ^ (uint)(local_2c + 0x14));
  return;
}

