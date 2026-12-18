// rea decompile_all
// name: FUN_00b5b100
// address: 0xb5b100
// body: available
// range: 0xb5b100-0xb5b3f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5b100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94;
  int *local_90;
  undefined4 local_8c;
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
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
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
  
  local_5c = param_1[1];
  local_60 = *param_1;
  local_58 = param_1[2];
  local_54 = param_1[3];
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  local_34 = param_3[3];
  local_b0 = 0;
  local_ac = 0;
  local_a8 = -0x80000000;
  FUN_00e77df0(&local_60,3,&local_30);
  uVar2 = *(undefined4 *)(in_ECX + 0x2c);
  local_90 = &local_b0;
  local_78 = local_28;
  local_80 = local_30;
  local_7c = local_2c;
  local_6c = local_1c;
  local_74 = local_24;
  local_70 = local_20;
  local_a4[2] = 0x80000000;
  local_8c = 1;
  local_68 = local_18;
  local_64 = local_14;
  local_a4[0] = 0;
  local_a4[1] = 0;
  local_94 = 0x40;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_a4[3] = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0x100) || (*(uint *)((int)pvVar3 + 0x10) < local_a4[3] + 0x100U))
  {
    local_a4[3] = FUN_009bc150(0x100);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_a4[3] + 0x100U;
  }
  local_a4[2] = -0x7fffffc0;
  local_a4[0] = local_a4[3];
  FUN_00b8ba50(uVar2,local_a4,&local_90);
  iVar4 = local_94;
  iVar6 = local_a4[3];
  if (local_a4[3] == local_a4[0]) {
    local_a4[1] = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (uVar5 + iVar6 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar5);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar6;
  }
  iVar6 = 0;
  local_a4[1] = 0;
  if (-1 < local_a4[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a4[0],local_a4[2] * 4);
  }
  if (0 < local_ac) {
    do {
      iVar4 = *(int *)(*(int *)(local_b0 + iVar6 * 4) + 8);
      local_90 = *(int **)(iVar4 + 0x20);
      local_8c = *(undefined4 *)(iVar4 + 0x24);
      local_88 = *(undefined4 *)(iVar4 + 0x28);
      local_84 = *(undefined4 *)(iVar4 + 0x2c);
      iVar4 = *(int *)(*(int *)(local_b0 + iVar6 * 4) + 0xc);
      local_80 = *(undefined4 *)(iVar4 + 0x20);
      local_7c = *(undefined4 *)(iVar4 + 0x24);
      local_78 = *(undefined4 *)(iVar4 + 0x28);
      local_74 = *(undefined4 *)(iVar4 + 0x2c);
      iVar4 = *(int *)(*(int *)(local_b0 + iVar6 * 4) + 0x10);
      local_70 = *(undefined4 *)(iVar4 + 0x20);
      local_6c = *(undefined4 *)(iVar4 + 0x24);
      local_68 = *(undefined4 *)(iVar4 + 0x28);
      local_64 = *(undefined4 *)(iVar4 + 0x2c);
      iVar4 = FUN_00e85ca0(&local_60,&local_90);
      if (iVar4 != 0) {
        puVar1 = (undefined4 *)(local_b0 + iVar6 * 4);
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,4);
        }
        *(undefined4 *)(*param_4 + param_4[1] * 4) = *puVar1;
        param_4[1] = param_4[1] + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_ac);
  }
  local_ac = 0;
  if (-1 < local_a8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b0,local_a8 * 4);
  }
  return;
}

