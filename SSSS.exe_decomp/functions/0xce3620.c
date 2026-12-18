// rea decompile_all
// name: FUN_00ce3620
// address: 0xce3620
// body: available
// range: 0xce3620-0xce3dfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ce3a0b) */
/* WARNING: Removing unreachable block (ram,0x00ce3b2a) */

void FUN_00ce3620(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  LPVOID pvVar8;
  float fVar9;
  int in_ECX;
  int *piVar10;
  byte bVar11;
  byte bVar12;
  undefined4 *puVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int local_110;
  int local_104;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  float local_ec;
  uint local_e8;
  ushort *local_e4;
  float local_e0 [2];
  uint local_d8;
  float local_d4;
  int local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  int local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  undefined4 local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_f8 = param_3;
  local_f0 = 0;
  local_b8 = in_ECX;
  if (0 < param_2) {
    do {
      local_54 = **(int **)(param_1 + local_f0 * 4);
      puVar13 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + local_54 * 8);
      puVar5 = (undefined4 *)
               ((uint)*(ushort *)(puVar13 + 1) * 0x20 +
               *(int *)(((*(uint *)(*(int *)(in_ECX + 0xc0) + 4 + local_54 * 8) >> 0x15 & 0xf) + 1)
                        * 0x20 + in_ECX));
      local_80 = *puVar5;
      local_70 = puVar5[4];
      local_7c = puVar5[1];
      local_6c = puVar5[5];
      local_78 = puVar5[2];
      local_68 = puVar5[6];
      local_74 = puVar5[3];
      iVar4 = *(int *)(in_ECX + 0xc4);
      local_64 = 0;
      uVar2 = *(ushort *)(puVar13 + 1);
      iVar16 = (uint)uVar2 * 0x20;
      piVar10 = (int *)((((uint)puVar13[1] >> 0x15 & 0xf) + 1) * 0x20 + in_ECX);
      iVar7 = *piVar10;
      local_30 = *(float *)(iVar7 + iVar16);
      local_2c = *(float *)(iVar7 + 4 + iVar16);
      local_20 = *(float *)(iVar7 + 0x10 + iVar16);
      local_28 = *(float *)(iVar7 + 8 + iVar16);
      local_1c = *(float *)(iVar7 + 0x14 + iVar16);
      local_24 = *(undefined4 *)(iVar7 + 0xc + iVar16);
      local_18 = *(float *)(iVar7 + 0x18 + iVar16);
      if (uVar2 == *(ushort *)(piVar10 + 6)) {
        *(undefined2 *)(piVar10 + 6) = 0;
      }
      else {
        puVar1 = (ushort *)(iVar7 + 0xc + iVar16);
        iVar19 = (uint)*(ushort *)(iVar7 + 0xc + iVar16) * 0x20;
        iVar20 = iVar19 + iVar7;
        iVar19 = (uint)*(ushort *)
                        (iVar20 + (0xf - (uint)(*(ushort *)(iVar19 + 0x1e + iVar7) == uVar2)) * 2) *
                 0x20 + iVar7;
        if (*(short *)(iVar20 + 0xc) == 0) {
          uVar3 = *(ushort *)(piVar10 + 6);
          local_e8 = (uint)uVar3;
          *(short *)(local_e8 * 0x20 + iVar7) = (short)piVar10[3];
          *(ushort *)(piVar10 + 3) = uVar3;
          *(short *)(piVar10 + 6) = (short)(iVar19 - *piVar10 >> 5);
          *(undefined4 *)(iVar19 + 0xc) = 0x3f000000;
          local_e4 = puVar1;
        }
        else {
          local_58 = 0;
          *(uint *)(iVar19 + 0xc) = *(ushort *)(iVar20 + 0xc) | 0x3f000000;
          local_e4 = (ushort *)0x0;
          *(short *)(*piVar10 + 0x1c +
                    ((uint)(*(ushort *)((uint)*(ushort *)(iVar20 + 0xc) * 0x20 + 0x1e + *piVar10) ==
                           *puVar1) + (uint)*(ushort *)(iVar20 + 0xc) * 0x10) * 2) =
               (short)(iVar19 - *piVar10 >> 5);
          uVar3 = *puVar1;
          *(short *)((uint)uVar3 * 0x20 + *piVar10) = (short)piVar10[3];
          iVar7 = *piVar10;
          *(ushort *)(piVar10 + 3) = uVar3;
          iVar19 = (uint)*(ushort *)(iVar19 + 0xc) * 0x20 + iVar7;
          do {
            uVar3 = *(ushort *)(iVar19 + 0xc);
            local_e8 = (uint)uVar3;
            iVar19 = (iVar19 - iVar7 >> 5 & 0xffffU) * 0x20;
            pfVar6 = (float *)(iVar19 + iVar7);
            iVar19 = (uint)*(ushort *)(iVar19 + 0x1c + iVar7) * 0x20;
            fVar9 = *(float *)(iVar19 + iVar7);
            iVar19 = iVar19 + iVar7;
            local_cc = *(float *)(iVar19 + 0x14);
            local_c8 = *(float *)(iVar19 + 0x18);
            local_d4 = *(float *)(iVar19 + 0xc);
            local_c4 = 0;
            pfVar14 = (float *)((uint)*(ushort *)((int)pfVar6 + 0x1e) * 0x20 + iVar7);
            local_ac = pfVar14[1];
            local_a8 = pfVar14[2];
            local_a4 = pfVar14[3];
            local_50 = *pfVar14;
            if (fVar9 <= *pfVar14) {
              local_50 = fVar9;
            }
            local_4c = local_ac;
            if (*(float *)(iVar19 + 4) <= local_ac) {
              local_4c = *(float *)(iVar19 + 4);
            }
            local_48 = local_a8;
            if (*(float *)(iVar19 + 8) <= local_a8) {
              local_48 = *(float *)(iVar19 + 8);
            }
            local_44 = local_a4;
            if (local_d4 <= local_a4) {
              local_44 = local_d4;
            }
            local_40 = pfVar14[4];
            if (pfVar14[4] < *(float *)(iVar19 + 0x10)) {
              local_40 = *(float *)(iVar19 + 0x10);
            }
            local_3c = pfVar14[5];
            if (pfVar14[5] < local_cc) {
              local_3c = local_cc;
            }
            local_ec = pfVar14[6];
            if (pfVar14[6] < local_c8) {
              local_ec = local_c8;
            }
            local_b4 = 0;
            *pfVar6 = local_50;
            pfVar6[1] = local_4c;
            pfVar6[2] = local_48;
            pfVar6[4] = local_40;
            pfVar6[5] = local_3c;
            pfVar6[6] = local_ec;
            if (local_2c < local_4c) {
              bVar17 = 0;
            }
            else {
              bVar17 = 2;
            }
            if (local_28 < local_48) {
              bVar11 = 0;
            }
            else {
              bVar11 = 4;
            }
            if (local_3c < local_1c) {
              bVar18 = 0;
            }
            else {
              bVar18 = 2;
            }
            if (local_ec < local_18) {
              bVar12 = 0;
            }
            else {
              bVar12 = 4;
            }
            local_38 = local_ec;
            if (((byte)((bVar12 | bVar18 | local_20 <= local_40) &
                       (bVar11 | bVar17 | local_50 <= local_30)) == 7) || (uVar3 == 0)) break;
            iVar7 = *piVar10;
            iVar19 = local_e8 * 0x20 + iVar7;
          } while (iVar19 != 0);
        }
        in_ECX = local_b8;
      }
      *(short *)(iVar16 + *piVar10) = (short)piVar10[3];
      piVar10[4] = piVar10[4] + -1;
      *(ushort *)(piVar10 + 3) = uVar2;
      *(undefined4 *)*puVar13 = 0;
      iVar7 = *(int *)(in_ECX + 0xc4) + -1;
      *(int *)(in_ECX + 0xc4) = iVar7;
      if (iVar7 != local_54) {
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + local_54 * 8);
        iVar7 = (*(int *)(in_ECX + 0xc0) + iVar7 * 8) - (int)puVar5;
        local_110 = 2;
        do {
          *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
          puVar5 = puVar5 + 1;
          local_110 = local_110 + -1;
        } while (local_110 != 0);
      }
      if (local_54 < iVar4 + -1) {
        *(int *)*puVar13 = local_54;
        *(short *)(*(int *)((((uint)puVar13[1] >> 0x15 & 0xf) + 1) * 0x20 + in_ECX) + 0x1e +
                  (uint)*(ushort *)(puVar13 + 1) * 0x20) = (short)local_54;
      }
      local_f4 = *(undefined4 *)(param_1 + local_f0 * 4);
      local_110 = in_ECX + 0x40;
      local_104 = 1;
      do {
        local_e0[0] = 0.0;
        local_e0[1] = 0.0;
        local_d8 = 0x80000000;
        local_d0 = 0x40;
        local_fc = *(undefined4 *)(in_ECX + ((uint)(local_104 == 4) * 3 + 0x30) * 4);
        local_b0 = &local_fc;
        local_98 = local_78;
        local_a0 = local_80;
        local_9c = local_7c;
        local_8c = local_6c;
        local_94 = local_74;
        local_90 = local_70;
        local_88 = local_68;
        local_84 = local_64;
        pvVar8 = TlsGetValue(DAT_022a13a8);
        fVar9 = *(float *)((int)pvVar8 + 0xc);
        if ((*(int *)((int)pvVar8 + 8) < 0x80) ||
           (*(uint *)((int)pvVar8 + 0x10) < (int)fVar9 + 0x80U)) {
          fVar9 = (float)FUN_009bc150(0x80);
        }
        else {
          *(uint *)((int)pvVar8 + 0xc) = (int)fVar9 + 0x80U;
        }
        local_d8 = 0x80000040;
        local_e0[0] = fVar9;
        local_d4 = fVar9;
        FUN_00cfa900(local_110,local_e0,&local_b0);
        iVar4 = local_d0;
        fVar9 = local_d4;
        if (local_d4 == local_e0[0]) {
          local_e0[1] = 0.0;
        }
        pvVar8 = TlsGetValue(DAT_022a13a8);
        uVar15 = iVar4 * 2 + 0x7fU & 0xffffff80;
        if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
            (uVar15 + (int)fVar9 != *(int *)((int)pvVar8 + 0xc))) ||
           (*(float *)((int)pvVar8 + 0x14) == fVar9)) {
          FUN_009bc380(fVar9,uVar15);
        }
        else {
          *(float *)((int)pvVar8 + 0xc) = fVar9;
        }
        local_e0[1] = 0.0;
        if (-1 < (int)local_d8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e0[0],(local_d8 & 0x3fffffff) * 2);
        }
        local_110 = local_110 + 0x20;
        local_104 = local_104 + 1;
      } while (local_104 < 4);
      local_f0 = local_f0 + 1;
    } while (local_f0 < param_2);
  }
  return;
}

