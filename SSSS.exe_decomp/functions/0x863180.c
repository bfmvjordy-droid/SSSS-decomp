// rea decompile_all
// name: FUN_00863180
// address: 0x863180
// body: available
// range: 0x863180-0x86338e inclusive
// range: 0x863390-0x863841 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00863180(void)

{
  undefined4 uVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  int in_ECX;
  float fVar10;
  undefined4 uVar11;
  float10 fVar12;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined8 local_3c;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  char local_9;
  float local_8;
  
  local_20 = FUN_0080c120();
  piVar4 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar4);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  cVar5 = FUN_0080ca20(*(undefined4 *)(in_ECX + 0xac));
  if (cVar5 != '\0') {
    *(undefined4 *)(in_ECX + 0x260) = 0x3f800000;
    goto LAB_00863297;
  }
  FUN_0085d1b0();
  local_18 = 1.0 / (float)*(int *)(in_ECX + 0x23c);
  fVar12 = (float10)_CIpow();
  local_8 = (float)fVar12;
  local_18 = 2.0;
  pfVar8 = &local_8;
  if (2.0 <= (float)fVar12) {
    pfVar8 = &local_18;
  }
  local_8 = *pfVar8;
  cVar5 = FUN_007e99b0(*(undefined4 *)(in_ECX + 0xac));
  if (cVar5 == '\0') {
    iVar6 = *(int *)(in_ECX + 0xac);
    if (iVar6 != 0) {
      bVar3 = false;
      if (((iVar6 == 0x1f) || (iVar6 == 0x23)) || (iVar6 == 0x43)) {
        bVar3 = true;
      }
      if (bVar3) goto LAB_00863283;
    }
  }
  else {
LAB_00863283:
    local_8 = 2.0;
  }
  *(float *)(in_ECX + 0x260) = local_8;
LAB_00863297:
  fVar7 = *(float *)(in_ECX + 0x23c);
  local_1c = *(undefined4 *)(in_ECX + 0x1dc);
  fVar10 = 0.0;
  pfVar8 = (float *)(in_ECX + 0xbc);
  local_18 = 0.0;
  local_8 = fVar7;
  if ((int)fVar7 <= (int)*pfVar8) {
    pfVar8 = &local_8;
  }
  local_34 = *pfVar8;
  local_3c = (double)CONCAT44(0x3f800000,(undefined4)local_3c);
  local_40 = fVar7;
  if (*(float *)(in_ECX + 400) != 1.0) {
    if (*(char *)(in_ECX + 0xd6) == '\0') {
      fVar2 = 2.2;
    }
    else {
      fVar2 = 1.8;
    }
    local_3c = (double)*(float *)(in_ECX + 400);
    local_8 = (float)*(int *)(in_ECX + 0x9c);
    if (*(int *)(in_ECX + 0x9c) < 0) {
      local_8 = local_8 + 4.2949673e+09;
    }
    local_8 = (*(float *)(in_ECX + 0x268) * fVar2) / local_8;
    fVar12 = (float10)_CIlog();
    local_2c = (float)fVar12;
    local_8 = local_2c;
    fVar12 = (float10)_CIlog();
    local_8 = -(local_2c / (float)fVar12) - 4.0;
    fVar12 = (float10)_CIpow();
    local_8 = (float)fVar12;
    local_3c = (double)CONCAT44(1.0 / local_8,(undefined4)local_3c);
  }
  local_14 = 1.0;
  local_24 = 0;
  if (0 < (int)fVar7) {
    do {
      local_8 = (float)(local_24 * 0x20);
      local_10 = 1.0;
      iVar6 = (int)local_8 + *(int *)(in_ECX + 0x200);
      local_28 = *(undefined4 *)(iVar6 + 0x14);
      uVar11 = *(undefined4 *)(iVar6 + 0xc);
      uVar1 = *(undefined4 *)(iVar6 + 0x10);
      if ((0 < local_24) && (*(char *)(in_ECX + 0xd6) != '\0')) {
        local_10 = 1.5;
      }
      local_9 = '\0';
      if ((int)local_34 <= local_24) {
        local_c4 = 0;
        local_c8 = 0;
        local_cc = 0;
        local_d0 = 0;
        local_64 = 0x3f800000;
        local_68 = 0x3f800000;
        local_9 = '\x01';
        local_6c = 0x3f800000;
        local_70 = 0x3f800000;
        FUN_00851c40(*(undefined4 *)(iVar6 + -0x10),uVar11,0,&local_70,1,0,0,0,0,1,0,0x3f800000,
                     &local_d0,0);
        local_14 = local_14 - 1.0;
      }
      if ((0 < local_24) && (local_24 < (int)local_34)) {
        uVar11 = *(undefined4 *)(*(int *)(in_ECX + 0x200) + -0x10 + (int)local_8);
        local_9 = '\x01';
      }
      local_2c = *(float *)(*(int *)(in_ECX + 0x200) + 8 + (int)local_8) *
                 *(float *)(in_ECX + 0x18c);
      if (local_9 != '\0') {
        fVar12 = (float10)_CIsqrt();
        local_30 = (float)fVar12;
        local_2c = local_30 * local_2c;
      }
      local_10 = local_10 * local_3c._4_4_;
      if ((*(char *)(in_ECX + 0xd6) == '\0') || (local_24 != 0)) {
        if (*(char *)(in_ECX + 0xf8) == '\0') {
          local_c0 = (local_2c * 6.15e-07) / 6.15e-07;
          local_bc = (local_2c * 5.4e-07) / 6.15e-07;
          local_b8 = (local_2c * 4.65e-07) / 6.15e-07;
          local_b4 = 0;
          local_94 = 0x3f800000;
          local_98 = 0x3f800000;
          local_9c = 0x3f800000;
          local_a0 = 0x3f800000;
          fVar7 = (float)FUN_00850dd0(uVar11,local_28,uVar1,&local_c0,local_10,
                                      *(undefined4 *)(in_ECX + 0x264),local_1c,&local_a0,0,0,0,0,0);
        }
        else {
          if (local_24 == 0) goto LAB_0086358a;
          if (local_24 == 1) {
            local_84 = 0x3f800000;
            local_88 = 0x3f800000;
            local_8c = 0x3f800000;
            local_90 = 0x3f800000;
            fVar12 = (float10)_CIsqrt();
            local_10 = (float)fVar12;
            FUN_0084c5a0(uVar11,local_28,local_10,local_1c,&local_90,0x3f800000,0,0,0,0);
            local_44 = 0x3f800000;
            local_48 = 0x3f800000;
            local_4c = 0x3f800000;
            local_50 = 0x3f800000;
            fVar7 = (float)FUN_0084c5a0(local_28,uVar1,local_10,local_1c,&local_50,0x40000000,0,0,0,
                                        0);
          }
          else {
            local_a4 = 0x3f800000;
            local_a8 = 0x3f800000;
            local_ac = 0x3f800000;
            local_b0 = 0x3f800000;
            fVar12 = (float10)_CIsqrt();
            local_10 = (float)fVar12;
            FUN_0084c5a0(uVar11,uVar1,local_10,local_1c,&local_b0,0x3f800000,0,0,0,0);
            local_54 = 0x3f800000;
            local_58 = 0x3f800000;
            local_5c = 0x3f800000;
            local_60 = 0x3f800000;
            FUN_0084c5a0(uVar1,local_28,0x3f800000,local_1c,&local_60,0x3f800000,0,0,0,0);
            local_74 = 0x3f800000;
            local_78 = 0x3f800000;
            local_7c = 0x3f800000;
            local_80 = 0x3f800000;
            fVar7 = (float)FUN_0084c5a0(local_28,uVar1,local_10,local_1c,&local_80,0x40000000,0,0,0,
                                        0);
          }
        }
      }
      else {
LAB_0086358a:
        local_e4 = 0x3f800000;
        local_e8 = 0x3f800000;
        local_ec = 0x3f800000;
        local_f0 = 0x3f800000;
        fVar7 = (float)FUN_0084c5a0(uVar11,uVar1,local_10,local_1c,&local_f0,local_14,0,0,0,0);
      }
      iVar6 = local_24;
      if ((int)fVar7 < 0) {
        local_18 = fVar7;
      }
      if (local_24 == 0) {
        local_3c = (double)CONCAT44(*(float *)(in_ECX + 0x260) * *(float *)(in_ECX + 400) *
                                    local_3c._4_4_,(undefined4)local_3c);
      }
      if ((int)local_34 <= local_24) {
        local_14 = local_14 + 1.0;
        local_30 = 4.0;
        pfVar8 = &local_14;
        if (4.0 <= local_14) {
          pfVar8 = &local_30;
        }
        local_14 = *pfVar8;
      }
      if (*(int *)(*(int *)(in_ECX + 0x200) + 0x18 + (int)local_8) != 0) {
        local_d4 = 0;
        local_d8 = 0;
        local_dc = 0;
        local_e0 = 0;
        local_f4 = 0x3f800000;
        local_f8 = 0x3f800000;
        local_fc = 0x3f800000;
        local_100 = 0x3f800000;
        FUN_00851c40(uVar1,*(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x18 + (int)local_8),0,
                     &local_100,0,0,0,0,0,1,0x3ec00000,0x3f800000,&local_e0,0);
      }
      local_24 = iVar6 + 1;
    } while (local_24 < (int)local_40);
    fVar10 = local_18;
  }
  uVar9 = FUN_008613b0();
  if (-1 < (int)uVar9) {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
    uVar9 = (-1 < (int)fVar10) - 1 & (uint)fVar10;
  }
  return uVar9;
}

