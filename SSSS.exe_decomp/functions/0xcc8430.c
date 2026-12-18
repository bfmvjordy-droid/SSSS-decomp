// rea decompile_all
// name: FUN_00cc8430
// address: 0xcc8430
// body: available
// range: 0xcc8430-0xcc91cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc8430(char param_1,int param_2,int *param_3,int *param_4,int *param_5,float *param_6,
                 float *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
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
  int *piVar19;
  int *piVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  float *pfVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float local_214;
  float local_210;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  
  local_214 = *(float *)(param_2 + 0x318);
  local_210 = (float)param_3[6];
  if (local_210 != 0.0 && local_214 != 0.0) {
    iVar1 = param_4[1];
    if (param_6 == (float *)0x0) {
      local_1cc = *(float *)((int)local_214 * 0x30 + 4 + param_2);
      pfVar30 = (float *)((int)local_214 * 0x30 + param_2);
      local_1d0 = *pfVar30;
      local_1c8 = pfVar30[2];
      local_1c0 = pfVar30[4];
      local_1bc = pfVar30[5];
      local_1b8 = pfVar30[6];
    }
    else {
      local_1d0 = *param_6;
      local_1cc = param_6[1];
      pfVar30 = (float *)param_6[8];
      local_1c8 = param_6[2];
      local_1c0 = param_6[4];
      local_1bc = param_6[5];
      local_1b8 = param_6[6];
      local_214 = param_6[9];
    }
    if (param_7 == (float *)0x0) {
      pfVar25 = (float *)((int)local_210 * 0x30 + *param_3);
      local_200 = *pfVar25;
      local_1fc = pfVar25[1];
      local_1f8 = pfVar25[2];
      local_1f0 = pfVar25[4];
      local_1ec = pfVar25[5];
      local_1e8 = pfVar25[6];
    }
    else {
      local_200 = *param_7;
      pfVar25 = (float *)param_7[8];
      local_1fc = param_7[1];
      local_1f8 = param_7[2];
      local_1f0 = param_7[4];
      local_1ec = param_7[5];
      local_1e8 = param_7[6];
      local_210 = param_7[9];
    }
    if (param_1 != '\0') goto LAB_00cc85ff;
    if ((((local_1d0 <= local_1f0) && (local_1cc <= local_1ec)) && (local_1c8 <= local_1e8)) &&
       (((local_200 <= local_1c0 && (local_1fc <= local_1bc)) && (local_1f8 <= local_1b8)))) {
LAB_00cc85f5:
      while (param_1 != '\0') {
LAB_00cc85ff:
        if (pfVar30 != pfVar25) break;
        local_214 = pfVar30[9];
        if (local_214 == 0.0) goto LAB_00cc911b;
        fVar2 = pfVar30[10];
        local_200 = *(float *)((int)local_214 * 0x30 + param_2);
        pfVar30 = (float *)((int)local_214 * 0x30 + param_2);
        local_1fc = pfVar30[1];
        local_1f8 = pfVar30[2];
        local_1f0 = pfVar30[4];
        local_1ec = pfVar30[5];
        local_1e8 = pfVar30[6];
        pfVar25 = (float *)((int)fVar2 * 0x30 + param_2);
        fVar3 = *pfVar25;
        fVar4 = pfVar25[1];
        fVar5 = pfVar25[2];
        fVar6 = pfVar25[4];
        fVar7 = pfVar25[5];
        fVar8 = pfVar25[6];
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
        }
        pfVar25 = (float *)(*param_4 + param_4[1] * 8);
        param_4[1] = param_4[1] + 1;
        *pfVar25 = fVar2;
        pfVar25[1] = fVar2;
        if ((((local_200 <= fVar6) && (local_1fc <= fVar7)) && (local_1f8 <= fVar8)) &&
           (((fVar3 <= local_1f0 && (fVar4 <= local_1ec)) && (fVar5 <= local_1e8)))) {
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
          }
          pfVar25 = (float *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *pfVar25 = local_214;
          pfVar25[1] = fVar2;
        }
        pfVar25 = pfVar30;
        local_210 = local_214;
        local_1d0 = local_200;
        local_1cc = local_1fc;
        local_1c8 = local_1f8;
        local_1c0 = local_1f0;
        local_1bc = local_1ec;
        local_1b8 = local_1e8;
      }
      fVar2 = pfVar30[9];
      if (fVar2 == 0.0) {
        fVar2 = pfVar25[9];
        if (fVar2 == 0.0) {
          piVar19 = (int *)*param_5;
          piVar20 = (int *)*piVar19;
          if (piVar20[1] == (piVar20[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar20,8);
          }
          pfVar26 = (float *)(*piVar20 + piVar20[1] * 8);
          piVar20[1] = piVar20[1] + 1;
          *pfVar26 = pfVar30[10];
          local_210 = *(float *)(piVar19[1] + (int)pfVar25[10] * 8);
LAB_00cc9118:
          pfVar26[1] = local_210;
        }
        else {
          iVar21 = *param_3;
          fVar3 = pfVar25[10];
          iVar27 = (int)fVar2 * 0x30 + iVar21;
          iVar28 = (int)fVar3 * 0x30;
          iVar29 = iVar28 + iVar21;
          if (local_1d0 <= *(float *)(iVar27 + 0x10)) {
            if (local_1cc <= *(float *)(iVar27 + 0x14)) {
              if (local_1c8 <= *(float *)(iVar27 + 0x18)) {
                if (*(float *)((int)fVar2 * 0x30 + iVar21) <= local_1c0) {
                  if (*(float *)(iVar27 + 4) <= local_1bc) {
                    if (*(float *)(iVar27 + 8) <= local_1b8) {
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
          if (((local_1d0 <= *(float *)(iVar29 + 0x10)) && (local_1cc <= *(float *)(iVar29 + 0x14)))
             && ((local_1c8 <= *(float *)(iVar29 + 0x18) &&
                 (((*(float *)(iVar28 + iVar21) <= local_1c0 &&
                   (*(float *)(iVar29 + 4) <= local_1bc)) && (*(float *)(iVar29 + 8) <= local_1b8)))
                 ))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = local_214;
            pfVar30[1] = fVar3;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = local_214;
            pfVar30[1] = fVar2;
          }
        }
      }
      else {
        pfVar26 = (float *)((int)fVar2 * 0x30 + param_2);
        fVar3 = *pfVar26;
        fVar4 = pfVar26[1];
        fVar5 = pfVar26[2];
        fVar6 = pfVar26[4];
        fVar7 = pfVar26[5];
        fVar8 = pfVar26[6];
        fVar9 = pfVar30[10];
        fVar10 = pfVar25[9];
        pfVar30 = (float *)((int)fVar9 * 0x30 + param_2);
        fVar11 = *pfVar30;
        fVar12 = pfVar30[1];
        fVar13 = pfVar30[2];
        fVar14 = pfVar30[4];
        fVar15 = pfVar30[5];
        fVar16 = pfVar30[6];
        if (fVar10 == 0.0) {
          if (fVar3 <= local_1f0) {
            if (fVar4 <= local_1ec) {
              if (fVar5 <= local_1e8) {
                if (local_200 <= fVar6) {
                  if (local_1fc <= fVar7) {
                    if (local_1f8 <= fVar8) {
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
          if (((fVar11 <= local_1f0) && (fVar12 <= local_1ec)) &&
             (((fVar13 <= local_1e8 && ((local_200 <= fVar14 && (local_1fc <= fVar15)))) &&
              (local_1f8 <= fVar16)))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar9;
            pfVar30[1] = local_210;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar26 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar26 = fVar2;
            goto LAB_00cc9118;
          }
        }
        else {
          iVar21 = *param_3;
          fVar17 = *(float *)((int)fVar10 * 0x30 + iVar21);
          iVar27 = (int)fVar10 * 0x30 + iVar21;
          fVar18 = pfVar25[10];
          pfVar30 = (float *)((int)fVar18 * 0x30 + iVar21);
          bVar23 = false;
          if (((((fVar3 <= *(float *)(iVar27 + 0x10)) && (fVar4 <= *(float *)(iVar27 + 0x14))) &&
               (fVar5 <= *(float *)(iVar27 + 0x18))) &&
              ((fVar17 <= fVar6 && (*(float *)(iVar27 + 4) <= fVar7)))) &&
             (*(float *)(iVar27 + 8) <= fVar8)) {
            bVar23 = true;
          }
          bVar24 = false;
          if (((fVar3 <= pfVar30[4]) && (fVar4 <= pfVar30[5])) &&
             ((fVar5 <= pfVar30[6] &&
              (((*pfVar30 <= fVar6 && (pfVar30[1] <= fVar7)) && (pfVar30[2] <= fVar8)))))) {
            bVar24 = true;
          }
          if (fVar11 <= *(float *)(iVar27 + 0x10)) {
            if (fVar12 <= *(float *)(iVar27 + 0x14)) {
              if (fVar13 <= *(float *)(iVar27 + 0x18)) {
                if (fVar17 <= fVar14) {
                  if (*(float *)(iVar27 + 4) <= fVar15) {
                    if (*(float *)(iVar27 + 8) <= fVar16) {
                      bVar22 = true;
                    }
                    else {
                      bVar22 = false;
                    }
                  }
                  else {
                    bVar22 = false;
                  }
                }
                else {
                  bVar22 = false;
                }
              }
              else {
                bVar22 = false;
              }
            }
            else {
              bVar22 = false;
            }
          }
          else {
            bVar22 = false;
          }
          if ((((fVar11 <= pfVar30[4]) && (fVar12 <= pfVar30[5])) &&
              ((fVar13 <= pfVar30[6] && ((*pfVar30 <= fVar14 && (pfVar30[1] <= fVar15)))))) &&
             (pfVar30[2] <= fVar16)) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar9;
            pfVar30[1] = fVar18;
          }
          if (bVar22) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar9;
            pfVar30[1] = fVar10;
          }
          if (bVar24) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar2;
            pfVar30[1] = fVar18;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar30 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar30 = fVar2;
            pfVar30[1] = fVar10;
          }
        }
      }
LAB_00cc911b:
      iVar21 = param_4[1];
      if (iVar1 < iVar21) {
        pfVar30 = (float *)(*param_4 + -8 + iVar21 * 8);
        param_4[1] = iVar21 + -1;
        local_214 = *pfVar30;
        local_210 = pfVar30[1];
        pfVar30 = (float *)((int)local_214 * 0x30 + param_2);
        local_1d0 = *pfVar30;
        local_1cc = pfVar30[1];
        local_1c8 = pfVar30[2];
        local_1c0 = pfVar30[4];
        local_1bc = pfVar30[5];
        local_1b8 = pfVar30[6];
        pfVar25 = (float *)((int)local_210 * 0x30 + *param_3);
        local_200 = *pfVar25;
        local_1fc = pfVar25[1];
        local_1f8 = pfVar25[2];
        local_1f0 = pfVar25[4];
        local_1ec = pfVar25[5];
        local_1e8 = pfVar25[6];
        goto LAB_00cc85f5;
      }
    }
  }
  return;
}

