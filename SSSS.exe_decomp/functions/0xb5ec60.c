// rea decompile_all
// name: FUN_00b5ec60
// address: 0xb5ec60
// body: available
// range: 0xb5ec60-0xb5f85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b5f7ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b5ec60(int *param_1,char param_2,char param_3,char param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  bool bVar4;
  char cVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  float10 extraout_ST0;
  int local_108;
  int local_100;
  undefined4 *puStack_f8;
  int local_f4;
  int local_f0;
  uint local_ec;
  int iStack_e8;
  int *local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float fStack_d4;
  int local_c4;
  int iStack_c0;
  int *piStack_bc;
  int local_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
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
  
  local_100 = FUN_00b520a0();
  if (local_100 == 0) {
    return 0;
  }
  iVar18 = param_1[1];
  iVar19 = iVar18 + local_100;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar19) {
    iVar8 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar19 < iVar8) {
      iVar19 = iVar8;
    }
    FUN_009afb80(&local_44,&PTR_vftable_01b05524,param_1,iVar19,4);
  }
  else {
    local_44 = 0;
  }
  param_1[1] = param_1[1] + local_100;
  local_f4 = 0;
  local_f0 = 0;
  local_e0 = 0.0;
  local_dc = 0.0;
  iVar19 = *param_1 + iVar18 * 4;
  local_ec = 0x80000000;
  local_d8 = -NAN;
  FUN_009dea80(&PTR_vftable_01b05524,*(int *)(local_c4 + 0x20) * 3);
  if ((int)(local_ec & 0x3fffffff) < local_100) {
    iVar18 = (local_ec & 0x3fffffff) * 2;
    if (iVar18 <= local_100) {
      iVar18 = local_100;
    }
    FUN_009afb80(&local_e4,&PTR_vftable_01b05524,&local_f4,iVar18,4);
  }
  iVar18 = 0;
  local_f0 = local_100;
  if (0 < local_100) {
    do {
      *(undefined4 *)(iVar19 + iVar18 * 4) = 0;
      pvVar6 = TlsGetValue(DAT_022a13a8);
      puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xc);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0xffffffff;
      }
      *(undefined4 **)(local_f4 + iVar18 * 4) = puVar7;
      iVar18 = iVar18 + 1;
    } while (iVar18 < local_100);
  }
  for (puVar7 = *(undefined4 **)(local_c4 + 0x1c); puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)*puVar7) {
    iVar18 = puVar7[0xc];
    local_b8 = iVar18;
    if (iVar18 != -1) {
      if (*(int *)(iVar19 + iVar18 * 4) == 0) {
        pvVar6 = TlsGetValue(DAT_022a13a8);
        iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(100);
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = FUN_00b57960();
        }
        *(int *)(iVar19 + iVar18 * 4) = iVar8;
        *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(local_c4 + 0x28);
      }
      uStack_b4 = *(undefined4 *)(local_f4 + puVar7[0xc] * 4);
      iVar18 = *(int *)(iVar19 + iVar18 * 4);
      iVar8 = *(int *)(iVar18 + 0x18);
      if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc00) == 0)) {
        iVar8 = FUN_00b688d0();
      }
      if (iVar8 == 0) {
        puStack_f8 = (undefined4 *)0x0;
      }
      else {
        puStack_f8 = *(undefined4 **)(iVar8 + 0xc00);
        *(undefined4 *)(iVar8 + 0xc00) = *puStack_f8;
        puStack_f8[0x14] = iVar8;
        *(int *)(iVar8 + 0xc0c) = *(int *)(iVar8 + 0xc0c) + 1;
        puStack_f8[2] = puVar7[2];
        puStack_f8[3] = puVar7[3];
        puStack_f8[4] = puVar7[4];
        puStack_f8[5] = puVar7[5];
        puStack_f8[6] = puVar7[6];
        puStack_f8[7] = puVar7[7];
        puStack_f8[8] = puVar7[8];
        puStack_f8[9] = puVar7[9];
        puStack_f8[10] = puVar7[10];
        puStack_f8[0xb] = puVar7[0xb];
        puStack_f8[0xc] = puVar7[0xc];
        puStack_f8[0xd] = puVar7[0xd];
        puStack_f8[0xe] = puVar7[0xe];
        puStack_f8[0xf] = puVar7[0xf];
        puStack_f8[0x10] = puVar7[0x10];
        puStack_f8[1] = 0;
        *puStack_f8 = *(undefined4 *)(iVar18 + 0x1c);
        if (*(int *)(iVar18 + 0x1c) != 0) {
          *(undefined4 **)(*(int *)(iVar18 + 0x1c) + 4) = puStack_f8;
        }
        *(int *)(iVar18 + 0x20) = *(int *)(iVar18 + 0x20) + 1;
        *(undefined4 **)(iVar18 + 0x1c) = puStack_f8;
      }
      puVar17 = puStack_f8;
      piStack_bc = puStack_f8 + 2;
      iStack_e8 = (int)puVar7 - (int)puStack_f8;
      iStack_c0 = 3;
      do {
        piVar16 = piStack_bc;
        iVar18 = *(int *)(iStack_e8 + (int)piStack_bc);
        piVar9 = (int *)FUN_009ddf50(iVar18,0);
        if (piVar9 == (int *)0x0) {
          iVar8 = *(int *)(iVar19 + local_b8 * 4);
          iVar10 = *(int *)(iVar8 + 8);
          piVar16 = (int *)(iVar8 + 8);
          local_e4 = piVar16;
          if ((iVar10 == 0) || (*(int *)(iVar10 + 0xe00) == 0)) {
            iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xe10);
            if (iVar10 != 0) {
              iVar8 = 0x1f;
              piVar9 = (int *)(iVar10 + 0xd90);
              piVar16 = (int *)0;
              do {
                piVar15 = piVar9;
                *piVar15 = (int)piVar16;
                iVar8 = iVar8 + -1;
                piVar9 = piVar15 + -0x1c;
                piVar16 = piVar15;
              } while (-1 < iVar8);
              *(int **)(iVar10 + 0xe00) = piVar15;
              *(undefined4 *)(iVar10 + 0xe0c) = 0;
              *(undefined4 *)(iVar10 + 0xe04) = 0;
              *(int *)(iVar10 + 0xe08) = *local_e4;
              *local_e4 = iVar10;
              piVar16 = local_e4;
              if (*(int *)(iVar10 + 0xe08) != 0) {
                *(int *)(*(int *)(iVar10 + 0xe08) + 0xe04) = iVar10;
              }
            }
          }
          if (iVar10 == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = *(int **)(iVar10 + 0xe00);
            *(int *)(iVar10 + 0xe00) = *piVar9;
            piVar9[0x18] = iVar10;
            *(int *)(iVar10 + 0xe0c) = *(int *)(iVar10 + 0xe0c) + 1;
            piVar9[4] = *(int *)(iVar18 + 0x10);
            piVar9[5] = *(int *)(iVar18 + 0x14);
            piVar9[6] = *(int *)(iVar18 + 0x18);
            piVar9[7] = *(int *)(iVar18 + 0x1c);
            piVar9[8] = *(int *)(iVar18 + 0x20);
            piVar9[9] = *(int *)(iVar18 + 0x24);
            piVar9[10] = *(int *)(iVar18 + 0x28);
            piVar9[0xb] = *(int *)(iVar18 + 0x2c);
            piVar9[0xc] = *(int *)(iVar18 + 0x30);
            piVar9[0xd] = *(int *)(iVar18 + 0x34);
            piVar9[0xe] = *(int *)(iVar18 + 0x38);
            piVar9[0xf] = *(int *)(iVar18 + 0x3c);
            piVar9[0x10] = *(int *)(iVar18 + 0x40);
            piVar9[0x11] = *(int *)(iVar18 + 0x44);
            piVar9[0x12] = *(int *)(iVar18 + 0x48);
            piVar9[0x13] = *(int *)(iVar18 + 0x4c);
            piVar9[0x14] = *(int *)(iVar18 + 0x50);
            piVar9[0x15] = *(int *)(iVar18 + 0x54);
            piVar9[1] = 0;
            *piVar9 = piVar16[1];
            if (piVar16[1] != 0) {
              *(int **)(piVar16[1] + 4) = piVar9;
            }
            piVar16[2] = piVar16[2] + 1;
            piVar16[1] = (int)piVar9;
          }
          FUN_009dde90(&PTR_vftable_01b05524,iVar18,piVar9);
          piVar16 = piStack_bc;
        }
        *piVar16 = (int)piVar9;
        piVar16[3] = 0;
        piStack_bc = piVar16 + 1;
        iStack_c0 = iStack_c0 + -1;
      } while (iStack_c0 != 0);
      piVar9 = puStack_f8 + 5;
      puStack_f8 = (undefined4 *)0x3;
      iStack_c0 = 0;
      do {
        uVar11 = *(uint *)((int)piVar9 + iStack_e8) & 0xfffffffc;
        if ((uVar11 != 0) && (*(int *)(uVar11 + 0x30) == puVar7[0xc])) {
          iVar18 = (*(uint *)((int)piVar9 + iStack_e8) & 3) + uVar11;
          uVar11 = FUN_009ddf50(iVar18,0);
          uVar12 = uVar11 & 0xfffffffc;
          if (uVar12 == 0) {
            FUN_009dde90(&PTR_vftable_01b05524,(int)puVar17 + iStack_e8,puVar17);
            *piVar9 = iVar18;
          }
          else {
            *piVar9 = (uVar11 & 3) + uVar12;
            *(undefined4 **)(uVar12 + 0x14 + (uVar11 & 3) * 4) = puVar17;
            FUN_009dea40(&uStack_4c,iVar18);
          }
        }
        piVar9 = piVar9 + 1;
        puVar17 = (undefined4 *)((int)puVar17 + 1);
        puStack_f8 = (undefined4 *)((int)puStack_f8 + -1);
      } while (puStack_f8 != (undefined4 *)0x0);
    }
  }
  iVar18 = 0;
  if (0 < local_100) {
    do {
      iVar8 = *(int *)(local_f4 + iVar18 * 4);
      if (iVar8 != 0) {
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        pvVar6 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(iVar8,0xc);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < local_100);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  iVar18 = 0;
  local_f0 = 0;
  if (-1 < (int)local_ec) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_f4,local_ec * 4);
  }
  if (param_5 != 0) {
    if (0 < local_100) {
      do {
        FUN_00b52bb0();
        FUN_00b5da90(0);
        iVar18 = iVar18 + 1;
      } while (iVar18 < local_100);
    }
    local_108 = 0;
    if (0 < local_100) {
      do {
        puVar7 = *(undefined4 **)(iVar19 + local_108 * 4);
        cVar5 = FUN_00b53340();
        if ((cVar5 != '\0') && (iStack_e8 = 0, 0 < local_100)) {
          do {
            iVar18 = *(int *)(iVar19 + iStack_e8 * 4);
            bVar4 = true;
            if ((iStack_e8 != local_108) && (cVar5 = FUN_00b53340(), cVar5 != '\0')) {
              fVar3 = extraout_ST0;
              for (puVar17 = (undefined4 *)puVar7[3]; puVar17 != (undefined4 *)0x0;
                  puVar17 = (undefined4 *)*puVar17) {
                uStack_68 = 0;
                if ((DAT_0246d4b8 & 1) == 0) {
                  DAT_0246d4b8 = DAT_0246d4b8 | 1;
                  DAT_0246d4b0 = 0;
                  DAT_0246d4b4 = 0;
                }
                fStack_b0 = (float)fVar3;
                fStack_ac = (float)fVar3;
                fStack_a8 = (float)fVar3;
                fStack_a4 = (float)fVar3;
                uStack_60 = DAT_0246d4b4;
                fStack_a0 = (float)fVar3;
                fStack_9c = (float)fVar3;
                fStack_98 = (float)fVar3;
                uStack_64 = DAT_0246d4b0;
                fStack_94 = (float)fVar3;
                fStack_90 = (float)fVar3;
                fStack_8c = (float)fVar3;
                fStack_88 = (float)fVar3;
                fStack_84 = (float)fVar3;
                uStack_70 = DAT_01b057d0;
                fStack_6c = DAT_01b055d0;
                FUN_00b57a20(puVar17 + 8,&fStack_b0,1);
                fVar3 = (float10)0;
                if (fVar3 < (float10)fStack_6c) goto LAB_00b5f741;
              }
              for (puVar17 = *(undefined4 **)(iVar18 + 0xc); puVar17 != (undefined4 *)0x0;
                  puVar17 = (undefined4 *)*puVar17) {
                uStack_68 = 0;
                if ((DAT_0246d4b8 & 1) == 0) {
                  DAT_0246d4b8 = DAT_0246d4b8 | 1;
                  DAT_0246d4b0 = 0;
                  DAT_0246d4b4 = 0;
                }
                fStack_b0 = (float)fVar3;
                fStack_ac = (float)fVar3;
                fStack_a8 = (float)fVar3;
                fStack_a4 = (float)fVar3;
                uStack_64 = DAT_0246d4b0;
                fStack_a0 = (float)fVar3;
                fStack_9c = (float)fVar3;
                fStack_98 = (float)fVar3;
                fStack_94 = (float)fVar3;
                uStack_60 = DAT_0246d4b4;
                fStack_90 = (float)fVar3;
                fStack_8c = (float)fVar3;
                fStack_88 = (float)fVar3;
                fStack_84 = (float)fVar3;
                uStack_70 = DAT_01b057d0;
                fStack_6c = DAT_01b055d0;
                FUN_00b57a20(puVar17 + 8,&fStack_b0,1);
                fVar3 = (float10)0;
                if (fVar3 < (float10)fStack_6c) goto LAB_00b5f741;
              }
              for (puVar17 = (undefined4 *)puVar7[7]; puVar17 != (undefined4 *)0x0;
                  puVar17 = (undefined4 *)*puVar17) {
                iVar8 = puVar17[2];
                iVar10 = puVar17[3];
                uStack_68 = 0;
                iVar1 = puVar17[4];
                local_e0 = _DAT_01b056f0 *
                           (*(float *)(iVar8 + 0x20) + *(float *)(iVar10 + 0x20) +
                           *(float *)(iVar1 + 0x20));
                local_dc = (*(float *)(iVar1 + 0x24) +
                           *(float *)(iVar10 + 0x24) + *(float *)(iVar8 + 0x24)) * _DAT_01b056f0;
                local_d8 = (*(float *)(iVar1 + 0x28) +
                           *(float *)(iVar10 + 0x28) + *(float *)(iVar8 + 0x28)) * _DAT_01b056f0;
                fStack_d4 = _DAT_01b056f0 *
                            (*(float *)(iVar1 + 0x2c) +
                            *(float *)(iVar10 + 0x2c) + *(float *)(iVar8 + 0x2c));
                if ((DAT_0246d4b8 & 1) == 0) {
                  DAT_0246d4b8 = DAT_0246d4b8 | 1;
                  DAT_0246d4b0 = 0;
                  DAT_0246d4b4 = 0;
                }
                fStack_b0 = (float)fVar3;
                fStack_ac = (float)fVar3;
                fStack_a8 = (float)fVar3;
                fStack_a4 = (float)fVar3;
                fStack_a0 = (float)fVar3;
                uStack_64 = DAT_0246d4b0;
                fStack_9c = (float)fVar3;
                fStack_98 = (float)fVar3;
                uStack_60 = DAT_0246d4b4;
                fStack_94 = (float)fVar3;
                fStack_90 = (float)fVar3;
                fStack_8c = (float)fVar3;
                fStack_88 = (float)fVar3;
                fStack_84 = (float)fVar3;
                uStack_70 = DAT_01b057d0;
                fStack_6c = DAT_01b055d0;
                FUN_00b57a20(&local_e0,&fStack_b0,1);
                fVar3 = (float10)0;
                if (fVar3 < (float10)fStack_6c) goto LAB_00b5f741;
              }
              local_e4 = &local_f4;
              iVar8 = 0;
              local_f4 = 0;
              local_f0 = 0;
              local_ec = -0x80000000;
              FUN_00b8c050(puVar7[0xb],*(undefined4 *)(iVar18 + 0x2c),&local_e4);
              if (0 < local_f0) {
                do {
                  iVar18 = *(int *)(local_f4 + iVar8 * 8);
                  iVar10 = *(int *)(local_f4 + 4 + iVar8 * 8);
                  iVar1 = *(int *)(iVar18 + 8);
                  fStack_b0 = *(float *)(iVar1 + 0x20);
                  fStack_ac = *(float *)(iVar1 + 0x24);
                  fStack_a8 = *(float *)(iVar1 + 0x28);
                  fStack_a4 = *(float *)(iVar1 + 0x2c);
                  iVar1 = *(int *)(iVar18 + 0xc);
                  fStack_a0 = *(float *)(iVar1 + 0x20);
                  fStack_9c = *(float *)(iVar1 + 0x24);
                  fStack_98 = *(float *)(iVar1 + 0x28);
                  fStack_94 = *(float *)(iVar1 + 0x2c);
                  iVar18 = *(int *)(iVar18 + 0x10);
                  fStack_90 = *(float *)(iVar18 + 0x20);
                  fStack_8c = *(float *)(iVar18 + 0x24);
                  fStack_88 = *(float *)(iVar18 + 0x28);
                  fStack_84 = *(float *)(iVar18 + 0x2c);
                  iVar18 = *(int *)(iVar10 + 8);
                  uStack_40 = *(undefined4 *)(iVar18 + 0x20);
                  uStack_3c = *(undefined4 *)(iVar18 + 0x24);
                  uStack_38 = *(undefined4 *)(iVar18 + 0x28);
                  uStack_34 = *(undefined4 *)(iVar18 + 0x2c);
                  iVar18 = *(int *)(iVar10 + 0xc);
                  uStack_30 = *(undefined4 *)(iVar18 + 0x20);
                  uStack_2c = *(undefined4 *)(iVar18 + 0x24);
                  uStack_28 = *(undefined4 *)(iVar18 + 0x28);
                  uStack_24 = *(undefined4 *)(iVar18 + 0x2c);
                  iVar18 = *(int *)(iVar10 + 0x10);
                  uStack_20 = *(undefined4 *)(iVar18 + 0x20);
                  uStack_1c = *(undefined4 *)(iVar18 + 0x24);
                  uStack_18 = *(undefined4 *)(iVar18 + 0x28);
                  uStack_14 = *(undefined4 *)(iVar18 + 0x2c);
                  iVar18 = FUN_00e85ca0(&fStack_b0,&uStack_40);
                  if (iVar18 != 0) {
                    bVar4 = false;
                    break;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < local_f0);
              }
              local_f0 = 0;
              if (-1 < (int)local_ec) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(local_f4,local_ec * 8);
              }
              local_f4 = 0;
              local_ec = 0x80000000;
              if (bVar4) {
                if (param_5 == 2) {
                  FUN_00b53d00();
                  FUN_00b53d00();
                  pfVar13 = (float *)FUN_00b51e20(&uStack_4c);
                  pfVar14 = (float *)FUN_00b51e20(&local_b8);
                  if (*pfVar13 < *pfVar14) goto LAB_00b5f741;
                }
                else if (param_5 == 1) {
                  FUN_00b539b0(puVar7);
                  FUN_00b52bb0();
                  FUN_00b5da90(0);
                }
                (**(code **)*puVar7)(1);
                iVar18 = local_100 * 4;
                uVar2 = *(undefined4 *)(iVar19 + local_108 * 4);
                local_100 = local_100 + -1;
                *(undefined4 *)(iVar19 + local_108 * 4) = *(undefined4 *)(iVar19 + -4 + iVar18);
                *(undefined4 *)(iVar19 + local_100 * 4) = uVar2;
                param_1[1] = param_1[1] + -1;
                local_108 = 0;
                break;
              }
            }
LAB_00b5f741:
            iStack_e8 = iStack_e8 + 1;
          } while (iStack_e8 < local_100);
        }
        local_108 = local_108 + 1;
      } while (local_108 < local_100);
    }
  }
  if ((param_4 != '\0') && (1 < local_100)) {
    local_e4 = (int *)((uint)local_e4 & 0xffffff00);
    FUN_00b68500(iVar19,0,local_100 + -1,local_e4);
  }
  iVar19 = 0;
  if (0 < local_100) {
    do {
      if (param_2 != '\0') {
        uStack_4c = 0x3f7ff972;
        uStack_48 = 0x38d1b717;
        FUN_00b55a00(&uStack_4c);
      }
      if (param_3 != '\0') {
        FUN_00b53d00();
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < local_100);
  }
  return local_100;
}

