// rea decompile_all
// name: FUN_0086ff50
// address: 0x86ff50
// body: available
// range: 0x86ff50-0x8707c9 inclusive
// range: 0x8707d0-0x870998 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0086ff50(int param_1)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined1 local_6;
  byte local_5;
  
  local_c = FUN_0080c120();
  piVar3 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar3);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  if ((*(float *)(in_ECX + 0x1dc) < *(float *)(in_ECX + 0x150)) ||
     (*(float *)(in_ECX + 0x154) < *(float *)(in_ECX + 0x1dc))) {
    local_20 = *(float *)(in_ECX + 0x150);
  }
  else {
    local_20 = *(float *)(in_ECX + 0x1dc);
  }
  if ((*(float *)(in_ECX + 0x154) < *(float *)(in_ECX + 0x1e0)) ||
     (*(float *)(in_ECX + 0x1e0) <= 0.0)) {
    local_1c = *(float *)(in_ECX + 0x154);
  }
  else {
    local_1c = *(float *)(in_ECX + 0x1e0);
  }
  if (0 < *(int *)(in_ECX + 0xb4)) {
    pfVar6 = (float *)(*(int *)(in_ECX + 0x370) + 0x8c);
    iVar9 = 1;
    do {
      if (((local_1c <= 0.0) || (*(float *)(in_ECX + 0x170) <= 0.0)) ||
         (local_24 = ((local_1c - *(float *)(in_ECX + 0x170)) / local_1c) * pfVar6[-1] + *pfVar6,
         0.0 <= local_24)) {
        *(int *)(in_ECX + 0x1d0) = iVar9;
      }
      if (((local_20 <= 0.0) || (*(float *)(in_ECX + 0x170) <= 0.0)) ||
         (local_24 = -((local_20 - *(float *)(in_ECX + 0x170)) / local_20) * pfVar6[1] + pfVar6[2],
         0.0 <= local_24)) {
        *(int *)(in_ECX + 0x1cc) = iVar9;
      }
      pfVar6 = pfVar6 + 0x30;
      bVar2 = iVar9 < *(int *)(in_ECX + 0xb4);
      iVar9 = iVar9 + 1;
    } while (bVar2);
  }
  piVar3 = (int *)(in_ECX + 0x1b8);
  if (-1 < *(int *)(in_ECX + 0x1b8)) {
    if (*(int *)(in_ECX + 0x1cc) < *piVar3) {
      piVar3 = (int *)(in_ECX + 0x1cc);
    }
    *(int *)(in_ECX + 0x1cc) = *piVar3;
  }
  piVar3 = (int *)(in_ECX + 0x1bc);
  if (-1 < *(int *)(in_ECX + 0x1bc)) {
    if (*(int *)(in_ECX + 0x1d0) < *piVar3) {
      piVar3 = (int *)(in_ECX + 0x1d0);
    }
    *(int *)(in_ECX + 0x1d0) = *piVar3;
  }
  *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(in_ECX + 0x1d0);
  *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1cc);
  if ((*(uint *)(in_ECX + 0x128) & 0x10) == 0) {
    if ((*(uint *)(in_ECX + 0x128) & 0x20) != 0) {
      *(undefined4 *)(in_ECX + 0x1d4) = 0;
      *(undefined4 *)(in_ECX + 0x1d8) = 0;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x1d4) = 1;
    *(undefined4 *)(in_ECX + 0x1d8) = 1;
  }
  piVar3 = (int *)(in_ECX + 0x1c0);
  if (-1 < *(int *)(in_ECX + 0x1c0)) {
    if (*(int *)(in_ECX + 0x1d4) < *piVar3) {
      piVar3 = (int *)(in_ECX + 0x1d4);
    }
    *(int *)(in_ECX + 0x1d4) = *piVar3;
  }
  piVar3 = (int *)(in_ECX + 0x1c4);
  if (-1 < *(int *)(in_ECX + 0x1c4)) {
    if (*(int *)(in_ECX + 0x1d8) < *piVar3) {
      piVar3 = (int *)(in_ECX + 0x1d8);
    }
    *(int *)(in_ECX + 0x1d8) = *piVar3;
  }
  puVar4 = (undefined4 *)(in_ECX + 0x1d0);
  if (*(int *)(in_ECX + 0x1d0) < *(int *)(in_ECX + 0x1cc)) {
    puVar4 = (undefined4 *)(in_ECX + 0x1cc);
  }
  *(undefined4 *)(in_ECX + 0x1c8) = *puVar4;
  if (param_1 == 0) {
    param_1 = *(int *)(in_ECX + 0x1f0);
  }
  if (*(int *)(in_ECX + 0x368) != 0) {
    bVar2 = false;
    iVar8 = 0;
    iVar9 = param_1;
    if (0 < *(int *)(in_ECX + 0x368)) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x364) + iVar8 * 4);
        if (*(uint *)(iVar7 + 0x44) < *(uint *)(iVar9 + 0x44)) {
          local_58 = 0;
          local_5c = 0;
          local_60 = 0;
          local_64 = 0;
          local_54 = 0x3f800000;
          local_50 = 0x3f800000;
          local_4c = 0x3f800000;
          local_48 = 0x3f800000;
          FUN_00851c40(iVar9,iVar7,0,&local_54,0,0,0,0,0,1,0,0x3f800000,&local_64,0);
          bVar2 = true;
          iVar9 = iVar7;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_ECX + 0x368));
      if (bVar2) {
        param_1 = iVar7;
      }
    }
  }
  if (*(char *)(in_ECX + 0x111) != '\0') {
    iVar8 = 0;
    iVar9 = param_1;
    if (0 < *(int *)(in_ECX + 0x318) + 1) {
      do {
        iVar7 = *(int *)(*(int *)(in_ECX + 0x334) + iVar8 * 4);
        if (iVar7 != iVar9) {
          local_58 = 0;
          local_5c = 0;
          local_60 = 0;
          local_64 = 0;
          local_54 = 0x3f800000;
          local_50 = 0x3f800000;
          local_4c = 0x3f800000;
          local_48 = 0x3f800000;
          FUN_00851c40(iVar9,iVar7,0,&local_54,0,0,0,0,0,1,0,0x3f800000,&local_64,0);
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar7;
      } while (iVar8 < *(int *)(in_ECX + 0x318) + 1);
    }
    iVar9 = 0;
    if (0 < *(int *)(in_ECX + 0x318)) {
      iVar8 = 0;
      do {
        local_14 = *(float *)(*(int *)(in_ECX + 0x330) + 0x78 + iVar8);
        local_1c = (float)*(int *)(in_ECX + 0xa8);
        if (*(int *)(in_ECX + 0xa8) < 0) {
          local_1c = local_1c + 4.2949673e+09;
        }
        fVar1 = (float)*(int *)(in_ECX + 0xac);
        if (*(int *)(in_ECX + 0xac) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        if (local_1c < fVar1) {
          local_14 = (local_1c / fVar1) * local_14;
        }
        local_18 = *(float *)(*(int *)(in_ECX + 0x32c) + 0x78 + iVar8);
        if (local_1c < fVar1) {
          local_18 = (local_1c / fVar1) * local_18;
        }
        local_20 = *(float *)(in_ECX + 0x1a4);
        local_58 = 0;
        local_5c = 0;
        local_60 = 0;
        local_64 = 0;
        local_48 = 0x3f800000;
        local_4c = 0x3f800000;
        local_50 = 0x3f800000;
        local_54 = 0x3f800000;
        local_24 = 0.1 / *(float *)(in_ECX + 0x2d8);
        FUN_0083b610(*(undefined4 *)(*(int *)(in_ECX + 0x334) + iVar9 * 4),
                     *(undefined4 *)(*(int *)(in_ECX + 0x360) + iVar9 * 4),0x40800000,local_24,
                     16.0 / *(float *)(in_ECX + 0x2d8),&local_54,&local_64,
                     ((local_14 * 0.5) / local_20) * *(float *)(in_ECX + 0x1a8) +
                     *(float *)(in_ECX + 0x1ac),
                     ((local_18 * 0.5) / local_20) * *(float *)(in_ECX + 0x1a8) +
                     *(float *)(in_ECX + 0x1ac));
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x80;
      } while (iVar9 < *(int *)(in_ECX + 0x318));
    }
  }
  if ((*(uint *)(in_ECX + 0x128) & 4) == 0) {
    local_14 = *(float *)(in_ECX + 0x1c8);
  }
  else {
    local_14 = *(float *)(in_ECX + 0x1cc);
  }
  local_5 = (byte)(*(uint *)(in_ECX + 0x128) >> 3) & 1;
  if (0 < (int)local_14) {
    local_18 = 0.0;
    iVar9 = param_1;
    do {
      fVar1 = 1.0;
      iVar7 = (int)local_18 + *(int *)(in_ECX + 0x370);
      iVar8 = *(int *)(iVar7 + 0x34);
      if (iVar9 != iVar8) {
        uVar5 = *(undefined4 *)(in_ECX + 0x1e8);
        if (iVar9 == param_1) {
          uVar5 = *(undefined4 *)(in_ECX + 0x1e4);
        }
        if (local_5 == 0) {
          local_58 = 0;
          local_5c = 0;
          local_60 = 0;
          local_64 = 0;
          local_54 = 0x3f800000;
          local_50 = 0x3f800000;
          local_4c = 0x3f800000;
          local_48 = 0x3f800000;
          FUN_00851c40(iVar9,iVar8,uVar5,&local_54,0,0,0,0,0,1,0,0x3f800000,&local_64,0);
        }
        else {
          local_28 = *(float *)(iVar7 + 0x94);
          local_2c = -*(float *)(iVar7 + 0x90);
          if (*(int *)(iVar7 + 0x10) == 5) {
            local_1c = 1.0;
          }
          else {
            local_1c = *(float *)(in_ECX + 0x148);
            fVar1 = *(float *)(in_ECX + 0x148);
          }
          local_38 = local_1c;
          local_3c = fVar1;
          local_20 = fVar1;
          FUN_0083e4e0(iVar9,iVar8,&local_2c,&local_3c,*(undefined4 *)(in_ECX + 0x13c),uVar5,0,0,1,0
                       ,0,1);
        }
      }
      local_18 = (float)((int)local_18 + 0xc0);
      local_14 = (float)((int)local_14 + -1);
      iVar9 = iVar8;
    } while (local_14 != 0.0);
  }
  if ((*(byte *)(in_ECX + 0x128) & 4) != 0) {
    local_1c = (float)param_1;
    local_14 = 0.0;
    if (0 < *(int *)(in_ECX + 0x1d0)) {
      local_10 = 0.0;
      iVar9 = param_1;
      do {
        iVar7 = (int)local_10 + *(int *)(in_ECX + 0x370);
        local_18 = 0.0;
        iVar8 = *(int *)(iVar7 + 0x3c);
        if (iVar9 == param_1) {
          local_18 = *(float *)(in_ECX + 0x1e4);
        }
        local_6 = (int)local_14 < *(int *)(in_ECX + 0x1d8);
        if ((*(int *)(iVar9 + 0x44) == *(int *)(iVar8 + 0x44)) &&
           (*(int *)(iVar9 + 0x48) == *(int *)(iVar8 + 0x48))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((((bool)local_6) || (!bVar2)) || (local_18 != 0.0)) {
          local_5 = '\0';
        }
        else {
          local_5 = '\x01';
          iVar8 = iVar9;
        }
        local_5c = *(undefined4 *)(iVar7 + 0x88);
        local_58 = *(undefined4 *)(iVar7 + 0x8c);
        if (*(int *)(iVar7 + 0x10) == 5) {
          local_1c = 1.0;
          local_20 = 1.0;
        }
        else {
          local_1c = *(float *)(in_ECX + 0x148);
          local_20 = *(float *)(in_ECX + 0x148);
        }
        local_4c = local_20;
        local_48 = local_1c;
        if ((bool)local_6) {
          FUN_0083e4e0(iVar9,iVar8,&local_5c,&local_4c,*(undefined4 *)(in_ECX + 0x13c),local_18,1,0,
                       1,0,0,1);
          if (local_5 == '\0') goto LAB_00870737;
        }
        else if (local_5 == '\0') {
          local_38 = 0.0;
          local_3c = 0.0;
          local_40 = 0;
          local_44 = 0;
          local_28 = 1.0;
          local_2c = 1.0;
          local_30 = 0x3f800000;
          local_34 = 0x3f800000;
          FUN_00851c40(iVar9,iVar8,local_18,&local_34,0,0,0,0,0,1,0,0x3f800000,&local_44,0);
LAB_00870737:
          iVar9 = iVar8;
        }
        local_10 = (float)((int)local_10 + 0xc0);
        local_14 = (float)((int)local_14 + 1);
      } while ((int)local_14 < *(int *)(in_ECX + 0x1d0));
      local_1c = (float)iVar9;
    }
    local_18 = 0.0;
    if (0 < *(int *)(in_ECX + 0x1d0)) {
      local_20 = 0.0;
      do {
        fVar1 = 1.0;
        iVar8 = *(int *)(in_ECX + 0x370) + (int)local_20;
        local_14 = *(float *)(iVar8 + 0x3c);
        iVar9 = 0;
        if (local_1c == (float)param_1) {
          iVar9 = *(int *)(in_ECX + 0x1e4);
        }
        local_6 = (int)local_18 < *(int *)(in_ECX + 0x1d8);
        if ((*(int *)((int)local_1c + 0x44) == *(int *)((int)local_14 + 0x44)) &&
           (*(int *)((int)local_1c + 0x48) == *(int *)((int)local_14 + 0x48))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((((bool)local_6) || (!bVar2)) || (iVar9 != 0)) {
          local_5 = '\0';
        }
        else {
          local_5 = '\x01';
          local_14 = local_1c;
        }
        local_3c = *(float *)(iVar8 + 0x88);
        local_38 = *(float *)(iVar8 + 0x8c);
        local_24 = *(float *)(iVar8 + 0x40);
        if ((bool)local_6) {
          if (*(char *)(in_ECX + 0x111) == '\0') {
            uVar5 = 0;
          }
          else if ((int)local_18 < 2) {
            uVar5 = 0;
          }
          else {
            local_10 = -1.0;
            switch(local_18) {
            case 2.8026e-45:
            case 4.2039e-45:
              local_10 = 0.0;
              break;
            case 5.60519e-45:
            case 7.00649e-45:
              local_10 = 1.0;
              break;
            case 8.40779e-45:
              local_10 = 2.0;
            }
            iVar9 = FUN_00e6bbf0();
            uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x360) + iVar9 * 4);
          }
          FUN_0083f050(local_14,local_24,uVar5,*(undefined4 *)(iVar8 + 0x1c),iVar8 + 0x88,
                       *(undefined4 *)(in_ECX + 0x13c),*(undefined4 *)(in_ECX + 0x140),1,0);
        }
        else {
          if (*(int *)(in_ECX + 0x13c) == 1) {
            fVar1 = 0.5;
          }
          local_28 = fVar1 * (local_38 + local_3c * *(float *)(in_ECX + 0x1b4)) + 0.0;
          local_2c = fVar1 * local_3c * *(float *)(in_ECX + 0x1b0);
          local_10 = fVar1;
          FUN_0083e730(local_14,local_24,&local_2c,0,0);
        }
        if (local_5 == '\0') {
          local_1c = local_14;
        }
        local_20 = (float)((int)local_20 + 0xc0);
        local_18 = (float)((int)local_18 + 1);
      } while ((int)local_18 < *(int *)(in_ECX + 0x1d0));
      return 0;
    }
  }
  return 0;
}

