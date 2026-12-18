// rea decompile_all
// name: FUN_00733430
// address: 0x733430
// body: available
// range: 0x733430-0x7338e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00733430(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_e0 [24];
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
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  local_14 = FUN_00404940();
  local_2c = FUN_0041c5f0();
  local_24 = (float)FUN_00505350();
  local_34 = *(int *)(param_1 + 0x130);
  *(undefined4 *)(local_20 + 0x27f0 + local_34 * 4) = param_4;
  iVar8 = 0;
  local_1c = 0;
  if (param_3 < 0xb) {
    local_28 = 9 - param_3;
  }
  else {
    local_28 = 2;
  }
  if (*(short *)(param_1 + 0x194) == 2) {
    local_1c = 3;
  }
  if (param_8 != 0) {
    FUN_004112d0();
    FUN_006a6050(10);
    FUN_00410e90(0);
    FUN_00410ea0(1);
    FUN_00411820();
    FUN_006a6070(1,1);
    FUN_00425060(1);
    local_30 = local_34 * 0x4fc + local_1c;
    FUN_00424ff0(*(undefined4 *)(local_20 + 0x2c + local_30 * 4));
    FUN_004250b0(1);
    FUN_00425000(*(undefined4 *)(local_20 + 0x14 + local_30 * 4));
    FUN_0043f000(0,0);
  }
  local_18 = 0;
  local_24 = 1.0 / (float)local_28;
  if (0 < local_28) {
    puVar7 = local_e0;
    do {
      puVar5 = (undefined4 *)
               FUN_0071d230(&local_50,param_2,param_2,param_2 + 0x10,param_2 + 0x20,
                            (float)local_18 * local_24);
      uVar1 = puVar5[1];
      *puVar7 = *puVar5;
      uVar2 = puVar5[2];
      puVar7[1] = uVar1;
      uVar1 = puVar5[3];
      local_1c = local_18 + 1;
      fVar3 = (float)local_1c;
      puVar7[2] = uVar2;
      fVar3 = fVar3 * local_24;
      puVar7[3] = uVar1;
      puVar5 = (undefined4 *)
               FUN_0071d230(local_60,param_2,param_2,param_2 + 0x10,param_2 + 0x20,fVar3);
      puVar7[4] = *puVar5;
      puVar7[5] = puVar5[1];
      uVar1 = puVar5[3];
      puVar7[6] = puVar5[2];
      puVar7[7] = uVar1;
      iVar8 = FUN_00733220(param_1,puVar7,puVar7 + 4,iVar8,param_5,param_6,param_7,param_8);
      if (*(int *)(local_20 + 0x27f0 + local_34 * 4) <= iVar8) goto LAB_0073378f;
      puVar7 = puVar7 + 4;
      local_18 = local_1c;
    } while (local_1c < local_28);
  }
  iVar6 = param_3 + -3;
  local_2c = 0;
  local_30 = iVar6;
  if (0 < iVar6) {
    local_14 = param_2 + 0x20;
    do {
      local_18 = 0;
      if (0 < local_28) {
        puVar7 = local_e0;
        do {
          puVar5 = (undefined4 *)
                   FUN_0071d230(local_60,local_14 + -0x20,local_14 + -0x10,local_14,local_14 + 0x10,
                                (float)local_18 * local_24);
          uVar1 = puVar5[1];
          *puVar7 = *puVar5;
          uVar2 = puVar5[2];
          puVar7[1] = uVar1;
          uVar1 = puVar5[3];
          local_1c = local_18 + 1;
          iVar6 = local_14 + 0x10;
          fVar3 = (float)local_1c * local_24;
          puVar7[2] = uVar2;
          puVar7[3] = uVar1;
          puVar5 = (undefined4 *)
                   FUN_0071d230(&local_50,local_14 + -0x20,local_14 + -0x10,local_14,iVar6,fVar3);
          puVar7[4] = *puVar5;
          puVar7[5] = puVar5[1];
          uVar1 = puVar5[3];
          puVar7[6] = puVar5[2];
          puVar7[7] = uVar1;
          iVar8 = FUN_00733220(param_1,puVar7,puVar7 + 4,iVar8,param_5,param_6,param_7,param_8);
          if (*(int *)(local_20 + 0x27f0 + local_34 * 4) <= iVar8) goto LAB_0073378f;
          puVar7 = puVar7 + 4;
          local_18 = local_1c;
        } while (local_1c < local_28);
        iVar6 = local_30;
      }
      local_2c = local_2c + 1;
      local_14 = local_14 + 0x10;
    } while (local_2c < iVar6);
  }
  local_18 = 0;
  if (0 < local_28) {
    local_2c = (param_3 + -2) * 0x10 + param_2;
    local_30 = iVar6 * 0x10 + param_2;
    local_14 = param_3 * 0x10 + -0x10 + param_2;
    puVar7 = local_e0;
    do {
      puVar7 = puVar7 + 4;
      puVar5 = (undefined4 *)
               FUN_0071d230(local_60,local_30,local_2c,local_14,local_14,(float)local_18 * local_24)
      ;
      uVar1 = puVar5[1];
      puVar7[-4] = *puVar5;
      uVar2 = puVar5[2];
      puVar7[-3] = uVar1;
      iVar4 = local_14;
      uVar1 = puVar5[3];
      local_1c = local_18 + 1;
      fVar3 = (float)local_1c;
      puVar7[-2] = uVar2;
      iVar6 = local_2c;
      fVar3 = fVar3 * local_24;
      puVar7[-1] = uVar1;
      puVar5 = (undefined4 *)FUN_0071d230(local_70,local_30,iVar6,iVar4,iVar4,fVar3);
      uVar1 = puVar5[1];
      *puVar7 = *puVar5;
      uVar2 = puVar5[2];
      puVar7[1] = uVar1;
      uVar1 = puVar5[3];
      puVar7[2] = uVar2;
      puVar7[3] = uVar1;
      iVar8 = FUN_00733220(param_1,puVar7 + -4,puVar7,iVar8,param_5,param_6,param_7,param_8);
      if (*(int *)(local_20 + 0x27f0 + local_34 * 4) <= iVar8) {
LAB_0073378f:
        if (param_8 != 0) {
          FUN_00732ec0();
        }
        return 0;
      }
      if (local_18 == local_28 + -1) {
        puVar5 = (undefined4 *)FUN_00413370(local_80,puVar7 + -4);
        local_50 = *puVar5;
        local_4c = puVar5[1];
        local_48 = puVar5[2];
        local_44 = puVar5[3];
        FUN_0041c0c0();
        FUN_007330f0(param_1,local_14,&local_50,param_5,param_6,param_7,param_8);
      }
      local_18 = local_1c;
    } while (local_1c < local_28);
  }
  if (param_8 != 0) {
    FUN_00732ec0();
  }
  return 1;
}

