// rea decompile_all
// name: FUN_00aeb930
// address: 0xaeb930
// body: available
// range: 0xaeb930-0xaec1c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aeb930(float *param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *local_134;
  uint local_130;
  int local_12c;
  float *local_128;
  uint local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [19];
  
  iVar7 = *(int *)(in_ECX + 0xc);
  local_128 = (float *)in_ECX;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar7) {
    iVar9 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar7) {
      iVar9 = iVar7;
    }
    FUN_009afb80(&local_12c,&PTR_vftable_01b05524,param_2,iVar9,0x40);
  }
  param_2[1] = iVar7;
  local_134 = *(float **)(in_ECX + 8);
  iVar9 = *param_2;
  local_60 = ABS(param_1[4] - DAT_01b057a0);
  local_5c = ABS(param_1[5] - DAT_01b057a4);
  local_58 = ABS(param_1[6] - DAT_01b057a8);
  local_54 = ABS(param_1[7] - DAT_01b057ac);
  local_70 = ABS(param_1[0xc] - DAT_01b057c0);
  local_6c = ABS(param_1[0xd] - DAT_01b057c4);
  local_68 = ABS(param_1[0xe] - DAT_01b057c8);
  local_64 = ABS(param_1[0xf] - DAT_01b057cc);
  local_100 = local_60;
  if (local_60 < ABS(*param_1 - DAT_01b05790)) {
    local_100 = ABS(*param_1 - DAT_01b05790);
  }
  local_114 = local_5c;
  if (local_5c < ABS(param_1[1] - DAT_01b05794)) {
    local_114 = ABS(param_1[1] - DAT_01b05794);
  }
  local_118 = local_58;
  if (local_58 < ABS(param_1[2] - DAT_01b05798)) {
    local_118 = ABS(param_1[2] - DAT_01b05798);
  }
  local_f4 = local_54;
  if (local_54 < ABS(param_1[3] - DAT_01b0579c)) {
    local_f4 = ABS(param_1[3] - DAT_01b0579c);
  }
  local_110 = local_70;
  if (local_70 < ABS(param_1[8] - DAT_01b057b0)) {
    local_110 = ABS(param_1[8] - DAT_01b057b0);
  }
  local_10c = local_6c;
  if (local_6c < ABS(param_1[9] - DAT_01b057b4)) {
    local_10c = ABS(param_1[9] - DAT_01b057b4);
  }
  local_108 = local_68;
  if (local_68 < ABS(param_1[10] - DAT_01b057b8)) {
    local_108 = ABS(param_1[10] - DAT_01b057b8);
  }
  local_104 = local_64;
  if (local_64 < ABS(param_1[0xb] - DAT_01b057bc)) {
    local_104 = ABS(param_1[0xb] - DAT_01b057bc);
  }
  fVar2 = local_110;
  if (local_110 < local_100) {
    fVar2 = local_100;
  }
  local_120 = local_10c;
  if (local_10c < local_114) {
    local_120 = local_114;
  }
  local_11c = local_108;
  if (local_108 < local_118) {
    local_11c = local_118;
  }
  fVar3 = local_104;
  if (local_104 < local_f4) {
    fVar3 = local_f4;
  }
  local_130 = (uint)(fVar2 <= 1e-05);
  if (1e-05 < local_120) {
    uVar10 = 0;
  }
  else {
    uVar10 = 2;
  }
  local_124 = 4;
  if (1e-05 < local_11c) {
    local_124 = 0;
  }
  if (1e-05 < fVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = 8;
  }
  local_fc = local_114;
  local_f8 = local_118;
  if ((uVar4 | uVar10 | local_130 | local_124) == 0xf) {
    if (*(int *)((int)local_128 + 0x18) < 1) {
      iVar7 = iVar7 * 4;
      if (iVar7 != 0) {
        iVar9 = iVar9 - (int)local_134;
        do {
          *(float *)(iVar9 + (int)local_134) = *local_134;
          *(float *)(iVar9 + 4 + (int)local_134) = local_134[1];
          *(float *)(iVar9 + 8 + (int)local_134) = local_134[2];
          *(float *)(iVar9 + 0xc + (int)local_134) = local_134[3];
          local_134 = local_134 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return;
      }
    }
    else if (0 < iVar7) {
      local_12c = *(int *)((int)local_128 + 0x14) - iVar9;
      pfVar6 = (float *)(iVar9 + 8);
      local_130 = iVar7;
      do {
        pfVar5 = local_134;
        pfVar8 = local_b0;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        }
        FUN_009da0f0();
        iVar7 = 4;
        pfVar5 = (float *)(local_12c + (int)pfVar6);
        pfVar8 = pfVar6;
        do {
          pfVar6 = pfVar8 + 4;
          iVar7 = iVar7 + -1;
          pfVar8[-2] = local_b0[3] * pfVar5[1] +
                       local_b0[2] * *pfVar5 + local_b0[1] * pfVar5[-1] + local_b0[0] * pfVar5[-2];
          pfVar8[-1] = local_94 * pfVar5[1] +
                       local_98 * *pfVar5 + local_9c * pfVar5[-1] + local_a0 * pfVar5[-2];
          *pfVar8 = pfVar5[1] * local_84 +
                    local_88 * *pfVar5 + pfVar5[-1] * local_8c + pfVar5[-2] * local_90;
          pfVar8[1] = pfVar5[1] * local_74 +
                      local_78 * *pfVar5 + pfVar5[-1] * local_7c + pfVar5[-2] * local_80;
          pfVar5 = pfVar5 + 4;
          pfVar8 = pfVar6;
        } while (iVar7 != 0);
        local_134 = local_134 + 0x10;
        local_130 = local_130 + -1;
      } while (local_130 != 0);
      return;
    }
  }
  else if (*(int *)((int)local_128 + 0x18) < 1) {
    if (0 < iVar7) {
      local_128 = (float *)(iVar9 + 8);
      local_12c = (int)local_134 - iVar9;
      local_130 = iVar7;
      do {
        pfVar6 = param_1;
        pfVar5 = local_f0;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar5 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_009da0f0();
        iVar7 = 4;
        pfVar6 = (float *)(local_12c + (int)local_128);
        pfVar5 = local_128;
        do {
          local_128 = pfVar5 + 4;
          iVar7 = iVar7 + -1;
          pfVar5[-2] = local_f0[3] * pfVar6[1] +
                       local_f0[2] * *pfVar6 + local_f0[1] * pfVar6[-1] + local_f0[0] * pfVar6[-2];
          pfVar5[-1] = local_d4 * pfVar6[1] +
                       local_d8 * *pfVar6 + local_dc * pfVar6[-1] + local_e0 * pfVar6[-2];
          *pfVar5 = local_c4 * pfVar6[1] +
                    local_c8 * *pfVar6 + local_cc * pfVar6[-1] + local_d0 * pfVar6[-2];
          pfVar5[1] = local_b4 * pfVar6[1] +
                      local_b8 * *pfVar6 + local_bc * pfVar6[-1] + local_c0 * pfVar6[-2];
          pfVar6 = pfVar6 + 4;
          pfVar5 = local_128;
        } while (iVar7 != 0);
        local_130 = local_130 + -1;
      } while (local_130 != 0);
    }
  }
  else {
    iVar1 = *(int *)((int)local_128 + 0x14);
    if (0 < iVar7) {
      local_12c = (int)local_134 - iVar1;
      local_134 = (float *)(iVar1 + 8);
      local_128 = (float *)iVar7;
      do {
        pfVar6 = param_1;
        pfVar5 = local_b0;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar5 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_009da0f0();
        iVar7 = 4;
        pfVar6 = (float *)(local_12c + (int)local_134);
        pfVar5 = local_50 + 2;
        do {
          iVar7 = iVar7 + -1;
          pfVar5[-2] = local_b0[3] * pfVar6[1] +
                       *pfVar6 * local_b0[2] + local_b0[1] * pfVar6[-1] + local_b0[0] * pfVar6[-2];
          pfVar5[-1] = local_94 * pfVar6[1] +
                       *pfVar6 * local_98 + local_9c * pfVar6[-1] + local_a0 * pfVar6[-2];
          *pfVar5 = local_84 * pfVar6[1] +
                    *pfVar6 * local_88 + local_8c * pfVar6[-1] + local_90 * pfVar6[-2];
          pfVar5[1] = local_74 * pfVar6[1] +
                      *pfVar6 * local_78 + local_7c * pfVar6[-1] + local_80 * pfVar6[-2];
          pfVar6 = pfVar6 + 4;
          pfVar5 = pfVar5 + 4;
        } while (iVar7 != 0);
        pfVar6 = local_50;
        pfVar5 = local_f0;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar5 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_009da0f0();
        iVar7 = 4;
        pfVar6 = local_134;
        pfVar5 = (float *)((iVar9 - iVar1) + (int)local_134);
        do {
          iVar7 = iVar7 + -1;
          pfVar5[-2] = local_f0[3] * pfVar6[1] +
                       *pfVar6 * local_f0[2] + local_f0[1] * pfVar6[-1] + local_f0[0] * pfVar6[-2];
          pfVar5[-1] = local_d4 * pfVar6[1] +
                       *pfVar6 * local_d8 + local_dc * pfVar6[-1] + local_e0 * pfVar6[-2];
          *pfVar5 = local_c4 * pfVar6[1] +
                    *pfVar6 * local_c8 + local_cc * pfVar6[-1] + local_d0 * pfVar6[-2];
          pfVar5[1] = local_b4 * pfVar6[1] +
                      *pfVar6 * local_b8 + local_bc * pfVar6[-1] + local_c0 * pfVar6[-2];
          pfVar6 = pfVar6 + 4;
          pfVar5 = pfVar5 + 4;
        } while (iVar7 != 0);
        local_134 = local_134 + 0x10;
        local_128 = (float *)((int)local_128 + -1);
      } while (local_128 != (float *)0x0);
      return;
    }
  }
  return;
}

