// rea decompile_all
// name: FUN_00afe630
// address: 0xafe630
// body: available
// range: 0xafe630-0xafe70c inclusive
// range: 0xafe710-0xafee9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afe630(float *param_1,int param_2,int param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *unaff_ESI;
  float *pfVar8;
  float *pfVar9;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [4];
  float *local_e0;
  uint local_dc;
  float local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  float local_c8;
  float *local_c4;
  float local_c0 [7];
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  
  local_d8 = 0.0;
  local_120 = 0.0;
  uVar3 = param_2 / 3;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = -0x80000000;
  local_dc = uVar3;
  if ((int)uVar3 < 1) {
    local_a4 = 0;
  }
  else {
    FUN_009afb80(&local_a4,&PTR_vftable_01b05524,&local_d4,((int)uVar3 < 0) - 1 & uVar3,0x10);
  }
  local_d0 = local_d0 + uVar3;
  *unaff_ESI = 0.0;
  unaff_ESI[1] = 0.0;
  unaff_ESI[2] = 0.0;
  pfVar4 = unaff_ESI + 8;
  unaff_ESI[3] = 0.0;
  unaff_ESI[4] = 0.0;
  unaff_ESI[5] = 0.0;
  unaff_ESI[6] = 0.0;
  unaff_ESI[7] = 0.0;
  *pfVar4 = 0.0;
  unaff_ESI[9] = 0.0;
  unaff_ESI[10] = 0.0;
  unaff_ESI[0xb] = 0.0;
  local_c4 = pfVar4;
  if (0 < (int)uVar3) {
    local_c8 = local_f0[3] + local_c0[3];
    pfVar8 = (float *)(local_d4 + 8);
    pfVar9 = pfVar8;
    do {
      local_c0[0] = *param_1;
      local_c0[1] = param_1[1];
      local_c0[2] = param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      local_f0[0] = *param_1;
      local_f0[1] = param_1[1];
      pfVar6 = (float *)((int)param_1 + param_3);
      local_f0[2] = param_1[2];
      local_110[0] = *pfVar6;
      local_110[1] = pfVar6[1];
      local_e0 = (float *)((int)pfVar6 + param_3);
      local_110[2] = pfVar6[2];
      if (param_5 == '\0') {
        local_40 = local_c0[0] - *param_1;
        local_3c = local_c0[1] - param_1[1];
        fVar1 = local_c0[2] - param_1[2];
        local_a0 = local_c0[0] - *pfVar6;
        local_9c = local_c0[1] - pfVar6[1];
        local_98 = local_c0[2] - pfVar6[2];
        local_60 = local_98 * local_3c - local_9c * fVar1;
        local_5c = fVar1 * local_a0 - local_98 * local_40;
        local_58 = local_40 * local_9c - local_3c * local_a0;
        fVar1 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
        if (0.0 < fVar1) {
          fVar1 = SQRT(fVar1) * _DAT_01b056e0;
        }
        else {
          fVar1 = _DAT_01b056e0 * 0.0;
        }
      }
      else {
        local_48 = param_2;
        local_44 = param_2;
        FUN_009e96c0(&local_30);
        local_20 = (local_30 * 0.01 + local_c0[0]) - local_f0[0];
        local_1c = (local_2c * 0.01 + local_c0[1]) - local_f0[1];
        fVar1 = (local_28 * 0.01 + local_c0[2]) - local_f0[2];
        local_90 = local_c0[0] - local_110[0];
        local_8c = local_c0[1] - local_110[1];
        local_88 = local_c0[2] - local_110[2];
        local_80 = local_88 * local_1c - local_8c * fVar1;
        local_7c = fVar1 * local_90 - local_88 * local_20;
        local_78 = local_20 * local_8c - local_1c * local_90;
        fVar2 = local_78 * local_78 + local_7c * local_7c + local_80 * local_80;
        fVar1 = 0.0;
        if (0.0 < fVar2) {
          fVar1 = SQRT(fVar2);
        }
        fVar1 = fVar1 * _DAT_01b056e0;
        pfVar4 = local_c4;
      }
      param_1 = local_e0;
      fVar2 = _DAT_01b056f0;
      if (fVar1 <= 0.0) {
        pfVar9[-2] = local_c0[0] + local_f0[0];
        pfVar9[-1] = local_f0[1] + local_c0[1];
        *pfVar9 = local_f0[2] + local_c0[2];
        pfVar9[1] = local_c8;
        pfVar9[-2] = pfVar9[-2] + local_110[0];
        pfVar9[-1] = pfVar9[-1] + local_110[1];
        *pfVar9 = *pfVar9 + local_110[2];
        pfVar9[1] = local_110[3] + pfVar9[1];
        fVar1 = _DAT_01b056f0;
        pfVar9[-2] = pfVar9[-2] * _DAT_01b056f0;
        pfVar9[-1] = pfVar9[-1] * fVar1;
        *pfVar9 = *pfVar9 * fVar1;
        pfVar9[1] = fVar1 * pfVar9[1];
        *unaff_ESI = local_110[0] * local_110[0] +
                     local_f0[0] * local_f0[0] + local_c0[0] * local_c0[0] + *unaff_ESI;
        fVar1 = local_110[1] * local_110[0] + local_c0[1] * local_c0[0] + local_f0[1] * local_f0[0];
        unaff_ESI[4] = fVar1 + unaff_ESI[4];
        local_e0 = (float *)(local_f0[2] * local_f0[0] + local_c0[2] * local_c0[0] +
                            local_110[2] * local_110[0]);
        *pfVar4 = (float)local_e0 + *pfVar4;
        unaff_ESI[1] = fVar1 + unaff_ESI[1];
        unaff_ESI[5] = local_110[1] * local_110[1] +
                       local_c0[1] * local_c0[1] + local_f0[1] * local_f0[1] + unaff_ESI[5];
        fVar1 = local_110[1] * local_110[2] + local_f0[2] * local_f0[1] + local_c0[2] * local_c0[1];
        unaff_ESI[9] = fVar1 + unaff_ESI[9];
        unaff_ESI[2] = (float)local_e0 + unaff_ESI[2];
        unaff_ESI[6] = fVar1 + unaff_ESI[6];
        unaff_ESI[10] =
             local_f0[2] * local_f0[2] + local_c0[2] * local_c0[2] + local_110[2] * local_110[2] +
             unaff_ESI[10];
      }
      else {
        pfVar6 = pfVar9 + -2;
        local_d8 = fVar1 + local_d8;
        local_100 = _DAT_01b056f0 * (local_c0[0] + local_f0[0] + local_110[0]);
        *pfVar6 = local_100;
        local_fc = (local_f0[1] + local_c0[1] + local_110[1]) * fVar2;
        pfVar9[-1] = local_fc;
        local_f8 = (local_f0[2] + local_c0[2] + local_110[2]) * fVar2;
        *pfVar9 = local_f8;
        local_f4 = fVar2 * (local_c8 + local_110[3]);
        pfVar9[1] = local_f4;
        local_6c = pfVar9[-1] * fVar1;
        local_68 = *pfVar9 * fVar1;
        local_64 = pfVar9[1] * fVar1;
        local_120 = *pfVar6 * fVar1 + local_120;
        local_11c = local_6c + local_11c;
        local_118 = local_68 + local_118;
        local_114 = local_64 + local_114;
        iVar5 = 0;
        while( true ) {
          pfVar4[-8] = (*(float *)((int)local_f0 + iVar5) * local_f0[0] +
                        *(float *)((int)local_c0 + iVar5) * local_c0[0] + *pfVar6 * 9.0 * pfVar8[-2]
                       + *(float *)((int)local_110 + iVar5) * local_110[0]) * fVar1 + pfVar4[-8];
          pfVar4[-4] = (*(float *)((int)local_110 + iVar5) * local_110[1] +
                       *(float *)((int)local_f0 + iVar5) * local_f0[1] +
                       local_c0[1] * *(float *)((int)local_c0 + iVar5) + *pfVar6 * 9.0 * pfVar8[-1])
                       * fVar1 + pfVar4[-4];
          *pfVar4 = (*(float *)((int)local_110 + iVar5) * local_110[2] +
                    *(float *)((int)local_f0 + iVar5) * local_f0[2] +
                    local_c0[2] * *(float *)((int)local_c0 + iVar5) + *pfVar6 * 9.0 * *pfVar8) *
                    fVar1 + *pfVar4;
          if (0xb < iVar5 + 4) break;
          pfVar4 = pfVar4 + 1;
          iVar5 = iVar5 + 4;
          pfVar6 = pfVar6 + 1;
        }
        pfVar4 = local_c4;
      }
      pfVar8 = pfVar8 + 4;
      pfVar9 = pfVar9 + 4;
      local_dc = local_dc - 1;
    } while (local_dc != 0);
    local_dc = 0;
    if (0.0 < local_d8) {
      fVar7 = (float)((int)((int)local_d8 + 0x7f800000U ^ (uint)local_d8) >> 0x1f &
                     0x7f000000U - (int)local_d8);
      fVar7 = (2.0 - fVar7 * local_d8) * fVar7;
      fVar7 = (2.0 - fVar7 * local_d8) * fVar7;
      fVar7 = (2.0 - fVar7 * local_d8) * fVar7;
      local_120 = local_120 * fVar7;
      local_11c = fVar7 * local_11c;
      local_118 = fVar7 * local_118;
      *unaff_ESI = *unaff_ESI * 0.083333336 - local_120 * local_120 * local_d8;
      fVar1 = local_11c * local_120 * local_d8;
      unaff_ESI[4] = unaff_ESI[4] * 0.083333336 - fVar1;
      fVar2 = local_118 * local_120 * local_d8;
      *pfVar4 = *pfVar4 * 0.083333336 - fVar2;
      unaff_ESI[1] = unaff_ESI[1] * 0.083333336 - fVar1;
      unaff_ESI[5] = unaff_ESI[5] * 0.083333336 - local_11c * local_11c * local_d8;
      fVar1 = local_118 * local_11c * local_d8;
      unaff_ESI[9] = unaff_ESI[9] * 0.083333336 - fVar1;
      unaff_ESI[2] = unaff_ESI[2] * 0.083333336 - fVar2;
      unaff_ESI[6] = unaff_ESI[6] * 0.083333336 - fVar1;
      unaff_ESI[10] = unaff_ESI[10] * 0.083333336 - local_118 * local_118 * local_d8;
      *param_4 = local_120;
      param_4[1] = local_11c;
      param_4[2] = local_118;
      param_4[3] = fVar7 * local_114;
      goto LAB_00afee72;
    }
  }
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  *unaff_ESI = DAT_01b05790;
  unaff_ESI[1] = DAT_01b05794;
  unaff_ESI[2] = DAT_01b05798;
  unaff_ESI[3] = DAT_01b0579c;
  unaff_ESI[4] = DAT_01b057a0;
  unaff_ESI[5] = DAT_01b057a4;
  unaff_ESI[6] = DAT_01b057a8;
  unaff_ESI[7] = DAT_01b057ac;
  *pfVar4 = DAT_01b057b0;
  pfVar4[1] = DAT_01b057b4;
  pfVar4[2] = DAT_01b057b8;
  pfVar4[3] = DAT_01b057bc;
LAB_00afee72:
  local_d0 = 0;
  if (-1 < local_cc) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d4,local_cc << 4);
  }
  return;
}

