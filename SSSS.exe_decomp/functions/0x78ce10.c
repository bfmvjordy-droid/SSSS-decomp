// rea decompile_all
// name: FUN_0078ce10
// address: 0x78ce10
// body: available
// range: 0x78ce10-0x78d468 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078ce10(int param_1,undefined4 param_2,float param_3,float param_4,uint param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_120 [64];
  undefined1 local_e0 [28];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_64;
  int local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_58 = 0;
  if (param_1 == 1) {
LAB_0078ce9e:
    local_58 = 1;
LAB_0078cea1:
    if ((*(int *)(in_ECX + 0xf0) == 0) ||
       (((param_5 & 1) == 0 && (iVar3 = FUN_0077e8d0(), iVar3 == 0)))) goto LAB_0078ce49;
    bVar1 = true;
    puVar2 = (undefined4 *)(in_ECX + 0x110);
  }
  else {
    if (param_1 == 2) {
      local_58 = 1;
      iVar3 = FUN_0077e8d0();
      if ((iVar3 != 0) &&
         ((iVar3 = FUN_00518730(1), iVar3 != 0 || (iVar3 = FUN_00518730(0), iVar3 != 0))))
      goto LAB_0078cea1;
    }
    else if (param_1 == 3) goto LAB_0078ce9e;
LAB_0078ce49:
    bVar1 = false;
    puVar2 = (undefined4 *)FUN_00519bb0();
  }
  local_50 = *puVar2;
  local_4c = (float)puVar2[1];
  local_48 = puVar2[2];
  local_44 = puVar2[3];
  if (bVar1) {
    puVar2 = (undefined4 *)(in_ECX + 0x100);
  }
  else {
    puVar2 = (undefined4 *)FUN_00513960();
  }
  local_b0 = *puVar2;
  local_ac = puVar2[1];
  local_a8 = puVar2[2];
  local_a4 = puVar2[3];
  FUN_00434ca0(param_3);
  puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
  local_30 = *puVar2;
  local_2c = (float)puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  FUN_0041c120(param_2);
  FUN_0041c180(&local_b0);
  if ((((param_5 & 8) != 0) && (iVar3 = FUN_00607c90(), iVar3 != 0)) &&
     (iVar3 = FUN_0077ed30(local_e0,&local_74), iVar3 != 0)) {
    FUN_00413370(&local_40,&local_30);
    local_34 = 0;
    local_3c = 0.0;
    fVar5 = (float10)FUN_00413400();
    local_c0 = (float)fVar5;
    fVar6 = (float10)local_74;
    if ((NAN(fVar5) || NAN(fVar6)) || fVar5 < fVar6 == (fVar5 == fVar6)) {
      FUN_00434ca0(-param_3);
      puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
      local_20 = *puVar2;
      local_1c = (float)puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      FUN_0041c120(param_2);
      FUN_0041c180(&local_b0);
      FUN_00413370(&local_40,&local_20);
      local_34 = 0;
      local_3c = 0.0;
      fVar5 = (float10)FUN_00413400();
      local_bc = (float)fVar5;
      fVar6 = (float10)local_74;
      if ((NAN(fVar5) || NAN(fVar6)) || fVar5 < fVar6 == (fVar5 == fVar6)) {
        fVar6 = (float10)FUN_0053a4e0(0x40);
        fVar6 = (float10)FUN_00413a60((float)fVar6);
        local_54 = (float)fVar6;
        FUN_00434ca0((float)fVar6);
        puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
        local_a0 = *puVar2;
        local_9c = (float)puVar2[1];
        local_98 = puVar2[2];
        local_94 = puVar2[3];
        FUN_0041c120(param_2);
        FUN_0041c180(&local_b0);
        FUN_00413370(&local_40,&local_a0);
        local_34 = 0;
        local_3c = 0.0;
        fVar6 = (float10)FUN_00413400();
        local_b4 = (float)fVar6;
        FUN_00434ca0(-local_54);
        puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
        local_90 = *puVar2;
        local_8c = (float)puVar2[1];
        local_88 = puVar2[2];
        local_84 = puVar2[3];
        FUN_0041c120(param_2);
        FUN_0041c180(&local_b0);
        FUN_00413370(&local_40,&local_90);
        local_34 = 0;
        local_3c = 0.0;
        fVar6 = (float10)FUN_00413400();
        local_b8 = (float)fVar6;
        local_54 = 3.1415927 - local_54;
        FUN_00434ca0(local_54);
        puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
        local_40 = *puVar2;
        local_3c = (float)puVar2[1];
        local_38 = puVar2[2];
        local_34 = puVar2[3];
        FUN_0041c120(param_2);
        FUN_0041c180(&local_b0);
        FUN_00413370(local_70,&local_40);
        local_64 = 0;
        local_6c = 0;
        fVar6 = (float10)FUN_00413400();
        local_c4 = (float)fVar6;
        FUN_00434ca0(-local_54);
        puVar2 = (undefined4 *)FUN_004d5cb0(local_70,local_120);
        local_50 = *puVar2;
        local_4c = (float)puVar2[1];
        local_48 = puVar2[2];
        local_44 = puVar2[3];
        FUN_0041c120(param_2);
        FUN_0041c180(&local_b0);
        FUN_00413370(local_70,&local_50);
        local_64 = 0;
        local_6c = 0;
        fVar5 = (float10)FUN_00413400();
        fVar6 = (float10)local_c0;
        if ((float10)local_bc < fVar6) {
          local_30 = local_20;
          local_2c = local_1c;
          local_28 = local_18;
          local_24 = local_14;
          fVar6 = (float10)local_bc;
        }
        if ((float10)local_b4 < fVar6) {
          local_30 = local_a0;
          local_2c = local_9c;
          local_28 = local_98;
          local_24 = local_94;
          fVar6 = (float10)local_b4;
        }
        if ((float10)local_b8 < fVar6) {
          local_30 = local_90;
          local_2c = local_8c;
          local_28 = local_88;
          local_24 = local_84;
          fVar6 = (float10)local_b8;
        }
        if ((float10)local_c4 < fVar6) {
          local_30 = local_40;
          local_2c = local_3c;
          local_28 = local_38;
          local_24 = local_34;
          fVar6 = (float10)local_c4;
        }
        if (fVar5 < fVar6) {
          local_30 = local_50;
          local_2c = local_4c;
          local_28 = local_48;
          local_24 = local_44;
        }
      }
      else {
        local_30 = local_20;
        local_2c = local_1c;
        local_28 = local_18;
        local_24 = local_14;
      }
    }
  }
  if (param_1 == 3) {
    iVar3 = FUN_00513960();
    local_2c = *(float *)(iVar3 + 4);
  }
  local_2c = local_2c + param_4;
  if ((param_5 & 4) == 0) {
    if (bVar1) {
      FUN_00780050(&local_20,&local_30,0);
      goto LAB_0078d448;
    }
    if (local_58 != 0) {
      puVar2 = (undefined4 *)FUN_00519bb0();
      local_20 = *puVar2;
      local_1c = (float)puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      goto LAB_0078d448;
    }
    uVar4 = FUN_00513960();
    puVar2 = (undefined4 *)FUN_00413370(local_70,uVar4);
    local_20 = *puVar2;
    local_18 = puVar2[2];
    local_14 = 0;
    local_1c = 0.0;
    iVar3 = FUN_00782d80();
    if (iVar3 == 0) {
      FUN_0041c0c0();
      goto LAB_0078d448;
    }
  }
  puVar2 = (undefined4 *)FUN_00519bb0();
  local_20 = *puVar2;
  local_1c = (float)puVar2[1];
  local_18 = puVar2[2];
  local_14 = puVar2[3];
LAB_0078d448:
  FUN_00789a50(&local_30,&local_20,param_5 & 2);
  return;
}

