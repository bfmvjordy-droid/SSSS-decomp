// rea decompile_all
// name: FUN_00cba2e0
// address: 0xcba2e0
// body: available
// range: 0xcba2e0-0xcbab2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cba2e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  LPVOID pvVar10;
  float fVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  byte bVar14;
  byte bVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int local_130;
  int local_11c;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 *local_fc;
  float local_f8;
  int local_f4;
  float local_f0 [2];
  int local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_c4;
  undefined4 *local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  uint local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_108 = param_3;
  local_f4 = 0;
  local_64 = in_ECX;
  if (0 < param_2) {
    do {
      iVar6 = local_64;
      local_34 = **(int **)(param_1 + local_f4 * 4);
      puVar16 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + local_34 * 8);
      puVar7 = (undefined4 *)
               ((puVar16[1] & 0x1fffff) * 0x30 +
               *(int *)((((uint)puVar16[1] >> 0x15 & 0xf) + 1) * 0x20 + in_ECX));
      local_30 = *puVar7;
      local_2c = puVar7[1];
      local_28 = puVar7[2];
      local_24 = puVar7[3];
      local_20 = puVar7[4];
      local_1c = puVar7[5];
      local_18 = puVar7[6];
      local_14 = puVar7[7];
      iVar2 = *(int *)(in_ECX + 0xc4);
      local_68 = puVar16[1] & 0x1fffff;
      piVar20 = (int *)(in_ECX + (((uint)puVar16[1] >> 0x15 & 0xf) + 1) * 0x20);
      iVar8 = *piVar20;
      local_60 = *(float *)(iVar8 + local_68 * 0x30);
      local_5c = *(float *)(iVar8 + 4 + local_68 * 0x30);
      local_58 = *(float *)(iVar8 + 8 + local_68 * 0x30);
      local_54 = *(undefined4 *)(iVar8 + 0xc + local_68 * 0x30);
      local_50 = *(float *)(iVar8 + 0x10 + local_68 * 0x30);
      local_4c = *(float *)(iVar8 + 0x14 + local_68 * 0x30);
      local_48 = *(float *)(iVar8 + 0x18 + local_68 * 0x30);
      local_44 = *(undefined4 *)(iVar8 + 0x1c + local_68 * 0x30);
      uVar19 = piVar20[6];
      if (local_68 == uVar19) {
        piVar20[6] = 0;
      }
      else {
        piVar1 = (int *)(iVar8 + 0x20 + local_68 * 0x30);
        iVar17 = *piVar1 * 0x30 + iVar8;
        iVar18 = *(int *)(iVar17 + (10 - (uint)(*(uint *)(iVar17 + 0x28) == local_68)) * 4) * 0x30 +
                 iVar8;
        if (*(int *)(iVar17 + 0x20) == 0) {
          *(int *)(iVar8 + uVar19 * 0x30) = piVar20[3];
          piVar20[3] = uVar19;
          piVar20[6] = (iVar18 - *piVar20) / 0x30;
          *(undefined4 *)(iVar18 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(iVar17 + 0x20);
          *(int *)(*piVar20 + 0x24 +
                  ((uint)(*(int *)(*piVar20 + 0x28 + *(int *)(iVar17 + 0x20) * 0x30) == *piVar1) +
                  *(int *)(iVar17 + 0x20) * 0xc) * 4) = (iVar18 - *piVar20) / 0x30;
          iVar8 = *piVar1;
          *(int *)(*piVar20 + iVar8 * 0x30) = piVar20[3];
          iVar17 = *piVar20;
          piVar20[3] = iVar8;
          iVar8 = *(int *)(iVar18 + 0x20) * 0x30 + iVar17;
          do {
            iVar18 = *(int *)(iVar8 + 0x20);
            iVar8 = ((iVar8 - iVar17) / 0x30) * 0x30;
            pfVar9 = (float *)(iVar8 + iVar17);
            iVar8 = *(int *)(iVar8 + 0x24 + iVar17) * 0x30;
            local_90 = *(float *)(iVar8 + iVar17);
            iVar8 = iVar8 + iVar17;
            local_8c = *(float *)(iVar8 + 4);
            local_88 = *(float *)(iVar8 + 8);
            local_84 = *(float *)(iVar8 + 0xc);
            local_80 = *(float *)(iVar8 + 0x10);
            local_7c = *(float *)(iVar8 + 0x14);
            local_78 = *(float *)(iVar8 + 0x18);
            local_74 = *(float *)(iVar8 + 0x1c);
            fVar11 = *(float *)((int)pfVar9[10] * 0x30 + iVar17);
            iVar17 = (int)pfVar9[10] * 0x30 + iVar17;
            local_bc = *(float *)(iVar17 + 4);
            local_b8 = *(float *)(iVar17 + 8);
            local_b4 = *(float *)(iVar17 + 0xc);
            if (local_90 <= fVar11) {
              fVar11 = local_90;
            }
            fVar3 = local_bc;
            if (local_8c <= local_bc) {
              fVar3 = local_8c;
            }
            fVar4 = local_b8;
            if (local_88 <= local_b8) {
              fVar4 = local_88;
            }
            local_e4 = local_b4;
            if (local_84 <= local_b4) {
              local_e4 = local_84;
            }
            fVar5 = *(float *)(iVar17 + 0x10);
            if (*(float *)(iVar17 + 0x10) < local_80) {
              fVar5 = local_80;
            }
            local_100 = *(float *)(iVar17 + 0x14);
            if (*(float *)(iVar17 + 0x14) < local_7c) {
              local_100 = local_7c;
            }
            local_f8 = *(float *)(iVar17 + 0x18);
            if (*(float *)(iVar17 + 0x18) < local_78) {
              local_f8 = local_78;
            }
            local_d4 = *(float *)(iVar17 + 0x1c);
            if (*(float *)(iVar17 + 0x1c) < local_74) {
              local_d4 = local_74;
            }
            *pfVar9 = fVar11;
            pfVar9[1] = fVar3;
            pfVar9[2] = fVar4;
            pfVar9[3] = local_e4;
            pfVar9[4] = fVar5;
            pfVar9[5] = local_100;
            pfVar9[6] = local_f8;
            pfVar9[7] = local_d4;
            if (local_5c < fVar3) {
              bVar14 = 0;
            }
            else {
              bVar14 = 2;
            }
            if (local_58 < fVar4) {
              bVar12 = 0;
            }
            else {
              bVar12 = 4;
            }
            if (local_100 < local_4c) {
              bVar15 = 0;
            }
            else {
              bVar15 = 2;
            }
            if (local_f8 < local_48) {
              bVar13 = 0;
            }
            else {
              bVar13 = 4;
            }
            local_dc = local_100;
            local_d8 = local_f8;
            local_c4 = local_d4;
            if (((byte)((bVar13 | bVar15 | local_50 <= fVar5) &
                       (bVar12 | bVar14 | fVar11 <= local_60)) == 7) || (iVar18 == 0)) break;
            iVar17 = *piVar20;
            iVar8 = iVar18 * 0x30 + iVar17;
          } while (iVar8 != 0);
        }
      }
      *(int *)(*piVar20 + local_68 * 0x30) = piVar20[3];
      piVar20[4] = piVar20[4] + -1;
      piVar20[3] = local_68;
      *(undefined4 *)*puVar16 = 0;
      iVar8 = *(int *)(local_64 + 0xc4) + -1;
      *(int *)(local_64 + 0xc4) = iVar8;
      local_fc = puVar16;
      if (iVar8 != local_34) {
        puVar7 = (undefined4 *)(*(int *)(local_64 + 0xc0) + local_34 * 8);
        iVar8 = (*(int *)(local_64 + 0xc0) + iVar8 * 8) - (int)puVar7;
        local_fc = (undefined4 *)0x2;
        do {
          *puVar7 = *(undefined4 *)(iVar8 + (int)puVar7);
          puVar7 = puVar7 + 1;
          local_fc = (undefined4 *)((int)local_fc + -1);
        } while (local_fc != (undefined4 *)0x0);
        local_fc = (undefined4 *)0x0;
      }
      if (local_34 < iVar2 + -1) {
        *(int *)*puVar16 = local_34;
        *(int *)(*(int *)((((uint)puVar16[1] >> 0x15 & 0xf) + 1) * 0x20 + local_64) + 0x28 +
                (puVar16[1] & 0x1fffff) * 0x30) = local_34;
      }
      local_104 = *(undefined4 *)(param_1 + local_f4 * 4);
      local_130 = local_64 + 0x40;
      local_11c = 1;
      do {
        local_f0[0] = 0.0;
        local_f0[1] = 0.0;
        local_e8 = 0x80000000;
        local_e0 = 0x40;
        local_10c = *(undefined4 *)(iVar6 + ((uint)(local_11c == 4) * 3 + 0x30) * 4);
        local_c0 = &local_10c;
        local_a8 = local_28;
        local_b0 = local_30;
        local_ac = local_2c;
        local_9c = local_1c;
        local_a4 = local_24;
        local_a0 = local_20;
        local_98 = local_18;
        local_94 = local_14;
        pvVar10 = TlsGetValue(DAT_022a13a8);
        fVar11 = *(float *)((int)pvVar10 + 0xc);
        if ((*(int *)((int)pvVar10 + 8) < 0x100) ||
           (*(uint *)((int)pvVar10 + 0x10) < (int)fVar11 + 0x100U)) {
          fVar11 = (float)FUN_009bc150(0x100);
        }
        else {
          *(uint *)((int)pvVar10 + 0xc) = (int)fVar11 + 0x100U;
        }
        local_e8 = -0x7fffffc0;
        local_f0[0] = fVar11;
        local_e4 = fVar11;
        FUN_00ccb810(local_130,local_f0,&local_c0);
        iVar2 = local_e0;
        fVar11 = local_e4;
        if (local_e4 == local_f0[0]) {
          local_f0[1] = 0.0;
        }
        pvVar10 = TlsGetValue(DAT_022a13a8);
        uVar19 = iVar2 * 4 + 0x7fU & 0xffffff80;
        if (((*(int *)((int)pvVar10 + 8) < (int)uVar19) ||
            (uVar19 + (int)fVar11 != *(int *)((int)pvVar10 + 0xc))) ||
           (*(float *)((int)pvVar10 + 0x14) == fVar11)) {
          FUN_009bc380(fVar11,uVar19);
        }
        else {
          *(float *)((int)pvVar10 + 0xc) = fVar11;
        }
        local_f0[1] = 0.0;
        if (-1 < local_e8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_f0[0],local_e8 * 4);
        }
        local_130 = local_130 + 0x20;
        local_11c = local_11c + 1;
      } while (local_11c < 4);
      local_f4 = local_f4 + 1;
      in_ECX = iVar6;
    } while (local_f4 < param_2);
  }
  return;
}

