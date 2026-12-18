// rea decompile_all
// name: FUN_00831810
// address: 0x831810
// body: available
// range: 0x831810-0x831c49 inclusive
// range: 0x831c50-0x83206e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00831810(float param_1,float param_2,float param_3,float param_4,uint param_5,
                 float *param_6,float *param_7,undefined4 param_8,int *param_9,float *param_10,
                 float param_11)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined4 local_3b0 [16];
  undefined1 local_370 [64];
  undefined1 local_330 [64];
  undefined1 local_2f0 [64];
  undefined4 local_2b0 [16];
  undefined4 local_270 [16];
  undefined4 local_230 [16];
  undefined1 local_1f0 [8];
  int local_1e8;
  int local_1e4;
  float local_1d8 [6];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  int local_b4;
  int *local_b0;
  int *local_ac;
  float local_a8 [2];
  float *local_a0;
  float local_9c [4];
  float local_8c;
  float local_88 [16];
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_48 + 0x11));
  local_9c[3] = param_11;
  local_b0 = param_9;
  local_b8 = in_ECX;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x40))(local_1f0);
  local_a8[0] = (float)local_1e8;
  if (local_1e8 < 0) {
    local_a8[0] = local_a8[0] + 4.2949673e+09;
  }
  fVar5 = (float)local_1e4;
  if (local_1e4 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  *param_9 = 4;
  param_1 = param_1 - local_a8[0] * 0.5;
  local_a0 = (float *)(param_2 - fVar5 * 0.5);
  local_a8[1] = param_1 + param_3;
  local_8c = (float)local_a0 + param_4;
  local_a8[0] = 2.0 / local_a8[0];
  local_ac = (int *)(2.0 / fVar5);
  if (0 < (int)param_5) {
    pfVar6 = param_7;
    pfVar8 = local_88;
    for (iVar4 = (param_5 & 0x1fffffff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar6 = param_6;
    pfVar8 = local_48;
    for (iVar4 = (param_5 & 0x1fffffff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    param_9 = local_b0;
  }
  if ((~(byte)((uint)param_8 >> 0x10) & 1) != 0) {
    iVar4 = 0;
    *param_9 = 3;
    local_a8[1] = (local_a8[1] - param_1) * 2.0 + param_1;
    local_a0 = (float *)(((float)local_a0 - local_8c) * 2.0 + local_8c);
    if (3 < (int)param_5) {
      do {
        iVar1 = iVar4 * 2;
        iVar4 = iVar4 + 4;
        local_a8[iVar4 * 2] =
             (local_88[iVar1] - local_88[iVar4 * 2 + 8]) * 2.0 + local_88[iVar4 * 2 + 8];
        local_88[iVar4 * 2 + 9] =
             (local_88[iVar4 * 2 + 9] - local_a8[iVar4 * 2 + 1]) * 2.0 + local_a8[iVar4 * 2 + 1];
        local_a8[iVar4 * 2 + 2] =
             (local_a8[iVar4 * 2 + 2] - local_88[iVar4 * 2 + 10]) * 2.0 + local_88[iVar4 * 2 + 10];
        local_88[iVar4 * 2 + 0xb] =
             (local_88[iVar4 * 2 + 0xb] - local_9c[iVar4 * 2]) * 2.0 + local_9c[iVar4 * 2];
        local_9c[iVar4 * 2 + 1] =
             (local_9c[iVar4 * 2 + 1] - local_88[iVar4 * 2 + 0xc]) * 2.0 + local_88[iVar4 * 2 + 0xc]
        ;
        local_88[iVar4 * 2 + 0xd] =
             (local_88[iVar4 * 2 + 0xd] - local_9c[iVar4 * 2 + 2]) * 2.0 + local_9c[iVar4 * 2 + 2];
        local_9c[iVar4 * 2 + 3] =
             (local_9c[iVar4 * 2 + 3] - local_88[iVar4 * 2 + 0xe]) * 2.0 + local_88[iVar4 * 2 + 0xe]
        ;
        local_88[iVar4 * 2 + 0xf] =
             (local_88[iVar4 * 2 + 0xf] - local_9c[iVar4 * 2 + 4]) * 2.0 + local_9c[iVar4 * 2 + 4];
      } while (iVar4 < (int)(param_5 - 3));
    }
    while (iVar4 < (int)param_5) {
      iVar1 = iVar4 * 2;
      iVar4 = iVar4 + 1;
      local_9c[iVar4 * 2 + 3] =
           (local_88[iVar1] - local_88[iVar4 * 2 + 0xe]) * 2.0 + local_88[iVar4 * 2 + 0xe];
      local_88[iVar4 * 2 + 0xf] =
           (local_88[iVar4 * 2 + 0xf] - local_9c[iVar4 * 2 + 4]) * 2.0 + local_9c[iVar4 * 2 + 4];
    }
  }
  fVar5 = local_a8[0] * (param_1 - 0.5);
  *param_10 = fVar5;
  fVar10 = (float)local_ac * (local_8c - 0.5);
  param_10[1] = fVar10;
  param_10[2] = 0.0;
  param_10[3] = fVar5;
  local_9c[1] = ((float)local_a0 - 0.5) * (float)local_ac;
  param_10[4] = local_9c[1];
  param_10[5] = 0.0;
  local_8c = local_a8[1] - 0.5;
  local_a8[1] = 0.0;
  local_8c = local_8c * local_a8[0];
  param_10[6] = local_8c;
  param_10[7] = fVar10;
  param_10[8] = 0.0;
  local_9c[0] = local_8c;
  param_10[9] = local_8c;
  param_10[10] = local_9c[1];
  local_9c[2] = 0.0;
  param_10[0xb] = 0.0;
  if (0 < (int)param_5) {
    local_ac = (int *)(local_b8 + 0x216a8);
    fVar10 = (float)((int)local_88 - (int)param_6);
    local_a0 = (float *)((int)local_9c[3] + 0x10);
    pfVar6 = param_6 + 1;
    fVar5 = (float)((int)local_48 - (int)param_6);
    local_b4 = (int)param_7 - (int)param_6;
    local_8c = fVar10;
    local_a8[0] = fVar5;
    do {
      fVar3 = local_a8[1];
      local_c0 = local_48[(int)local_a8[1] * 2];
      local_bc = *(float *)((int)fVar10 + (int)pfVar6);
      local_a0[-4] = local_48[(int)local_a8[1] * 2];
      local_c8 = local_48[(int)local_a8[1] * 2];
      local_a0[-3] = local_bc;
      local_c4 = *(float *)((int)fVar5 + (int)pfVar6);
      local_a0[-2] = local_c8;
      local_d8 = local_88[(int)local_a8[1] * 2];
      local_a0[-1] = local_c4;
      local_d4 = *(float *)((int)fVar10 + (int)pfVar6);
      *local_a0 = local_d8;
      local_d0 = local_88[(int)local_a8[1] * 2];
      local_a0[1] = local_d4;
      local_cc = *(float *)((int)fVar5 + (int)pfVar6);
      local_a0[2] = local_d0;
      local_a0[3] = local_cc;
      if (*local_ac != 0) {
        FUN_0080bb50(local_370,*local_ac);
        local_16c = 0;
        local_174 = 0;
        local_178 = 0;
        local_17c = 0;
        local_180 = 0;
        local_188 = 0;
        local_18c = 0;
        local_190 = 0;
        local_194 = 0;
        local_15c = 0x3f800000;
        local_170 = 0x3f800000;
        local_184 = 0x3f800000;
        local_198 = 0x3f800000;
        fVar5 = (param_7[(int)fVar3 * 2] - pfVar6[-1]) * 0.5;
        local_168 = -(pfVar6[-1] + fVar5);
        local_164 = -(fVar5 + *pfVar6);
        local_160 = 0;
        local_1a0 = 0;
        local_1a4 = 0;
        local_1a8 = 0;
        local_1ac = 0;
        local_1b4 = 0;
        local_1b8 = 0;
        local_1bc = 0;
        local_1c0 = 0;
        local_1d8[4] = 0.0;
        local_1d8[3] = 0.0;
        local_1d8[2] = 0.0;
        local_1d8[1] = 0.0;
        local_1d8[0] = 2.0 / (param_7[(int)fVar3 * 2] - pfVar6[-1]);
        local_9c[3] = *(float *)(local_b4 + (int)pfVar6) - *pfVar6;
        local_1d8[5] = 2.0 / local_9c[3];
        local_1b0 = 0x3f800000;
        local_19c = 0x3f800000;
        local_e0 = 0;
        local_e4 = 0;
        local_e8 = 0;
        local_ec = 0;
        local_f4 = 0;
        local_f8 = 0;
        local_fc = 0;
        local_100 = 0;
        local_108 = 0;
        local_10c = 0;
        local_110 = 0;
        local_114 = 0;
        local_118 = *(undefined4 *)(local_b8 + 0x216c8);
        local_104 = 0x3f800000;
        local_f0 = 0x3f800000;
        local_dc = 0x3f800000;
        local_158 = 0x3f800000;
        local_144 = 0x3f800000;
        local_130 = 0x3f800000;
        local_11c = 0x3f800000;
        local_120 = 0;
        local_124 = 0;
        local_128 = 0;
        local_12c = 0;
        local_134 = 0;
        local_138 = 0;
        local_13c = 0;
        local_140 = 0;
        local_148 = 0;
        local_14c = 0;
        local_150 = 0;
        local_154 = 0;
        FUN_0080a360(local_2f0,&local_198,local_1d8);
        FUN_0080a360(local_270,local_2f0,&local_118);
        FUN_0080a360(local_230,local_270,&local_158);
        puVar7 = local_230;
        puVar9 = local_2b0;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0080bb50(local_330,local_2b0);
        FUN_0080a360(local_230,local_2b0,local_370);
        FUN_0080a360(local_270,local_230,local_330);
        piVar2 = local_b0;
        puVar7 = local_270;
        puVar9 = local_3b0;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar4 = 0;
        if (0 < *piVar2) {
          pfVar8 = local_a0 + -4;
          do {
            local_9c[1] = *pfVar8;
            local_9c[2] = pfVar8[1];
            FUN_008118c0(pfVar8,local_9c + 1,local_3b0);
            iVar4 = iVar4 + 1;
            pfVar8 = pfVar8 + 2;
          } while (iVar4 < *local_b0);
        }
        fVar5 = local_a8[0];
        fVar10 = local_8c;
      }
      local_ac = local_ac + 1;
      local_a8[1] = (float)((int)local_a8[1] + 1);
      local_a0 = local_a0 + 8;
      pfVar6 = pfVar6 + 2;
    } while ((int)local_a8[1] < (int)param_5);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
}

