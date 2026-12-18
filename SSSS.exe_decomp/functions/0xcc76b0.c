// rea decompile_all
// name: FUN_00cc76b0
// address: 0xcc76b0
// body: available
// range: 0xcc76b0-0xcc842a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc76b0(char param_1,int param_2,int param_3,int *param_4,undefined4 *param_5,
                 float *param_6,float *param_7)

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
  bool bVar20;
  bool bVar21;
  bool bVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  float local_210;
  float local_20c;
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
  
  local_210 = *(float *)(param_2 + 0x318);
  local_20c = *(float *)(param_3 + 0x318);
  if (local_20c != 0.0 && local_210 != 0.0) {
    iVar1 = param_4[1];
    if (param_6 == (float *)0x0) {
      local_1cc = *(float *)((int)local_210 * 0x30 + 4 + param_2);
      pfVar28 = (float *)((int)local_210 * 0x30 + param_2);
      local_1d0 = *pfVar28;
      local_1c8 = pfVar28[2];
      local_1c0 = pfVar28[4];
      local_1bc = pfVar28[5];
      local_1b8 = pfVar28[6];
    }
    else {
      local_1d0 = *param_6;
      local_1cc = param_6[1];
      pfVar28 = (float *)param_6[8];
      local_1c8 = param_6[2];
      local_1c0 = param_6[4];
      local_1bc = param_6[5];
      local_1b8 = param_6[6];
      local_210 = param_6[9];
    }
    if (param_7 == (float *)0x0) {
      pfVar23 = (float *)((int)local_20c * 0x30 + param_3);
      local_200 = *pfVar23;
      local_1fc = pfVar23[1];
      local_1f8 = pfVar23[2];
      local_1f0 = pfVar23[4];
      local_1ec = pfVar23[5];
      local_1e8 = pfVar23[6];
    }
    else {
      local_200 = *param_7;
      pfVar23 = (float *)param_7[8];
      local_1fc = param_7[1];
      local_1f8 = param_7[2];
      local_1f0 = param_7[4];
      local_1ec = param_7[5];
      local_1e8 = param_7[6];
      local_20c = param_7[9];
    }
    if (param_1 != '\0') goto LAB_00cc7880;
    if ((((local_1d0 <= local_1f0) && (local_1cc <= local_1ec)) && (local_1c8 <= local_1e8)) &&
       (((local_200 <= local_1c0 && (local_1fc <= local_1bc)) && (local_1f8 <= local_1b8)))) {
LAB_00cc7876:
      while (param_1 != '\0') {
LAB_00cc7880:
        if (pfVar28 != pfVar23) break;
        local_210 = pfVar28[9];
        if (local_210 == 0.0) goto LAB_00cc8378;
        fVar2 = pfVar28[10];
        local_200 = *(float *)((int)local_210 * 0x30 + param_2);
        pfVar28 = (float *)((int)local_210 * 0x30 + param_2);
        local_1fc = pfVar28[1];
        local_1f8 = pfVar28[2];
        local_1f0 = pfVar28[4];
        local_1ec = pfVar28[5];
        local_1e8 = pfVar28[6];
        pfVar23 = (float *)((int)fVar2 * 0x30 + param_2);
        fVar3 = *pfVar23;
        fVar4 = pfVar23[1];
        fVar5 = pfVar23[2];
        fVar6 = pfVar23[4];
        fVar7 = pfVar23[5];
        fVar8 = pfVar23[6];
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
        }
        pfVar23 = (float *)(*param_4 + param_4[1] * 8);
        param_4[1] = param_4[1] + 1;
        *pfVar23 = fVar2;
        pfVar23[1] = fVar2;
        if (((local_200 <= fVar6) && (local_1fc <= fVar7)) &&
           ((local_1f8 <= fVar8 &&
            (((fVar3 <= local_1f0 && (fVar4 <= local_1ec)) && (fVar5 <= local_1e8)))))) {
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
          }
          pfVar23 = (float *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *pfVar23 = local_210;
          pfVar23[1] = fVar2;
        }
        pfVar23 = pfVar28;
        local_20c = local_210;
        local_1d0 = local_200;
        local_1cc = local_1fc;
        local_1c8 = local_1f8;
        local_1c0 = local_1f0;
        local_1bc = local_1ec;
        local_1b8 = local_1e8;
      }
      fVar2 = pfVar28[9];
      if (fVar2 == 0.0) {
        fVar2 = pfVar23[9];
        if (fVar2 == 0.0) {
          piVar19 = *(int **)*param_5;
          if (piVar19[1] == (piVar19[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar19,8);
          }
          pfVar24 = (float *)(*piVar19 + piVar19[1] * 8);
          piVar19[1] = piVar19[1] + 1;
          *pfVar24 = pfVar28[10];
          pfVar24[1] = pfVar23[10];
        }
        else {
          fVar3 = pfVar23[10];
          iVar25 = (int)fVar2 * 0x30 + param_3;
          iVar26 = (int)fVar3 * 0x30;
          iVar27 = iVar26 + param_3;
          bVar21 = false;
          if (((local_1d0 <= *(float *)(iVar25 + 0x10)) && (local_1cc <= *(float *)(iVar25 + 0x14)))
             && ((local_1c8 <= *(float *)(iVar25 + 0x18) &&
                 (((*(float *)((int)fVar2 * 0x30 + param_3) <= local_1c0 &&
                   (*(float *)(iVar25 + 4) <= local_1bc)) && (*(float *)(iVar25 + 8) <= local_1b8)))
                 ))) {
            bVar21 = true;
          }
          if (((local_1d0 <= *(float *)(iVar27 + 0x10)) && (local_1cc <= *(float *)(iVar27 + 0x14)))
             && (((local_1c8 <= *(float *)(iVar27 + 0x18) &&
                  ((*(float *)(iVar26 + param_3) <= local_1c0 &&
                   (*(float *)(iVar27 + 4) <= local_1bc)))) && (*(float *)(iVar27 + 8) <= local_1b8)
                 ))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = local_210;
            pfVar28[1] = fVar3;
          }
          if (bVar21) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = local_210;
            pfVar28[1] = fVar2;
          }
        }
      }
      else {
        pfVar24 = (float *)((int)fVar2 * 0x30 + param_2);
        fVar3 = pfVar28[10];
        fVar4 = *pfVar24;
        fVar5 = pfVar24[1];
        fVar6 = pfVar24[2];
        fVar7 = pfVar24[4];
        fVar8 = pfVar24[5];
        fVar9 = pfVar24[6];
        pfVar28 = (float *)((int)fVar3 * 0x30 + param_2);
        fVar10 = *pfVar28;
        fVar11 = pfVar28[1];
        fVar12 = pfVar28[2];
        fVar13 = pfVar28[4];
        fVar14 = pfVar28[5];
        fVar15 = pfVar28[6];
        fVar16 = pfVar23[9];
        if (fVar16 == 0.0) {
          if (fVar4 <= local_1f0) {
            if (fVar5 <= local_1ec) {
              if (fVar6 <= local_1e8) {
                if (local_200 <= fVar7) {
                  if (local_1fc <= fVar8) {
                    if (local_1f8 <= fVar9) {
                      bVar21 = true;
                    }
                    else {
                      bVar21 = false;
                    }
                  }
                  else {
                    bVar21 = false;
                  }
                }
                else {
                  bVar21 = false;
                }
              }
              else {
                bVar21 = false;
              }
            }
            else {
              bVar21 = false;
            }
          }
          else {
            bVar21 = false;
          }
          if (((((fVar10 <= local_1f0) && (fVar11 <= local_1ec)) && (fVar12 <= local_1e8)) &&
              ((local_200 <= fVar13 && (local_1fc <= fVar14)))) && (local_1f8 <= fVar15)) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar3;
            pfVar28[1] = local_20c;
          }
          if (bVar21) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar2;
            pfVar28[1] = local_20c;
          }
        }
        else {
          fVar17 = *(float *)((int)fVar16 * 0x30 + param_3);
          iVar25 = (int)fVar16 * 0x30 + param_3;
          fVar18 = pfVar23[10];
          pfVar28 = (float *)((int)fVar18 * 0x30 + param_3);
          bVar21 = false;
          if (((fVar4 <= *(float *)(iVar25 + 0x10)) && (fVar5 <= *(float *)(iVar25 + 0x14))) &&
             ((fVar6 <= *(float *)(iVar25 + 0x18) &&
              (((fVar17 <= fVar7 && (*(float *)(iVar25 + 4) <= fVar8)) &&
               (*(float *)(iVar25 + 8) <= fVar9)))))) {
            bVar21 = true;
          }
          bVar22 = false;
          if ((((fVar4 <= pfVar28[4]) && (fVar5 <= pfVar28[5])) &&
              ((fVar6 <= pfVar28[6] && ((*pfVar28 <= fVar7 && (pfVar28[1] <= fVar8)))))) &&
             (pfVar28[2] <= fVar9)) {
            bVar22 = true;
          }
          if (fVar10 <= *(float *)(iVar25 + 0x10)) {
            if (fVar11 <= *(float *)(iVar25 + 0x14)) {
              if (fVar12 <= *(float *)(iVar25 + 0x18)) {
                if (fVar17 <= fVar13) {
                  if (*(float *)(iVar25 + 4) <= fVar14) {
                    if (*(float *)(iVar25 + 8) <= fVar15) {
                      bVar20 = true;
                    }
                    else {
                      bVar20 = false;
                    }
                  }
                  else {
                    bVar20 = false;
                  }
                }
                else {
                  bVar20 = false;
                }
              }
              else {
                bVar20 = false;
              }
            }
            else {
              bVar20 = false;
            }
          }
          else {
            bVar20 = false;
          }
          if ((((fVar10 <= pfVar28[4]) && (fVar11 <= pfVar28[5])) && (fVar12 <= pfVar28[6])) &&
             (((*pfVar28 <= fVar13 && (pfVar28[1] <= fVar14)) && (pfVar28[2] <= fVar15)))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar3;
            pfVar28[1] = fVar18;
          }
          if (bVar20) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar3;
            pfVar28[1] = fVar16;
          }
          if (bVar22) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar2;
            pfVar28[1] = fVar18;
          }
          if (bVar21) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar28 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar28 = fVar2;
            pfVar28[1] = fVar16;
          }
        }
      }
LAB_00cc8378:
      iVar25 = param_4[1];
      if (iVar1 < iVar25) {
        pfVar28 = (float *)(*param_4 + -8 + iVar25 * 8);
        param_4[1] = iVar25 + -1;
        local_210 = *pfVar28;
        local_20c = pfVar28[1];
        pfVar28 = (float *)((int)local_210 * 0x30 + param_2);
        local_1d0 = *pfVar28;
        local_1cc = pfVar28[1];
        local_1c8 = pfVar28[2];
        local_1c0 = pfVar28[4];
        local_1bc = pfVar28[5];
        local_1b8 = pfVar28[6];
        pfVar23 = (float *)((int)local_20c * 0x30 + param_3);
        local_200 = *pfVar23;
        local_1fc = pfVar23[1];
        local_1f8 = pfVar23[2];
        local_1f0 = pfVar23[4];
        local_1ec = pfVar23[5];
        local_1e8 = pfVar23[6];
        goto LAB_00cc7876;
      }
    }
  }
  return;
}

