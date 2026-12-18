// rea decompile_all
// name: FUN_00b55a00
// address: 0xb55a00
// body: available
// range: 0xb55a00-0xb55a16 inclusive
// range: 0xb55a20-0xb55a47 inclusive
// range: 0xb55a50-0xb56023 inclusive
// range: 0xb56030-0xb561fc inclusive
// range: 0xb56200-0xb5627c inclusive
// range: 0xb56280-0xb562fc inclusive
// range: 0xb56300-0xb56563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b55a00(float *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  float fVar20;
  char cVar21;
  bool bVar22;
  int *piVar23;
  int in_ECX;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint local_208;
  int *local_204;
  int *local_1f8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined1 *local_170;
  uint local_16c;
  undefined1 *local_168;
  undefined1 local_164 [132];
  undefined1 *local_e0;
  uint local_dc;
  undefined1 *local_d8;
  undefined1 local_d4 [132];
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  do {
    local_204 = *(int **)(in_ECX + 0x1c);
    bVar22 = false;
    if (local_204 == (int *)0x0) break;
    do {
      local_1f8 = (int *)*local_204;
      local_208 = 0;
      do {
        uVar27 = local_204[local_208 + 5];
        uVar24 = uVar27 & 3;
        uVar25 = uVar27 & 0xfffffffc;
        if ((uVar27 & 0xfffffffc) != 0) {
          local_1c0 = DAT_01b055f0;
          local_1bc = DAT_01b055e0;
          local_1b8 = DAT_01b055e0;
          iVar28 = local_204[(9 >> ((char)local_208 * '\x02' & 0x1fU) & 3U) + 2];
          uVar4 = *(undefined4 *)(iVar28 + 0x20);
          uVar5 = *(undefined4 *)(iVar28 + 0x24);
          uVar6 = *(undefined4 *)(iVar28 + 0x28);
          uVar7 = *(undefined4 *)(iVar28 + 0x2c);
          piVar23 = local_204;
          uVar27 = local_208;
LAB_00b55aca:
          iVar28 = piVar23[2];
          iVar29 = piVar23[3];
          fVar3 = *(float *)(iVar29 + 0x20) - *(float *)(iVar28 + 0x20);
          fVar17 = *(float *)(iVar29 + 0x24) - *(float *)(iVar28 + 0x24);
          iVar8 = piVar23[4];
          fVar13 = *(float *)(iVar29 + 0x28) - *(float *)(iVar28 + 0x28);
          fVar18 = *(float *)(iVar8 + 0x20) - *(float *)(iVar28 + 0x20);
          fVar15 = *(float *)(iVar8 + 0x24) - *(float *)(iVar28 + 0x24);
          fVar16 = *(float *)(iVar8 + 0x28) - *(float *)(iVar28 + 0x28);
          fVar14 = fVar16 * fVar17 - fVar15 * fVar13;
          fVar13 = fVar13 * fVar18 - fVar16 * fVar3;
          fVar3 = fVar15 * fVar3 - fVar17 * fVar18;
          fVar3 = fVar14 * fVar14 + fVar13 * fVar13 + fVar3 * fVar3;
          if (0.0 < fVar3) {
            fVar3 = SQRT(fVar3);
          }
          else {
            fVar3 = 0.0;
          }
          local_1bc = fVar3 + local_1bc;
          FUN_00b52430(piVar23,&local_30,1);
          iVar28 = piVar23[uVar27 + 2];
          uVar9 = *(undefined4 *)(iVar28 + 0x20);
          uVar10 = *(undefined4 *)(iVar28 + 0x24);
          uVar11 = *(undefined4 *)(iVar28 + 0x28);
          uVar12 = *(undefined4 *)(iVar28 + 0x2c);
          *(undefined4 *)(iVar28 + 0x20) = uVar4;
          *(undefined4 *)(iVar28 + 0x24) = uVar5;
          *(undefined4 *)(iVar28 + 0x28) = uVar6;
          *(undefined4 *)(iVar28 + 0x2c) = uVar7;
          iVar28 = piVar23[2];
          iVar29 = piVar23[3];
          fVar3 = *(float *)(iVar29 + 0x20) - *(float *)(iVar28 + 0x20);
          fVar18 = *(float *)(iVar29 + 0x24) - *(float *)(iVar28 + 0x24);
          iVar8 = piVar23[4];
          fVar16 = *(float *)(iVar29 + 0x28) - *(float *)(iVar28 + 0x28);
          fVar15 = *(float *)(iVar8 + 0x20) - *(float *)(iVar28 + 0x20);
          fVar17 = *(float *)(iVar8 + 0x24) - *(float *)(iVar28 + 0x24);
          fVar13 = *(float *)(iVar8 + 0x28) - *(float *)(iVar28 + 0x28);
          fVar14 = fVar13 * fVar18 - fVar17 * fVar16;
          fVar13 = fVar15 * fVar16 - fVar3 * fVar13;
          fVar3 = fVar3 * fVar17 - fVar15 * fVar18;
          fVar3 = fVar3 * fVar3 + fVar14 * fVar14 + fVar13 * fVar13;
          if (0.0 < fVar3) {
            fVar3 = SQRT(fVar3);
          }
          else {
            fVar3 = 0.0;
          }
          FUN_00b52430(piVar23,&local_40,1);
          iVar28 = piVar23[uVar27 + 2];
          *(undefined4 *)(iVar28 + 0x20) = uVar9;
          *(undefined4 *)(iVar28 + 0x24) = uVar10;
          *(undefined4 *)(iVar28 + 0x28) = uVar11;
          *(undefined4 *)(iVar28 + 0x2c) = uVar12;
          if (DAT_01b057f0 < fVar3) {
            fVar13 = local_38 * local_28 + local_3c * local_2c + local_40 * local_30;
            if (local_1c0 <= fVar13) {
              fVar13 = local_1c0;
            }
            local_1b8 = local_1b8 + fVar3;
            local_1c0 = fVar13;
          }
          cVar21 = (char)uVar27;
          uVar27 = piVar23[(0x12 >> (cVar21 * '\x02' & 0x1fU) & 3U) + 5] & 3;
          piVar23 = (int *)(piVar23[(0x12 >> (cVar21 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc);
          if (piVar23 != (int *)0x0) goto code_r0x00b55cde;
          uVar27 = local_204[local_208 + 5];
          bVar19 = (byte)uVar27;
          fVar3 = local_1c0;
          while (uVar27 = uVar27 & 0xfffffffc, local_1c0 = fVar3, uVar27 != 0) {
            uVar26 = 9 >> (bVar19 & 3) * '\x02' & 3;
            iVar28 = *(int *)(uVar27 + 8);
            iVar29 = *(int *)(uVar27 + 0xc);
            fVar13 = *(float *)(iVar29 + 0x20) - *(float *)(iVar28 + 0x20);
            fVar20 = *(float *)(iVar29 + 0x24) - *(float *)(iVar28 + 0x24);
            iVar8 = *(int *)(uVar27 + 0x10);
            fVar17 = *(float *)(iVar29 + 0x28) - *(float *)(iVar28 + 0x28);
            fVar16 = *(float *)(iVar8 + 0x20) - *(float *)(iVar28 + 0x20);
            fVar18 = *(float *)(iVar8 + 0x24) - *(float *)(iVar28 + 0x24);
            fVar14 = *(float *)(iVar8 + 0x28) - *(float *)(iVar28 + 0x28);
            fVar15 = fVar14 * fVar20 - fVar18 * fVar17;
            fVar14 = fVar16 * fVar17 - fVar13 * fVar14;
            fVar13 = fVar13 * fVar18 - fVar16 * fVar20;
            fVar13 = fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14;
            if (0.0 < fVar13) {
              fVar13 = SQRT(fVar13);
            }
            else {
              fVar13 = 0.0;
            }
            local_1bc = fVar13 + local_1bc;
            FUN_00b52430(uVar27,&local_20,1);
            iVar28 = *(int *)(uVar27 + 8 + uVar26 * 4);
            uVar9 = *(undefined4 *)(iVar28 + 0x20);
            uVar10 = *(undefined4 *)(iVar28 + 0x24);
            uVar11 = *(undefined4 *)(iVar28 + 0x28);
            uVar12 = *(undefined4 *)(iVar28 + 0x2c);
            *(undefined4 *)(iVar28 + 0x20) = uVar4;
            *(undefined4 *)(iVar28 + 0x24) = uVar5;
            *(undefined4 *)(iVar28 + 0x28) = uVar6;
            *(undefined4 *)(iVar28 + 0x2c) = uVar7;
            iVar28 = *(int *)(uVar27 + 8);
            iVar29 = *(int *)(uVar27 + 0xc);
            fVar13 = *(float *)(iVar29 + 0x20) - *(float *)(iVar28 + 0x20);
            fVar20 = *(float *)(iVar29 + 0x24) - *(float *)(iVar28 + 0x24);
            iVar8 = *(int *)(uVar27 + 0x10);
            fVar17 = *(float *)(iVar29 + 0x28) - *(float *)(iVar28 + 0x28);
            fVar16 = *(float *)(iVar8 + 0x20) - *(float *)(iVar28 + 0x20);
            fVar18 = *(float *)(iVar8 + 0x24) - *(float *)(iVar28 + 0x24);
            fVar14 = *(float *)(iVar8 + 0x28) - *(float *)(iVar28 + 0x28);
            fVar15 = fVar14 * fVar20 - fVar18 * fVar17;
            fVar14 = fVar16 * fVar17 - fVar13 * fVar14;
            fVar13 = fVar13 * fVar18 - fVar16 * fVar20;
            fVar13 = fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14;
            if (0.0 < fVar13) {
              fVar13 = SQRT(fVar13);
            }
            else {
              fVar13 = 0.0;
            }
            FUN_00b52430(uVar27,&local_50,1);
            iVar28 = *(int *)(uVar27 + 8 + uVar26 * 4);
            *(undefined4 *)(iVar28 + 0x20) = uVar9;
            *(undefined4 *)(iVar28 + 0x24) = uVar10;
            *(undefined4 *)(iVar28 + 0x28) = uVar11;
            *(undefined4 *)(iVar28 + 0x2c) = uVar12;
            if (DAT_01b057f0 < fVar13) {
              local_1c0 = local_48 * local_18 + local_4c * local_1c + local_50 * local_20;
              if (fVar3 <= local_1c0) {
                local_1c0 = fVar3;
              }
              local_1b8 = local_1b8 + fVar13;
            }
            uVar27 = *(uint *)(uVar27 + 0x14 + uVar26 * 4);
            bVar19 = (byte)uVar27;
            fVar3 = local_1c0;
          }
LAB_00b55f23:
          fVar13 = ABS(local_1bc - local_1b8);
          fVar3 = *param_1;
          if (((NAN(fVar3) || NAN(local_1c0)) || fVar3 < local_1c0 == (fVar3 == local_1c0)) ||
             (fVar3 = param_1[1], (NAN(fVar13) || NAN(fVar3)) || fVar13 < fVar3 == (fVar13 == fVar3)
             )) goto LAB_00b5643e;
          local_170 = local_164;
          local_16c = 0;
          local_168 = &DAT_80000010;
          uVar27 = local_208;
          piVar23 = local_204;
          while( true ) {
            if (local_16c == ((uint)local_168 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_170,8);
            }
            puVar1 = (undefined4 *)(local_170 + local_16c * 8);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar23;
              puVar1[1] = uVar27;
            }
            cVar21 = (char)uVar27;
            local_16c = local_16c + 1;
            uVar27 = piVar23[(0x12 >> (cVar21 * '\x02' & 0x1fU) & 3U) + 5] & 3;
            piVar23 = (int *)(piVar23[(0x12 >> (cVar21 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc);
            if (piVar23 == (int *)0x0) break;
            if ((int)piVar23 + uVar27 == local_208 + (int)local_204) goto LAB_00b5609f;
          }
          uVar27 = local_204[local_208 + 5];
          bVar19 = (byte)uVar27;
          while (uVar27 = uVar27 & 0xfffffffc, uVar27 != 0) {
            uVar26 = 9 >> (bVar19 & 3) * '\x02' & 3;
            if (local_16c == ((uint)local_168 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_170,8);
            }
            puVar2 = (uint *)(local_170 + local_16c * 8);
            if (puVar2 != (uint *)0x0) {
              *puVar2 = uVar27;
              puVar2[1] = uVar26;
            }
            local_16c = local_16c + 1;
            uVar27 = *(uint *)(uVar27 + 0x14 + uVar26 * 4);
            bVar19 = (byte)uVar27;
          }
LAB_00b5609f:
          iVar28 = 0;
          if (0 < (int)local_16c) {
            do {
              if (((*(uint *)(*(int *)(local_170 + iVar28 * 8) + 0x14 +
                             *(int *)(local_170 + iVar28 * 8 + 4) * 4) & 0xfffffffc) == 0) ||
                 ((*(uint *)(*(int *)(local_170 + iVar28 * 8) + 0x14 +
                            (9 >> ((char)*(int *)(local_170 + iVar28 * 8 + 4) * '\x02' & 0x1fU) & 3U
                            ) * 4) & 0xfffffffc) == 0)) {
                local_16c = 0;
                if (-1 < (int)local_168) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_170,(int)local_168 * 8);
                }
                local_170 = (undefined1 *)0x0;
                local_168 = (undefined1 *)0x80000000;
                goto LAB_00b5643e;
              }
              iVar28 = iVar28 + 1;
            } while (iVar28 < (int)local_16c);
          }
          local_e0 = local_d4;
          local_dc = 0;
          local_d8 = &DAT_80000010;
          uVar27 = uVar25;
          uVar26 = uVar24;
          while( true ) {
            if (local_dc == ((uint)local_d8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_e0,8);
            }
            puVar2 = (uint *)(local_e0 + local_dc * 8);
            if (puVar2 != (uint *)0x0) {
              *puVar2 = uVar27;
              puVar2[1] = uVar26;
            }
            local_dc = local_dc + 1;
            uVar27 = *(uint *)(uVar27 + 0x14 + (0x12 >> (char)uVar26 * '\x02' & 3U) * 4);
            uVar26 = uVar27 & 3;
            uVar27 = uVar27 & 0xfffffffc;
            if (uVar27 == 0) break;
            if (uVar26 + uVar27 == uVar24 + uVar25) goto LAB_00b5626c;
          }
          uVar27 = *(uint *)(uVar25 + 0x14 + uVar24 * 4);
          bVar19 = (byte)uVar27;
          while (uVar27 = uVar27 & 0xfffffffc, uVar27 != 0) {
            uVar24 = 9 >> (bVar19 & 3) * '\x02' & 3;
            if (local_dc == ((uint)local_d8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_e0,8);
            }
            puVar2 = (uint *)(local_e0 + local_dc * 8);
            if (puVar2 != (uint *)0x0) {
              *puVar2 = uVar27;
              puVar2[1] = uVar24;
            }
            local_dc = local_dc + 1;
            uVar27 = *(uint *)(uVar27 + 0x14 + uVar24 * 4);
            bVar19 = (byte)uVar27;
          }
LAB_00b5626c:
          iVar28 = 0;
          if (0 < (int)local_16c) {
            do {
              iVar8 = iVar28 * 8;
              iVar29 = iVar28 * 8;
              iVar28 = iVar28 + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(local_170 + iVar29) + 8 +
                        (9 >> ((char)*(undefined4 *)(local_170 + iVar8 + 4) * '\x02' & 0x1fU) & 3U)
                        * 4) + 0x54) = 0;
            } while (iVar28 < (int)local_16c);
          }
          iVar28 = 0;
          if (0 < (int)local_dc) {
            do {
              iVar8 = iVar28 * 8;
              iVar29 = iVar28 * 8;
              iVar28 = iVar28 + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(local_e0 + iVar29) + 8 +
                        (9 >> ((char)*(undefined4 *)(local_e0 + iVar8 + 4) * '\x02' & 0x1fU) & 3U) *
                        4) + 0x54) = 0;
            } while (iVar28 < (int)local_dc);
          }
          iVar28 = 0;
          if (0 < (int)local_16c) {
            do {
              iVar8 = iVar28 * 8;
              iVar29 = iVar28 * 8;
              iVar28 = iVar28 + 1;
              piVar23 = (int *)(*(int *)(*(int *)(local_170 + iVar29) + 8 +
                                        (9 >> ((char)*(undefined4 *)(local_170 + iVar8 + 4) * '\x02'
                                              & 0x1fU) & 3U) * 4) + 0x54);
              *piVar23 = *piVar23 + 1;
            } while (iVar28 < (int)local_16c);
          }
          iVar28 = 0;
          if (0 < (int)local_dc) {
            do {
              iVar8 = iVar28 * 8;
              iVar29 = iVar28 * 8;
              iVar28 = iVar28 + 1;
              piVar23 = (int *)(*(int *)(*(int *)(local_e0 + iVar29) + 8 +
                                        (9 >> ((char)*(undefined4 *)(local_e0 + iVar8 + 4) * '\x02'
                                              & 0x1fU) & 3U) * 4) + 0x54);
              *piVar23 = *piVar23 + 2;
            } while (iVar28 < (int)local_dc);
          }
          iVar29 = 0;
          iVar28 = 0;
          if ((int)local_16c < 1) {
LAB_00b563af:
            local_dc = 0;
            if (((uint)local_d8 & 0x80000000) == 0) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e0,(int)local_d8 * 8);
            }
            local_e0 = (undefined1 *)0x0;
            local_d8 = (undefined1 *)0x80000000;
            local_16c = 0;
            if (((uint)local_168 & 0x80000000) == 0) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_170,(int)local_168 * 8);
            }
            local_170 = (undefined1 *)0x0;
            local_168 = (undefined1 *)0x80000000;
            goto LAB_00b5643e;
          }
          do {
            if (*(int *)(*(int *)(*(int *)(local_170 + iVar28 * 8) + 8 +
                                 (9 >> ((char)*(undefined4 *)(local_170 + iVar28 * 8 + 4) * '\x02' &
                                       0x1fU) & 3U) * 4) + 0x54) == 3) {
              iVar29 = iVar29 + 1;
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 < (int)local_16c);
          if (iVar29 != 2) goto LAB_00b563af;
          if ((local_1f8 == local_204) || (local_1f8 == (int *)uVar25)) {
            local_1f8 = (int *)(local_204[(9 >> ((char)local_208 * '\x02' & 0x1fU) & 3U) + 5] &
                               0xfffffffc);
          }
          FUN_00b55670(local_204,local_208,0);
          bVar22 = true;
          local_dc = 0;
          if (((uint)local_d8 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e0,(int)local_d8 * 8);
          }
          local_e0 = (undefined1 *)0x0;
          local_d8 = (undefined1 *)0x80000000;
          local_16c = 0;
          if (((uint)local_168 & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_170,(int)local_168 * 8);
          }
          local_170 = (undefined1 *)0x0;
          local_168 = (undefined1 *)0x80000000;
          break;
        }
LAB_00b5643e:
        local_208 = local_208 + 1;
      } while ((int)local_208 < 3);
      local_204 = local_1f8;
    } while (local_1f8 != (int *)0x0);
  } while (bVar22);
  FUN_00b528e0();
  FUN_00b51e40();
  FUN_00b52110(0xffffffff);
  return;
code_r0x00b55cde:
  if ((int)piVar23 + uVar27 == local_208 + (int)local_204) goto LAB_00b55f23;
  goto LAB_00b55aca;
}

