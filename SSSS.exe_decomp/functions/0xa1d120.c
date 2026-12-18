// rea decompile_all
// name: FUN_00a1d120
// address: 0xa1d120
// body: available
// range: 0xa1d120-0xa1e230 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a1d120(int param_1,int param_2,int param_3,int param_4,uint *param_5,int *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_28c;
  uint local_288;
  uint local_284;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  uint local_260;
  uint local_25c;
  uint local_258;
  uint local_254;
  uint local_244;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  double local_1e8;
  undefined1 local_1e0 [32];
  undefined8 local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_180 [60];
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [32];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [32];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [32];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  dVar1 = (*(double *)(param_3 + 0x28) * *(double *)(param_2 + 0x20) -
          *(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x20)) * *(double *)(param_1 + 0x30) +
          *(double *)(param_1 + 0x28) *
          (*(double *)(param_2 + 0x30) * *(double *)(param_3 + 0x20) -
          *(double *)(param_3 + 0x30) * *(double *)(param_2 + 0x20)) +
          *(double *)(param_1 + 0x20) *
          (*(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x30) -
          *(double *)(param_3 + 0x28) * *(double *)(param_2 + 0x30));
  if (0.0 <= dVar1) {
    local_218 = 0;
  }
  else {
    local_218 = 0xf;
  }
  local_214 = 0;
  if (ABS(dVar1) < 1.1324882507324219e-06) {
    FUN_009f5650(param_1,&local_200,0xe);
    FUN_009f5650(param_2,&local_1a0,0xe);
    FUN_009f5650(param_3,&local_240,0xe);
    FUN_00a172e0(&local_1a0,&local_240);
    FUN_00a1bc10(local_e0,local_200,local_1fc);
    FUN_00a1bc10(local_d0,(undefined4)local_1f8,local_1f8._4_4_);
    FUN_00a1bc10(local_c0,(undefined4)local_1f0,local_1f0._4_4_);
    FUN_00a16090(&local_280,&local_240);
    FUN_00a16090(&local_280,&local_200);
    local_218 = local_278._4_4_ >> 0x1f & 0xf;
    if (((((int)local_270 == 0 && (int)local_268 == 0) && (uint)local_278 == 0) &&
        (int)local_280 == 0) &&
        (((local_270._4_4_ == 0 && local_268._4_4_ == 0) && local_278._4_4_ == 0) &&
        local_280._4_4_ == 0)) {
      local_214 = 0xf;
    }
    else {
      local_214 = 0;
    }
  }
  dVar1 = *(double *)(param_1 + 0x20);
  dVar2 = *(double *)(param_1 + 0x28);
  dVar3 = *(double *)(param_1 + 0x30);
  dVar4 = *(double *)(param_1 + 0x38);
  dVar5 = *(double *)(param_2 + 0x20);
  local_1f8 = *(double *)(param_2 + 0x28);
  dVar6 = *(double *)(param_2 + 0x30);
  local_1e8 = *(double *)(param_2 + 0x38);
  local_1c0 = *(double *)(param_3 + 0x20);
  local_1b8 = *(double *)(param_3 + 0x28);
  local_1b0 = *(double *)(param_3 + 0x30);
  local_1a8 = *(double *)(param_3 + 0x38);
  local_280 = *(double *)(param_4 + 0x20);
  local_278 = *(double *)(param_4 + 0x28);
  local_270 = *(double *)(param_4 + 0x30);
  local_268 = *(double *)(param_4 + 0x38);
  local_240 = dVar6 * dVar2 - local_1f8 * dVar3;
  local_238 = dVar3 * dVar5 - dVar6 * dVar1;
  local_230 = local_1f8 * dVar1 - dVar2 * dVar5;
  local_1a0 = local_270 * local_1b8 - local_278 * local_1b0;
  local_198 = local_1b0 * local_280 - local_270 * local_1c0;
  local_190 = local_1c0 * local_278 - local_1b8 * local_280;
  local_1f0 = local_268 * local_1b0;
  dVar1 = (local_1e8 * dVar3 - dVar4 * dVar6) * local_190 +
          (local_1e8 * dVar2 - dVar4 * local_1f8) * local_198 +
          (local_1e8 * dVar1 - dVar4 * dVar5) * local_1a0 +
          (local_1f0 - local_1a8 * local_270) * local_230 +
          (local_268 * local_1b8 - local_278 * local_1a8) * local_238 +
          (local_1c0 * local_268 - local_1a8 * local_280) * local_240;
  if (0.0 <= dVar1) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0xf;
  }
  uVar8 = 0;
  if (ABS(dVar1) < 1.0000000116860974e-07) {
    if (param_6 != (int *)0x0) {
      local_278._4_4_ = (int)((ulonglong)local_278 >> 0x20);
      local_294 = param_5[3] & 0xfffffff;
      local_2a0 = *param_5 & 0xfffffff;
      local_1c0 = (double)CONCAT44(param_5[1] << 4,SUB84(local_1c0,0));
      local_208 = param_5[2] & 0xfffffff;
      local_20c = param_5[1] & 0xfffffff;
      local_244 = param_5[3];
      if (local_20c < local_2a0) {
        local_288 = local_20c;
      }
      else {
        local_288 = local_2a0;
      }
      uVar10 = local_2a0;
      if (((local_2a0 <= local_20c) - 1U & 2) == 0) {
        uVar10 = local_20c;
      }
      if (local_208 < local_288) {
        local_284 = local_208;
      }
      else {
        local_284 = local_288;
      }
      uVar8 = local_288;
      if (((local_288 <= local_208) - 1U & 4) == 0) {
        uVar8 = local_208;
      }
      local_28c = uVar8;
      if (((uVar10 <= uVar8) - 1U & 2) == 0) {
        local_28c = uVar10;
      }
      local_288 = uVar10;
      if (((uVar10 <= uVar8) - 1U & 4) == 0) {
        local_288 = uVar8;
      }
      local_144 = ((param_6[7] * local_244 ^ param_6[6] * local_288 ^ param_6[5] * local_28c ^
                   param_6[4] * local_284) & 0xfff) * 0x10;
      puVar7 = (uint *)(local_144 + *param_6);
      local_25c = puVar7[1];
      local_260 = *puVar7;
      local_258 = puVar7[2];
      local_254 = puVar7[3];
      local_29c = puVar7[1] >> 3;
      local_298 = puVar7[2] >> 3;
      if ((byte)((puVar7[3] >> 3 != local_244) - 1U & 8 | *puVar7 >> 3 == local_284 |
                 (local_298 != local_288) - 1U & 4 | (local_29c != local_28c) - 1U & 2) == 0xf) {
        return local_254 & 7;
      }
      local_210 = local_2a0;
      local_204 = local_244;
      local_278._0_4_ = param_5[2];
      FUN_009f5650(param_1,&local_140,0xe);
      local_298 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
      local_29c = *(uint *)(param_1 + 0x18) << 0x15;
      local_294 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
      local_2a0 = 0;
      local_280._4_4_ = local_29c;
      FUN_009fb5f0(&local_2a0);
      FUN_009f5650(param_2,&local_1a0,0xe);
      local_298 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
      local_29c = *(uint *)(param_2 + 0x18) << 0x15;
      local_294 = *(int *)(param_2 + 0x10) << 0x15 | *(uint *)(param_2 + 0x1c) >> 0xb;
      local_2a0 = 0;
      FUN_009fb5f0(&local_2a0);
      FUN_009f5650(param_3,&local_240,0xe);
      local_298 = *(uint *)(param_3 + 0x18) >> 0xb | *(uint *)(param_3 + 0x1c) << 0x15;
      local_29c = *(uint *)(param_3 + 0x18) << 0x15;
      local_294 = *(int *)(param_3 + 0x10) << 0x15 | *(uint *)(param_3 + 0x1c) >> 0xb;
      local_2a0 = 0;
      FUN_009fb5f0(&local_2a0);
      FUN_009f5650(param_4,&local_200,0xe);
      local_298 = *(uint *)(param_4 + 0x18) >> 0xb | *(uint *)(param_4 + 0x1c) << 0x15;
      local_294 = *(int *)(param_4 + 0x10) << 0x15 | *(uint *)(param_4 + 0x1c) >> 0xb;
      local_29c = *(uint *)(param_4 + 0x18) << 0x15;
      local_2a0 = 0;
      FUN_009fb5f0(&local_2a0);
      FUN_00a172e0(&local_140,&local_1a0);
      FUN_00a172e0(&local_240,&local_200);
      FUN_00a061c0(&local_210,local_140,local_13c);
      FUN_00a061c0(&local_210,local_138,local_134);
      FUN_00a061c0(&local_210,local_130,local_12c);
      FUN_00a061c0(&local_260,(undefined4)local_1a0,local_1a0._4_4_);
      FUN_00a061c0(&local_260,(undefined4)local_198,local_198._4_4_);
      FUN_00a061c0(&local_260,(undefined4)local_190,local_190._4_4_);
      FUN_009f5d00(local_120,local_e0);
      FUN_009f5d00(local_110,local_d0);
      FUN_009f5d00(local_100,local_c0);
      FUN_00a061c0(&local_1c0,(undefined4)local_240,local_240._4_4_);
      FUN_00a061c0(&local_1c0,(undefined4)local_238,local_238._4_4_);
      FUN_00a061c0(&local_1c0,(undefined4)local_230,local_230._4_4_);
      FUN_00a061c0(&local_280,local_200,local_1fc);
      FUN_00a061c0(&local_280,(undefined4)local_1f8,local_1f8._4_4_);
      FUN_00a061c0(&local_280,(undefined4)local_1f0,local_1f0._4_4_);
      FUN_009f5d00(&local_1a0,local_e0);
      FUN_009f5d00(&local_190,local_d0);
      FUN_009f5d00(local_180,local_c0);
      FUN_00a1bd30(local_a0,&local_1a0);
      FUN_00a1bd30(local_90,&local_190);
      FUN_00a16090(&local_240,&local_200);
      FUN_00a1bd30(local_80,local_180);
      FUN_00a16090(&local_240,&local_200);
      FUN_00a1bd30(local_60,local_120);
      FUN_00a1bd30(local_50,local_110);
      FUN_00a16090(&local_200,&local_1a0);
      FUN_00a1bd30(local_40,local_100);
      FUN_00a16090(&local_200,&local_1a0);
      FUN_00a16090(&local_240,&local_200);
      uVar10 = local_278._4_4_ >> 0x1f & 0xf;
      if (((((uint)local_278 == 0 && (int)local_270 == 0) && (int)local_268 == 0) &&
          (int)local_280 == 0) &&
          (((local_278._4_4_ == 0 && local_270._4_4_ == 0) && local_268._4_4_ == 0) &&
          local_280._4_4_ == 0)) {
        uVar8 = 0xf;
      }
      else {
        uVar8 = 0;
      }
      if ((~(uVar8 | uVar10) & local_218) == 0 && (~(local_218 | local_214) & uVar10) == 0) {
        uVar10 = (uint)(uVar8 == 0 && local_214 == 0);
      }
      else {
        uVar10 = 2;
      }
      piVar9 = (int *)(*param_6 + local_144);
      *piVar9 = local_284 * 8;
      piVar9[1] = local_28c * 8;
      piVar9[2] = local_288 * 8;
      piVar9[3] = local_244 * 8 | uVar10;
      return uVar10;
    }
    FUN_009f5650(param_1,&local_200,0xe);
    local_298 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
    local_29c = *(uint *)(param_1 + 0x18) << 0x15;
    local_2a0 = 0;
    local_294 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
    local_280._4_4_ = local_29c;
    FUN_009fb5f0(&local_2a0);
    FUN_009f5650(param_2,&local_240,0xe);
    local_298 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
    local_29c = *(uint *)(param_2 + 0x18) << 0x15;
    local_294 = *(int *)(param_2 + 0x10) << 0x15 | *(uint *)(param_2 + 0x1c) >> 0xb;
    local_2a0 = 0;
    FUN_009fb5f0(&local_2a0);
    FUN_009f5650(param_3,&local_1a0,0xe);
    local_298 = *(uint *)(param_3 + 0x18) >> 0xb | *(uint *)(param_3 + 0x1c) << 0x15;
    local_29c = *(uint *)(param_3 + 0x18) << 0x15;
    local_294 = *(int *)(param_3 + 0x10) << 0x15 | *(uint *)(param_3 + 0x1c) >> 0xb;
    local_2a0 = 0;
    FUN_009fb5f0(&local_2a0);
    FUN_009f5650(param_4,&local_140,0xe);
    local_298 = *(uint *)(param_4 + 0x18) >> 0xb | *(uint *)(param_4 + 0x1c) << 0x15;
    local_294 = *(int *)(param_4 + 0x10) << 0x15 | *(uint *)(param_4 + 0x1c) >> 0xb;
    local_29c = *(uint *)(param_4 + 0x18) << 0x15;
    local_2a0 = 0;
    FUN_009fb5f0(&local_2a0);
    FUN_00a172e0(&local_200,&local_240);
    FUN_00a172e0(&local_1a0,&local_140);
    FUN_00a061c0(&local_280,local_200,local_1fc);
    FUN_00a061c0(&local_280,(undefined4)local_1f8,local_1f8._4_4_);
    FUN_00a061c0(&local_280,(undefined4)local_1f0,local_1f0._4_4_);
    FUN_00a061c0(&local_1c0,(undefined4)local_240,local_240._4_4_);
    FUN_00a061c0(&local_1c0,(undefined4)local_238,local_238._4_4_);
    FUN_00a061c0(&local_1c0,(undefined4)local_230,local_230._4_4_);
    FUN_009f5d00(local_e0,local_120);
    FUN_009f5d00(local_d0,local_110);
    FUN_009f5d00(local_c0,local_100);
    FUN_00a061c0(&local_210,(undefined4)local_1a0,local_1a0._4_4_);
    FUN_00a061c0(&local_210,(undefined4)local_198,local_198._4_4_);
    FUN_00a061c0(&local_210,(undefined4)local_190,local_190._4_4_);
    FUN_00a061c0(&local_260,local_140,local_13c);
    FUN_00a061c0(&local_260,local_138,local_134);
    FUN_00a061c0(&local_260,local_130,local_12c);
    FUN_009f5d00(local_120,&local_200);
    FUN_009f5d00(local_110,&local_1f0);
    FUN_009f5d00(local_100,local_1e0);
    FUN_00a1bd30(local_60,local_120);
    FUN_00a1bd30(local_50,local_110);
    FUN_00a16090(&local_240,&local_200);
    FUN_00a1bd30(local_40,local_100);
    FUN_00a16090(&local_240,&local_200);
    FUN_00a1bd30(local_a0,local_e0);
    FUN_00a1bd30(local_90,local_d0);
    FUN_00a16090(&local_200,&local_1a0);
    FUN_00a1bd30(local_80,local_c0);
    FUN_00a16090(&local_200,&local_1a0);
    FUN_00a16090(&local_240,&local_200);
    uVar10 = local_278._4_4_ >> 0x1f & 0xf;
    if (((((uint)local_278 == 0 && (int)local_280 == 0) && (int)local_270 == 0) &&
        (int)local_268 == 0) &&
        (((local_278._4_4_ == 0 && local_280._4_4_ == 0) && local_270._4_4_ == 0) &&
        local_268._4_4_ == 0)) {
      uVar8 = 0xf;
    }
    else {
      uVar8 = 0;
    }
  }
  if (((~(uVar10 | uVar8) & local_218) == 0 && (~(local_218 | local_214) & uVar10) == 0) &&
     (uVar10 = (uint)(uVar8 == 0 && local_214 == 0), -1 < (int)uVar10)) {
    return (uint)(uVar10 != 0);
  }
  return 2;
}

