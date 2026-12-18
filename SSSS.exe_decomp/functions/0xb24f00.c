// rea decompile_all
// name: FUN_00b24f00
// address: 0xb24f00
// body: available
// range: 0xb24f00-0xb251ab inclusive
// range: 0xb251b0-0xb25fac inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b24f00(void)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  ushort uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int in_ECX;
  float fVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  ushort local_b8;
  ushort local_b4;
  float local_b0;
  float local_ac;
  float *local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  int local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_6c;
  int local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_28;
  float local_18;
  
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    local_84 = -0x80000000;
    local_64 = 0x80000000;
    iVar14 = *(int *)(in_ECX + 0x34);
    local_8c = 0;
    local_88 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (iVar14 != 0) {
      if (0 < iVar14) {
        FUN_009afb80(&local_a4,&PTR_vftable_01b05524,&local_8c,iVar14,8);
      }
      for (puVar18 = *(undefined4 **)(in_ECX + 0x30); puVar18 != (undefined4 *)0x0;
          puVar18 = (undefined4 *)*puVar18) {
        *(undefined4 **)(local_8c + local_88 * 8) = puVar18;
        iVar14 = puVar18[4];
        local_d0 = *(float *)(iVar14 + 0x20);
        local_cc = *(float *)(iVar14 + 0x24);
        local_c8 = *(float *)(iVar14 + 0x28);
        iVar14 = puVar18[3];
        local_80 = *(float *)(iVar14 + 0x20);
        local_7c = *(float *)(iVar14 + 0x24);
        local_78 = *(float *)(iVar14 + 0x28);
        iVar14 = puVar18[2];
        local_60 = *(float *)(iVar14 + 0x20);
        local_5c = *(float *)(iVar14 + 0x24);
        local_58 = *(float *)(iVar14 + 0x28);
        local_38 = (float)(int)local_c8 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
        local_98 = (float)(int)local_58 * *(float *)(in_ECX + 0x108);
        fVar19 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_60;
        fVar9 = (float)(int)local_5c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
        fVar8 = local_98 + *(float *)(in_ECX + 0xe8);
        fVar11 = (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_80) -
                 fVar19;
        fVar10 = ((float)(int)local_7c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4)) -
                 fVar9;
        fVar7 = ((float)(int)local_78 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8)) -
                fVar8;
        fVar19 = (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_d0) -
                 fVar19;
        fVar9 = ((float)(int)local_cc * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4)) -
                fVar9;
        fVar8 = local_38 - fVar8;
        fVar2 = fVar8 * fVar10 - fVar9 * fVar7;
        fVar7 = fVar7 * fVar19 - fVar8 * fVar11;
        fVar19 = fVar9 * fVar11 - fVar10 * fVar19;
        fVar19 = fVar19 * fVar19 + fVar7 * fVar7 + fVar2 * fVar2;
        if (0.0 < fVar19) {
          fVar19 = SQRT(fVar19);
        }
        else {
          fVar19 = 0.0;
        }
        *(float *)(local_8c + local_88 * 8 + 4) = fVar19;
        local_88 = local_88 + 1;
      }
      local_a8 = (float *)((uint)local_a8 & 0xffffff00);
      if (1 < local_88) {
        FUN_00b1b720(local_8c,0,local_88 + -1,local_a8);
      }
      iVar21 = 0;
      FUN_009dea80(&PTR_vftable_01b05524,*(undefined4 *)(in_ECX + 0x34));
      iVar14 = *(int *)(in_ECX + 0x34);
      if ((int)(local_64 & 0x3fffffff) < iVar14) {
        iVar16 = (local_64 & 0x3fffffff) * 2;
        if (iVar16 <= iVar14) {
          iVar16 = iVar14;
        }
        FUN_009afb80(&local_a4,&PTR_vftable_01b05524,&local_6c,iVar16,0x10);
      }
      piVar22 = *(int **)(in_ECX + 0x30);
      local_68 = iVar14;
      if (piVar22 != (int *)0x0) {
        local_ac = 0.0;
        do {
          FUN_009dde90(&PTR_vftable_01b05524,piVar22,iVar21);
          iVar14 = piVar22[4];
          local_80 = *(float *)(iVar14 + 0x20);
          local_7c = *(float *)(iVar14 + 0x24);
          local_78 = *(float *)(iVar14 + 0x28);
          iVar14 = piVar22[3];
          local_60 = *(float *)(iVar14 + 0x20);
          local_5c = *(float *)(iVar14 + 0x24);
          local_58 = *(float *)(iVar14 + 0x28);
          iVar14 = piVar22[2];
          local_40 = *(float *)(iVar14 + 0x20);
          local_3c = *(float *)(iVar14 + 0x24);
          local_38 = *(float *)(iVar14 + 0x28);
          local_18 = (float)(int)local_78 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
          local_28 = (float)(int)local_58 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
          local_a0 = (float)(int)local_40 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
          local_9c = (float)(int)local_3c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
          local_98 = (float)(int)local_38 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
          fVar7 = ((float)(int)local_60 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0)) -
                  local_a0;
          fVar2 = ((float)(int)local_5c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4)) -
                  local_9c;
          fVar8 = ((float)(int)local_80 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0)) -
                  local_a0;
          fVar19 = ((float)(int)local_7c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4)) -
                   local_9c;
          local_d0 = (local_18 - local_98) * fVar2 - fVar19 * (local_28 - local_98);
          local_cc = fVar8 * (local_28 - local_98) - fVar7 * (local_18 - local_98);
          local_c8 = fVar7 * fVar19 - fVar8 * fVar2;
          pfVar15 = (float *)(local_c8 * local_c8 + local_cc * local_cc + local_d0 * local_d0);
          if (-(float)pfVar15 < 0.0) {
            if (0.0 < (float)pfVar15) {
              fVar2 = (float)pfVar15 * 0.5;
              local_90 = (float)(0x5f375a86U - ((int)pfVar15 >> 1) &
                                (int)(pfVar15 + 0x1fe00000) >> 0x1f);
              fVar19 = local_90 * 1.5 - local_90 * fVar2 * local_90 * local_90;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar2 * fVar19 * fVar19;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar2;
              local_a8 = pfVar15;
            }
            else {
              fVar19 = 0.0;
            }
            local_d0 = local_d0 * fVar19;
            local_cc = fVar19 * local_cc;
            local_c8 = fVar19 * local_c8;
          }
          *(float *)(local_6c + (int)local_ac) = local_d0;
          iVar14 = local_6c + (int)local_ac;
          *(float *)(iVar14 + 4) = local_cc;
          *(float *)(iVar14 + 8) = local_c8;
          local_ac = (float)((int)local_ac + 0x10);
          local_c4 = -(local_c8 * local_98 + local_cc * local_9c + local_d0 * local_a0);
          *(float *)(iVar14 + 0xc) = local_c4;
          piVar22[0x11] = iVar21;
          piVar22[0xe] = -1;
          piVar22 = (int *)*piVar22;
          iVar21 = iVar21 + 1;
        } while (piVar22 != (int *)0x0);
      }
    }
    iVar14 = 0;
    for (puVar18 = *(undefined4 **)(in_ECX + 0x20); puVar18 != (undefined4 *)0x0;
        puVar18 = (undefined4 *)*puVar18) {
      puVar18[0xd] = iVar14;
      iVar14 = iVar14 + 1;
    }
    iVar14 = *(int *)(in_ECX + 0x198);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    if (iVar14 == 3) {
      fVar19 = -0.0;
      local_d0 = 0.0;
      local_c8 = -0.0;
      local_ac = 0.0;
      if (0 < local_88) {
        do {
          local_cc = 0.0;
          fVar2 = *(float *)(local_8c + (int)local_ac * 8);
          local_a4 = fVar2;
          if (*(int *)((int)fVar2 + 0x38) == -1) {
            iVar14 = FUN_009ddf50(fVar2,0xffffffff);
            local_a8 = (float *)(iVar14 * 0x10 + local_6c);
            *(undefined4 *)((int)fVar2 + 0x38) = *(undefined4 *)(in_ECX + 0x4c);
            if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x48),0x10);
            }
            pfVar15 = (float *)(*(int *)(in_ECX + 0x4c) * 0x10 + *(int *)(in_ECX + 0x48));
            *pfVar15 = *local_a8;
            pfVar15[1] = local_a8[1];
            pfVar15[2] = local_a8[2];
            pfVar15[3] = local_a8[3];
            *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
            local_cc = 0.0;
            uVar3 = *(uint *)((int)fVar2 + 0x14);
            local_40 = (float)(uVar3 & 0xfffffffc);
            if (((uint)local_c8 & 0x3fffffff) == 0) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_d0,8);
            }
            pfVar15 = (float *)((int)local_d0 + (int)local_cc * 8);
            if (pfVar15 != (float *)0x0) {
              *pfVar15 = local_40;
              pfVar15[1] = (float)(uVar3 & 3);
            }
            local_cc = (float)((int)local_cc + 1);
            uVar3 = *(uint *)((int)fVar2 + 0x18);
            local_60 = (float)(uVar3 & 0xfffffffc);
            if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_d0,8);
            }
            pfVar15 = (float *)((int)local_d0 + (int)local_cc * 8);
            if (pfVar15 != (float *)0x0) {
              *pfVar15 = local_60;
              pfVar15[1] = (float)(uVar3 & 3);
            }
            local_cc = (float)((int)local_cc + 1);
            uVar3 = *(uint *)((int)fVar2 + 0x1c);
            if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_d0,8);
            }
            puVar1 = (uint *)((int)local_d0 + (int)local_cc * 8);
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar3 & 0xfffffffc;
              puVar1[1] = uVar3 & 3;
            }
            local_cc = (float)((int)local_cc + 1);
            fVar19 = local_c8;
joined_r0x00b25657:
            do {
              local_c8 = fVar19;
              if (local_cc == 0.0) break;
              iVar14 = *(int *)((int)local_d0 + -8 + (int)local_cc * 8);
              iVar21 = *(int *)((int)local_d0 + -4 + (int)local_cc * 8);
              local_cc = (float)((int)local_cc - 1);
              if (*(int *)(iVar14 + 0x38) == -1) {
                iVar16 = FUN_009ddf50(iVar14,0xffffffff);
                pfVar15 = (float *)(iVar16 * 0x10 + local_6c);
                fVar19 = *pfVar15;
                uVar5 = (ushort)(fVar19 != 0.0) << 10;
                uVar6 = (ushort)(fVar19 == 0.0) << 0xe;
                local_b8 = (ushort)NAN(fVar19) << 8 | uVar5 | uVar6;
                if ((uVar5 | uVar6) == local_b8) {
                  fVar19 = pfVar15[1];
                  uVar5 = (ushort)(fVar19 != 0.0) << 10;
                  uVar6 = (ushort)(fVar19 == 0.0) << 0xe;
                  local_b4 = (ushort)NAN(fVar19) << 8 | uVar5 | uVar6;
                  if ((uVar5 | uVar6) == local_b4) {
                    local_b0 = pfVar15[2];
                    uVar5 = (ushort)(local_b0 != 0.0) << 10;
                    uVar6 = (ushort)(local_b0 == 0.0) << 0xe;
                    uVar13 = (ushort)NAN(local_b0) << 8 | uVar5 | uVar6;
                    local_90 = (float)CONCAT22(local_90._2_2_,uVar13);
                    if ((((uVar5 | uVar6) == uVar13) &&
                        (ABS((pfVar15[2] * pfVar15[2] +
                             *pfVar15 * *pfVar15 + pfVar15[1] * pfVar15[1]) - DAT_01b055f0) < 0.0001
                        )) && (fVar19 = local_c8,
                              local_a8[2] * pfVar15[2] +
                              local_a8[1] * pfVar15[1] + *pfVar15 * *local_a8 <
                              *(float *)(in_ECX + 4))) goto joined_r0x00b25657;
                  }
                }
                *(undefined4 *)(iVar14 + 0x38) = *(undefined4 *)((int)local_a4 + 0x38);
                local_b0 = (float)(iVar21 * 2);
                uVar3 = *(uint *)(iVar14 + 0x14 + (9 >> (SUB41(local_b0,0) & 0x1f) & 3U) * 4);
                local_80 = (float)(uVar3 & 0xfffffffc);
                if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,&local_d0,8);
                }
                pfVar15 = (float *)((int)local_d0 + (int)local_cc * 8);
                if (pfVar15 != (float *)0x0) {
                  *pfVar15 = local_80;
                  pfVar15[1] = (float)(uVar3 & 3);
                }
                local_cc = (float)((int)local_cc + 1);
                uVar3 = *(uint *)(iVar14 + 0x14 + (0x12 >> (SUB41(local_b0,0) & 0x1f) & 3U) * 4);
                if (local_cc == (float)((uint)local_c8 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,&local_d0,8);
                }
                puVar1 = (uint *)((int)local_d0 + (int)local_cc * 8);
                if (puVar1 != (uint *)0x0) {
                  *puVar1 = uVar3 & 0xfffffffc;
                  puVar1[1] = uVar3 & 3;
                }
                local_cc = (float)((int)local_cc + 1);
                fVar19 = local_c8;
              }
            } while( true );
          }
          local_ac = (float)((int)local_ac + 1);
        } while ((int)local_ac < local_88);
      }
      local_cc = 0.0;
      if (-1 < (int)fVar19) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d0,(int)fVar19 * 8);
      }
    }
    else if (iVar14 == 2) {
      pfVar15 = (float *)FUN_00b24950();
      local_d0 = *pfVar15;
      local_cc = pfVar15[1];
      puVar18 = *(undefined4 **)(in_ECX + 0x20);
      local_c8 = pfVar15[2];
      local_c4 = pfVar15[3];
      puVar17 = puVar18;
      if (puVar18 != (undefined4 *)0x0) {
        for (puVar4 = (undefined4 *)*puVar18; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)*puVar4) {
          puVar17 = puVar4;
        }
      }
      if (puVar18 != (undefined4 *)0x0) {
        do {
          local_a0 = (float)puVar17[8];
          local_9c = (float)puVar17[9];
          local_98 = (float)puVar17[10];
          local_80 = (float)puVar18[8];
          local_7c = (float)puVar18[9];
          local_78 = (float)puVar18[10];
          local_40 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_a0;
          local_3c = (float)(int)local_9c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
          local_38 = (float)(int)local_98 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
          local_60 = (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_80)
                     - local_40;
          local_5c = ((float)(int)local_7c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4))
                     - local_3c;
          local_58 = ((float)(int)local_78 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8))
                     - local_38;
          if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x48),0x10);
          }
          fVar19 = 0.0;
          iVar14 = *(int *)(in_ECX + 0x4c);
          *(int *)(in_ECX + 0x4c) = iVar14 + 1;
          pfVar20 = (float *)(iVar14 * 0x10 + *(int *)(in_ECX + 0x48));
          local_ac = *(float *)(in_ECX + 0xd8) * local_60 - *(float *)(in_ECX + 0xd0) * local_58;
          local_b0 = *(float *)(in_ECX + 0xd0) * local_5c - *(float *)(in_ECX + 0xd4) * local_60;
          *pfVar20 = *(float *)(in_ECX + 0xd4) * local_58 - local_5c * *(float *)(in_ECX + 0xd8);
          pfVar20[1] = local_ac;
          pfVar20[2] = local_b0;
          pfVar20[3] = 0.0;
          pfVar15 = (float *)(local_b0 * local_b0 + local_ac * local_ac + *pfVar20 * *pfVar20);
          if (-(float)pfVar15 < 0.0) {
            if (NAN((float)pfVar15) || (float)pfVar15 < 0.0 == ((float)pfVar15 == 0.0)) {
              fVar2 = (float)pfVar15 * 0.5;
              local_a4 = (float)(0x5f375a86U - ((int)pfVar15 >> 1) &
                                (int)(pfVar15 + 0x1fe00000) >> 0x1f);
              fVar19 = local_a4 * 1.5 - local_a4 * fVar2 * local_a4 * local_a4;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar2 * fVar19 * fVar19;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar2;
              local_a8 = pfVar15;
            }
            else {
            }
            *pfVar20 = *pfVar20 * fVar19;
            pfVar20[1] = fVar19 * local_ac;
            pfVar20[2] = fVar19 * local_b0;
            pfVar20[3] = fVar19 * 0.0;
          }
          local_90 = -(local_38 * pfVar20[2] + local_3c * pfVar20[1] + local_40 * *pfVar20);
          pfVar20[3] = local_90;
          local_90 = local_c8 * pfVar20[2] + local_d0 * *pfVar20 + local_cc * pfVar20[1] + local_90;
          fVar19 = *pfVar20;
          bVar12 = (-((int)local_90 < 0) & 0xf1U) + 0xf;
          if ((int)local_90 >= 0) {
            fVar19 = -fVar19;
          }
          *pfVar20 = fVar19;
          fVar19 = pfVar20[1];
          if ((bVar12 & 2) != 0) {
            fVar19 = -fVar19;
          }
          pfVar20[1] = fVar19;
          fVar19 = pfVar20[2];
          if ((bVar12 & 4) != 0) {
            fVar19 = -fVar19;
          }
          pfVar20[2] = fVar19;
          fVar19 = pfVar20[3];
          if ((bVar12 & 8) != 0) {
            fVar19 = -fVar19;
          }
          pfVar20[3] = fVar19;
          puVar4 = (undefined4 *)*puVar18;
          puVar17 = puVar18;
          puVar18 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
      }
    }
    else if (iVar14 == 1) {
      puVar18 = *(undefined4 **)(in_ECX + 0x20);
      local_80 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)puVar18[8];
      local_7c = (float)(int)puVar18[9] * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
      local_78 = (float)(int)puVar18[10] * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
      if (puVar18 != (undefined4 *)0x0) {
        for (puVar17 = (undefined4 *)*puVar18; puVar17 != (undefined4 *)0x0;
            puVar17 = (undefined4 *)*puVar17) {
          puVar18 = puVar17;
        }
      }
      local_a0 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)puVar18[8];
      local_9c = (float)(int)puVar18[9] * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
      local_98 = (float)(int)puVar18[10] * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
      local_d0 = local_a0 - local_80;
      local_cc = local_9c - local_7c;
      local_c8 = local_98 - local_78;
      fVar19 = local_c8 * local_c8 + local_cc * local_cc + local_d0 * local_d0;
      if (NAN(fVar19) || fVar19 < 0.0 == (fVar19 == 0.0)) {
        fVar2 = fVar19 * 0.5;
        local_a4 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
        fVar19 = local_a4 * 1.5 - local_a4 * fVar2 * local_a4 * local_a4;
        fVar19 = fVar19 * 1.5 - fVar19 * fVar2 * fVar19 * fVar19;
        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar2;
      }
      else {
        fVar19 = 0.0;
      }
      local_d0 = fVar19 * local_d0;
      piVar22 = (int *)(in_ECX + 0x48);
      local_cc = local_cc * fVar19;
      local_c8 = local_c8 * fVar19;
      local_c4 = -(local_c8 * local_98 + local_cc * local_9c + local_a0 * local_d0);
      if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar22,0x10);
      }
      fVar2 = -local_d0;
      fVar7 = -local_cc;
      pfVar15 = (float *)(*(int *)(in_ECX + 0x4c) * 0x10 + *piVar22);
      fVar19 = -local_c8;
      *pfVar15 = local_d0;
      pfVar15[1] = local_cc;
      pfVar15[2] = local_c8;
      pfVar15[3] = local_c4;
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
      local_c4 = -(fVar19 * local_78 + fVar7 * local_7c + local_80 * fVar2);
      local_d0 = fVar2;
      local_cc = fVar7;
      local_c8 = fVar19;
      if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar22,0x10);
      }
      pfVar15 = (float *)(*(int *)(in_ECX + 0x4c) * 0x10 + *piVar22);
      *pfVar15 = local_d0;
      pfVar15[1] = local_cc;
      pfVar15[2] = local_c8;
      pfVar15[3] = local_c4;
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
    }
    if (*(char *)(in_ECX + 0xe) != '\0') {
      for (puVar18 = *(undefined4 **)(in_ECX + 0x20); puVar18 != (undefined4 *)0x0;
          puVar18 = (undefined4 *)*puVar18) {
        iVar14 = 0;
        if (0 < *(int *)(in_ECX + 0x4c)) {
          iVar21 = 0;
          do {
            pfVar15 = (float *)(*(int *)(in_ECX + 0x48) + iVar21);
            fVar19 = pfVar15[2] * (float)puVar18[6] +
                     (float)puVar18[4] * *pfVar15 +
                     *(float *)(*(int *)(in_ECX + 0x48) + 4 + iVar21) * (float)puVar18[5] +
                     pfVar15[3];
            if (0.0 < fVar19) {
              pfVar15[3] = pfVar15[3] - fVar19;
            }
            iVar14 = iVar14 + 1;
            iVar21 = iVar21 + 0x10;
          } while (iVar14 < *(int *)(in_ECX + 0x4c));
        }
      }
    }
    if (*(int *)(in_ECX + 0x4c) != 0) {
      if (*(int *)(in_ECX + 0x4c) < (int)(*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
        FUN_009afcb0(&PTR_vftable_01b05524,in_ECX + 0x48,0x10,0,*(int *)(in_ECX + 0x4c));
      }
    }
    *(undefined1 *)(in_ECX + 0x1a6) = 1;
    local_68 = 0;
    if (-1 < (int)local_64) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 << 4);
    }
    local_6c = 0;
    local_64 = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    local_88 = 0;
    if (-1 < local_84) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_8c,local_84 * 8);
    }
  }
  return;
}

