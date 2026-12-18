// rea decompile_all
// name: FUN_00eed760
// address: 0xeed760
// body: available
// range: 0xeed760-0xeed857 inclusive
// range: 0xeed860-0xeee496 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eed760(int param_1,float param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int local_270;
  int local_268;
  int local_264;
  float *local_248;
  float *local_240;
  int local_23c;
  float *local_234;
  float local_1d8;
  float *local_1d4;
  float local_1d0 [13];
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  float local_4c;
  float local_48;
  float local_3c;
  float local_38;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  
  local_150 = 0.0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_140 = 0.0;
  local_268 = 0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_190 = 0.0;
  local_18c = 0.0;
  local_188 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_170 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_90 = 0.00034526698;
  local_8c = 0x39b504f3;
  local_88 = 0x39b504f3;
  local_84 = 0x39b504f3;
  if (param_1 < 1) {
    return;
  }
  local_d4 = 0.00034526698;
  local_b4 = 0.00034526698;
  local_d8 = 0.00034526698;
  pfVar15 = (float *)(param_6 + 0x78);
  local_1d4 = (float *)(param_3 + 0x88);
  local_114 = 0.0;
  local_23c = 0;
  do {
    iVar14 = *(int *)(param_4 + local_268 * 4) + param_5;
    iVar16 = *(int *)(param_4 + 4 + local_268 * 4) + param_5;
    local_240 = &local_80;
    local_264 = 0;
    pfVar12 = local_1d4 + -0x1c;
    do {
      local_1d8 = param_2;
      if (local_264 < 3) {
        fVar1 = *(float *)(iVar14 + 0x3c);
        fVar2 = *(float *)(iVar16 + 0x3c);
        local_dc = *(float *)(iVar16 + 0x30);
        local_270 = 3 - local_264;
        local_248 = local_240;
        local_f4 = *(float *)(iVar16 + 0x34);
        local_234 = local_240;
        fVar3 = *(float *)(iVar16 + 0x38);
        pfVar11 = pfVar12;
        do {
          local_158 = pfVar11[4] * pfVar12[4];
          local_d0 = fVar1 * pfVar11[-6] * pfVar12[-6];
          local_cc = pfVar11[-5] * pfVar12[-5] * fVar1;
          local_ec = pfVar11[-1] * pfVar12[-1] * *(float *)(iVar14 + 0x34);
          local_e8 = *pfVar12 * *pfVar11 * *(float *)(iVar14 + 0x38);
          local_160 = local_dc * pfVar11[2] * pfVar12[2];
          local_15c = pfVar11[3] * pfVar12[3] * local_f4;
          local_c8 = pfVar11[-4] * pfVar12[-4] * fVar2 + pfVar11[-4] * pfVar12[-4] * fVar1;
          local_1d8 = pfVar11[-5] * pfVar12[-5] * fVar2 + local_cc + local_15c + local_ec +
                      fVar2 * pfVar11[-6] * pfVar12[-6] + local_d0 +
                      local_160 + *(float *)(iVar14 + 0x30) * pfVar11[-2] * pfVar12[-2] +
                      local_158 * fVar3 + local_e8 + local_c8 + local_1d8;
          *local_234 = local_1d8;
          *local_248 = local_1d8;
          local_1d8 = 0.0;
          local_234 = local_234 + 4;
          local_248 = local_248 + 1;
          pfVar11 = pfVar11 + 0xc;
          local_270 = local_270 + -1;
        } while (local_270 != 0);
      }
      local_264 = local_264 + 1;
      local_240 = local_240 + 5;
      pfVar12 = pfVar12 + 0xc;
    } while (local_264 < 3);
    local_1d0[0] = 0.0;
    local_1d0[1] = 0.0;
    local_1d0[2] = 0.0;
    local_1d0[3] = 0.0;
    local_1d0[4] = 0.0;
    local_1d0[5] = 0.0;
    local_1d0[6] = 0.0;
    local_1d0[7] = 0.0;
    local_1d0[8] = 0.0;
    local_1d0[9] = 0.0;
    local_1d0[10] = 0.0;
    local_1d0[0xb] = 0.0;
    if (local_268 < param_1 + -1) {
      fVar1 = *(float *)(iVar16 + 0x3c);
      pfVar13 = (float *)(local_23c * 0x30 + param_3);
      local_104 = DAT_01b055e0;
      fVar2 = *(float *)(iVar16 + 0x30);
      fVar3 = *(float *)(iVar16 + 0x34);
      fVar4 = *(float *)(iVar16 + 0x38);
      local_270 = 3;
      pfVar12 = pfVar13 + 0x2a;
      pfVar11 = local_1d0;
      do {
        local_4c = local_1d4[-9] * pfVar12[-5];
        local_48 = local_1d4[-8] * pfVar12[-4];
        local_a0 = local_1d4[-10] * pfVar12[-6] * fVar1;
        local_9c = local_4c * fVar1;
        local_98 = local_48 * fVar1;
        fVar5 = local_1d4[-2] * pfVar12[-2] * fVar2 - local_a0;
        fVar6 = pfVar12[-1] * local_1d4[-1] * fVar3 - local_9c;
        fVar7 = *pfVar12 * *local_1d4 * fVar4 - local_98;
        local_3c = pfVar12[-5] * pfVar13[0xd];
        local_38 = pfVar12[-4] * pfVar13[0xe];
        local_b0 = pfVar12[-6] * pfVar13[0xc] * fVar1;
        local_ac = local_3c * fVar1;
        local_a8 = local_38 * fVar1;
        fVar8 = pfVar13[0x14] * pfVar12[-2] * fVar2 - local_b0;
        fVar9 = pfVar12[-1] * pfVar13[0x15] * fVar3 - local_ac;
        fVar10 = *pfVar12 * pfVar13[0x16] * fVar4 - local_a8;
        local_270 = local_270 + -1;
        local_1c = pfVar12[-5] * pfVar13[1];
        local_18 = pfVar12[-4] * pfVar13[2];
        local_2c = local_1c * fVar1;
        local_28 = local_18 * fVar1;
        local_110 = (pfVar12[-1] * pfVar13[9] * fVar3 - local_2c) +
                    (pfVar12[-2] * pfVar13[8] * fVar2 - *pfVar13 * pfVar12[-6] * fVar1) +
                    (*pfVar12 * pfVar13[10] * fVar4 - local_28);
        *pfVar11 = local_110;
        local_10c = fVar9 + fVar8 + fVar10;
        pfVar11[1] = local_10c;
        local_108 = fVar6 + fVar5 + fVar7;
        pfVar11[2] = local_108;
        pfVar11[3] = local_104;
        pfVar12 = pfVar12 + 0xc;
        pfVar11 = pfVar11 + 4;
      } while (local_270 != 0);
    }
    pfVar15[-0x1e] = local_150;
    pfVar15[-0x1d] = local_140;
    pfVar15[-0x1c] = local_130;
    pfVar15[-0x1b] = local_130;
    pfVar15[-0x1a] = local_14c;
    pfVar15[-0x19] = local_13c;
    pfVar15[-0x18] = local_12c;
    pfVar15[-0x17] = local_12c;
    pfVar15[-0x16] = local_148;
    pfVar15[-0x15] = local_138;
    pfVar15[-0x14] = local_128;
    pfVar15[-0x13] = local_128;
    pfVar12 = pfVar15 + -0x12;
    *pfVar12 = local_80;
    pfVar15[-0x11] = local_7c;
    pfVar15[-0x10] = local_78;
    pfVar15[-0xe] = local_70;
    pfVar15[-0xf] = local_74;
    pfVar15[-0xd] = local_6c;
    pfVar15[-0xc] = local_68;
    pfVar15[-0xb] = local_64;
    pfVar15[-10] = local_60;
    pfVar15[-9] = local_5c;
    pfVar15[-8] = local_58;
    pfVar15[-7] = local_54;
    *pfVar12 = *pfVar12 -
               (local_188 * pfVar15[-0x16] + local_18c * pfVar15[-0x1a] + pfVar15[-0x1e] * local_190
               );
    pfVar15[-0x11] =
         pfVar15[-0x11] -
         (local_188 * pfVar15[-0x15] + local_18c * pfVar15[-0x19] + pfVar15[-0x1d] * local_190);
    pfVar15[-0x10] =
         pfVar15[-0x10] -
         (local_188 * pfVar15[-0x14] + local_18c * pfVar15[-0x18] + pfVar15[-0x1c] * local_190);
    pfVar15[-0xf] =
         pfVar15[-0xf] -
         (local_188 * pfVar15[-0x13] + local_18c * pfVar15[-0x17] + pfVar15[-0x1b] * local_190);
    pfVar15[-0xe] =
         pfVar15[-0xe] -
         (local_178 * pfVar15[-0x16] + local_17c * pfVar15[-0x1a] + local_180 * pfVar15[-0x1e]);
    pfVar15[-0xd] =
         pfVar15[-0xd] -
         (local_178 * pfVar15[-0x15] + local_17c * pfVar15[-0x19] + local_180 * pfVar15[-0x1d]);
    pfVar15[-0xc] =
         pfVar15[-0xc] -
         (local_178 * pfVar15[-0x14] + local_17c * pfVar15[-0x18] + local_180 * pfVar15[-0x1c]);
    pfVar15[-0xb] =
         pfVar15[-0xb] -
         (local_178 * pfVar15[-0x13] + local_17c * pfVar15[-0x17] + local_180 * pfVar15[-0x1b]);
    pfVar15[-10] = pfVar15[-10] -
                   (pfVar15[-0x16] * local_168 +
                   local_16c * pfVar15[-0x1a] + local_170 * pfVar15[-0x1e]);
    pfVar15[-9] = pfVar15[-9] -
                  (pfVar15[-0x15] * local_168 +
                  local_16c * pfVar15[-0x19] + local_170 * pfVar15[-0x1d]);
    pfVar15[-8] = pfVar15[-8] -
                  (local_168 * pfVar15[-0x14] +
                  pfVar15[-0x18] * local_16c + pfVar15[-0x1c] * local_170);
    pfVar15[-7] = pfVar15[-7] -
                  (pfVar15[-0x13] * local_168 +
                  local_16c * pfVar15[-0x17] + pfVar15[-0x1b] * local_170);
    local_1d0[0xc] = local_90;
    if (local_90 < *pfVar12) {
      local_1d0[0xc] = *pfVar12;
    }
    local_19c = local_d4;
    if (local_d4 < pfVar15[-0xd]) {
      local_19c = pfVar15[-0xd];
    }
    local_198 = local_b4;
    if (local_b4 < pfVar15[-8]) {
      local_198 = pfVar15[-8];
    }
    local_194 = local_d8;
    if (local_d8 < local_114) {
      local_194 = local_114;
    }
    *pfVar12 = local_1d0[0xc];
    pfVar15[-0xd] = local_19c;
    pfVar15[-8] = local_198;
    FUN_009cbb80(pfVar12);
    pfVar15[-6] = local_1d0[0] * *pfVar12;
    pfVar15[-5] = pfVar15[-0x11] * local_1d0[0];
    pfVar15[-4] = pfVar15[-0x10] * local_1d0[0];
    pfVar15[-3] = local_1d0[0] * pfVar15[-0xf];
    pfVar15[-6] = local_1d0[1] * pfVar15[-0xe] + pfVar15[-6];
    pfVar15[-5] = local_1d0[1] * pfVar15[-0xd] + pfVar15[-5];
    pfVar15[-4] = local_1d0[1] * pfVar15[-0xc] + pfVar15[-4];
    pfVar15[-3] = local_1d0[1] * pfVar15[-0xb] + pfVar15[-3];
    pfVar15[-6] = local_1d0[2] * pfVar15[-10] + pfVar15[-6];
    pfVar15[-5] = local_1d0[2] * pfVar15[-9] + pfVar15[-5];
    pfVar15[-4] = local_1d0[2] * pfVar15[-8] + pfVar15[-4];
    pfVar15[-3] = local_1d0[2] * pfVar15[-7] + pfVar15[-3];
    pfVar15[-2] = local_1d0[4] * *pfVar12;
    pfVar15[-1] = pfVar15[-0x11] * local_1d0[4];
    *pfVar15 = pfVar15[-0x10] * local_1d0[4];
    pfVar15[1] = local_1d0[4] * pfVar15[-0xf];
    pfVar15[-2] = pfVar15[-0xe] * local_1d0[5] + pfVar15[-2];
    pfVar15[-1] = pfVar15[-0xd] * local_1d0[5] + pfVar15[-1];
    *pfVar15 = pfVar15[-0xc] * local_1d0[5] + *pfVar15;
    pfVar15[1] = local_1d0[5] * pfVar15[-0xb] + pfVar15[1];
    pfVar15[-2] = local_1d0[6] * pfVar15[-10] + pfVar15[-2];
    pfVar15[-1] = pfVar15[-9] * local_1d0[6] + pfVar15[-1];
    *pfVar15 = pfVar15[-8] * local_1d0[6] + *pfVar15;
    local_150 = local_1d0[0];
    local_14c = local_1d0[1];
    pfVar15[1] = local_1d0[6] * pfVar15[-7] + pfVar15[1];
    local_148 = local_1d0[2];
    local_144 = local_1d0[3];
    local_140 = local_1d0[4];
    pfVar15[2] = local_1d0[8] * *pfVar12;
    local_13c = local_1d0[5];
    local_138 = local_1d0[6];
    pfVar15[3] = pfVar15[-0x11] * local_1d0[8];
    local_134 = local_1d0[7];
    local_130 = local_1d0[8];
    local_12c = local_1d0[9];
    pfVar15[4] = pfVar15[-0x10] * local_1d0[8];
    local_128 = local_1d0[10];
    local_124 = local_1d0[0xb];
    pfVar15[5] = local_1d0[8] * pfVar15[-0xf];
    pfVar15[2] = pfVar15[-0xe] * local_1d0[9] + pfVar15[2];
    pfVar15[3] = pfVar15[-0xd] * local_1d0[9] + pfVar15[3];
    pfVar15[4] = pfVar15[-0xc] * local_1d0[9] + pfVar15[4];
    pfVar15[5] = local_1d0[9] * pfVar15[-0xb] + pfVar15[5];
    pfVar15[2] = local_1d0[10] * pfVar15[-10] + pfVar15[2];
    pfVar15[3] = pfVar15[-9] * local_1d0[10] + pfVar15[3];
    pfVar15[4] = pfVar15[-8] * local_1d0[10] + pfVar15[4];
    pfVar15[5] = local_1d0[10] * pfVar15[-7] + pfVar15[5];
    local_190 = pfVar15[-6];
    local_18c = pfVar15[-5];
    local_188 = pfVar15[-4];
    local_184 = pfVar15[-3];
    local_180 = pfVar15[-2];
    local_17c = pfVar15[-1];
    local_178 = *pfVar15;
    local_23c = local_23c + 3;
    local_170 = pfVar15[2];
    local_164 = pfVar15[5];
    local_174 = pfVar15[1];
    local_16c = pfVar15[3];
    local_168 = pfVar15[4];
    local_268 = local_268 + 1;
    local_1d4 = local_1d4 + 0x24;
    pfVar15 = pfVar15 + 0x24;
  } while (local_268 < param_1);
  return;
}

