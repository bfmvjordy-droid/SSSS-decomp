// rea decompile_all
// name: FUN_00ef5bc0
// address: 0xef5bc0
// body: available
// range: 0xef5bc0-0xef5bf9 inclusive
// range: 0xef5c00-0xef6f37 inclusive
// range: 0xef6f40-0xef71aa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ef5bc0(float *param_1,int param_2,int param_3,float *param_4)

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
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  float fVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  int *piVar26;
  float *local_25c;
  float *local_258;
  float *local_254;
  float *local_250;
  float *local_24c;
  float *local_248;
  float *local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float *local_208;
  int local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float *local_1f4;
  float local_1ec;
  float local_1e8 [4];
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float *local_1a4;
  float local_1a0;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_158 [6];
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128 [2];
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_108 [5];
  float local_f4;
  float local_f0;
  float local_ec [4];
  float local_dc;
  float local_d8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_2c;
  float local_20;
  
  local_24c = (float *)(param_2 + 0x5c);
  pfVar23 = (float *)(param_3 + 0x24);
  local_250 = (float *)0x2;
  pfVar22 = &local_12c;
  local_248 = param_4 + 6;
  do {
    fVar17 = pfVar23[3];
    fVar5 = pfVar23[-9] - *(float *)(param_3 + 0x140);
    fVar1 = pfVar23[-8];
    pfVar22[-0x11] = pfVar23[-1];
    fVar1 = fVar1 - *(float *)(param_3 + 0x144);
    fVar2 = pfVar23[-7];
    pfVar22[-0x10] = *pfVar23;
    fVar2 = fVar2 - *(float *)(param_3 + 0x148);
    fVar3 = pfVar23[-9];
    pfVar22[-0xf] = pfVar23[1];
    fVar3 = fVar3 - *(float *)((int)fVar17 + 0x70);
    fVar4 = pfVar23[-8];
    pfVar22[-0xe] = pfVar23[2];
    fVar4 = fVar4 - *(float *)((int)fVar17 + 0x74);
    fVar7 = pfVar23[-7] - *(float *)((int)fVar17 + 0x78);
    fVar6 = fVar1 * pfVar23[1] - *pfVar23 * fVar2;
    fVar2 = fVar2 * pfVar23[-1] - fVar5 * pfVar23[1];
    fVar1 = *pfVar23 * fVar5 - fVar1 * pfVar23[-1];
    fVar5 = *pfVar23 * fVar7 - fVar4 * pfVar23[1];
    fVar7 = fVar3 * pfVar23[1] - fVar7 * pfVar23[-1];
    fVar3 = fVar4 * pfVar23[-1] - *pfVar23 * fVar3;
    pfVar22[-0xd] =
         fVar1 * *(float *)(param_3 + 0x130) +
         *(float *)(param_3 + 0x110) * fVar6 + *(float *)(param_3 + 0x120) * fVar2;
    pfVar22[-0xc] =
         *(float *)(param_3 + 0x134) * fVar1 +
         fVar6 * *(float *)(param_3 + 0x114) + *(float *)(param_3 + 0x124) * fVar2;
    pfVar22[-0xb] =
         *(float *)(param_3 + 0x138) * fVar1 +
         *(float *)(param_3 + 0x118) * fVar6 + *(float *)(param_3 + 0x128) * fVar2;
    pfVar22[-10] = *(float *)(param_3 + 300) * fVar2 + *(float *)(param_3 + 0x11c) * fVar6 +
                   *(float *)(param_3 + 0x13c) * fVar1;
    pfVar22[-9] = *(float *)((int)fVar17 + 0x60) * fVar3 +
                  *(float *)((int)fVar17 + 0x40) * fVar5 + *(float *)((int)fVar17 + 0x50) * fVar7;
    pfVar22[-8] = *(float *)((int)fVar17 + 100) * fVar3 +
                  fVar5 * *(float *)((int)fVar17 + 0x44) + *(float *)((int)fVar17 + 0x54) * fVar7;
    pfVar22[-7] = *(float *)((int)fVar17 + 0x68) * fVar3 +
                  fVar5 * *(float *)((int)fVar17 + 0x48) + *(float *)((int)fVar17 + 0x58) * fVar7;
    pfVar22[-6] = fVar5 * *(float *)((int)fVar17 + 0x4c) + *(float *)((int)fVar17 + 0x5c) * fVar7 +
                  *(float *)((int)fVar17 + 0x6c) * fVar3;
    fVar1 = *(float *)((int)fVar17 + 0x30) + *(float *)(param_3 + 0x100);
    fVar2 = *(float *)(param_3 + 0x104) + *(float *)((int)fVar17 + 0x34);
    fVar3 = *(float *)(param_3 + 0x108) + *(float *)((int)fVar17 + 0x38);
    local_244 = (float *)(*(float *)(param_3 + 0x10c) + *(float *)((int)fVar17 + 0x3c));
    local_1b4 = _DAT_01b05800;
    if (_DAT_01b05800 < fVar1) {
      local_1b4 = fVar1;
    }
    local_1ac = _DAT_01b05804;
    if (_DAT_01b05804 < fVar2) {
      local_1ac = fVar2;
    }
    local_1a8 = _DAT_01b05808;
    if (_DAT_01b05808 < fVar3) {
      local_1a8 = fVar3;
    }
    local_1a4 = _DAT_01b0580c;
    if ((float)_DAT_01b0580c < (float)local_244) {
      local_1a4 = local_244;
    }
    fVar1 = pfVar22[-9] * pfVar22[-9] * *(float *)((int)fVar17 + 0x30) +
            pfVar22[-0xd] * pfVar22[-0xd] * *(float *)(param_3 + 0x100) +
            *(float *)((int)fVar17 + 0x34) * pfVar22[-8] * pfVar22[-8] +
            *(float *)(param_3 + 0x104) * pfVar22[-0xc] * pfVar22[-0xc] +
            *(float *)(param_3 + 0x108) * pfVar22[-0xb] * pfVar22[-0xb] +
            *(float *)((int)fVar17 + 0x38) * pfVar22[-7] * pfVar22[-7] + (float)local_1a4;
    pfVar22[-6] = fVar1;
    local_208 = (float *)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                         0x7f000000U - (int)fVar1);
    fVar2 = (2.0 - (float)local_208 * fVar1) * (float)local_208;
    fVar2 = (2.0 - fVar2 * fVar1) * fVar2;
    pfVar22[-10] = fVar2 * (2.0 - fVar2 * fVar1);
    fVar1 = *local_24c;
    fVar2 = pfVar23[-5];
    pfVar22[0xe] = pfVar22[-6] + fVar1;
    pfVar22[0xd] = 1.0 / (pfVar22[-6] + fVar1);
    fVar1 = pfVar23[-9];
    pfVar22[-5] = fVar2;
    pfVar22[-4] = pfVar23[-4];
    pfVar22[-3] = pfVar23[-3];
    pfVar22[-2] = pfVar23[-2];
    fVar1 = fVar1 - *(float *)(param_3 + 0x140);
    fVar4 = pfVar23[-8] - *(float *)(param_3 + 0x144);
    fVar3 = pfVar23[-7] - *(float *)(param_3 + 0x148);
    fVar5 = pfVar23[-9] - *(float *)((int)fVar17 + 0x70);
    local_2c = pfVar23[-8] - *(float *)((int)fVar17 + 0x74);
    fVar6 = pfVar23[-7] - *(float *)((int)fVar17 + 0x78);
    fVar2 = fVar4 * pfVar23[-3] - fVar3 * pfVar23[-4];
    fVar3 = pfVar23[-5] * fVar3 - fVar1 * pfVar23[-3];
    fVar1 = fVar1 * pfVar23[-4] - pfVar23[-5] * fVar4;
    fVar7 = fVar6 * pfVar23[-4] - local_2c * pfVar23[-3];
    fVar6 = fVar5 * pfVar23[-3] - pfVar23[-5] * fVar6;
    fVar4 = pfVar23[-5] * local_2c - fVar5 * pfVar23[-4];
    pfVar22[-1] = *(float *)(param_3 + 0x130) * fVar1 +
                  fVar3 * *(float *)(param_3 + 0x120) + fVar2 * *(float *)(param_3 + 0x110);
    *pfVar22 = fVar1 * *(float *)(param_3 + 0x134) +
               fVar2 * *(float *)(param_3 + 0x114) + fVar3 * *(float *)(param_3 + 0x124);
    pfVar22[1] = fVar1 * *(float *)(param_3 + 0x138) +
                 *(float *)(param_3 + 0x118) * fVar2 + *(float *)(param_3 + 0x128) * fVar3;
    pfVar22[2] = fVar2 * *(float *)(param_3 + 0x11c) + fVar3 * *(float *)(param_3 + 300) +
                 *(float *)(param_3 + 0x13c) * fVar1;
    pfVar22[3] = fVar4 * *(float *)((int)fVar17 + 0x60) +
                 fVar6 * *(float *)((int)fVar17 + 0x50) + fVar7 * *(float *)((int)fVar17 + 0x40);
    pfVar22[4] = *(float *)((int)fVar17 + 100) * fVar4 +
                 fVar7 * *(float *)((int)fVar17 + 0x44) + *(float *)((int)fVar17 + 0x54) * fVar6;
    pfVar22[5] = *(float *)((int)fVar17 + 0x68) * fVar4 +
                 fVar7 * *(float *)((int)fVar17 + 0x48) + *(float *)((int)fVar17 + 0x58) * fVar6;
    pfVar22[6] = fVar4 * *(float *)((int)fVar17 + 0x6c) +
                 fVar6 * *(float *)((int)fVar17 + 0x5c) + *(float *)((int)fVar17 + 0x4c) * fVar7;
    fVar1 = *(float *)(param_3 + 0x100) + *(float *)((int)fVar17 + 0x30);
    local_258 = (float *)(*(float *)((int)fVar17 + 0x3c) + *(float *)(param_3 + 0x10c));
    local_1b0 = _DAT_01b05800;
    if (_DAT_01b05800 < fVar1) {
      local_1b0 = fVar1;
    }
    local_1f4 = _DAT_01b0580c;
    if ((float)_DAT_01b0580c < (float)local_258) {
      local_1f4 = local_258;
    }
    fVar1 = pfVar22[3] * pfVar22[3] * *(float *)((int)fVar17 + 0x30) +
            *(float *)(param_3 + 0x100) * pfVar22[-1] * pfVar22[-1] +
            *(float *)((int)fVar17 + 0x34) * pfVar22[4] * pfVar22[4] +
            *(float *)(param_3 + 0x104) * *pfVar22 * *pfVar22 +
            *(float *)(param_3 + 0x108) * pfVar22[1] * pfVar22[1] +
            *(float *)((int)fVar17 + 0x38) * pfVar22[5] * pfVar22[5] + (float)local_1f4;
    pfVar22[6] = fVar1;
    local_254 = (float *)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                         0x7f000000U - (int)fVar1);
    fVar3 = pfVar23[4];
    fVar2 = (2.0 - (float)local_254 * fVar1) * (float)local_254;
    fVar2 = (2.0 - fVar2 * fVar1) * fVar2;
    pfVar22[2] = (2.0 - fVar2 * fVar1) * fVar2;
    pfVar22[0xb] = pfVar22[2];
    pfVar22[0xc] = pfVar22[6];
    local_224 = local_5c;
    local_230 = local_108[3];
    fVar4 = *(float *)(param_3 + 0x160) - *(float *)((int)fVar3 + 0x10);
    fVar17 = *(float *)(param_3 + 0x164) - *(float *)((int)fVar3 + 0x14);
    fVar5 = *(float *)(param_3 + 0x168) - *(float *)((int)fVar3 + 0x18);
    local_1cc = pfVar22[-0xc] * *(float *)(param_3 + 0x174);
    local_180 = *(float *)((int)fVar3 + 0x20) * pfVar22[-9];
    local_24c = local_24c + 0x19;
    pfVar23 = pfVar23 + 0x18;
    local_17c = *(float *)((int)fVar3 + 0x24) * pfVar22[-8];
    local_20 = fVar4 * pfVar22[-0x11];
    fVar1 = pfVar22[-0x10];
    fVar2 = pfVar22[-0xf];
    local_1d0 = local_180 + *(float *)(param_3 + 0x170) * pfVar22[-0xd];
    local_1c8 = *(float *)((int)fVar3 + 0x28) * pfVar22[-7] +
                *(float *)(param_3 + 0x178) * pfVar22[-0xb];
    local_23c = *pfVar22 * *(float *)(param_3 + 0x174);
    local_190 = *(float *)((int)fVar3 + 0x20) * pfVar22[3];
    local_18c = *(float *)((int)fVar3 + 0x24) * pfVar22[4];
    pfVar24 = local_248 + 9;
    local_250 = (float *)((int)local_250 + -1);
    local_240 = local_190 + pfVar22[-1] * *(float *)(param_3 + 0x170);
    local_238 = pfVar22[5] * *(float *)((int)fVar3 + 0x28) +
                *(float *)(param_3 + 0x178) * pfVar22[1];
    local_248[-1] =
         local_238 + pfVar22[-3] * fVar5 +
         local_240 + fVar4 * pfVar22[-5] + local_18c + local_23c + pfVar22[-4] * fVar17 +
         local_248[-1];
    *local_248 = local_17c + local_1cc + fVar1 * fVar17 + local_1d0 + local_20 +
                 fVar5 * fVar2 + local_1c8 + *local_248;
    pfVar22 = pfVar22 + 0x28;
    local_248 = pfVar24;
  } while (local_250 != (float *)0x0);
  iVar25 = *(int *)(param_3 + 0x30);
  fVar1 = local_140 * local_a0;
  piVar26 = (int *)(param_3 + 0x30);
  fVar2 = local_9c * local_13c;
  fVar3 = local_98 * local_138;
  if (iVar25 == *(int *)(param_3 + 0x90)) {
    local_238 = local_78 * local_118;
    fVar4 = *(float *)(param_3 + 0x10c);
    fVar17 = *(float *)(iVar25 + 0x3c);
    local_190 = fVar4 * fVar1;
    local_188 = fVar4 * fVar3;
    local_240 = local_120 * local_80 * *(float *)(iVar25 + 0x30);
    local_23c = *(float *)(iVar25 + 0x34) * local_7c * local_11c;
    local_1ec = fVar17 * fVar3 + local_188 +
                *(float *)(iVar25 + 0x38) * local_238 +
                *(float *)(param_3 + 0x108) * local_128[0] * local_88;
    fVar3 = fVar17 * fVar2 + fVar4 * fVar2 +
            local_23c + *(float *)(param_3 + 0x104) * local_12c * local_8c +
            fVar17 * fVar1 + local_190 +
            local_240 + local_130 * local_90 * *(float *)(param_3 + 0x100);
  }
  else {
    fVar4 = *(float *)(param_3 + 0x10c);
    fVar3 = fVar4 * fVar3 + *(float *)(param_3 + 0x108) * local_128[0] * local_88;
    local_1ec = fVar4 * fVar2 + *(float *)(param_3 + 0x104) * local_12c * local_8c +
                fVar4 * fVar1 + local_130 * local_90 * *(float *)(param_3 + 0x100);
  }
  local_1ec = local_1ec + fVar3;
  pfVar23 = param_4 + 4;
  pfVar22 = local_158;
  local_250 = (float *)0x2;
  do {
    fVar1 = *pfVar23;
    if (fVar1 != 0.0) {
      iVar25 = *piVar26;
      fVar2 = *(float *)(param_3 + 0x100);
      fVar3 = *(float *)(param_3 + 0x104);
      fVar4 = *(float *)(param_3 + 0x108);
      fVar12 = *(float *)(param_3 + 0x10c) * fVar1;
      local_240 = fVar1 * *(float *)(iVar25 + 0x30);
      fVar17 = *(float *)(iVar25 + 0x34);
      fVar5 = *(float *)(iVar25 + 0x38);
      fVar13 = *(float *)(iVar25 + 0x3c) * fVar1;
      fVar6 = pfVar22[-5];
      fVar7 = pfVar22[-4];
      local_214 = fVar12 * pfVar22[-3];
      local_1d0 = fVar13 * pfVar22[-6];
      local_1cc = fVar13 * pfVar22[-5];
      local_1c8 = fVar13 * pfVar22[-4];
      local_1c4 = fVar13 * pfVar22[-3];
      *(float *)(param_3 + 0xe0) = fVar12 * pfVar22[-6] + *(float *)(param_3 + 0xe0);
      *(float *)(param_3 + 0xe4) = *(float *)(param_3 + 0xe4) + fVar12 * fVar6;
      *(float *)(param_3 + 0xe8) = *(float *)(param_3 + 0xe8) + fVar12 * fVar7;
      *(float *)(param_3 + 0xec) = *(float *)(param_3 + 0xec) + local_214;
      *(float *)(iVar25 + 0x10) = *(float *)(iVar25 + 0x10) - local_1d0;
      *(float *)(iVar25 + 0x14) = *(float *)(iVar25 + 0x14) - local_1cc;
      *(float *)(iVar25 + 0x18) = *(float *)(iVar25 + 0x18) - local_1c8;
      *(float *)(iVar25 + 0x1c) = *(float *)(iVar25 + 0x1c) - local_1c4;
      fVar6 = pfVar22[-1];
      fVar7 = *pfVar22;
      fVar8 = pfVar22[1];
      fVar9 = pfVar22[2];
      local_23c = pfVar22[3] * fVar17 * fVar1;
      local_238 = pfVar22[4] * fVar5 * fVar1;
      fVar17 = pfVar22[5];
      *(float *)(param_3 + 0xf0) = *(float *)(param_3 + 0xf0) + pfVar22[-2] * fVar1 * fVar2;
      *(float *)(param_3 + 0xf4) = fVar6 * fVar3 * fVar1 + *(float *)(param_3 + 0xf4);
      *(float *)(param_3 + 0xf8) = fVar4 * fVar1 * fVar7 + *(float *)(param_3 + 0xf8);
      *(float *)(param_3 + 0xfc) = fVar8 * fVar12 + *(float *)(param_3 + 0xfc);
      *(float *)(iVar25 + 0x20) = fVar9 * local_240 + *(float *)(iVar25 + 0x20);
      *(float *)(iVar25 + 0x24) = *(float *)(iVar25 + 0x24) + local_23c;
      *(float *)(iVar25 + 0x28) = *(float *)(iVar25 + 0x28) + local_238;
      *(float *)(iVar25 + 0x2c) = fVar17 * fVar13 + *(float *)(iVar25 + 0x2c);
    }
    pfVar22 = pfVar22 + 0x28;
    pfVar23 = pfVar23 + 9;
    piVar26 = piVar26 + 0x18;
    local_250 = (float *)((int)local_250 + -1);
  } while (local_250 != (float *)0x0);
  pfVar23 = param_4 + 6;
  pfVar22 = (float *)(param_3 + 0x48);
  fVar1 = *(float *)(param_3 + 0xa4) + *(float *)(param_3 + 0x44);
  local_204 = 2;
  local_108[1] = *(float *)(param_2 + 0x70) * fVar1 +
                 *(float *)(param_2 + 0x6c) * *(float *)(param_3 + 0x44);
  local_64 = *(float *)(param_3 + 0xa4) * *(float *)(param_2 + 0xd0) +
             *(float *)(param_2 + 0xd4) * fVar1;
  param_4[2] = 0.0;
  param_4[0xb] = 0.0;
  local_250 = (float *)0x0;
  pfVar24 = local_128;
  while( true ) {
    fVar1 = pfVar22[-6];
    fVar2 = *(float *)(param_3 + 0xe0) - *(float *)((int)fVar1 + 0x10);
    fVar17 = *(float *)(param_3 + 0xe4) - *(float *)((int)fVar1 + 0x14);
    fVar4 = *(float *)(param_3 + 0xe8) - *(float *)((int)fVar1 + 0x18);
    local_220 = pfVar24[-10] * *(float *)((int)fVar1 + 0x20);
    local_21c = pfVar24[-9] * *(float *)((int)fVar1 + 0x24);
    local_218 = pfVar24[-8] * *(float *)((int)fVar1 + 0x28);
    local_200 = local_220 + pfVar24[-0xe] * *(float *)(param_3 + 0xf0);
    local_1fc = local_21c + pfVar24[-0xd] * *(float *)(param_3 + 0xf4);
    local_1f8 = local_218 + pfVar24[-0xc] * *(float *)(param_3 + 0xf8);
    fVar3 = local_1fc + pfVar24[-0x11] * fVar17 + local_200 + pfVar24[-0x12] * fVar2 +
            fVar4 * pfVar24[-0x10] + local_1f8;
    pfVar24[6] = fVar3;
    local_198 = *pfVar24 * *(float *)(param_3 + 0xf8);
    local_1e8[2] = pfVar24[2] * *(float *)((int)fVar1 + 0x20);
    local_1e8[3] = pfVar24[3] * *(float *)((int)fVar1 + 0x24);
    local_1d8 = pfVar24[4] * *(float *)((int)fVar1 + 0x28);
    cVar16 = *(char *)(pfVar22 + 2);
    fVar1 = pfVar23[-1] * 0.25 +
            pfVar24[-1] * *(float *)(param_3 + 0xf4) + local_1e8[3] + pfVar24[-5] * fVar17 +
            local_1e8[2] + pfVar24[-2] * *(float *)(param_3 + 0xf0) + pfVar24[-6] * fVar2 +
            local_1d8 + local_198 + pfVar24[-4] * fVar4;
    pfVar24[8] = fVar1;
    local_25c = (float *)(ABS(pfVar24[9]) * *param_1);
    local_1e8[0] = *pfVar22;
    if (cVar16 == '\0') {
      *pfVar23 = 0.0;
      pfVar10 = (float *)pfVar23[-6];
      pfVar24[7] = (float)pfVar10;
    }
    else {
      pfVar10 = (float *)-fVar3;
      pfVar24[7] = (float)pfVar10;
      fVar3 = pfVar24[10] * pfVar24[0xd] * (*pfVar23 * 0.5 + fVar3) * 0.5;
      fVar2 = pfVar22[-4] * (float)local_25c * pfVar24[0xd];
      local_254 = pfVar10;
      if ((ABS(fVar3) <= fVar2) || (bVar19 = 0.0 < fVar3, fVar3 = fVar2, bVar19)) {
        pfVar24[7] = (float)pfVar10 - fVar3;
        local_1e8[0] = 0.0;
      }
      else {
        pfVar24[7] = (float)pfVar10 - -fVar2;
        local_1e8[0] = 0.0;
      }
    }
    pfVar11 = (float *)pfVar22[-4];
    if (pfVar22[-3] != 0.0) {
      pfVar11 = (float *)(SQRT(fVar1 * fVar1 + (float)pfVar10 * (float)pfVar10) * pfVar22[-3] +
                         (float)pfVar11);
      local_250 = (float *)pfVar22[-2];
      if ((float)pfVar11 <= pfVar22[-2]) {
        local_250 = pfVar11;
      }
      local_254 = (float *)0x0;
      pfVar11 = local_250;
      if ((float)local_250 < 0.0) {
        pfVar11 = (float *)0x0;
      }
      local_24c = local_250;
      local_248 = pfVar11;
    }
    fVar1 = (float)pfVar11 * (float)local_25c;
    pfVar22 = pfVar22 + 0x18;
    pfVar23 = pfVar23 + 9;
    local_204 = local_204 + -1;
    pfVar24[0x10] = fVar1;
    pfVar24[0x11] = fVar1;
    fVar1 = 1.0 / (fVar1 + 1.4210855e-14);
    pfVar24[0x12] = fVar1;
    pfVar24[0x13] = fVar1;
    pfVar24[0xe] = *param_1 * local_1e8[0] + pfVar24[0xc] * pfVar24[7];
    if (local_204 == 0) break;
    pfVar24 = pfVar24 + 0x28;
  }
  pfVar23 = (float *)(param_3 + 0x4c);
  local_228 = local_1ec;
  if (0.0 < *(float *)(param_3 + 0xac) + *pfVar23) {
    local_254 = (float *)((ABS(*(float *)(param_3 + 0xa4)) + ABS(*(float *)(param_3 + 0x44))) *
                         *(float *)(param_2 + 0xc));
    iVar25 = 0;
    local_244 = (float *)0x461c4000;
    do {
      local_258 = (float *)(*param_1 * (float)local_254);
      if ((float)local_258 == 0.0) {
        local_1e8[iVar25] = 10000.0;
      }
      else {
        local_208 = (float *)*pfVar23;
        local_250 = (float *)0x0;
        if (0.0 < (float)local_208) {
          local_250 = local_208;
        }
        if ((float)local_258 < (float)local_250) {
          local_25c = (float *)((float)local_250 / (float)local_258);
        }
        else {
          local_25c = (float *)0x3f800000;
        }
        local_248 = local_25c;
        if (10000.0 <= (float)local_25c) {
          local_248 = local_244;
        }
        local_1e8[iVar25] = (float)local_248;
      }
      iVar25 = iVar25 + 1;
      pfVar23 = pfVar23 + 0x18;
    } while (iVar25 < 2);
    local_230 = local_230 * local_1e8[0];
    local_224 = local_224 * local_1e8[1];
    local_228 = SQRT(local_1e8[1] * local_1e8[0]) * local_1ec;
    local_108[2] = local_108[2] / local_1e8[0];
    local_108[3] = local_1e8[0] * local_108[3];
    local_60 = local_60 / local_1e8[1];
    local_5c = local_1e8[1] * local_5c;
  }
  fVar1 = 0.0;
  fVar2 = 1.0;
  local_1a0 = local_224 * local_230;
  fVar3 = local_1a0 - local_228 * local_228;
  fVar4 = ABS(fVar3);
  if ((NAN(fVar4) || NAN(DAT_01b055e0)) || fVar4 < DAT_01b055e0 == (fVar4 == DAT_01b055e0)) {
    local_254 = (float *)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                         0x7f000000U - (int)fVar3);
    fVar4 = (2.0 - (float)local_254 * fVar3) * (float)local_254;
    fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
    fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
    fVar1 = -local_228 * fVar4;
    fVar2 = fVar4 * local_230;
    fVar3 = fVar4 * local_224;
    fVar4 = -local_228 * fVar4;
  }
  else {
    fVar3 = fVar2;
    fVar4 = fVar1;
  }
  local_ec[0] = -(fVar1 * local_68 + fVar3 * local_108[0]);
  local_4c = -(fVar2 * local_68 + local_108[0] * fVar4);
  fVar1 = local_dc * local_ec[0];
  fVar2 = local_ec[3] * local_f0 * local_ec[3] * local_f0 + fVar1 * fVar1;
  fVar1 = local_3c * local_4c;
  fVar1 = local_40 * local_50 * local_40 * local_50 + fVar1 * fVar1;
  if (*(float *)(param_3 + 0xc0) <= ABS(local_110)) {
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[0xe] = 0.0;
    param_4[0xf] = 0.0;
  }
  local_22c = local_228;
  if (1.0 < fVar2) {
LAB_00ef6ebb:
    param_4[5] = (1.0 / fVar2) * param_4[5];
    param_4[6] = (1.0 / fVar2) * param_4[6];
  }
  else {
    if (fVar1 <= 1.0) {
      pfVar23 = local_ec + 3;
      local_248 = (float *)0x2;
      local_204 = 0;
      do {
        fVar1 = pfVar23[1] * pfVar23[-3];
        fVar2 = pfVar23[-4] * *pfVar23;
        if (fVar1 * fVar1 + fVar2 * fVar2 < 1.0) {
          pfVar23[-3] = -(pfVar23[-10] * pfVar23[-8]);
        }
        else {
          FUN_00ef5680(fVar1,fVar2,&local_254,&local_25c);
          local_258 = (float *)ABS(pfVar23[-1] * (float)local_254);
          local_25c = (float *)pfVar23[-3];
          local_208 = (float *)-(float)local_258;
          local_250 = local_25c;
          if ((float)local_25c < (float)local_208) {
            local_250 = local_208;
          }
          if ((float)local_258 <= (float)local_250) {
            local_250 = local_258;
          }
          pfVar23[-3] = (float)local_250;
        }
        pfVar22 = pfVar23 + -3;
        pfVar23 = pfVar23 + 0x28;
        local_248 = (float *)((int)local_248 + -1);
        local_68 = *pfVar22 * local_22c + local_68;
      } while (local_248 != (float *)0x0);
      param_4[7] = local_dc * local_ec[0];
      param_4[8] = local_ec[3] * local_f0;
      param_4[0x10] = local_3c * local_4c;
      param_4[0x11] = local_40 * local_50;
      *param_4 = 0.0;
      param_4[9] = 0.0;
      param_4[1] = 0.0;
      param_4[10] = 0.0;
      goto LAB_00ef6fc9;
    }
    if (1.0 < fVar2) goto LAB_00ef6ebb;
  }
  if (1.0 < fVar1) {
    param_4[0xe] = (1.0 / fVar1) * param_4[0xe];
    param_4[0xf] = param_4[0xf] * (1.0 / fVar1);
  }
  bVar19 = fVar2 <= fVar1;
  local_24c = (float *)(uint)!bVar19;
  local_254 = local_108 + (uint)!bVar19 * 0x28;
  local_250 = (float *)0x2;
  local_204 = 0;
  pfVar23 = (float *)(uint)bVar19;
  do {
    local_ec[(int)pfVar23 * 0x28] =
         -(local_108[(int)pfVar23 * 0x28 + 2] * local_108[(int)pfVar23 * 0x28]);
    FUN_00ef57f0();
    local_250 = (float *)((int)local_250 + -1);
    *local_254 = local_22c * local_ec[(int)pfVar23 * 0x28] + *local_254;
    pfVar23 = local_24c;
  } while (local_250 != (float *)0x0);
  *param_4 = local_f4 * local_d8;
  param_4[9] = local_54 * local_38;
  param_4[1] = local_108[0];
  param_4[10] = local_68;
LAB_00ef6fc9:
  param_4[4] = local_f0;
  piVar26 = (int *)(param_3 + 0x30);
  pfVar23 = local_128;
  param_4[0xd] = local_50;
  iVar25 = 2;
  param_4[3] = param_1[1] * local_ec[0];
  param_4[0xc] = param_1[1] * local_4c;
  do {
    iVar18 = *piVar26;
    fVar1 = pfVar23[0xf];
    fVar2 = *(float *)(param_3 + 0x100);
    fVar3 = *(float *)(param_3 + 0x104);
    fVar4 = *(float *)(param_3 + 0x108);
    fVar20 = *(float *)(param_3 + 0x10c) * fVar1;
    fVar17 = *(float *)(iVar18 + 0x30);
    fVar5 = *(float *)(iVar18 + 0x34);
    fVar6 = *(float *)(iVar18 + 0x38);
    fVar21 = *(float *)(iVar18 + 0x3c) * fVar1;
    fVar7 = pfVar23[-5];
    fVar8 = pfVar23[-4];
    fVar9 = pfVar23[-3];
    fVar12 = pfVar23[-6];
    fVar13 = pfVar23[-5];
    fVar14 = pfVar23[-4];
    fVar15 = pfVar23[-3];
    *(float *)(param_3 + 0xe0) = fVar20 * pfVar23[-6] + *(float *)(param_3 + 0xe0);
    *(float *)(param_3 + 0xe4) = fVar20 * fVar7 + *(float *)(param_3 + 0xe4);
    *(float *)(param_3 + 0xe8) = fVar20 * fVar8 + *(float *)(param_3 + 0xe8);
    *(float *)(param_3 + 0xec) = fVar20 * fVar9 + *(float *)(param_3 + 0xec);
    *(float *)(iVar18 + 0x10) = *(float *)(iVar18 + 0x10) - fVar21 * fVar12;
    *(float *)(iVar18 + 0x14) = *(float *)(iVar18 + 0x14) - fVar21 * fVar13;
    *(float *)(iVar18 + 0x18) = *(float *)(iVar18 + 0x18) - fVar21 * fVar14;
    *(float *)(iVar18 + 0x1c) = *(float *)(iVar18 + 0x1c) - fVar21 * fVar15;
    pfVar22 = pfVar23 + -2;
    fVar7 = pfVar23[-1];
    fVar8 = *pfVar23;
    fVar9 = pfVar23[1];
    fVar12 = pfVar23[2];
    fVar13 = pfVar23[3];
    fVar14 = pfVar23[4];
    fVar15 = pfVar23[5];
    pfVar23 = pfVar23 + 0x28;
    piVar26 = piVar26 + 0x18;
    iVar25 = iVar25 + -1;
    *(float *)(param_3 + 0xf0) = *pfVar22 * fVar2 * fVar1 + *(float *)(param_3 + 0xf0);
    *(float *)(param_3 + 0xf4) = *(float *)(param_3 + 0xf4) + fVar7 * fVar3 * fVar1;
    *(float *)(param_3 + 0xf8) = *(float *)(param_3 + 0xf8) + fVar4 * fVar1 * fVar8;
    *(float *)(param_3 + 0xfc) = *(float *)(param_3 + 0xfc) + fVar9 * fVar20;
    *(float *)(iVar18 + 0x20) = fVar12 * fVar17 * fVar1 + *(float *)(iVar18 + 0x20);
    *(float *)(iVar18 + 0x24) = fVar13 * fVar5 * fVar1 + *(float *)(iVar18 + 0x24);
    *(float *)(iVar18 + 0x28) = fVar14 * fVar6 * fVar1 + *(float *)(iVar18 + 0x28);
    *(float *)(iVar18 + 0x2c) = fVar15 * fVar21 + *(float *)(iVar18 + 0x2c);
  } while (iVar25 != 0);
  return;
}

