// rea decompile_all
// name: FUN_00773040
// address: 0x773040
// body: available
// range: 0x773040-0x773620 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00773040(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_190 [64];
  undefined1 local_150 [64];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined4 local_e0 [12];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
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
  float local_54;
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
  float local_18;
  float local_14;
  
  uVar3 = param_3[1];
  FUN_004cfb30(&local_50,uVar3);
  FUN_004cfb30(&local_70,*param_3);
  FUN_004cfb30(&local_40,param_2);
  puVar2 = (undefined4 *)FUN_00413370(&local_80,&local_70);
  local_90 = *puVar2;
  local_8c = puVar2[1];
  local_88 = puVar2[2];
  local_84 = puVar2[3];
  puVar2 = (undefined4 *)FUN_00413370(&local_30,&local_50);
  local_80 = *puVar2;
  local_7c = puVar2[1];
  local_78 = puVar2[2];
  local_74 = puVar2[3];
  if (param_6 == 0) {
    puVar2 = &local_80;
    uVar3 = FUN_00429690(local_f0);
    FUN_0041bf80(uVar3,puVar2);
    fVar6 = (float10)FUN_00413400();
    if ((float10)0 == fVar6) {
      return;
    }
    fVar6 = (float10)FUN_004133d0((float)fVar6);
    local_14 = (float)fVar6;
    fVar6 = (float10)FUN_00413400();
    if ((float10)0 != fVar6) {
      fVar6 = (float10)FUN_00413450();
      local_54 = (float)fVar6;
      fVar6 = (float10)FUN_00413450();
      if ((float10)local_14 / (fVar6 * (float10)local_54) < (float10)0.017) {
        local_30 = *param_5;
        local_2c = param_5[1];
        local_28 = param_5[2];
        local_24 = param_5[3];
        goto LAB_007731f5;
      }
    }
    FUN_0041c120(1.0 / local_14);
    *param_5 = local_30;
    param_5[1] = local_2c;
    param_5[2] = local_28;
    param_5[3] = local_24;
  }
  else {
    FUN_00429db0(local_150,uVar3);
    puVar2 = (undefined4 *)FUN_00429690(local_f0);
    local_28 = puVar2[2];
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_24 = puVar2[3];
    *param_5 = local_30;
    param_5[1] = local_2c;
    param_5[2] = local_28;
    param_5[3] = local_24;
  }
LAB_007731f5:
  fVar6 = (float10)FUN_00413400();
  local_14 = (float)fVar6;
  fVar6 = (float10)FUN_00413400();
  local_18 = (float)fVar6;
  FUN_00413370(local_f0,&local_70);
  fVar6 = (float10)FUN_00413400();
  local_54 = (float)fVar6;
  fVar6 = (float10)FUN_004133d0(local_18);
  local_9c = (float)fVar6;
  fVar6 = (float10)FUN_004133d0(local_14);
  local_94 = (float)fVar6;
  fVar6 = (float10)FUN_004133d0(local_54);
  local_98 = (float)fVar6;
  if (fVar6 <= (float10)local_9c + (float10)local_94) {
    uVar3 = FUN_00413370(local_100,&local_70);
    FUN_0041c000(uVar3);
    local_18 = ((local_54 + local_14) - local_18) / (local_98 + local_98);
    FUN_0041bf80(&local_30,&local_40);
    puVar2 = &local_70;
    puVar7 = local_f0;
    uVar3 = FUN_0041c140(local_100,local_18);
    puVar5 = &local_30;
    fVar6 = (float10)FUN_00429070(local_14 - local_18 * local_18,0,puVar5,uVar3,puVar7,puVar2);
    fVar6 = (float10)FUN_004133d0((float)fVar6);
    FUN_0041c140(local_110,(float)fVar6);
    FUN_0041c1a0(puVar5,uVar3);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar7,puVar2);
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_40 = *param_4;
    local_3c = param_4[1];
    local_38 = param_4[2];
  }
  else {
    local_14 = local_94;
    local_18 = local_9c;
    uVar3 = FUN_00413370(local_f0,&local_70);
    FUN_0041c000(uVar3);
    puVar2 = &local_70;
    puVar5 = &local_30;
    FUN_0041c140(local_f0,local_14);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar5,puVar2);
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_44 = puVar2[3];
    puVar2 = &local_70;
    puVar7 = local_100;
    FUN_0041c140(local_f0,local_18 + local_14);
    puVar2 = (undefined4 *)FUN_0041c1a0(puVar7,puVar2);
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
  }
  local_44 = 0x3f800000;
  local_64 = 0x3f800000;
  local_34 = 0x3f800000;
  uVar3 = FUN_00413370(local_110,&local_70);
  FUN_004cce20(&local_90,uVar3);
  FUN_004cfb00();
  FUN_004298a0(&local_30);
  FUN_00429db0(local_e0,*param_3);
  local_b0 = *(undefined4 *)PTR_DAT_01ed9538;
  local_ac = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
  local_a8 = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
  local_a4 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
  puVar2 = (undefined4 *)FUN_0041c4f0(local_190,local_150);
  puVar5 = local_e0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  local_b0 = local_70;
  local_ac = local_6c;
  local_a8 = local_68;
  local_a4 = local_64;
  FUN_00771780(param_1,*param_3,local_e0,param_3[1]);
  uVar3 = FUN_00413370(local_110,&local_50);
  FUN_004cce20(&local_80,uVar3);
  FUN_004cfb00();
  FUN_004298a0(&local_30);
  FUN_00429db0(local_e0,param_3[1]);
  local_b0 = *(undefined4 *)PTR_DAT_01ed9538;
  local_ac = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
  local_a8 = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
  local_a4 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
  puVar2 = (undefined4 *)FUN_0041c4f0(local_190,local_150);
  uVar1 = local_4c;
  uVar3 = local_50;
  puVar5 = local_e0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  local_b0 = uVar3;
  local_ac = uVar1;
  local_a8 = local_48;
  local_a4 = local_44;
  FUN_00771780(param_1,param_3[1],local_e0,param_2);
  FUN_00429db0(local_e0,param_2);
  local_ac = local_3c;
  local_b0 = local_40;
  local_a8 = local_38;
  local_a4 = local_34;
  FUN_00771780(param_1,param_2,local_e0,0xffffffff);
  return;
}

