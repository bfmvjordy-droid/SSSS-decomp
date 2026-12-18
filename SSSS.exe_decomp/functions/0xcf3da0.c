// rea decompile_all
// name: FUN_00cf3da0
// address: 0xcf3da0
// body: available
// range: 0xcf3da0-0xcf4b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf3da0(char param_1,int param_2,int *param_3,int *param_4,int *param_5,float *param_6,
                 float *param_7)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  ushort uVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float local_264;
  uint local_25c;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_22c;
  float local_220;
  float local_21c;
  float local_218;
  float local_11c;
  float local_114;
  float local_10c;
  float local_104;
  float local_fc;
  float local_f4;
  float local_ec;
  float local_e4;
  float local_dc;
  float local_d4;
  
  uVar26 = *(ushort *)(param_3 + 6);
  local_22c = *(float *)(param_2 + 0x318);
  if (uVar26 != 0 && local_22c != 0.0) {
    iVar3 = param_4[1];
    if (param_6 == (float *)0x0) {
      local_250 = *(float *)((int)local_22c * 0x30 + param_2);
      pfVar30 = (float *)((int)local_22c * 0x30 + param_2);
      local_24c = pfVar30[1];
      local_248 = pfVar30[2];
      local_240 = pfVar30[4];
      local_23c = pfVar30[5];
      local_238 = pfVar30[6];
    }
    else {
      local_250 = *param_6;
      pfVar30 = (float *)param_6[8];
      local_24c = param_6[1];
      local_248 = param_6[2];
      local_240 = param_6[4];
      local_23c = param_6[5];
      local_238 = param_6[6];
      local_22c = param_6[9];
    }
    if (param_7 == (float *)0x0) {
      pfVar27 = (float *)((uint)uVar26 * 0x20 + *param_3);
      local_220 = *pfVar27;
      fVar4 = pfVar27[4];
      fVar5 = pfVar27[5];
      local_21c = pfVar27[1];
      fVar6 = pfVar27[6];
      local_218 = pfVar27[2];
    }
    else {
      local_220 = *param_7;
      pfVar27 = (float *)param_7[8];
      local_21c = param_7[1];
      local_218 = param_7[2];
      fVar4 = param_7[4];
      fVar5 = param_7[5];
      fVar6 = param_7[6];
      uVar26 = *(ushort *)(param_7 + 9);
    }
    local_25c = (uint)uVar26;
    local_264 = local_22c;
    if (param_1 != '\0') goto LAB_00cf3f84;
    if (fVar4 < local_250) {
      return;
    }
    if (fVar5 < local_24c) {
      return;
    }
    if ((((local_248 <= fVar6) && (local_220 <= local_240)) && (local_21c <= local_23c)) &&
       (local_218 <= local_238)) {
LAB_00cf3f7a:
      while (uVar26 = (ushort)local_25c, param_1 != '\0') {
LAB_00cf3f84:
        local_25c._0_2_ = uVar26;
        if (pfVar30 != pfVar27) break;
        local_264 = pfVar30[9];
        if (local_264 == 0.0) goto LAB_00cf4ac2;
        fVar7 = pfVar30[10];
        local_250 = *(float *)((int)local_264 * 0x30 + param_2);
        pfVar30 = (float *)((int)local_264 * 0x30 + param_2);
        local_24c = pfVar30[1];
        local_248 = pfVar30[2];
        fVar4 = pfVar30[4];
        fVar5 = pfVar30[5];
        fVar6 = pfVar30[6];
        pfVar27 = (float *)((int)fVar7 * 0x30 + param_2);
        fVar8 = *pfVar27;
        fVar9 = pfVar27[1];
        fVar10 = pfVar27[2];
        fVar11 = pfVar27[4];
        fVar12 = pfVar27[5];
        fVar13 = pfVar27[6];
        local_e4 = (float)CONCAT22(local_e4._2_2_,SUB42(fVar7,0));
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
        }
        pfVar27 = (float *)(*param_4 + param_4[1] * 8);
        param_4[1] = param_4[1] + 1;
        pfVar27[1] = local_e4;
        *pfVar27 = fVar7;
        if (((((local_250 <= fVar11) && (local_24c <= fVar12)) && (local_248 <= fVar13)) &&
            ((fVar8 <= fVar4 && (fVar9 <= fVar5)))) && (fVar10 <= fVar6)) {
          local_114 = (float)CONCAT22(local_114._2_2_,SUB42(fVar7,0));
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
          }
          pfVar27 = (float *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *pfVar27 = local_264;
          pfVar27[1] = local_114;
        }
        local_25c = (uint)local_264 & 0xffff;
        pfVar27 = pfVar30;
        local_240 = fVar4;
        local_23c = fVar5;
        local_238 = fVar6;
        local_220 = local_250;
        local_21c = local_24c;
        local_218 = local_248;
      }
      fVar7 = pfVar30[9];
      if (fVar7 == 0.0) {
        uVar26 = *(ushort *)(pfVar27 + 7);
        if (uVar26 == 0) {
          piVar21 = (int *)*param_5;
          piVar22 = (int *)*piVar21;
          if (piVar22[1] == (piVar22[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar22,8);
          }
          pfVar1 = (float *)(*piVar22 + piVar22[1] * 8);
          piVar22[1] = piVar22[1] + 1;
          *pfVar1 = pfVar30[10];
          pfVar1[1] = *(float *)(piVar21[1] + (uint)*(ushort *)((int)pfVar27 + 0x1e) * 8);
        }
        else {
          iVar28 = *param_3;
          iVar29 = (uint)uVar26 * 0x20 + iVar28;
          pfVar30 = (float *)((uint)*(ushort *)((int)pfVar27 + 0x1e) * 0x20 + iVar28);
          if (local_250 <= *(float *)(iVar29 + 0x10)) {
            if (local_24c <= *(float *)(iVar29 + 0x14)) {
              if (local_248 <= *(float *)(iVar29 + 0x18)) {
                if (*(float *)((uint)uVar26 * 0x20 + iVar28) <= local_240) {
                  if (*(float *)(iVar29 + 4) <= local_23c) {
                    if (*(float *)(iVar29 + 8) <= local_238) {
                      bVar25 = true;
                    }
                    else {
                      bVar25 = false;
                    }
                  }
                  else {
                    bVar25 = false;
                  }
                }
                else {
                  bVar25 = false;
                }
              }
              else {
                bVar25 = false;
              }
            }
            else {
              bVar25 = false;
            }
          }
          else {
            bVar25 = false;
          }
          if ((((local_250 <= pfVar30[4]) && (local_24c <= pfVar30[5])) &&
              ((local_248 <= pfVar30[6] && ((*pfVar30 <= local_240 && (pfVar30[1] <= local_23c))))))
             && (pfVar30[2] <= local_238)) {
            local_dc = (float)CONCAT22(local_dc._2_2_,*(ushort *)((int)pfVar27 + 0x1e));
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = local_264;
            pfVar30[1] = local_dc;
          }
          if (bVar25) {
            local_ec = (float)CONCAT22(local_ec._2_2_,uVar26);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = local_264;
            pfVar30[1] = local_ec;
          }
        }
      }
      else {
        fVar8 = *(float *)((int)fVar7 * 0x30 + param_2);
        iVar28 = (int)fVar7 * 0x30 + param_2;
        fVar9 = *(float *)(iVar28 + 4);
        fVar10 = *(float *)(iVar28 + 8);
        fVar11 = *(float *)(iVar28 + 0x10);
        fVar12 = *(float *)(iVar28 + 0x14);
        fVar13 = *(float *)(iVar28 + 0x18);
        fVar14 = pfVar30[10];
        pfVar30 = (float *)((int)fVar14 * 0x30 + param_2);
        fVar15 = pfVar30[1];
        fVar16 = *pfVar30;
        fVar17 = pfVar30[2];
        fVar18 = pfVar30[4];
        fVar19 = pfVar30[5];
        fVar20 = pfVar30[6];
        uVar26 = *(ushort *)(pfVar27 + 7);
        if (uVar26 == 0) {
          if (fVar8 <= fVar4) {
            if (fVar9 <= fVar5) {
              if (fVar10 <= fVar6) {
                if (local_220 <= fVar11) {
                  if (local_21c <= fVar12) {
                    if (local_218 <= fVar13) {
                      bVar25 = true;
                    }
                    else {
                      bVar25 = false;
                    }
                  }
                  else {
                    bVar25 = false;
                  }
                }
                else {
                  bVar25 = false;
                }
              }
              else {
                bVar25 = false;
              }
            }
            else {
              bVar25 = false;
            }
          }
          else {
            bVar25 = false;
          }
          if (((((fVar16 <= fVar4) && (fVar15 <= fVar5)) && (fVar17 <= fVar6)) &&
              ((local_220 <= fVar18 && (local_21c <= fVar19)))) && (local_218 <= fVar20)) {
            local_d4 = (float)CONCAT22(local_d4._2_2_,(ushort)local_25c);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar14;
            pfVar30[1] = local_d4;
          }
          if (bVar25) {
            local_fc = (float)CONCAT22(local_fc._2_2_,(ushort)local_25c);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar7;
            pfVar30[1] = local_fc;
          }
        }
        else {
          iVar28 = *param_3;
          fVar4 = *(float *)((uint)uVar26 * 0x20 + iVar28);
          iVar29 = (uint)uVar26 * 0x20 + iVar28;
          uVar2 = *(ushort *)((int)pfVar27 + 0x1e);
          pfVar30 = (float *)((uint)uVar2 * 0x20 + iVar28);
          bVar25 = false;
          if (((fVar8 <= *(float *)(iVar29 + 0x10)) && (fVar9 <= *(float *)(iVar29 + 0x14))) &&
             ((fVar10 <= *(float *)(iVar29 + 0x18) &&
              (((fVar4 <= fVar11 && (*(float *)(iVar29 + 4) <= fVar12)) &&
               (*(float *)(iVar29 + 8) <= fVar13)))))) {
            bVar25 = true;
          }
          if (fVar8 <= pfVar30[4]) {
            if (fVar9 <= pfVar30[5]) {
              if (fVar10 <= pfVar30[6]) {
                if (*pfVar30 <= fVar11) {
                  if (pfVar30[1] <= fVar12) {
                    if (pfVar30[2] <= fVar13) {
                      bVar24 = true;
                    }
                    else {
                      bVar24 = false;
                    }
                  }
                  else {
                    bVar24 = false;
                  }
                }
                else {
                  bVar24 = false;
                }
              }
              else {
                bVar24 = false;
              }
            }
            else {
              bVar24 = false;
            }
          }
          else {
            bVar24 = false;
          }
          if (fVar16 <= *(float *)(iVar29 + 0x10)) {
            if (fVar15 <= *(float *)(iVar29 + 0x14)) {
              if (fVar17 <= *(float *)(iVar29 + 0x18)) {
                if (fVar4 <= fVar18) {
                  if (*(float *)(iVar29 + 4) <= fVar19) {
                    if (*(float *)(iVar29 + 8) <= fVar20) {
                      bVar23 = true;
                    }
                    else {
                      bVar23 = false;
                    }
                  }
                  else {
                    bVar23 = false;
                  }
                }
                else {
                  bVar23 = false;
                }
              }
              else {
                bVar23 = false;
              }
            }
            else {
              bVar23 = false;
            }
          }
          else {
            bVar23 = false;
          }
          if ((((fVar16 <= pfVar30[4]) && (fVar15 <= pfVar30[5])) &&
              ((fVar17 <= pfVar30[6] && ((*pfVar30 <= fVar18 && (pfVar30[1] <= fVar19)))))) &&
             (pfVar30[2] <= fVar20)) {
            local_104 = (float)CONCAT22(local_104._2_2_,uVar2);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar14;
            pfVar30[1] = local_104;
          }
          if (bVar23) {
            local_f4 = (float)CONCAT22(local_f4._2_2_,uVar26);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar14;
            pfVar30[1] = local_f4;
          }
          if (bVar24) {
            local_11c = (float)CONCAT22(local_11c._2_2_,uVar2);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar7;
            pfVar30[1] = local_11c;
          }
          if (bVar25) {
            local_10c = (float)CONCAT22(local_10c._2_2_,uVar26);
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar7;
            pfVar30[1] = local_10c;
          }
        }
      }
LAB_00cf4ac2:
      iVar28 = param_4[1];
      if (iVar3 < iVar28) {
        pfVar30 = (float *)(*param_4 + -8 + iVar28 * 8);
        param_4[1] = iVar28 + -1;
        local_264 = *pfVar30;
        local_25c = (uint)*(ushort *)(pfVar30 + 1);
        local_250 = *(float *)((int)local_264 * 0x30 + param_2);
        pfVar30 = (float *)((int)local_264 * 0x30 + param_2);
        local_24c = pfVar30[1];
        local_248 = pfVar30[2];
        local_240 = pfVar30[4];
        local_23c = pfVar30[5];
        local_238 = pfVar30[6];
        pfVar27 = (float *)(local_25c * 0x20 + *param_3);
        local_220 = *pfVar27;
        local_21c = pfVar27[1];
        fVar4 = pfVar27[4];
        fVar5 = pfVar27[5];
        local_218 = pfVar27[2];
        fVar6 = pfVar27[6];
        goto LAB_00cf3f7a;
      }
    }
  }
  return;
}

