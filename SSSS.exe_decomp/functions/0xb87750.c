// rea decompile_all
// name: FUN_00b87750
// address: 0xb87750
// body: available
// range: 0xb87750-0xb884cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b87750(char param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 float *param_6,float *param_7)

{
  float *pfVar1;
  int iVar2;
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
  bool bVar22;
  bool bVar23;
  bool bVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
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
  
  local_214 = (float)param_2[6];
  local_210 = (float)param_3[6];
  if (local_210 != 0.0 && local_214 != 0.0) {
    iVar2 = param_4[1];
    if (param_6 == (float *)0x0) {
      pfVar29 = (float *)((int)local_214 * 0x30 + *param_2);
      local_1d0 = *pfVar29;
      local_1cc = pfVar29[1];
      local_1c8 = pfVar29[2];
      local_1c0 = pfVar29[4];
      local_1bc = pfVar29[5];
      local_1b8 = pfVar29[6];
    }
    else {
      local_1d0 = *param_6;
      local_1cc = param_6[1];
      pfVar29 = (float *)param_6[8];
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
    if (param_1 != '\0') goto LAB_00b8791b;
    if ((((local_1d0 <= local_1f0) && (local_1cc <= local_1ec)) && (local_1c8 <= local_1e8)) &&
       (((local_200 <= local_1c0 && (local_1fc <= local_1bc)) && (local_1f8 <= local_1b8)))) {
LAB_00b87911:
      while (param_1 != '\0') {
LAB_00b8791b:
        if (pfVar29 != pfVar25) break;
        local_214 = pfVar29[9];
        if (local_214 == 0.0) goto LAB_00b88417;
        iVar3 = *param_2;
        fVar4 = pfVar29[10];
        local_200 = *(float *)((int)local_214 * 0x30 + iVar3);
        pfVar29 = (float *)((int)local_214 * 0x30 + iVar3);
        local_1fc = pfVar29[1];
        local_1f8 = pfVar29[2];
        local_1f0 = pfVar29[4];
        local_1ec = pfVar29[5];
        local_1e8 = pfVar29[6];
        pfVar25 = (float *)((int)fVar4 * 0x30 + iVar3);
        fVar5 = *pfVar25;
        fVar6 = pfVar25[1];
        fVar7 = pfVar25[2];
        fVar8 = pfVar25[4];
        fVar9 = pfVar25[5];
        fVar10 = pfVar25[6];
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
        }
        pfVar25 = (float *)(*param_4 + param_4[1] * 8);
        param_4[1] = param_4[1] + 1;
        *pfVar25 = fVar4;
        pfVar25[1] = fVar4;
        if ((((local_200 <= fVar8) && (local_1fc <= fVar9)) && (local_1f8 <= fVar10)) &&
           (((fVar5 <= local_1f0 && (fVar6 <= local_1ec)) && (fVar7 <= local_1e8)))) {
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
          }
          pfVar25 = (float *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *pfVar25 = local_214;
          pfVar25[1] = fVar4;
        }
        pfVar25 = pfVar29;
        local_210 = local_214;
        local_1d0 = local_200;
        local_1cc = local_1fc;
        local_1c8 = local_1f8;
        local_1c0 = local_1f0;
        local_1bc = local_1ec;
        local_1b8 = local_1e8;
      }
      fVar4 = pfVar29[9];
      if (fVar4 == 0.0) {
        fVar4 = pfVar25[9];
        if (fVar4 == 0.0) {
          piVar21 = *(int **)*param_5;
          if (piVar21[1] == (piVar21[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar21,8);
          }
          pfVar1 = (float *)(*piVar21 + piVar21[1] * 8);
          piVar21[1] = piVar21[1] + 1;
          *pfVar1 = pfVar29[10];
          pfVar1[1] = pfVar25[10];
        }
        else {
          iVar3 = *param_3;
          fVar5 = pfVar25[10];
          iVar26 = (int)fVar4 * 0x30 + iVar3;
          iVar27 = (int)fVar5 * 0x30;
          iVar28 = iVar27 + iVar3;
          if (local_1d0 <= *(float *)(iVar26 + 0x10)) {
            if (local_1cc <= *(float *)(iVar26 + 0x14)) {
              if (local_1c8 <= *(float *)(iVar26 + 0x18)) {
                if (*(float *)((int)fVar4 * 0x30 + iVar3) <= local_1c0) {
                  if (*(float *)(iVar26 + 4) <= local_1bc) {
                    if (*(float *)(iVar26 + 8) <= local_1b8) {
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
          if (((local_1d0 <= *(float *)(iVar28 + 0x10)) && (local_1cc <= *(float *)(iVar28 + 0x14)))
             && ((local_1c8 <= *(float *)(iVar28 + 0x18) &&
                 (((*(float *)(iVar27 + iVar3) <= local_1c0 && (*(float *)(iVar28 + 4) <= local_1bc)
                   ) && (*(float *)(iVar28 + 8) <= local_1b8)))))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = local_214;
            pfVar29[1] = fVar5;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = local_214;
            pfVar29[1] = fVar4;
          }
        }
      }
      else {
        iVar3 = *param_2;
        fVar5 = pfVar29[10];
        fVar6 = *(float *)((int)fVar4 * 0x30 + iVar3);
        iVar26 = (int)fVar4 * 0x30 + iVar3;
        fVar7 = *(float *)(iVar26 + 4);
        fVar8 = *(float *)(iVar26 + 8);
        fVar9 = *(float *)(iVar26 + 0x10);
        fVar10 = *(float *)(iVar26 + 0x14);
        fVar11 = *(float *)(iVar26 + 0x18);
        pfVar29 = (float *)((int)fVar5 * 0x30 + iVar3);
        fVar12 = *pfVar29;
        fVar13 = pfVar29[1];
        fVar14 = pfVar29[2];
        fVar15 = pfVar29[4];
        fVar16 = pfVar29[5];
        fVar17 = pfVar29[6];
        fVar18 = pfVar25[9];
        if (fVar18 == 0.0) {
          if (fVar6 <= local_1f0) {
            if (fVar7 <= local_1ec) {
              if (fVar8 <= local_1e8) {
                if (local_200 <= fVar9) {
                  if (local_1fc <= fVar10) {
                    if (local_1f8 <= fVar11) {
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
          if (((fVar12 <= local_1f0) && (fVar13 <= local_1ec)) &&
             (((fVar14 <= local_1e8 && ((local_200 <= fVar15 && (local_1fc <= fVar16)))) &&
              (local_1f8 <= fVar17)))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar5;
            pfVar29[1] = local_210;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar4;
            pfVar29[1] = local_210;
          }
        }
        else {
          iVar3 = *param_3;
          fVar19 = *(float *)((int)fVar18 * 0x30 + iVar3);
          iVar26 = (int)fVar18 * 0x30 + iVar3;
          fVar20 = pfVar25[10];
          pfVar29 = (float *)((int)fVar20 * 0x30 + iVar3);
          bVar23 = false;
          if (((((fVar6 <= *(float *)(iVar26 + 0x10)) && (fVar7 <= *(float *)(iVar26 + 0x14))) &&
               (fVar8 <= *(float *)(iVar26 + 0x18))) &&
              ((fVar19 <= fVar9 && (*(float *)(iVar26 + 4) <= fVar10)))) &&
             (*(float *)(iVar26 + 8) <= fVar11)) {
            bVar23 = true;
          }
          bVar24 = false;
          if (((fVar6 <= pfVar29[4]) && (fVar7 <= pfVar29[5])) &&
             ((fVar8 <= pfVar29[6] &&
              (((*pfVar29 <= fVar9 && (pfVar29[1] <= fVar10)) && (pfVar29[2] <= fVar11)))))) {
            bVar24 = true;
          }
          if (fVar12 <= *(float *)(iVar26 + 0x10)) {
            if (fVar13 <= *(float *)(iVar26 + 0x14)) {
              if (fVar14 <= *(float *)(iVar26 + 0x18)) {
                if (fVar19 <= fVar15) {
                  if (*(float *)(iVar26 + 4) <= fVar16) {
                    if (*(float *)(iVar26 + 8) <= fVar17) {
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
          if ((((fVar12 <= pfVar29[4]) && (fVar13 <= pfVar29[5])) &&
              ((fVar14 <= pfVar29[6] && ((*pfVar29 <= fVar15 && (pfVar29[1] <= fVar16)))))) &&
             (pfVar29[2] <= fVar17)) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar5;
            pfVar29[1] = fVar20;
          }
          if (bVar22) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar5;
            pfVar29[1] = fVar18;
          }
          if (bVar24) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar4;
            pfVar29[1] = fVar20;
          }
          if (bVar23) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar29 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar29 = fVar4;
            pfVar29[1] = fVar18;
          }
        }
      }
LAB_00b88417:
      iVar3 = param_4[1];
      if (iVar2 < iVar3) {
        pfVar29 = (float *)(*param_4 + -8 + iVar3 * 8);
        param_4[1] = iVar3 + -1;
        local_214 = *pfVar29;
        local_210 = pfVar29[1];
        pfVar29 = (float *)((int)local_214 * 0x30 + *param_2);
        local_1d0 = *pfVar29;
        local_1cc = pfVar29[1];
        local_1c8 = pfVar29[2];
        local_1c0 = pfVar29[4];
        local_1bc = pfVar29[5];
        local_1b8 = pfVar29[6];
        pfVar25 = (float *)((int)local_210 * 0x30 + *param_3);
        local_200 = *pfVar25;
        local_1fc = pfVar25[1];
        local_1f8 = pfVar25[2];
        local_1f0 = pfVar25[4];
        local_1ec = pfVar25[5];
        local_1e8 = pfVar25[6];
        goto LAB_00b87911;
      }
    }
  }
  return;
}

