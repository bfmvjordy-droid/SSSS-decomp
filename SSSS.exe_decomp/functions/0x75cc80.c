// rea decompile_all
// name: FUN_0075cc80
// address: 0x75cc80
// body: available
// range: 0x75cc80-0x75d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075cc80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 local_170 [16];
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150 [84];
  float local_fc;
  undefined1 local_70 [28];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_54 = FUN_00745290();
  local_34 = FUN_00739d40();
  puVar1 = (undefined4 *)(param_1 + 0x80);
  FUN_00757e40(&local_160,param_1,puVar1,PTR_DAT_01ed8d0c,0,0);
  fVar5 = (float10)FUN_00743880(param_1,local_fc,0xffffffff);
  local_fc = (float)fVar5;
  puVar2 = (undefined4 *)FUN_0074b370(&local_50,param_1,(float)fVar5);
  local_30 = *puVar2;
  local_2c = puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  FUN_0041c180(&local_30);
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  local_15c = *(undefined4 *)(param_1 + 0x84);
  local_160 = *puVar1;
  local_158 = *(undefined4 *)(param_1 + 0x88);
  local_154 = *(undefined4 *)(param_1 + 0x8c);
  FUN_0041bf80(local_150,param_1 + 0x90);
  FUN_0041c0c0();
  uVar3 = FUN_00535010(&local_54,param_1 + 0x120);
  fVar5 = (float10)FUN_00534fc0(uVar3);
  iVar4 = *(int *)(param_2 + 0x80);
  if (iVar4 == 1) {
    if (((float10)*(float *)(param_3 + 0x18) < fVar5) &&
       (iVar4 = FUN_00757a40(&local_50,0,&local_160), iVar4 != 0)) {
      local_15c = local_4c;
      local_160 = local_50;
      local_158 = local_48;
      local_154 = local_44;
      FUN_007390d0(&local_160);
      *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + 0.1;
      return 0;
    }
  }
  else if (iVar4 == 2) {
    if ((float10)*(float *)(param_3 + 0x18) < fVar5) {
      puVar2 = (undefined4 *)FUN_0041c140(local_170,*(undefined4 *)(param_2 + 0x84));
      local_2c = puVar2[1];
      local_30 = *puVar2;
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
      }
      uVar3 = *(undefined4 *)(param_2 + 0x84);
      puVar6 = local_170;
      FUN_00429690(local_70);
      puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_15c = *(undefined4 *)(param_1 + 0x84);
      local_24 = puVar2[3];
      local_160 = *puVar1;
      local_158 = *(undefined4 *)(param_1 + 0x88);
      local_154 = *(undefined4 *)(param_1 + 0x8c);
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
        *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + 0.1;
        return 0;
      }
    }
  }
  else if (iVar4 == 3) {
    if ((float10)*(float *)(param_3 + 0x18) < fVar5) {
      puVar2 = (undefined4 *)FUN_0041c140(local_70,*(undefined4 *)(param_1 + 0x148));
      local_2c = puVar2[1];
      local_30 = *puVar2;
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x148);
      puVar6 = local_70;
      FUN_00429690(local_170);
      puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      local_160 = *puVar1;
      local_15c = *(undefined4 *)(param_1 + 0x84);
      local_154 = *(undefined4 *)(param_1 + 0x8c);
      local_158 = *(undefined4 *)(param_1 + 0x88);
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_15c = local_1c;
        local_160 = local_20;
        local_158 = local_18;
        local_154 = local_14;
        FUN_007390d0(&local_160);
        *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + 0.1;
        *(float *)(param_1 + 0x148) = *(float *)(param_2 + 0x84) + *(float *)(param_1 + 0x148);
        return 0;
      }
    }
  }
  else {
    if (((float10)0.25 <= fVar5) || ((*(uint *)(param_1 + 0x134) & 0x4000) != 0)) {
      if (((float10)0.25 < fVar5) &&
         ((fVar5 < (float10)0.5 && ((*(uint *)(param_1 + 0x134) & 0x4000000) == 0)))) {
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xffffbfff;
        puVar2 = (undefined4 *)FUN_0041c140(local_70,0x40000000);
        local_30 = *puVar2;
        local_2c = puVar2[1];
        local_28 = puVar2[2];
        local_24 = puVar2[3];
        FUN_0041c180(&local_30);
        local_154 = 0x3f800000;
        iVar4 = FUN_00757a40(&local_20,0,&local_160);
        if (iVar4 != 0) {
          local_15c = local_1c;
          local_160 = local_20;
          local_158 = local_18;
          local_154 = local_14;
          FUN_007390d0(&local_160);
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000000;
        }
        uVar3 = 0x40000000;
        puVar6 = local_70;
        FUN_00429690(local_170);
        puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
        local_30 = *puVar2;
        local_2c = puVar2[1];
        local_28 = puVar2[2];
        local_15c = *(undefined4 *)(param_1 + 0x84);
        local_24 = puVar2[3];
        local_160 = *puVar1;
        local_158 = *(undefined4 *)(param_1 + 0x88);
        local_154 = *(undefined4 *)(param_1 + 0x8c);
        FUN_0041c180(&local_30);
        local_154 = 0x3f800000;
        iVar4 = FUN_00757a40(&local_20,0,&local_160);
        if (iVar4 == 0) {
          return 0;
        }
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000000;
        return 0;
      }
      if ((((float10)0.5 < fVar5) && (fVar5 < (float10)0.75)) &&
         ((*(uint *)(param_1 + 0x134) & 0x8000000) == 0)) {
        iVar4 = FUN_00757a40(&local_20,0,&local_160);
        if (iVar4 != 0) {
          local_15c = local_1c;
          local_160 = local_20;
          local_158 = local_18;
          local_154 = local_14;
          FUN_007390d0(&local_160);
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x8000000;
        }
        puVar2 = (undefined4 *)FUN_0041c140(local_70,0x40800000);
        local_2c = puVar2[1];
        local_30 = *puVar2;
        local_28 = puVar2[2];
        local_24 = puVar2[3];
        FUN_0041c180(&local_30);
        local_154 = 0x3f800000;
        iVar4 = FUN_00757a40(&local_20,0,&local_160);
        if (iVar4 != 0) {
          local_160 = local_20;
          local_15c = local_1c;
          local_154 = local_14;
          local_158 = local_18;
          FUN_007390d0(&local_160);
          *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x8000000;
        }
        uVar3 = 0x40800000;
        puVar6 = local_70;
        FUN_00429690(local_170);
        puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
        local_30 = *puVar2;
        local_2c = puVar2[1];
        local_28 = puVar2[2];
        local_24 = puVar2[3];
        local_160 = *puVar1;
        local_15c = *(undefined4 *)(param_1 + 0x84);
        local_154 = *(undefined4 *)(param_1 + 0x8c);
        local_158 = *(undefined4 *)(param_1 + 0x88);
        FUN_0041c180(&local_30);
        local_154 = 0x3f800000;
        iVar4 = FUN_00757a40(&local_20,0,&local_160);
        if (iVar4 == 0) {
          return 0;
        }
        local_15c = local_1c;
        local_160 = local_20;
        local_158 = local_18;
        local_154 = local_14;
        FUN_007390d0(&local_160);
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x8000000;
        return 0;
      }
      if (fVar5 <= (float10)0.75) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x134) & 0x4000) != 0) {
        return 0;
      }
      puVar2 = (undefined4 *)FUN_0041c140(local_70,0x40c00000);
      local_2c = puVar2[1];
      local_30 = *puVar2;
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000;
      }
      puVar2 = (undefined4 *)FUN_0041c140(local_70,0x40000000);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_15c = *(undefined4 *)(param_1 + 0x84);
      local_24 = puVar2[3];
      local_160 = *puVar1;
      local_158 = *(undefined4 *)(param_1 + 0x88);
      local_154 = *(undefined4 *)(param_1 + 0x8c);
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_160 = local_20;
        local_15c = local_1c;
        local_154 = local_14;
        local_158 = local_18;
        FUN_007390d0(&local_160);
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000;
      }
      uVar3 = 0x40c00000;
      puVar6 = local_70;
      FUN_00429690(local_170);
      puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      local_160 = *puVar1;
      local_15c = *(undefined4 *)(param_1 + 0x84);
      local_154 = *(undefined4 *)(param_1 + 0x8c);
      local_158 = *(undefined4 *)(param_1 + 0x88);
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 != 0) {
        local_15c = local_1c;
        local_160 = local_20;
        local_158 = local_18;
        local_154 = local_14;
        FUN_007390d0(&local_160);
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000;
      }
      uVar3 = 0x40000000;
      puVar6 = local_70;
      FUN_00429690(local_170);
      puVar2 = (undefined4 *)FUN_0041c140(puVar6,uVar3);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_15c = *(undefined4 *)(param_1 + 0x84);
      local_24 = puVar2[3];
      local_160 = *puVar1;
      local_158 = *(undefined4 *)(param_1 + 0x88);
      local_154 = *(undefined4 *)(param_1 + 0x8c);
      FUN_0041c180(&local_30);
      local_154 = 0x3f800000;
      iVar4 = FUN_00757a40(&local_20,0,&local_160);
      if (iVar4 == 0) {
        return 0;
      }
      local_160 = local_20;
    }
    else {
      iVar4 = FUN_00757a40(&local_50,0,&local_160);
      if (iVar4 == 0) {
        return 0;
      }
      local_160 = local_50;
    }
    FUN_007390d0(&local_160);
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x4000;
  }
  return 0;
}

