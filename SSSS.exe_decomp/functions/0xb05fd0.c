// rea decompile_all
// name: FUN_00b05fd0
// address: 0xb05fd0
// body: available
// range: 0xb05fd0-0xb06718 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b05fd0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  int local_90;
  float *pfStack_8c;
  int iStack_88;
  float *pfStack_84;
  int iStack_80;
  float *pfStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  uint local_6c;
  int local_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  int local_50 [2];
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int local_3c;
  uint local_38;
  uint local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar15 = ((param_3 + -1) * param_3) / 2;
  if (uVar15 == 0) {
    local_90 = 0;
  }
  else {
    local_68 = uVar15 * 4;
    local_90 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_68);
    local_6c = (int)(local_68 + (local_68 >> 0x1f & 3U)) >> 2;
    if (local_6c != 0) goto LAB_00b0603c;
  }
  local_6c = 0x80000000;
LAB_00b0603c:
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  if (0 < (int)uVar15) {
    FUN_009afb80(local_50,&PTR_vftable_01b0551c,&local_3c,((int)uVar15 < 0) - 1 & uVar15,0x10);
  }
  pfStack_8c = (float *)0x0;
  if (0 < param_3) {
    pfStack_84 = (float *)(param_1 + 4);
    piStack_74 = (int *)0x1;
    piStack_78 = (int *)param_3;
    do {
      if ((int)piStack_74 < param_3) {
        iStack_70 = param_3 - (int)piStack_74;
        pfVar16 = pfStack_84;
        do {
          pfVar14 = pfVar16 + 4;
          cVar9 = FUN_00b035a0();
          if (cVar9 == '\0') {
            *(undefined4 *)(local_90 + (int)pfStack_8c * 4) = 0xffffffff;
          }
          else {
            *(uint *)(local_90 + (int)pfStack_8c * 4) = local_38;
            if (local_38 == (local_34 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,&local_3c,0x10);
            }
            pfVar10 = (float *)(local_38 * 0x10 + local_3c);
            local_38 = local_38 + 1;
            fVar1 = pfStack_84[1];
            fVar2 = pfVar16[3];
            fVar3 = pfStack_84[-1];
            fVar4 = pfVar16[5];
            fVar5 = pfStack_84[-1];
            fVar6 = *pfVar14;
            fVar7 = *pfStack_84;
            fVar8 = pfVar16[3];
            *pfVar10 = *pfStack_84 * pfVar16[5] - pfStack_84[1] * *pfVar14;
            pfVar10[1] = fVar1 * fVar2 - fVar3 * fVar4;
            pfVar10[2] = fVar5 * fVar6 - fVar7 * fVar8;
            pfVar10[3] = 0.0;
          }
          pfStack_8c = (float *)((int)pfStack_8c + 1);
          iStack_70 = iStack_70 + -1;
          pfVar16 = pfVar14;
        } while (iStack_70 != 0);
      }
      piStack_74 = (int *)((int)piStack_74 + 1);
      pfStack_84 = pfStack_84 + 4;
      piStack_78 = (int *)((int)piStack_78 + -1);
    } while (piStack_78 != (int *)0x0);
  }
  uVar15 = local_38 * 3;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x80000000;
  if (0 < (int)uVar15) {
    FUN_009afb80(local_50,&PTR_vftable_01b0551c,&iStack_48,uVar15 & ((int)uVar15 < 0) - 1,0x10);
  }
  iStack_80 = param_3 * 2 + -3;
  iStack_60 = 0;
  if (0 < param_3) {
    pfStack_7c = (float *)(param_1 + 0xc);
    do {
      iVar11 = iStack_60 + 1;
      local_50[0] = iVar11;
      if (iVar11 < param_3) {
        piStack_64 = (int *)(local_90 + ((iStack_80 * iStack_60) / 2 + -1 + iVar11) * 4);
        iStack_88 = iVar11;
        pfVar16 = pfStack_7c;
        iStack_70 = iStack_80;
        do {
          iStack_70 = iStack_70 + -1;
          pfStack_8c = pfVar16 + 4;
          iStack_5c = *piStack_64;
          if (-1 < iStack_5c) {
            pfStack_84 = (float *)(iStack_88 + 1);
            if ((int)pfStack_84 < param_3) {
              pfVar16 = pfVar16 + 7;
              piStack_78 = (int *)(local_90 + 4 + ((iStack_70 * iStack_88) / 2 + -1 + iStack_88) * 4
                                  );
              piStack_74 = piStack_64;
              do {
                piStack_74 = piStack_74 + 1;
                if ((-1 < *piStack_78) && (-1 < *piStack_74)) {
                  iVar11 = *piStack_74 * 0x10;
                  iVar12 = iVar11 + local_3c;
                  pfVar14 = (float *)(iStack_5c * 0x10 + local_3c);
                  fStack_1c = -*(float *)(iVar12 + 4);
                  pfVar10 = (float *)(*piStack_78 * 0x10 + local_3c);
                  fStack_18 = -*(float *)(iVar12 + 8);
                  fStack_14 = *(float *)(iVar12 + 0xc);
                  fVar1 = *pfVar16 * pfVar14[2] + pfVar16[-1] * pfVar14[1] + pfVar16[-2] * *pfVar14;
                  if (DAT_01b057f0 < ABS(fVar1)) {
                    fStack_54 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                       0x7f000000U - (int)fVar1);
                    fVar5 = (2.0 - fStack_54 * fVar1) * fStack_54;
                    fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
                    fVar2 = *pfStack_7c;
                    fVar3 = *pfStack_8c;
                    fVar4 = pfVar16[1];
                    iVar12 = 0;
                    fStack_24 = -(fVar5 * (2.0 - fVar5 * fVar1));
                    fStack_30 = fStack_24 *
                                (*pfVar14 * fVar4 +
                                fVar3 * -*(float *)(iVar11 + local_3c) + *pfVar10 * fVar2);
                    fStack_2c = (pfVar14[1] * fVar4 + fStack_1c * fVar3 + pfVar10[1] * fVar2) *
                                fStack_24;
                    fStack_28 = (pfVar14[2] * fVar4 + fStack_18 * fVar3 + pfVar10[2] * fVar2) *
                                fStack_24;
                    fStack_24 = (fVar4 * pfVar14[3] + fStack_14 * fVar3 + pfVar10[3] * fVar2) *
                                fStack_24;
                    fStack_58 = fVar1;
                    if (0 < iStack_60) {
                      pfVar14 = (float *)(param_1 + 8);
                      do {
                        if (1e-05 < *pfVar14 * fStack_28 +
                                    pfVar14[-1] * fStack_2c + pfVar14[-2] * fStack_30 + pfVar14[1])
                        goto LAB_00b06558;
                        iVar12 = iVar12 + 1;
                        pfVar14 = pfVar14 + 4;
                      } while (iVar12 < iStack_60);
                    }
                    iVar12 = iVar12 + 1;
                    if (iVar12 < iStack_88) {
                      pfVar14 = (float *)(param_1 + 8 + iVar12 * 0x10);
                      do {
                        if (1e-05 < fStack_28 * *pfVar14 +
                                    pfVar14[-2] * fStack_30 + pfVar14[-1] * fStack_2c + pfVar14[1])
                        goto LAB_00b06558;
                        iVar12 = iVar12 + 1;
                        pfVar14 = pfVar14 + 4;
                      } while (iVar12 < iStack_88);
                    }
                    iVar12 = iVar12 + 1;
                    if (iVar12 < (int)pfStack_84) {
                      pfVar14 = (float *)(iVar12 * 0x10 + param_1 + 8);
                      do {
                        if (1e-05 < fStack_28 * *pfVar14 +
                                    pfVar14[-2] * fStack_30 + pfVar14[-1] * fStack_2c + pfVar14[1])
                        goto LAB_00b06558;
                        iVar12 = iVar12 + 1;
                        pfVar14 = pfVar14 + 4;
                      } while (iVar12 < (int)pfStack_84);
                    }
                    iVar12 = iVar12 + 1;
                    if (iVar12 < param_3) {
                      pfVar14 = (float *)(param_1 + 8 + iVar12 * 0x10);
                      do {
                        if (1e-05 < fStack_28 * *pfVar14 +
                                    pfVar14[-2] * fStack_30 + pfVar14[-1] * fStack_2c + pfVar14[1])
                        goto LAB_00b06558;
                        iVar12 = iVar12 + 1;
                        pfVar14 = pfVar14 + 4;
                      } while (iVar12 < param_3);
                    }
                    if (uStack_44 == (uStack_40 & 0x3fffffff)) {
                      FUN_009afc20(&PTR_vftable_01b0551c,&iStack_48,0x10);
                    }
                    pfVar14 = (float *)(uStack_44 * 0x10 + iStack_48);
                    *pfVar14 = fStack_30;
                    pfVar14[1] = fStack_2c;
                    pfVar14[2] = fStack_28;
                    pfVar14[3] = fStack_24;
                    uStack_44 = uStack_44 + 1;
                  }
                }
LAB_00b06558:
                piStack_78 = piStack_78 + 1;
                pfStack_84 = (float *)((int)pfStack_84 + 1);
                pfVar16 = pfVar16 + 4;
              } while ((int)pfStack_84 < param_3);
              iVar11 = local_50[0];
            }
          }
          iStack_88 = iStack_88 + 1;
          piStack_64 = piStack_64 + 1;
          pfVar16 = pfStack_8c;
        } while (iStack_88 < param_3);
      }
      iStack_80 = iStack_80 + -1;
      pfStack_7c = pfStack_7c + 4;
      iStack_60 = iVar11;
    } while (iVar11 < param_3);
  }
  if (3 < (int)uStack_44) {
    uVar13 = FUN_00b02b20(iStack_48,uStack_44,param_4);
    uStack_44 = 0;
    if ((uStack_40 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_48,uStack_40 << 4);
    }
    iStack_48 = 0;
    uStack_40 = 0x80000000;
    local_38 = 0;
    if ((local_34 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_3c,local_34 << 4);
    }
    local_3c = 0;
    local_34 = 0x80000000;
    if ((local_6c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_90,local_6c * 4);
    }
    return uVar13;
  }
  uStack_44 = 0;
  if (-1 < (int)uStack_40) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_48,uStack_40 << 4);
  }
  iStack_48 = 0;
  uStack_40 = 0x80000000;
  local_38 = 0;
  if (-1 < (int)local_34) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_3c,local_34 << 4);
  }
  local_3c = 0;
  local_34 = 0x80000000;
  if (-1 < (int)local_6c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_90,local_6c * 4);
  }
  return 0xffffffff;
}

