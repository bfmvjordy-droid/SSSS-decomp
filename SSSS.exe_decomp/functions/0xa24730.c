// rea decompile_all
// name: FUN_00a24730
// address: 0xa24730
// body: available
// range: 0xa24730-0xa24fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00a24730(int param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_250;
  int local_24c;
  uint local_248;
  uint local_244;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined8 local_218;
  undefined8 local_210;
  double local_208;
  uint local_1e8;
  uint local_1e4;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a0 [32];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_160 [32];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [32];
  undefined1 local_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c0 [32];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [32];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  dVar1 = *(double *)(param_1 + 0x20) *
          (*(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x30) -
          *(double *)(param_2 + 0x30) * *(double *)(param_3 + 0x28)) +
          *(double *)(param_1 + 0x28) *
          (*(double *)(param_2 + 0x30) * *(double *)(param_3 + 0x20) -
          *(double *)(param_3 + 0x30) * *(double *)(param_2 + 0x20)) +
          *(double *)(param_1 + 0x30) *
          (*(double *)(param_2 + 0x20) * *(double *)(param_3 + 0x28) -
          *(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x20));
  if (0.0 <= dVar1) {
    local_1e8 = 0;
  }
  else {
    local_1e8 = 0xf;
  }
  local_1e4 = 0;
  if (ABS(dVar1) < 1.1324882507324219e-06) {
    FUN_009f5650(param_1,&local_220,0xe);
    FUN_009f5650(param_2,&local_1c0,0xe);
    FUN_009f5650(param_3,&local_180,0xe);
    FUN_00a172e0(&local_1c0,&local_180);
    FUN_00a1bc10(local_130,local_220,local_21c);
    FUN_00a1bc10(local_120,(undefined4)local_218,local_218._4_4_);
    FUN_00a1bc10(local_110,(undefined4)local_210,local_210._4_4_);
    FUN_00a16090(&local_240,&local_180);
    FUN_00a16090(&local_240,&local_220);
    local_1e8 = local_238._4_4_ >> 0x1f & 0xf;
    if (((((int)local_230 == 0 && (int)local_228 == 0) && (int)local_238 == 0) &&
        (int)local_240 == 0) &&
        (((local_230._4_4_ == 0 && local_228._4_4_ == 0) && local_238._4_4_ == 0) &&
        local_240._4_4_ == 0)) {
      local_1e4 = 0xf;
    }
    else {
      local_1e4 = 0;
    }
  }
  dVar1 = *(double *)(param_1 + 0x20);
  dVar2 = *(double *)(param_1 + 0x28);
  dVar3 = *(double *)(param_1 + 0x30);
  dVar4 = *(double *)(param_1 + 0x38);
  dVar5 = *(double *)(param_2 + 0x20);
  local_218 = *(double *)(param_2 + 0x28);
  dVar6 = *(double *)(param_2 + 0x30);
  local_208 = *(double *)(param_2 + 0x38);
  local_1e0 = *(double *)(param_3 + 0x20);
  local_1d8 = *(double *)(param_3 + 0x28);
  local_1d0 = *(double *)(param_3 + 0x30);
  local_1c8 = *(double *)(param_3 + 0x38);
  local_240 = *(double *)(param_4 + 0x20);
  local_238 = *(double *)(param_4 + 0x28);
  local_230 = *(double *)(param_4 + 0x30);
  local_228 = *(double *)(param_4 + 0x38);
  local_180 = dVar6 * dVar2 - local_218 * dVar3;
  local_178 = dVar3 * dVar5 - dVar6 * dVar1;
  local_170 = local_218 * dVar1 - dVar2 * dVar5;
  local_1c0 = local_230 * local_1d8 - local_238 * local_1d0;
  local_1b8 = local_1d0 * local_240 - local_230 * local_1e0;
  local_1b0 = local_1e0 * local_238 - local_1d8 * local_240;
  local_210 = local_228 * local_1d0;
  dVar1 = (local_208 * dVar3 - dVar4 * dVar6) * local_1b0 +
          (local_208 * dVar2 - dVar4 * local_218) * local_1b8 +
          (local_208 * dVar1 - dVar4 * dVar5) * local_1c0 +
          (local_210 - local_1c8 * local_230) * local_170 +
          (local_228 * local_1d8 - local_238 * local_1c8) * local_178 +
          (local_1e0 * local_228 - local_1c8 * local_240) * local_180;
  if (0.0 <= dVar1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0xf;
  }
  uVar7 = 0;
  if (ABS(dVar1) < 1.0000000116860974e-07) {
    FUN_009f5650(param_1,&local_e0,0xe);
    local_248 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
    local_24c = *(uint *)(param_1 + 0x18) << 0x15;
    local_250 = 0;
    local_244 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
    local_240._4_4_ = local_24c;
    FUN_009fb5f0(&local_250);
    FUN_009f5650(param_2,&local_1c0,0xe);
    local_248 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
    local_24c = *(uint *)(param_2 + 0x18) << 0x15;
    local_244 = *(int *)(param_2 + 0x10) << 0x15 | *(uint *)(param_2 + 0x1c) >> 0xb;
    local_250 = 0;
    FUN_009fb5f0(&local_250);
    FUN_009f5650(param_3,&local_180,0xe);
    local_248 = *(uint *)(param_3 + 0x18) >> 0xb | *(uint *)(param_3 + 0x1c) << 0x15;
    local_24c = *(uint *)(param_3 + 0x18) << 0x15;
    local_244 = *(int *)(param_3 + 0x10) << 0x15 | *(uint *)(param_3 + 0x1c) >> 0xb;
    local_250 = 0;
    FUN_009fb5f0(&local_250);
    FUN_009f5650(param_4,&local_220,0xe);
    local_248 = *(uint *)(param_4 + 0x18) >> 0xb | *(uint *)(param_4 + 0x1c) << 0x15;
    local_244 = *(int *)(param_4 + 0x10) << 0x15 | *(uint *)(param_4 + 0x1c) >> 0xb;
    local_24c = *(uint *)(param_4 + 0x18) << 0x15;
    local_250 = 0;
    FUN_009fb5f0(&local_250);
    FUN_00a172e0(&local_e0,&local_1c0);
    FUN_00a172e0(&local_180,&local_220);
    FUN_00a061c0(local_f0,local_e0,local_dc);
    FUN_00a061c0(local_f0,local_d8,local_d4);
    FUN_00a061c0(local_f0,local_d0,local_cc);
    FUN_00a061c0(local_140,(undefined4)local_1c0,local_1c0._4_4_);
    FUN_00a061c0(local_140,(undefined4)local_1b8,local_1b8._4_4_);
    FUN_00a061c0(local_140,(undefined4)local_1b0,local_1b0._4_4_);
    FUN_009f5d00(local_130,&local_e0);
    FUN_009f5d00(local_120,&local_d0);
    FUN_009f5d00(local_110,local_c0);
    FUN_00a061c0(&local_1e0,(undefined4)local_180,local_180._4_4_);
    FUN_00a061c0(&local_1e0,(undefined4)local_178,local_178._4_4_);
    FUN_00a061c0(&local_1e0,(undefined4)local_170,local_170._4_4_);
    FUN_00a061c0(&local_240,local_220,local_21c);
    FUN_00a061c0(&local_240,(undefined4)local_218,local_218._4_4_);
    FUN_00a061c0(&local_240,(undefined4)local_210,local_210._4_4_);
    FUN_009f5d00(&local_1c0,&local_180);
    FUN_009f5d00(&local_1b0,&local_170);
    FUN_009f5d00(local_1a0,local_160);
    FUN_00a1bd30(local_a0,&local_1c0);
    FUN_00a1bd30(local_90,&local_1b0);
    FUN_00a16090(&local_180,&local_220);
    FUN_00a1bd30(local_80,local_1a0);
    FUN_00a16090(&local_180,&local_220);
    FUN_00a1bd30(local_60,local_130);
    FUN_00a1bd30(local_50,local_120);
    FUN_00a16090(&local_220,&local_1c0);
    FUN_00a1bd30(local_40,local_110);
    FUN_00a16090(&local_220,&local_1c0);
    FUN_00a16090(&local_180,&local_220);
    uVar8 = local_238._4_4_ >> 0x1f & 0xf;
    if (((((int)local_230 == 0 && (int)local_228 == 0) && (int)local_238 == 0) &&
        (int)local_240 == 0) &&
        (((local_230._4_4_ == 0 && local_228._4_4_ == 0) && local_238._4_4_ == 0) &&
        local_240._4_4_ == 0)) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = 0;
    }
  }
  if (((~(uVar8 | uVar7) & local_1e8) == 0 && (~(local_1e8 | local_1e4) & uVar8) == 0) &&
     (uVar8 = (uint)(uVar7 == 0 && local_1e4 == 0), -1 < (int)uVar8)) {
    return uVar8 != 0 | 0x10;
  }
  return 0x12;
}

