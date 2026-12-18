// rea decompile_all
// name: FUN_00edbd30
// address: 0xedbd30
// body: available
// range: 0xedbd30-0xedc1d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_00edbd30(float *param_1,int param_2,int param_3,char param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  float local_b0;
  int local_ac;
  int local_a8;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  float local_6c;
  int local_68;
  float local_64;
  float local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_3 != 0) {
    local_ac = _DAT_01ed09bc;
    iVar6 = FUN_00e83e30(param_1,param_1 + 4,param_1 + 8,&local_ac);
    if (iVar6 == 0) {
      FUN_00edb1b0(param_1,param_1 + 4,param_1 + 8,&local_20);
      local_78 = 0;
      local_74 = 0;
      local_70 = 0x80000000;
      if (param_4 == '\0') {
        local_7c = 0x40490fdb;
      }
      else {
        local_7c = 0;
      }
      local_88 = 0;
      local_84 = 0;
      local_80 = 0x80000000;
      if (param_4 == '\0') {
        local_8c = 0x40490fdb;
      }
      else {
        local_8c = 0;
      }
      local_98 = 0;
      local_94 = 0;
      local_90 = 0x80000000;
      if (param_4 == '\0') {
        local_9c = 0x40490fdb;
      }
      else {
        local_9c = 0;
      }
      local_5c = &local_7c;
      local_58 = &local_8c;
      local_54 = &local_9c;
      if (0 < param_3) {
        local_a8 = param_2 + 0x10;
        local_ac = param_3;
        do {
          iVar11 = local_a8;
          local_68 = _DAT_01ed09bc;
          iVar6 = local_a8 + 0x10;
          iVar1 = local_a8 + -0x10;
          iVar7 = FUN_00e83e30(iVar1,local_a8,iVar6,&local_68);
          if (iVar7 == 0) {
            FUN_00edb1b0(iVar1,iVar11,iVar6,&local_40);
            iVar6 = 0;
            pfVar12 = param_1;
            do {
              pfVar10 = param_1 + ((iVar6 + 1) % 3) * 4;
              local_50 = *pfVar10 - *pfVar12;
              local_4c = pfVar10[1] - pfVar12[1];
              local_48 = pfVar10[2] - pfVar12[2];
              fVar3 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
              if (0.0 < fVar3) {
                fVar2 = fVar3 * 0.5;
                local_60 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f
                                  );
                fVar4 = local_60 * 1.5 - local_60 * fVar2 * local_60 * local_60;
                fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
                fVar2 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
                local_b0 = fVar3;
              }
              else {
                fVar2 = 0.0;
              }
              local_50 = fVar2 * local_50;
              local_4c = fVar2 * local_4c;
              local_48 = local_48 * fVar2;
              if (ABS(local_48 * local_38 + local_40 * local_50 + local_3c * local_4c) < param_5) {
                local_a0 = 0;
                local_b0 = 1.0;
                pcVar8 = (char *)FUN_00edb400(&local_a1,pfVar12,pfVar10,local_a8 + -0x10,&local_40,
                                              param_5,&local_a0,&local_b0);
                if (*pcVar8 != '\0') {
                  local_30 = local_18 * local_4c - local_1c * local_48;
                  local_2c = local_48 * local_20 - local_18 * local_50;
                  local_28 = local_1c * local_50 - local_20 * local_4c;
                  fVar3 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
                  if (0.0 < fVar3) {
                    fVar2 = fVar3 * 0.5;
                    local_6c = (float)(0x5f375a86U - ((int)fVar3 >> 1) &
                                      (int)fVar3 + 0x7f800000 >> 0x1f);
                    fVar4 = local_6c * 1.5 - local_6c * fVar2 * local_6c * local_6c;
                    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
                    local_24 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
                    local_64 = fVar3;
                  }
                  else {
                    local_24 = 0.0;
                  }
                  local_30 = local_24 * local_30;
                  local_2c = local_2c * local_24;
                  local_28 = local_28 * local_24;
                  local_24 = local_24 * 0.0;
                  fVar13 = (float10)FUN_00edad50(&local_20,&local_30,&local_40);
                  FUN_00edf820(local_a0,local_b0,(float)fVar13);
                }
              }
              iVar6 = iVar6 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar6 < 3);
            iVar11 = local_a8;
          }
          local_a8 = iVar11 + 0x30;
          local_ac = local_ac + -1;
        } while (local_ac != 0);
        local_ac = 0;
      }
      uVar5 = 0;
      iVar6 = 0;
      do {
        fVar13 = (float10)FUN_00edf880();
        uVar9 = FUN_00ed87f0((float)fVar13);
        uVar5 = FUN_00edaa30(uVar5,iVar6,uVar9);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      local_94 = 0;
      if ((local_90 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,(local_90 & 0x3fffffff) * 0xc);
      }
      local_98 = 0;
      local_90 = 0x80000000;
      local_84 = 0;
      if ((local_80 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_88,(local_80 & 0x3fffffff) * 0xc);
      }
      local_88 = 0;
      local_80 = 0x80000000;
      local_74 = 0;
      if ((local_70 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,(local_70 & 0x3fffffff) * 0xc);
      }
      return uVar5;
    }
  }
  return 0;
}

