// rea decompile_all
// name: FUN_00b5b400
// address: 0xb5b400
// body: available
// range: 0xb5b400-0xb5b9dc inclusive
// range: 0xb5b9e0-0xb5c16e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5b400(int param_1,float *param_2,int param_3,char param_4,char param_5)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte bVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  byte bVar18;
  float fVar19;
  undefined4 *puVar20;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  float fStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int local_a0;
  int *local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  uint local_84;
  int local_80;
  int *piStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  float fStack_60;
  int *piStack_5c;
  int *piStack_58;
  float fStack_54;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_80 = -0x80000000;
  local_90 = 0x80000000;
  uVar6 = *(uint *)(param_1 + 0xc);
  local_88 = 0;
  local_84 = 0;
  local_98 = 0;
  local_94 = 0;
  local_8c = 0;
  uVar5 = 0;
  local_a0 = in_ECX;
  if (0 < (int)uVar6) {
    FUN_009afb80(&local_9c,&PTR_vftable_01b05524,&local_88,((int)uVar6 < 0) - 1 & uVar6,4);
    uVar5 = local_84;
  }
  iVar11 = uVar6 - uVar5;
  puVar20 = (undefined4 *)(local_88 + uVar5 * 4);
  if (0 < iVar11) {
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar20 = 0;
      puVar20 = puVar20 + 1;
    }
  }
  iVar11 = local_94 + -1;
  local_84 = uVar6;
  if (-1 < iVar11) {
    puVar17 = (uint *)(local_98 + 8 + iVar11 * 0xc);
    do {
      uVar6 = *puVar17;
      puVar17[-1] = 0;
      if (-1 < (int)uVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar17[-2],((uVar6 & 0x3fffffff) + uVar6 * 4) * 4);
      }
      puVar17[-2] = 0;
      *puVar17 = 0x80000000;
      iVar11 = iVar11 + -1;
      puVar17 = puVar17 + -3;
    } while (-1 < iVar11);
  }
  local_94 = 0;
  local_8c = 0;
  if ((local_90 & 0x3fffffff) < 0x2011) {
    uVar6 = (local_90 & 0x3fffffff) * 2;
    if (uVar6 < 0x2012) {
      uVar6 = 0x2011;
    }
    FUN_009afb80(&local_9c,&PTR_vftable_01b05524,&local_98,uVar6,0xc);
  }
  iVar11 = local_94 + -0x2012;
  if (-1 < iVar11) {
    puVar17 = (uint *)(local_98 + 0x180d4 + iVar11 * 0xc);
    do {
      uVar6 = *puVar17;
      puVar17[-1] = 0;
      if (-1 < (int)uVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar17[-2],((uVar6 & 0x3fffffff) + uVar6 * 4) * 4);
      }
      puVar17[-2] = 0;
      *puVar17 = 0x80000000;
      iVar11 = iVar11 + -1;
      puVar17 = puVar17 + -3;
    } while (-1 < iVar11);
  }
  iVar11 = 0x2011 - local_94;
  puVar20 = (undefined4 *)(local_98 + local_94 * 0xc);
  if (0 < iVar11) {
    do {
      if (puVar20 != (undefined4 *)0x0) {
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0x80000000;
      }
      puVar20 = puVar20 + 3;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  iVar11 = 0;
  local_94 = 0x2011;
  do {
    *(undefined4 *)(iVar11 + 4 + local_98) = 0;
    iVar11 = iVar11 + 0xc;
  } while (iVar11 < 0x180cc);
  iStack_78 = 0;
  uStack_70 = 0x80000000;
  uStack_74 = 0;
  iStack_6c = 0;
  FUN_009afb80(&local_9c,&PTR_vftable_01b05524,&iStack_78,0x2011,0xc);
  iVar11 = uStack_74 + -0x2012;
  if (-1 < iVar11) {
    piVar9 = (int *)(iStack_78 + 0x180d4 + iVar11 * 0xc);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar9[-2],*piVar9 * 8);
      }
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      iVar11 = iVar11 + -1;
      piVar9 = piVar9 + -3;
    } while (-1 < iVar11);
  }
  iVar11 = 0x2011 - uStack_74;
  puVar20 = (undefined4 *)(iStack_78 + uStack_74 * 0xc);
  if (0 < iVar11) {
    do {
      if (puVar20 != (undefined4 *)0x0) {
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0x80000000;
      }
      puVar20 = puVar20 + 3;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  iVar11 = 0;
  uStack_74 = 0x2011;
  do {
    *(undefined4 *)(iVar11 + 4 + iStack_78) = 0;
    iVar11 = iVar11 + 0xc;
  } while (iVar11 < 0x180cc);
  piStack_7c = *(int **)(param_1 + 0xc);
  iStack_b0 = 0;
  if (0 < (int)piStack_7c) {
    iStack_b4 = 0;
    do {
      iVar11 = local_a0;
      pfVar7 = (float *)(*(int *)(param_1 + 8) + iStack_b4);
      iVar15 = 0;
      fVar19 = *pfVar7;
      fVar1 = pfVar7[1];
      fVar14 = pfVar7[2];
      fStack_ac = param_2[8] * fVar14 + param_2[4] * fVar1 + *param_2 * fVar19 + param_2[0xc];
      piStack_a8 = (int *)(fVar14 * param_2[9] +
                          fVar1 * param_2[5] + fVar19 * param_2[1] + param_2[0xd]);
      piStack_a4 = (int *)(fVar14 * param_2[10] +
                          fVar1 * param_2[6] + fVar19 * param_2[2] + param_2[0xe]);
      fStack_54 = fVar14 * param_2[0xb] + fVar1 * param_2[7] + fVar19 * param_2[3] + param_2[0xf];
      uVar6 = (uint)((int)piStack_a4 * 0x728eebf3 ^ (int)piStack_a8 * 0x4037bad5 ^
                    (int)fStack_ac * 0x402e2f4b) % uStack_74;
      iStack_68 = *(int *)(iStack_78 + 4 + uVar6 * 0xc);
      fStack_60 = fStack_ac;
      piStack_5c = piStack_a8;
      piStack_58 = piStack_a4;
      if (0 < iStack_68) {
        piStack_64 = *(int **)(iStack_78 + uVar6 * 0xc);
        piStack_b8 = piStack_64;
        do {
          pfVar7 = (float *)*piStack_b8;
          if ((float)piStack_a8 == pfVar7[1]) {
            bVar18 = 2;
          }
          else {
            bVar18 = 0;
          }
          if ((float)piStack_a4 == pfVar7[2]) {
            bVar10 = 4;
          }
          else {
            bVar10 = 0;
          }
          if ((byte)(bVar10 | bVar18 | fStack_ac == *pfVar7) == 7) {
            if ((iVar15 != -1) && (piStack_64 + iVar15 * 2 != (int *)0x0)) {
              *(int *)(local_88 + iStack_b0 * 4) = (piStack_64 + iVar15 * 2)[1];
              goto LAB_00b5b9ab;
            }
            break;
          }
          piStack_b8 = piStack_b8 + 2;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iStack_68);
      }
      iVar15 = *(int *)(local_a0 + 8);
      if ((iVar15 == 0) || (*(int *)(iVar15 + 0xe00) == 0)) {
        iVar15 = FUN_00b68860();
      }
      if (iVar15 == 0) {
        puVar20 = (undefined4 *)0x0;
      }
      else {
        puVar20 = *(undefined4 **)(iVar15 + 0xe00);
        *(undefined4 *)(iVar15 + 0xe00) = *puVar20;
        puVar20[0x18] = iVar15;
        *(int *)(iVar15 + 0xe0c) = *(int *)(iVar15 + 0xe0c) + 1;
        puVar20[0x14] = 0xffffffff;
        puVar20[0x15] = 0xffffffff;
        puVar20[1] = 0;
        *puVar20 = *(undefined4 *)(iVar11 + 0xc);
        if (*(int *)(iVar11 + 0xc) != 0) {
          *(undefined4 **)(*(int *)(iVar11 + 0xc) + 4) = puVar20;
        }
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
        *(undefined4 **)(iVar11 + 0xc) = puVar20;
      }
      puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + iStack_b4);
      pfVar7 = (float *)(puVar20 + 8);
      puVar20[4] = *puVar8;
      puVar20[5] = puVar8[1];
      puVar20[6] = puVar8[2];
      puVar20[7] = puVar8[3];
      *pfVar7 = fStack_60;
      puVar20[9] = piStack_5c;
      puVar20[10] = piStack_58;
      puVar20[0xb] = fStack_54;
      puVar20[0x10] = 0;
      puVar20[0x11] = 0;
      puVar20[0x12] = 0;
      puVar20[0x13] = 0;
      fStack_4c = *pfVar7;
      *(undefined4 **)(local_88 + iStack_b0 * 4) = puVar20;
      iStack_48 = puVar20[9];
      iStack_44 = puVar20[10];
      uVar6 = (uint)(iStack_44 * 0x728eebf3 ^ iStack_48 * 0x4037bad5 ^ (int)fStack_4c * 0x402e2f4b)
              % uStack_74;
      iStack_6c = iStack_6c + 1;
      piVar9 = (int *)(iStack_78 + uVar6 * 0xc);
      if (piVar9[1] == (*(uint *)(iStack_78 + 8 + uVar6 * 0xc) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar9,8);
      }
      piVar16 = (int *)(*piVar9 + piVar9[1] * 8);
      piVar9[1] = piVar9[1] + 1;
      *piVar16 = (int)pfVar7;
      piVar16[1] = (int)puVar20;
LAB_00b5b9ab:
      iStack_b4 = iStack_b4 + 0x10;
      iStack_b0 = iStack_b0 + 1;
    } while (iStack_b0 < (int)piStack_7c);
  }
  iVar11 = uStack_74 - 1;
  if (-1 < iVar11) {
    piVar9 = (int *)(iStack_78 + 8 + iVar11 * 0xc);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar9[-2],*piVar9 * 8);
      }
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      iVar11 = iVar11 + -1;
      piVar9 = piVar9 + -3;
    } while (-1 < iVar11);
  }
  uStack_74 = 0;
  if (-1 < (int)uStack_70) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_78,(uStack_70 & 0x3fffffff) * 0xc);
  }
  iStack_68 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    iStack_b0 = 0;
    iVar11 = local_88;
    do {
      piVar9 = (int *)(*(int *)(param_1 + 0x14) + iStack_b0);
      fStack_4c = *(float *)(iVar11 + *piVar9 * 4);
      fVar19 = *(float *)(iVar11 + piVar9[1] * 4);
      fVar1 = *(float *)(iVar11 + piVar9[2] * 4);
      fVar14 = fVar1;
      if (param_4 != '\0') {
        fVar14 = fVar19;
        fVar19 = fVar1;
      }
      if (((fStack_4c != fVar19) && (fVar19 != fVar14)) && (fVar14 != fStack_4c)) {
        uStack_40 = *(undefined4 *)((int)fStack_4c + 0x20);
        uStack_3c = *(undefined4 *)((int)fStack_4c + 0x24);
        uStack_38 = *(undefined4 *)((int)fStack_4c + 0x28);
        uStack_34 = *(undefined4 *)((int)fStack_4c + 0x2c);
        uStack_30 = *(undefined4 *)((int)fVar19 + 0x20);
        uStack_24 = *(undefined4 *)((int)fVar19 + 0x2c);
        uStack_18 = *(undefined4 *)((int)fVar14 + 0x28);
        uStack_28 = *(undefined4 *)((int)fVar19 + 0x28);
        uStack_2c = *(undefined4 *)((int)fVar19 + 0x24);
        uStack_1c = *(undefined4 *)((int)fVar14 + 0x24);
        uStack_20 = *(undefined4 *)((int)fVar14 + 0x20);
        piStack_7c = (int *)(local_a0 + 0x18);
        iVar11 = *piStack_7c;
        uStack_14 = *(undefined4 *)((int)fVar14 + 0x2c);
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0xc00) == 0)) {
          iVar11 = FUN_00b688d0();
        }
        if (iVar11 == 0) {
          piStack_64 = (int *)0x0;
        }
        else {
          piStack_64 = *(int **)(iVar11 + 0xc00);
          *(int *)(iVar11 + 0xc00) = *piStack_64;
          piStack_64[0x14] = iVar11;
          *(int *)(iVar11 + 0xc0c) = *(int *)(iVar11 + 0xc0c) + 1;
          piStack_64[1] = 0;
          *piStack_64 = piStack_7c[1];
          if (piStack_7c[1] != 0) {
            *(int **)(piStack_7c[1] + 4) = piStack_64;
          }
          piStack_7c[2] = piStack_7c[2] + 1;
          piStack_7c[1] = (int)piStack_64;
        }
        piVar16 = piStack_64;
        piStack_64[0xc] = param_3;
        piStack_64[5] = 0;
        piStack_64[6] = 0;
        piStack_64[7] = 0;
        piStack_64[0xf] = 0;
        iVar11 = *(int *)(*(int *)(param_1 + 0x14) + 0xc + iStack_b0);
        piStack_64[3] = (int)fVar19;
        piVar9 = piStack_64 + 8;
        piStack_64[0xe] = iVar11;
        piStack_64[2] = (int)fStack_4c;
        piStack_64[4] = (int)fVar14;
        cVar4 = FUN_00b52270(&uStack_40,&uStack_30,&uStack_20,piVar9,1);
        if (cVar4 == '\0') {
          *piVar9 = 0;
          piVar16[9] = 0;
          piVar16[10] = 0;
          piVar16[0xb] = 0;
        }
        piStack_b8 = (int *)0x2;
        iStack_b4 = 0;
        do {
          iVar11 = piVar16[iStack_b4 + 2];
          iVar15 = piVar16[(int)piStack_b8 + 2];
          iVar13 = iVar15;
          iVar12 = iVar11;
          if (iVar11 < iVar15) {
            iVar13 = iVar11;
            iVar12 = iVar15;
          }
          uVar6 = (uint)((iVar13 * 0x2b743e5 ^ iVar12 * 0x5b23451) % 0x54e9d7) % local_94;
          piStack_7c = *(int **)(local_98 + 4 + uVar6 * 0xc);
          iVar13 = 0;
          if (0 < (int)piStack_7c) {
            local_9c = *(int **)(local_98 + uVar6 * 0xc);
            piVar9 = local_9c;
            do {
              if (((iVar15 == *piVar9) && (iVar11 == piVar9[1])) ||
                 ((iVar15 == piVar9[1] && (iVar11 == *piVar9)))) {
                if ((iVar13 != -1) && (piVar9 = local_9c + iVar13 * 5, piVar9 != (int *)0x0))
                goto LAB_00b5bd56;
                break;
              }
              iVar13 = iVar13 + 1;
              piVar9 = piVar9 + 5;
            } while (iVar13 < (int)piStack_7c);
          }
          iVar13 = iVar15;
          iVar12 = iVar11;
          if (iVar11 < iVar15) {
            iVar13 = iVar11;
            iVar12 = iVar15;
          }
          local_8c = local_8c + 1;
          uVar6 = (uint)((iVar13 * 0x2b743e5 ^ iVar12 * 0x5b23451) % 0x54e9d7) % local_94;
          piVar9 = (int *)(local_98 + uVar6 * 0xc);
          if (piVar9[1] == (*(uint *)(local_98 + 8 + uVar6 * 0xc) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x14);
          }
          puVar20 = (undefined4 *)(*piVar9 + piVar9[1] * 0x14);
          if (puVar20 != (undefined4 *)0x0) {
            *puVar20 = 0;
            puVar20[1] = 0;
            puVar20[2] = 0;
            puVar20[3] = 0;
            puVar20[4] = 0;
          }
          piVar16 = (int *)(*piVar9 + piVar9[1] * 0x14);
          piVar9[1] = piVar9[1] + 1;
          *piVar16 = iVar15;
          piVar16[1] = iVar11;
          piVar16[2] = 0;
          piVar16[3] = 0;
          piVar16[4] = 0;
          piVar9 = (int *)(*piVar9 + -0x14 + piVar9[1] * 0x14);
          piVar16 = piStack_64;
LAB_00b5bd56:
          piVar9[4] = piVar9[4] + 1;
          if (piVar9[4] == 1) {
            piVar9[2] = (int)piVar16;
            piVar9[3] = (int)piStack_b8;
          }
          else if (piVar9[4] == 2) {
            if ((iVar15 == piVar9[1]) && (iVar11 == *piVar9)) {
              piVar16[(int)piStack_b8 + 5] = piVar9[3] + piVar9[2];
              if (piVar9[2] != 0) {
                *(int *)(piVar9[2] + 0x14 + piVar9[3] * 4) = (int)piStack_b8 + (int)piVar16;
              }
              if ((DAT_0246d4b8 & 1) == 0) {
                DAT_0246d4b8 = DAT_0246d4b8 | 1;
                DAT_0246d4b0 = 0;
                DAT_0246d4b4 = 0;
              }
              piVar9[2] = DAT_0246d4b0;
              piVar9[3] = DAT_0246d4b4;
            }
            else {
              FUN_00b51e90(iVar15 + 0x20,iVar11 + 0x20);
            }
          }
          else {
            FUN_00b51e80(iVar15 + 0x20,iVar11 + 0x20);
          }
          piStack_b8 = (int *)iStack_b4;
          iStack_b4 = iStack_b4 + 1;
        } while (iStack_b4 < 3);
        iVar11 = local_88;
      }
      iStack_b0 = iStack_b0 + 0x10;
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 < *(int *)(param_1 + 0x18));
  }
  if (param_5 != '\0') {
    puVar20 = *(undefined4 **)(local_a0 + 0x1c);
    fStack_ac = 0.0;
    piStack_a8 = (int *)0x0;
    piStack_a4 = (int *)0x80000000;
    piVar9 = piStack_a4;
    iVar11 = local_a0;
    for (; piStack_a4 = piVar9, puVar20 != (undefined4 *)0x0; puVar20 = (undefined4 *)*puVar20) {
      local_a0 = iVar11;
      cVar4 = FUN_00b52430(puVar20,&fStack_60,1);
      if (cVar4 == '\0') {
LAB_00b5bf2b:
        if (piStack_a8 == (int *)((uint)piVar9 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&fStack_ac,4);
        }
        *(undefined4 **)((int)fStack_ac + (int)piStack_a8 * 4) = puVar20;
        piStack_a8 = (int *)((int)piStack_a8 + 1);
      }
      else {
        uVar2 = (ushort)(fStack_60 != 0.0) << 10;
        uVar3 = (ushort)(fStack_60 == 0.0) << 0xe;
        if (((((ushort)(uVar2 | uVar3) != (ushort)((ushort)NAN(fStack_60) << 8 | uVar2 | uVar3)) ||
             (local_9c = piStack_5c, uVar2 = (ushort)((float)piStack_5c != 0.0) << 10,
             uVar3 = (ushort)((float)piStack_5c == 0.0) << 0xe,
             (ushort)(uVar2 | uVar3) !=
             (ushort)((ushort)NAN((float)piStack_5c) << 8 | uVar2 | uVar3))) ||
            (local_9c = piStack_58, uVar2 = (ushort)((float)piStack_58 != 0.0) << 10,
            uVar3 = (ushort)((float)piStack_58 == 0.0) << 0xe,
            (ushort)(uVar2 | uVar3) != (ushort)((ushort)NAN((float)piStack_58) << 8 | uVar2 | uVar3)
            )) || (0.0001 <= ABS(((float)piStack_58 * (float)piStack_58 +
                                 (float)piStack_5c * (float)piStack_5c + fStack_60 * fStack_60) -
                                 DAT_01b055f0))) {
          piVar9 = piStack_a4;
          goto LAB_00b5bf2b;
        }
      }
      piVar9 = piStack_a4;
      iVar11 = local_a0;
    }
    iVar15 = 0;
    if (0 < (int)piStack_a8) {
      do {
        iVar13 = *(int *)((int)fStack_ac + iVar15 * 4);
        uVar6 = *(uint *)(iVar13 + 0x14);
        if ((uVar6 & 0xfffffffc) != 0) {
          *(undefined4 *)((uVar6 & 0xfffffffc) + 0x14 + (uVar6 & 3) * 4) = 0;
        }
        *(undefined4 *)(iVar13 + 0x14) = 0;
        iVar13 = *(int *)((int)fStack_ac + iVar15 * 4);
        uVar6 = *(uint *)(iVar13 + 0x18);
        if ((uVar6 & 0xfffffffc) != 0) {
          *(undefined4 *)((uVar6 & 0xfffffffc) + 0x14 + (uVar6 & 3) * 4) = 0;
        }
        *(undefined4 *)(iVar13 + 0x18) = 0;
        iVar13 = *(int *)((int)fStack_ac + iVar15 * 4);
        uVar6 = *(uint *)(iVar13 + 0x1c);
        if ((uVar6 & 0xfffffffc) != 0) {
          *(undefined4 *)((uVar6 & 0xfffffffc) + 0x14 + (uVar6 & 3) * 4) = 0;
        }
        iVar15 = iVar15 + 1;
        *(undefined4 *)(iVar13 + 0x1c) = 0;
      } while (iVar15 < (int)piStack_a8);
    }
    iVar15 = 0;
    if (0 < (int)piStack_a8) {
      do {
        piVar9 = *(int **)((int)fStack_ac + iVar15 * 4);
        iVar13 = *piVar9;
        piVar16 = (int *)piVar9[1];
        if (iVar13 != 0) {
          *(int **)(iVar13 + 4) = piVar16;
        }
        if (piVar16 == (int *)0x0) {
          *(int *)(iVar11 + 0x1c) = iVar13;
        }
        else {
          *piVar16 = iVar13;
        }
        *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + -1;
        iVar13 = piVar9[0x14];
        piVar9 = (int *)(iVar13 + 0xc0c);
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          if (*(int *)(iVar13 + 0xc04) == 0) {
            *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar13 + 0xc08);
          }
          else {
            *(undefined4 *)(*(int *)(iVar13 + 0xc04) + 0xc08) = *(undefined4 *)(iVar13 + 0xc08);
          }
          if (*(int *)(iVar13 + 0xc08) != 0) {
            *(undefined4 *)(*(int *)(iVar13 + 0xc08) + 0xc04) = *(undefined4 *)(iVar13 + 0xc04);
          }
          (**(code **)(PTR_vftable_01b05524 + 8))(iVar13,0xc10);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)piStack_a8);
    }
    piStack_a8 = (int *)0x0;
    if (-1 < (int)piStack_a4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(fStack_ac,(int)piStack_a4 * 4);
    }
    FUN_00b528e0();
  }
  FUN_00b51e40();
  iVar11 = local_94 - 1;
  if (-1 < iVar11) {
    puVar17 = (uint *)(local_98 + 8 + iVar11 * 0xc);
    do {
      uVar6 = *puVar17;
      puVar17[-1] = 0;
      if (-1 < (int)uVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar17[-2],((uVar6 & 0x3fffffff) + uVar6 * 4) * 4);
      }
      puVar17[-2] = 0;
      *puVar17 = 0x80000000;
      iVar11 = iVar11 + -1;
      puVar17 = puVar17 + -3;
    } while (-1 < iVar11);
  }
  local_94 = 0;
  if (-1 < (int)local_90) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,(local_90 & 0x3fffffff) * 0xc);
  }
  local_98 = 0;
  local_90 = 0x80000000;
  local_84 = 0;
  if (-1 < local_80) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_88,local_80 * 4);
  }
  return;
}

