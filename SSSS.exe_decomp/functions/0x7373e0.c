// rea decompile_all
// name: FUN_007373e0
// address: 0x7373e0
// body: available
// range: 0x7373e0-0x73776e inclusive
// range: 0x737770-0x7378a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007373e0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_130 [44];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_34;
  int local_30;
  int local_2c;
  float local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  local_14 = FUN_00404940();
  local_2c = FUN_0041c5f0();
  local_1c = FUN_00505350();
  local_34 = *(int *)(param_1 + 0x130);
  *(undefined4 *)(local_20 + 0x8f0 + local_34 * 4) = param_4;
  iVar9 = 0;
  if (param_3 < 0xb) {
    local_24 = 0xe - param_3;
  }
  else {
    local_24 = 2;
  }
  if (param_7 != 0) {
    FUN_004112d0();
    FUN_006a6050(0x15);
    FUN_00410ea0(0);
    FUN_00410e90(0);
    FUN_00411820();
    FUN_006a6070(1,1);
    FUN_004101c0(1);
    FUN_004102e0(1,1,3);
    FUN_00410210(1,8,0xffffffff,0xffffffff);
    FUN_00425060(1);
    uVar5 = FUN_0076fbd0();
    FUN_00424ff0(uVar5);
    FUN_004250b0(1);
    FUN_00425000(*(undefined4 *)(local_34 * 0x470 + 0x14 + local_20));
    FUN_00736330(1);
    FUN_0043f000(0,0);
  }
  local_18 = 0;
  local_28 = 1.0 / (float)local_24;
  if (0 < local_24) {
    puVar8 = local_130;
    do {
      puVar6 = (undefined4 *)
               FUN_0071d230(&local_50,param_2,param_2,param_2 + 0x10,param_2 + 0x20,
                            (float)local_18 * local_28);
      uVar5 = puVar6[1];
      *puVar8 = *puVar6;
      uVar1 = puVar6[2];
      uVar2 = puVar6[3];
      puVar8[1] = uVar5;
      local_14 = local_18 + 1;
      fVar3 = (float)local_14;
      puVar8[2] = uVar1;
      fVar3 = fVar3 * local_28;
      puVar8[3] = uVar2;
      puVar6 = (undefined4 *)
               FUN_0071d230(local_60,param_2,param_2,param_2 + 0x10,param_2 + 0x20,fVar3);
      puVar8[4] = *puVar6;
      puVar8[5] = puVar6[1];
      uVar5 = puVar6[3];
      puVar8[6] = puVar6[2];
      puVar8[7] = uVar5;
      iVar9 = FUN_007370e0(param_1,puVar8,puVar8 + 4,iVar9,param_5,param_6,param_7);
      if (*(int *)(local_20 + 0x8f0 + local_34 * 4) <= iVar9) goto LAB_00737757;
      puVar8 = puVar8 + 4;
      local_18 = local_14;
    } while (local_14 < local_24);
  }
  iVar7 = param_3 + -3;
  local_30 = 0;
  local_2c = iVar7;
  if (0 < iVar7) {
    local_1c = param_2 + 0x20;
    do {
      local_18 = 0;
      if (0 < local_24) {
        puVar8 = local_130;
        do {
          puVar6 = (undefined4 *)
                   FUN_0071d230(local_60,local_1c + -0x20,local_1c + -0x10,local_1c,local_1c + 0x10,
                                (float)local_18 * local_28);
          uVar5 = puVar6[1];
          *puVar8 = *puVar6;
          uVar1 = puVar6[2];
          puVar8[1] = uVar5;
          uVar5 = puVar6[3];
          local_14 = local_18 + 1;
          iVar7 = local_1c + 0x10;
          fVar3 = (float)local_14 * local_28;
          puVar8[2] = uVar1;
          puVar8[3] = uVar5;
          puVar6 = (undefined4 *)
                   FUN_0071d230(&local_50,local_1c + -0x20,local_1c + -0x10,local_1c,iVar7,fVar3);
          puVar8[4] = *puVar6;
          puVar8[5] = puVar6[1];
          uVar5 = puVar6[3];
          puVar8[6] = puVar6[2];
          puVar8[7] = uVar5;
          iVar9 = FUN_007370e0(param_1,puVar8,puVar8 + 4,iVar9,param_5,param_6,param_7);
          if (*(int *)(local_20 + 0x8f0 + local_34 * 4) <= iVar9) goto LAB_00737757;
          puVar8 = puVar8 + 4;
          local_18 = local_14;
        } while (local_14 < local_24);
        iVar7 = local_2c;
      }
      local_30 = local_30 + 1;
      local_1c = local_1c + 0x10;
    } while (local_30 < iVar7);
  }
  local_18 = 0;
  if (0 < local_24) {
    local_30 = (param_3 + -2) * 0x10 + param_2;
    local_2c = iVar7 * 0x10 + param_2;
    local_1c = param_3 * 0x10 + -0x10 + param_2;
    puVar8 = local_130;
    do {
      puVar8 = puVar8 + 4;
      puVar6 = (undefined4 *)
               FUN_0071d230(local_60,local_2c,local_30,local_1c,local_1c,(float)local_18 * local_28)
      ;
      uVar5 = puVar6[1];
      puVar8[-4] = *puVar6;
      uVar1 = puVar6[2];
      puVar8[-3] = uVar5;
      iVar4 = local_1c;
      uVar5 = puVar6[3];
      local_14 = local_18 + 1;
      fVar3 = (float)local_14;
      puVar8[-2] = uVar1;
      iVar7 = local_30;
      fVar3 = fVar3 * local_28;
      puVar8[-1] = uVar5;
      puVar6 = (undefined4 *)FUN_0071d230(local_70,local_2c,iVar7,iVar4,iVar4,fVar3);
      uVar5 = puVar6[1];
      *puVar8 = *puVar6;
      uVar1 = puVar6[2];
      puVar8[1] = uVar5;
      uVar5 = puVar6[3];
      puVar8[2] = uVar1;
      puVar8[3] = uVar5;
      iVar9 = FUN_007370e0(param_1,puVar8 + -4,puVar8,iVar9,param_5,param_6,param_7);
      if (*(int *)(local_20 + 0x8f0 + local_34 * 4) <= iVar9) {
LAB_00737757:
        if (param_7 != 0) {
          FUN_00736860();
        }
        return 0;
      }
      if (local_18 == local_24 + -1) {
        puVar6 = (undefined4 *)FUN_00413370(local_80,puVar8 + -4);
        local_50 = *puVar6;
        local_4c = puVar6[1];
        local_48 = puVar6[2];
        local_44 = puVar6[3];
        FUN_0041c0c0();
        FUN_00736fd0(param_1,local_1c,&local_50,param_5,param_6,param_7);
      }
      local_18 = local_14;
    } while (local_14 < local_24);
  }
  if (param_7 != 0) {
    FUN_00736860();
  }
  return 1;
}

