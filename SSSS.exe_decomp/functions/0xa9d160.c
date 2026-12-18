// rea decompile_all
// name: FUN_00a9d160
// address: 0xa9d160
// body: available
// range: 0xa9d160-0xa9df00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9d160(char param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float *local_1e0;
  float local_1dc;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float *local_1b0;
  float local_1ac;
  float local_198;
  int local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_1ac = (float)param_3[6];
  local_1dc = (float)param_2[6];
  if (local_1ac != 0.0 && local_1dc != 0.0) {
    local_194 = param_4[1];
    if (param_6 == (float *)0x0) {
      local_1e0 = (float *)((int)local_1dc * 0x30 + *param_2);
      local_200 = *local_1e0;
      local_1fc = local_1e0[1];
      local_1f8 = local_1e0[2];
      local_1f4 = local_1e0[3];
      local_1f0 = local_1e0[4];
      local_1ec = local_1e0[5];
      local_1e8 = local_1e0[6];
      local_1e4 = local_1e0[7];
    }
    else {
      local_200 = *param_6;
      local_1fc = param_6[1];
      local_1f8 = param_6[2];
      local_1f4 = param_6[3];
      local_1f0 = param_6[4];
      local_1ec = param_6[5];
      local_1e8 = param_6[6];
      local_1e4 = param_6[7];
      local_1e0 = (float *)param_6[8];
      local_1dc = param_6[9];
    }
    if (param_7 == (float *)0x0) {
      local_1b0 = (float *)((int)local_1ac * 0x30 + *param_3);
      local_1d0 = *local_1b0;
      local_1cc = local_1b0[1];
      local_1c8 = local_1b0[2];
      local_1c4 = local_1b0[3];
      local_1c0 = local_1b0[4];
      local_1bc = local_1b0[5];
      local_1b8 = local_1b0[6];
      local_1b4 = local_1b0[7];
    }
    else {
      local_1d0 = *param_7;
      local_1cc = param_7[1];
      local_1c8 = param_7[2];
      local_1c4 = param_7[3];
      local_1c0 = param_7[4];
      local_1bc = param_7[5];
      local_1b8 = param_7[6];
      local_1b4 = param_7[7];
      local_1b0 = (float *)param_7[8];
      local_1ac = param_7[9];
    }
    if (param_1 != '\0') goto LAB_00a9d35a;
    if ((((local_200 <= local_1c0) && (local_1fc <= local_1bc)) && (local_1f8 <= local_1b8)) &&
       (((local_1d0 <= local_1f0 && (local_1cc <= local_1ec)) && (local_1c8 <= local_1e8)))) {
LAB_00a9d350:
      while (param_1 != '\0') {
LAB_00a9d35a:
        if (local_1e0 != local_1b0) break;
        fVar1 = local_1e0[9];
        if (fVar1 == 0.0) goto LAB_00a9de3e;
        iVar2 = *param_2;
        fVar3 = local_1e0[10];
        local_190 = *(float *)((int)fVar1 * 0x30 + iVar2);
        pfVar11 = (float *)((int)fVar1 * 0x30 + iVar2);
        local_18c = pfVar11[1];
        local_188 = pfVar11[2];
        local_184 = pfVar11[3];
        local_180 = pfVar11[4];
        local_17c = pfVar11[5];
        local_178 = pfVar11[6];
        local_174 = pfVar11[7];
        pfVar9 = (float *)((int)fVar3 * 0x30 + iVar2);
        local_160 = *pfVar9;
        local_15c = pfVar9[1];
        local_158 = pfVar9[2];
        local_154 = pfVar9[3];
        local_150 = pfVar9[4];
        local_14c = pfVar9[5];
        local_148 = pfVar9[6];
        local_144 = pfVar9[7];
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
        }
        pfVar9 = (float *)(*param_4 + param_4[1] * 8);
        param_4[1] = param_4[1] + 1;
        *pfVar9 = fVar3;
        pfVar9[1] = fVar3;
        if (((local_190 <= local_150) && (local_18c <= local_14c)) &&
           ((local_188 <= local_148 &&
            (((local_160 <= local_180 && (local_15c <= local_17c)) && (local_158 <= local_178))))))
        {
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
          }
          pfVar9 = (float *)(*param_4 + param_4[1] * 8);
          param_4[1] = param_4[1] + 1;
          *pfVar9 = fVar1;
          pfVar9[1] = fVar3;
        }
        local_1f8 = local_188;
        local_1f4 = local_184;
        local_1f0 = local_180;
        local_1fc = local_18c;
        local_1cc = local_18c;
        local_200 = local_190;
        local_1ec = local_17c;
        local_1d0 = local_190;
        local_1c4 = local_184;
        local_1e8 = local_178;
        local_1c8 = local_188;
        local_1bc = local_17c;
        local_1e4 = local_174;
        local_1c0 = local_180;
        local_1b4 = local_174;
        local_1b8 = local_178;
        local_1e0 = pfVar11;
        local_1dc = fVar1;
        local_1b0 = pfVar11;
        local_1ac = fVar1;
      }
      fVar5 = local_1ac;
      fVar3 = local_1dc;
      fVar1 = local_1e0[9];
      if (fVar1 == 0.0) {
        fVar1 = local_1b0[9];
        fVar5 = local_1b0[10];
        if (fVar1 == 0.0) {
          (**(code **)(**(int **)*param_5 + 4))(local_1e0[10],&local_200,fVar5,&local_1d0);
        }
        else {
          iVar2 = *param_3;
          local_70 = *(float *)((int)fVar1 * 0x30 + iVar2);
          iVar10 = (int)fVar1 * 0x30 + iVar2;
          local_6c = *(float *)(iVar10 + 4);
          local_68 = *(float *)(iVar10 + 8);
          local_64 = *(undefined4 *)(iVar10 + 0xc);
          local_60 = *(float *)(iVar10 + 0x10);
          local_5c = *(float *)(iVar10 + 0x14);
          local_58 = *(float *)(iVar10 + 0x18);
          local_54 = *(undefined4 *)(iVar10 + 0x1c);
          pfVar9 = (float *)((int)fVar5 * 0x30 + iVar2);
          local_3c = pfVar9[1];
          local_40 = *pfVar9;
          local_38 = pfVar9[2];
          local_34 = pfVar9[3];
          local_30 = pfVar9[4];
          local_2c = pfVar9[5];
          local_28 = pfVar9[6];
          local_24 = pfVar9[7];
          bVar7 = false;
          if (((local_200 <= local_60) && (local_1fc <= local_5c)) &&
             ((local_1f8 <= local_58 &&
              (((local_70 <= local_1f0 && (local_6c <= local_1ec)) && (local_68 <= local_1e8)))))) {
            bVar7 = true;
          }
          if (((local_200 <= local_30) && (local_1fc <= local_2c)) &&
             (((local_1f8 <= local_28 && ((local_40 <= local_1f0 && (local_3c <= local_1ec)))) &&
              (local_38 <= local_1e8)))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar3;
            pfVar9[1] = fVar5;
          }
          if (bVar7) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar3;
            pfVar9[1] = fVar1;
          }
        }
      }
      else {
        iVar2 = *param_2;
        local_130 = *(float *)((int)fVar1 * 0x30 + iVar2);
        iVar10 = (int)fVar1 * 0x30 + iVar2;
        local_12c = *(float *)(iVar10 + 4);
        local_128 = *(float *)(iVar10 + 8);
        local_124 = *(undefined4 *)(iVar10 + 0xc);
        local_120 = *(float *)(iVar10 + 0x10);
        local_11c = *(float *)(iVar10 + 0x14);
        local_118 = *(float *)(iVar10 + 0x18);
        local_114 = *(undefined4 *)(iVar10 + 0x1c);
        fVar3 = local_1e0[10];
        local_fc = *(float *)((int)fVar3 * 0x30 + 4 + iVar2);
        pfVar9 = (float *)((int)fVar3 * 0x30 + iVar2);
        local_100 = *pfVar9;
        local_f8 = pfVar9[2];
        local_f4 = pfVar9[3];
        local_f0 = pfVar9[4];
        local_ec = pfVar9[5];
        local_e8 = pfVar9[6];
        local_e4 = pfVar9[7];
        fVar4 = local_1b0[9];
        if (fVar4 == 0.0) {
          if (local_130 <= local_1c0) {
            if (local_12c <= local_1bc) {
              if (local_128 <= local_1b8) {
                if (local_1d0 <= local_120) {
                  if (local_1cc <= local_11c) {
                    if (local_1c8 <= local_118) {
                      bVar7 = true;
                    }
                    else {
                      bVar7 = false;
                    }
                  }
                  else {
                    bVar7 = false;
                  }
                }
                else {
                  bVar7 = false;
                }
              }
              else {
                bVar7 = false;
              }
            }
            else {
              bVar7 = false;
            }
          }
          else {
            bVar7 = false;
          }
          if (((((local_100 <= local_1c0) && (local_fc <= local_1bc)) && (local_f8 <= local_1b8)) &&
              ((local_1d0 <= local_f0 && (local_1cc <= local_ec)))) && (local_1c8 <= local_e8)) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar3;
            pfVar9[1] = fVar5;
          }
          if (bVar7) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar1;
            pfVar9[1] = fVar5;
          }
        }
        else {
          iVar2 = *param_3;
          local_d0 = *(float *)((int)fVar4 * 0x30 + iVar2);
          iVar10 = (int)fVar4 * 0x30 + iVar2;
          local_cc = *(float *)(iVar10 + 4);
          local_c8 = *(float *)(iVar10 + 8);
          local_c4 = *(undefined4 *)(iVar10 + 0xc);
          local_c0 = *(float *)(iVar10 + 0x10);
          local_bc = *(float *)(iVar10 + 0x14);
          local_b8 = *(float *)(iVar10 + 0x18);
          local_b4 = *(undefined4 *)(iVar10 + 0x1c);
          local_198 = local_1b0[10];
          pfVar9 = (float *)((int)local_198 * 0x30 + iVar2);
          local_a0 = *pfVar9;
          local_9c = pfVar9[1];
          local_98 = pfVar9[2];
          local_94 = pfVar9[3];
          local_90 = pfVar9[4];
          local_8c = pfVar9[5];
          local_88 = pfVar9[6];
          local_84 = pfVar9[7];
          bVar7 = false;
          if (((local_130 <= local_c0) && (local_12c <= local_bc)) &&
             ((local_128 <= local_b8 &&
              (((local_d0 <= local_120 && (local_cc <= local_11c)) && (local_c8 <= local_118)))))) {
            bVar7 = true;
          }
          bVar8 = false;
          if ((((local_130 <= local_90) && (local_12c <= local_8c)) &&
              ((local_128 <= local_88 && ((local_a0 <= local_120 && (local_9c <= local_11c)))))) &&
             (local_98 <= local_118)) {
            bVar8 = true;
          }
          if (local_100 <= local_c0) {
            if (local_fc <= local_bc) {
              if (local_f8 <= local_b8) {
                if (local_d0 <= local_f0) {
                  if (local_cc <= local_ec) {
                    if (local_c8 <= local_e8) {
                      bVar6 = true;
                    }
                    else {
                      bVar6 = false;
                    }
                  }
                  else {
                    bVar6 = false;
                  }
                }
                else {
                  bVar6 = false;
                }
              }
              else {
                bVar6 = false;
              }
            }
            else {
              bVar6 = false;
            }
          }
          else {
            bVar6 = false;
          }
          if ((((local_100 <= local_90) && (local_fc <= local_8c)) && (local_f8 <= local_88)) &&
             (((local_a0 <= local_f0 && (local_9c <= local_ec)) && (local_98 <= local_e8)))) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar3;
            pfVar9[1] = local_198;
          }
          if (bVar6) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar3;
            pfVar9[1] = fVar4;
          }
          if (bVar8) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar1;
            pfVar9[1] = local_198;
          }
          if (bVar7) {
            if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_4,8);
            }
            pfVar9 = (float *)(*param_4 + param_4[1] * 8);
            param_4[1] = param_4[1] + 1;
            *pfVar9 = fVar1;
            pfVar9[1] = fVar4;
          }
        }
      }
LAB_00a9de3e:
      iVar2 = param_4[1];
      if (local_194 < iVar2) {
        pfVar9 = (float *)(*param_4 + -8 + iVar2 * 8);
        param_4[1] = iVar2 + -1;
        local_1dc = *pfVar9;
        local_1ac = pfVar9[1];
        local_1e0 = (float *)((int)local_1dc * 0x30 + *param_2);
        local_200 = *local_1e0;
        local_1fc = local_1e0[1];
        local_1f8 = local_1e0[2];
        local_1f4 = local_1e0[3];
        local_1f0 = local_1e0[4];
        local_1ec = local_1e0[5];
        local_1e8 = local_1e0[6];
        local_1e4 = local_1e0[7];
        local_1b0 = (float *)((int)local_1ac * 0x30 + *param_3);
        local_1d0 = *local_1b0;
        local_1cc = local_1b0[1];
        local_1c8 = local_1b0[2];
        local_1c4 = local_1b0[3];
        local_1c0 = local_1b0[4];
        local_1bc = local_1b0[5];
        local_1b8 = local_1b0[6];
        local_1b4 = local_1b0[7];
        goto LAB_00a9d350;
      }
    }
  }
  return;
}

