// rea decompile_all
// name: FUN_00b5c170
// address: 0xb5c170
// body: available
// range: 0xb5c170-0xb5c5cc inclusive
// range: 0xb5c5d0-0xb5cedc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5c170(int param_1,float *param_2,char param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  byte bVar12;
  int in_ECX;
  int iVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float local_108;
  int local_fc;
  float local_ec;
  int local_e4;
  uint local_e0;
  uint local_dc;
  int local_d8;
  float local_d4;
  float *local_d0;
  float local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  float *local_b8;
  char local_b1;
  float local_b0 [3];
  float *local_a4;
  float local_a0 [3];
  float *local_94;
  float *local_84;
  float local_80;
  float local_7c;
  float local_78;
  float *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float *local_54;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  local_70 = DAT_01b057f0;
  local_6c = DAT_01b057f0;
  local_68 = DAT_01b057f0;
  local_64 = DAT_01b057f0;
  local_80 = ABS(param_2[4] - DAT_01b057a0);
  local_7c = ABS(param_2[5] - DAT_01b057a4);
  local_78 = ABS(param_2[6] - DAT_01b057a8);
  local_74 = (float *)ABS(param_2[7] - DAT_01b057ac);
  local_60 = ABS(param_2[0xc] - DAT_01b057c0);
  local_5c = ABS(param_2[0xd] - DAT_01b057c4);
  local_58 = ABS(param_2[0xe] - DAT_01b057c8);
  local_54 = (float *)ABS(param_2[0xf] - DAT_01b057cc);
  fVar15 = local_80;
  if (local_80 < ABS(*param_2 - DAT_01b05790)) {
    fVar15 = ABS(*param_2 - DAT_01b05790);
  }
  fVar11 = local_7c;
  if (local_7c < ABS(param_2[1] - DAT_01b05794)) {
    fVar11 = ABS(param_2[1] - DAT_01b05794);
  }
  fVar16 = local_78;
  if (local_78 < ABS(param_2[2] - DAT_01b05798)) {
    fVar16 = ABS(param_2[2] - DAT_01b05798);
  }
  local_b8 = local_74;
  if ((float)local_74 < ABS(param_2[3] - DAT_01b0579c)) {
    local_b8 = (float *)ABS(param_2[3] - DAT_01b0579c);
  }
  local_a4 = local_b8;
  local_a0[0] = local_60;
  if (local_60 < ABS(param_2[8] - DAT_01b057b0)) {
    local_a0[0] = ABS(param_2[8] - DAT_01b057b0);
  }
  local_a0[1] = local_5c;
  if (local_5c < ABS(param_2[9] - DAT_01b057b4)) {
    local_a0[1] = ABS(param_2[9] - DAT_01b057b4);
  }
  local_d4 = local_58;
  if (local_58 < ABS(param_2[10] - DAT_01b057b8)) {
    local_d4 = ABS(param_2[10] - DAT_01b057b8);
  }
  local_d0 = local_54;
  if ((float)local_54 < ABS(param_2[0xb] - DAT_01b057bc)) {
    local_d0 = (float *)ABS(param_2[0xb] - DAT_01b057bc);
  }
  local_94 = local_d0;
  local_b0[0] = local_a0[0];
  if (local_a0[0] < fVar15) {
    local_b0[0] = fVar15;
  }
  local_cc = local_a0[1];
  if (local_a0[1] < fVar11) {
    local_cc = fVar11;
  }
  local_b0[2] = local_d4;
  if (local_d4 < fVar16) {
    local_b0[2] = fVar16;
  }
  local_84 = local_d0;
  pfVar14 = local_d0;
  if ((float)local_d0 < (float)local_b8) {
    pfVar14 = local_b8;
  }
  if (DAT_01b057f0 < local_cc) {
    bVar17 = 0;
  }
  else {
    bVar17 = 2;
  }
  if (DAT_01b057f0 < local_b0[2]) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  if (DAT_01b057f0 < (float)pfVar14) {
    bVar7 = 0;
  }
  else {
    bVar7 = 8;
  }
  local_b1 = (byte)(bVar7 | bVar17 | local_b0[0] <= DAT_01b057f0 | bVar12) == 0xf;
  local_c0 = -0x80000000;
  local_dc = 0x80000000;
  uVar9 = *(uint *)(param_1 + 0xc);
  local_c8 = 0;
  local_c4 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uVar8 = 0;
  local_bc = in_ECX;
  local_b0[1] = local_cc;
  local_a0[2] = local_d4;
  if (0 < (int)uVar9) {
    FUN_009afb80(&local_b8,&PTR_vftable_01b05524,&local_c8,((int)uVar9 < 0) - 1 & uVar9,4);
    uVar8 = local_c4;
  }
  iVar13 = uVar9 - uVar8;
  puVar20 = (undefined4 *)(local_c8 + uVar8 * 4);
  if (0 < iVar13) {
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar20 = 0;
      puVar20 = puVar20 + 1;
    }
  }
  iVar13 = local_e0 + -1;
  local_c4 = uVar9;
  if (-1 < iVar13) {
    puVar19 = (uint *)(local_e4 + 8 + iVar13 * 0xc);
    do {
      uVar9 = *puVar19;
      puVar19[-1] = 0;
      if (-1 < (int)uVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar19[-2],((uVar9 & 0x3fffffff) + uVar9 * 4) * 4);
      }
      puVar19[-2] = 0;
      *puVar19 = 0x80000000;
      iVar13 = iVar13 + -1;
      puVar19 = puVar19 + -3;
    } while (-1 < iVar13);
  }
  local_e0 = 0;
  local_d8 = 0;
  if ((local_dc & 0x3fffffff) < 0x2011) {
    uVar9 = (local_dc & 0x3fffffff) * 2;
    if (uVar9 < 0x2012) {
      uVar9 = 0x2011;
    }
    FUN_009afb80(&local_b8,&PTR_vftable_01b05524,&local_e4,uVar9,0xc);
  }
  iVar13 = local_e0 + -0x2012;
  if (-1 < iVar13) {
    puVar19 = (uint *)(local_e4 + 0x180d4 + iVar13 * 0xc);
    do {
      uVar9 = *puVar19;
      puVar19[-1] = 0;
      if (-1 < (int)uVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar19[-2],((uVar9 & 0x3fffffff) + uVar9 * 4) * 4);
      }
      puVar19[-2] = 0;
      *puVar19 = 0x80000000;
      iVar13 = iVar13 + -1;
      puVar19 = puVar19 + -3;
    } while (-1 < iVar13);
  }
  iVar13 = 0x2011 - local_e0;
  puVar20 = (undefined4 *)(local_e4 + local_e0 * 0xc);
  if (0 < iVar13) {
    do {
      if (puVar20 != (undefined4 *)0x0) {
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0x80000000;
      }
      puVar20 = puVar20 + 3;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  iVar13 = 0;
  local_e0 = 0x2011;
  do {
    *(undefined4 *)(iVar13 + 4 + local_e4) = 0;
    iVar13 = iVar13 + 0xc;
  } while (iVar13 < 0x180cc);
  local_fc = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    fVar21 = (float10)0;
    local_cc = 0.0;
    do {
      pfVar14 = (float *)(*(int *)(param_1 + 0x14) + (int)local_cc);
      local_b0[0] = *pfVar14;
      if (param_3 == '\0') {
        local_b0[1] = pfVar14[1];
        local_b0[2] = pfVar14[2];
      }
      else {
        local_b0[1] = pfVar14[2];
        local_b0[2] = pfVar14[1];
      }
      local_a0[0] = 0.0;
      local_a0[1] = 0.0;
      local_a0[2] = 0.0;
      local_108 = 0.0;
      do {
        iVar13 = *(int *)((int)local_b0 + (int)local_108);
        piVar1 = (int *)(local_c8 + iVar13 * 4);
        if (*(int *)(local_c8 + iVar13 * 4) == 0) {
          iVar10 = *(int *)(local_bc + 8);
          if ((iVar10 == 0) || (*(int *)(iVar10 + 0xe00) == 0)) {
            iVar10 = FUN_00b68860();
            fVar21 = (float10)0;
          }
          if (iVar10 == 0) {
            puVar20 = (undefined4 *)0x0;
          }
          else {
            puVar20 = *(undefined4 **)(iVar10 + 0xe00);
            *(undefined4 *)(iVar10 + 0xe00) = *puVar20;
            puVar20[0x18] = iVar10;
            *(int *)(iVar10 + 0xe0c) = *(int *)(iVar10 + 0xe0c) + 1;
            puVar20[0x14] = 0xffffffff;
            puVar20[0x15] = 0xffffffff;
            puVar20[1] = 0;
            *puVar20 = *(undefined4 *)(local_bc + 0xc);
            if (*(int *)(local_bc + 0xc) != 0) {
              *(undefined4 **)(*(int *)(local_bc + 0xc) + 4) = puVar20;
            }
            *(int *)(local_bc + 0x10) = *(int *)(local_bc + 0x10) + 1;
            *(undefined4 **)(local_bc + 0xc) = puVar20;
          }
          *piVar1 = (int)puVar20;
          puVar18 = (undefined4 *)(iVar13 * 0x10 + *(int *)(param_1 + 8));
          puVar20[4] = *puVar18;
          puVar20[5] = puVar18[1];
          puVar20[6] = puVar18[2];
          puVar20[7] = puVar18[3];
          iVar13 = *piVar1;
          *(float *)(iVar13 + 0x40) = (float)fVar21;
          *(float *)(iVar13 + 0x44) = (float)fVar21;
          *(float *)(iVar13 + 0x48) = (float)fVar21;
          *(float *)(iVar13 + 0x4c) = (float)fVar21;
          iVar13 = *piVar1;
          if (local_b1 == '\0') {
            fVar15 = *(float *)(iVar13 + 0x10);
            fVar11 = param_2[3];
            fVar16 = param_2[0xf];
            fVar2 = *(float *)(iVar13 + 0x14);
            fVar3 = param_2[7];
            fVar4 = *(float *)(iVar13 + 0x18);
            local_70 = param_2[8] * fVar4 + param_2[4] * fVar2 + fVar15 * *param_2 + param_2[0xc];
            local_6c = fVar4 * param_2[9] + fVar2 * param_2[5] + fVar15 * param_2[1] + param_2[0xd];
            local_68 = param_2[10] * fVar4 + fVar2 * param_2[6] + fVar15 * param_2[2] + param_2[0xe]
            ;
            fVar5 = param_2[0xb];
            *(float *)(iVar13 + 0x20) = local_70;
            *(float *)(iVar13 + 0x24) = local_6c;
            fVar15 = fVar4 * fVar5 + fVar2 * fVar3 + fVar11 * fVar15 + fVar16;
            *(float *)(iVar13 + 0x28) = local_68;
            local_64 = fVar15;
          }
          else {
            *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar13 + 0x10);
            *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(iVar13 + 0x14);
            *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)(iVar13 + 0x18);
            fVar15 = *(float *)(iVar13 + 0x1c);
          }
          *(float *)(iVar13 + 0x2c) = fVar15;
          *(undefined4 *)(*piVar1 + 0x2c) = *(undefined4 *)(*piVar1 + 0x1c);
        }
        iVar13 = local_bc;
        *(int *)((int)local_a0 + (int)local_108) = *piVar1;
        local_108 = (float)((int)local_108 + 4);
      } while ((int)local_108 < 0xc);
      fStack_40 = *(float *)((int)local_a0[0] + 0x20);
      fStack_3c = *(float *)((int)local_a0[0] + 0x24);
      fStack_38 = *(float *)((int)local_a0[0] + 0x28);
      uStack_34 = *(undefined4 *)((int)local_a0[0] + 0x2c);
      fStack_30 = *(float *)((int)local_a0[1] + 0x20);
      fVar22 = (float10)*(float *)((int)local_a0[1] + 0x20) - (float10)fStack_40;
      fStack_2c = *(float *)((int)local_a0[1] + 0x24);
      fVar23 = (float10)*(float *)((int)local_a0[1] + 0x24) - (float10)fStack_3c;
      fStack_28 = *(float *)((int)local_a0[1] + 0x28);
      uStack_24 = *(undefined4 *)((int)local_a0[1] + 0x2c);
      fVar24 = (float10)*(float *)((int)local_a0[1] + 0x28) - (float10)fStack_38;
      fStack_20 = *(float *)((int)local_a0[2] + 0x20);
      fVar27 = (float10)*(float *)((int)local_a0[2] + 0x20) - (float10)fStack_40;
      fStack_1c = *(float *)((int)local_a0[2] + 0x24);
      fVar26 = (float10)*(float *)((int)local_a0[2] + 0x24) - (float10)fStack_3c;
      fStack_18 = *(float *)((int)local_a0[2] + 0x28);
      fVar21 = (float10)*(float *)((int)local_a0[2] + 0x28) - (float10)fStack_38;
      uStack_14 = *(undefined4 *)((int)local_a0[2] + 0x2c);
      fVar25 = fVar21 * fVar23 - fVar26 * fVar24;
      fVar24 = fVar24 * fVar27 - fVar21 * fVar22;
      fVar23 = fVar26 * fVar22 - fVar23 * fVar27;
      fVar21 = (float10)0;
      local_74 = (float *)(float)fVar21;
      fVar22 = fVar23 * fVar23 + fVar24 * fVar24 + fVar25 * fVar25;
      if (-fVar22 < fVar21) {
        if ((NAN(fVar22) || NAN(fVar21)) || fVar22 < fVar21 == (fVar22 == fVar21)) {
          local_b8 = (float *)(float)fVar22;
          fVar22 = fVar22 * (float10)0.5;
          local_84 = (float *)(0x5f375a86U - ((int)local_b8 >> 1) &
                              (int)(local_b8 + 0x1fe00000) >> 0x1f);
          fVar21 = (float10)(float)local_84;
          fVar26 = (float10)1.5;
          fVar21 = fVar21 * fVar26 - fVar21 * fVar22 * fVar21 * fVar21;
          fVar21 = fVar21 * fVar26 - fVar21 * fVar22 * fVar21 * fVar21;
          fVar21 = fVar26 * fVar21 - fVar21 * fVar21 * fVar21 * fVar22;
        }
        iVar10 = *(int *)(local_bc + 0x18);
        local_80 = (float)(fVar25 * fVar21);
        local_7c = (float)(fVar24 * fVar21);
        local_78 = (float)(fVar23 * fVar21);
        local_74 = (float *)(float)-(fVar23 * fVar21 * (float10)fStack_38 +
                                    fVar24 * fVar21 * (float10)fStack_3c +
                                    fVar25 * fVar21 * (float10)fStack_40);
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
          iVar10 = FUN_00b688d0();
        }
        fVar21 = (float10)0;
        if (iVar10 == 0) {
          puVar20 = (undefined4 *)0x0;
        }
        else {
          puVar20 = *(undefined4 **)(iVar10 + 0xc00);
          *(undefined4 *)(iVar10 + 0xc00) = *puVar20;
          puVar20[0x14] = iVar10;
          *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
          puVar20[1] = 0;
          *puVar20 = *(undefined4 *)(iVar13 + 0x1c);
          if (*(int *)(iVar13 + 0x1c) != 0) {
            *(undefined4 **)(*(int *)(iVar13 + 0x1c) + 4) = puVar20;
          }
          *(int *)(iVar13 + 0x20) = *(int *)(iVar13 + 0x20) + 1;
          *(undefined4 **)(iVar13 + 0x1c) = puVar20;
        }
        local_108 = 2.8026e-45;
        local_ec = 0.0;
        puVar20[0xc] = (uint)((int)*pfVar14 < (int)pfVar14[1]);
        puVar20[5] = 0;
        puVar20[6] = 0;
        puVar20[7] = 0;
        uVar6 = *(undefined4 *)((int)local_cc + 0xc + *(int *)(param_1 + 0x14));
        puVar20[8] = local_80;
        puVar20[0xe] = uVar6;
        puVar20[9] = local_7c;
        puVar20[10] = local_78;
        puVar20[0xb] = local_74;
        puVar20[0xf] = 0;
        puVar20[2] = local_a0[0];
        puVar20[3] = local_a0[1];
        puVar20[4] = local_a0[2];
        do {
          local_5c = (float)puVar20[(int)local_ec + 2];
          fVar15 = (float)puVar20[(int)local_108 + 2];
          fVar11 = fVar15;
          fVar16 = local_5c;
          if ((int)local_5c < (int)fVar15) {
            fVar11 = local_5c;
            fVar16 = fVar15;
          }
          uVar9 = (uint)(((int)fVar11 * 0x2b743e5 ^ (int)fVar16 * 0x5b23451) % 0x54e9d7) % local_e0;
          local_b8 = *(float **)(local_e4 + 4 + uVar9 * 0xc);
          iVar13 = 0;
          if (0 < (int)local_b8) {
            local_d0 = *(float **)(local_e4 + uVar9 * 0xc);
            pfVar14 = local_d0;
            do {
              if (((fVar15 == *pfVar14) && (local_5c == pfVar14[1])) ||
                 ((fVar15 == pfVar14[1] && (local_5c == *pfVar14)))) {
                if ((iVar13 != -1) && (pfVar14 = local_d0 + iVar13 * 5, pfVar14 != (float *)0x0))
                goto LAB_00b5cd41;
                break;
              }
              iVar13 = iVar13 + 1;
              pfVar14 = pfVar14 + 5;
            } while (iVar13 < (int)local_b8);
          }
          fVar11 = fVar15;
          fVar16 = local_5c;
          if ((int)local_5c < (int)fVar15) {
            fVar11 = local_5c;
            fVar16 = fVar15;
          }
          local_d8 = local_d8 + 1;
          uVar9 = (uint)(((int)fVar11 * 0x2b743e5 ^ (int)fVar16 * 0x5b23451) % 0x54e9d7) % local_e0;
          piVar1 = (int *)(local_e4 + uVar9 * 0xc);
          if (piVar1[1] == (*(uint *)(local_e4 + 8 + uVar9 * 0xc) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x14);
            fVar21 = (float10)0;
          }
          puVar18 = (undefined4 *)(*piVar1 + piVar1[1] * 0x14);
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            puVar18[3] = 0;
            puVar18[4] = 0;
          }
          pfVar14 = (float *)(*piVar1 + piVar1[1] * 0x14);
          piVar1[1] = piVar1[1] + 1;
          *pfVar14 = fVar15;
          pfVar14[1] = local_5c;
          pfVar14[2] = 0.0;
          pfVar14[3] = 0.0;
          pfVar14[4] = 0.0;
          pfVar14 = (float *)(*piVar1 + -0x14 + piVar1[1] * 0x14);
LAB_00b5cd41:
          pfVar14[4] = (float)((int)pfVar14[4] + 1);
          if (pfVar14[4] == 1.4013e-45) {
            pfVar14[2] = (float)puVar20;
            pfVar14[3] = local_108;
          }
          else if (pfVar14[4] == 2.8026e-45) {
            if ((fVar15 == pfVar14[1]) && (local_5c == *pfVar14)) {
              puVar20[(int)local_108 + 5] = (int)pfVar14[2] + (int)pfVar14[3];
              if (pfVar14[2] != 0.0) {
                *(int *)((int)pfVar14[2] + 0x14 + (int)pfVar14[3] * 4) =
                     (int)local_108 + (int)puVar20;
              }
              if ((DAT_0246d4b8 & 1) == 0) {
                DAT_0246d4b8 = DAT_0246d4b8 | 1;
                DAT_0246d4b0 = 0.0;
                DAT_0246d4b4 = 0.0;
              }
              pfVar14[2] = DAT_0246d4b0;
              pfVar14[3] = DAT_0246d4b4;
            }
            else {
              fVar21 = (float10)FUN_00b51e90((int)fVar15 + 0x20,(int)local_5c + 0x20);
            }
          }
          else {
            fVar21 = (float10)FUN_00b51e80((int)fVar15 + 0x20,(int)local_5c + 0x20);
          }
          local_108 = local_ec;
          local_ec = (float)((int)local_ec + 1);
        } while ((int)local_ec < 3);
      }
      local_cc = (float)((int)local_cc + 0x10);
      local_fc = local_fc + 1;
    } while (local_fc < *(int *)(param_1 + 0x18));
  }
  FUN_00b51e40();
  iVar13 = local_e0 - 1;
  if (-1 < iVar13) {
    puVar19 = (uint *)(local_e4 + 8 + iVar13 * 0xc);
    do {
      uVar9 = *puVar19;
      puVar19[-1] = 0;
      if (-1 < (int)uVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar19[-2],((uVar9 & 0x3fffffff) + uVar9 * 4) * 4);
      }
      puVar19[-2] = 0;
      *puVar19 = 0x80000000;
      iVar13 = iVar13 + -1;
      puVar19 = puVar19 + -3;
    } while (-1 < iVar13);
  }
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e4,(local_dc & 0x3fffffff) * 0xc);
  }
  local_e4 = 0;
  local_dc = 0x80000000;
  local_c4 = 0;
  if (-1 < local_c0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c8,local_c0 * 4);
  }
  return;
}

