// rea decompile_all
// name: FUN_00a25420
// address: 0xa25420
// body: available
// range: 0xa25420-0xa26050 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a25420(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  double *pdVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined4 local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  uint local_268;
  uint local_264;
  uint local_250;
  uint local_24c;
  int local_244;
  undefined4 local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  int local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined8 local_218;
  undefined8 local_210;
  double local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  int local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  int local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  int local_154;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_f0;
  undefined4 local_e4;
  int local_d4;
  int local_c4;
  uint local_c0;
  uint local_b0;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [32];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  dVar1 = *(double *)(param_1 + 0x20);
  dVar2 = *(double *)(param_1 + 0x28);
  iVar11 = 0;
  dVar3 = *(double *)(param_1 + 0x30);
  dVar4 = *(double *)(param_1 + 0x38);
  dVar5 = *(double *)(param_2 + 0x20);
  dVar6 = *(double *)(param_2 + 0x28);
  local_210 = *(double *)(param_2 + 0x30);
  local_208 = *(double *)(param_2 + 0x38);
  local_1a0 = local_210 * dVar2 - dVar6 * dVar3;
  local_198 = dVar3 * dVar5 - local_210 * dVar1;
  local_190 = dVar6 * dVar1 - dVar5 * dVar2;
  local_280 = local_208 * dVar1 - dVar4 * dVar5;
  local_278 = local_208 * dVar2 - dVar4 * dVar6;
  local_270 = local_208 * dVar3 - dVar4 * local_210;
  if (0 < param_5) {
    dVar1 = *(double *)(param_3 + 0x20);
    local_218 = *(double *)(param_3 + 0x28);
    pdVar14 = (double *)(param_4 + 0x20);
    local_210 = *(double *)(param_3 + 0x30);
    local_208 = *(double *)(param_3 + 0x38);
    do {
      dVar2 = *pdVar14;
      dVar3 = pdVar14[1];
      dVar4 = pdVar14[2];
      local_130 = pdVar14[3];
      local_200 = dVar4 * local_218 - dVar3 * local_210;
      local_1f8 = local_210 * dVar2 - dVar4 * dVar1;
      local_1f0 = dVar3 * dVar1 - local_218 * dVar2;
      local_140 = local_130 * dVar1;
      local_138 = local_130 * local_218;
      local_130 = local_130 * local_210;
      if (1.0000000116860974e-07 <=
          ABS((local_130 - local_208 * dVar4) * local_190 +
              (local_138 - local_208 * dVar3) * local_198 +
              (local_140 - local_208 * dVar2) * local_1a0 +
              local_1f0 * local_270 + local_1f8 * local_278 + local_200 * local_280)) {
        return 0;
      }
      iVar11 = iVar11 + 1;
      pdVar14 = pdVar14 + 8;
    } while (iVar11 < param_5);
  }
  FUN_009f5650(param_1,&local_200,0xe);
  local_244 = *(int *)(param_1 + 0x14);
  local_250 = *(undefined4 *)(param_1 + 0x18);
  uVar17 = *(uint *)(param_1 + 0x1c) >> 0xb;
  uVar12 = *(uint *)(param_1 + 0x10) << 0x15 | uVar17;
  local_24c = uVar17 << 0xb | *(uint *)(param_1 + 0x1c) & 0x7ff;
  uVar17 = (int)uVar12 >> 0x1f;
  local_234 = (uint)((int)uVar12 < 0) * -0x800 | uVar17 >> 0x15;
  local_238 = uVar17 << 0xb | *(uint *)(param_1 + 0x10) & 0x7ff;
  local_f0 = 0;
  local_240 = local_250;
  local_23c = local_24c;
  local_22c = local_24c;
  FUN_009f5650(param_2,&local_280,0xe);
  local_e4 = *(undefined4 *)(param_2 + 0x14);
  local_230 = *(int *)(param_2 + 0x18);
  uVar17 = *(uint *)(param_2 + 0x1c) >> 0xb;
  uVar12 = *(uint *)(param_2 + 0x10) << 0x15 | uVar17;
  local_22c = uVar17 << 0xb | *(uint *)(param_2 + 0x1c) & 0x7ff;
  uVar17 = (int)uVar12 >> 0x1f;
  local_f0 = 0;
  local_224 = (uint)((int)uVar12 < 0) * -0x800 | uVar17 >> 0x15;
  local_228 = uVar17 << 0xb | *(uint *)(param_2 + 0x10) & 0x7ff;
  FUN_00a172e0(&local_200,&local_280);
  FUN_00a061c0(&local_230,(int)local_200,local_200._4_4_);
  FUN_00a061c0(&local_230,(int)local_1f8,local_1f8._4_4_);
  FUN_00a061c0(&local_230,(int)local_1f0,local_1f0._4_4_);
  FUN_00a061c0(&local_240,(int)local_280,local_280._4_4_);
  FUN_00a061c0(&local_240,(int)local_278,local_278._4_4_);
  FUN_00a061c0(&local_240,(int)local_270,local_270._4_4_);
  uVar12 = ~local_1e0 + 1;
  iVar11 = ~local_1dc + (uint)(0xfffffffe < ~local_1e0);
  uVar17 = (uint)(uVar12 == 0 && iVar11 == 0);
  uVar18 = ~local_1d8 + uVar17;
  uVar13 = local_17c + iVar11 + (uint)CARRY4(local_180,uVar12);
  if ((uVar13 < local_17c) || ((uVar13 <= local_17c && (local_180 + uVar12 < local_180)))) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  bVar19 = CARRY4(uVar9,local_178);
  uVar9 = uVar9 + local_178;
  local_178 = uVar9 + uVar18;
  local_174 = local_174 + (uint)bVar19 + ~local_1d4 + (uint)CARRY4(~local_1d8,uVar17) +
              (uint)CARRY4(uVar9,uVar18);
  uVar18 = ~local_1d0 + 1;
  iVar11 = ~local_1cc + (uint)(0xfffffffe < ~local_1d0);
  uVar17 = (uint)(uVar18 == 0 && iVar11 == 0);
  uVar15 = ~local_1c8 + uVar17;
  uVar9 = local_16c + iVar11 + (uint)CARRY4(local_170,uVar18);
  if ((uVar9 < local_16c) || ((uVar9 <= local_16c && (local_170 + uVar18 < local_170)))) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  bVar19 = CARRY4(uVar10,local_168);
  uVar10 = uVar10 + local_168;
  local_168 = uVar10 + uVar15;
  local_164 = local_164 + (uint)bVar19 + ~local_1c4 + (uint)CARRY4(~local_1c8,uVar17) +
              (uint)CARRY4(uVar10,uVar15);
  uVar15 = ~local_1c0 + 1;
  iVar11 = ~local_1bc + (uint)(0xfffffffe < ~local_1c0);
  uVar17 = (uint)(uVar15 == 0 && iVar11 == 0);
  uVar10 = ~local_1b8 + uVar17;
  local_284 = ~local_1b4 + (uint)CARRY4(~local_1b8,uVar17);
  local_250 = local_160 + uVar15;
  uVar17 = local_15c + iVar11 + (uint)CARRY4(local_160,uVar15);
  if ((uVar17 < local_15c) || ((uVar17 <= local_15c && (local_250 < local_160)))) {
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  bVar19 = CARRY4(uVar15,local_158);
  uVar15 = uVar15 + local_158;
  local_158 = uVar15 + uVar10;
  local_154 = local_154 + (uint)bVar19 + local_284 + (uint)CARRY4(uVar15,uVar10);
  local_230 = 0;
  if (0 < param_5) {
    puVar16 = (undefined4 *)(param_4 + 0x18);
    local_180 = local_180 + uVar12;
    local_17c = uVar13;
    local_170 = local_170 + uVar18;
    local_16c = uVar9;
    local_160 = local_250;
    local_15c = uVar17;
    do {
      FUN_009f5650(param_3,&local_140,0xe);
      local_290 = *(undefined4 *)(param_3 + 0x18);
      local_198 = (double)CONCAT44(*(undefined4 *)(param_3 + 0x14),(uint)local_198);
      uVar17 = *(uint *)(param_3 + 0x1c) >> 0xb;
      uVar12 = *(uint *)(param_3 + 0x10) << 0x15 | uVar17;
      local_28c = uVar17 << 0xb | *(uint *)(param_3 + 0x1c) & 0x7ff;
      uVar17 = (int)uVar12 >> 0x1f;
      local_284 = (uint)((int)uVar12 < 0) * -0x800 | uVar17 >> 0x15;
      local_288 = uVar17 << 0xb | *(uint *)(param_3 + 0x10) & 0x7ff;
      local_1a0 = (double)((ulonglong)local_1a0 & 0xffffffff00000000);
      FUN_009f5650(puVar16 + -6,&local_220,0xe);
      local_240 = *puVar16;
      local_198 = (double)CONCAT44(puVar16[-1],(uint)local_198);
      uVar17 = (uint)puVar16[1] >> 0xb;
      uVar12 = puVar16[-2] << 0x15 | uVar17;
      local_23c = uVar17 << 0xb | puVar16[1] & 0x7ff;
      uVar17 = (int)uVar12 >> 0x1f;
      local_234 = (uint)((int)uVar12 < 0) * -0x800 | uVar17 >> 0x15;
      local_1a0 = (double)((ulonglong)local_1a0 & 0xffffffff00000000);
      local_238 = uVar17 << 0xb | puVar16[-2] & 0x7ff;
      FUN_00a172e0(&local_140,&local_220);
      FUN_00a061c0(&local_240,(uint)local_140,local_140._4_4_);
      FUN_00a061c0(&local_240,(uint)local_138,local_138._4_4_);
      FUN_00a061c0(&local_240,(uint)local_130,local_130._4_4_);
      FUN_00a061c0(&local_290,local_220,local_21c);
      FUN_00a061c0(&local_290,(undefined4)local_218,local_218._4_4_);
      FUN_00a061c0(&local_290,(undefined4)local_210,local_210._4_4_);
      uVar12 = ~(uint)local_140 + 1;
      iVar11 = ~local_140._4_4_ + (uint)(0xfffffffe < ~(uint)local_140);
      uVar17 = (uint)(uVar12 == 0 && iVar11 == 0);
      uVar13 = ~(uint)local_138 + uVar17;
      local_c4 = ~local_138._4_4_ + (uint)CARRY4(~(uint)local_138,uVar17);
      local_c0 = local_1e0 + uVar12;
      uVar17 = local_1dc + iVar11 + (uint)CARRY4(local_1e0,uVar12);
      if ((uVar17 < local_1dc) || ((uVar17 <= local_1dc && (local_c0 < local_1e0)))) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      bVar19 = CARRY4(uVar12,local_1d8);
      uVar12 = uVar12 + local_1d8;
      local_1d8 = uVar12 + uVar13;
      local_1d4 = local_1d4 + bVar19 + local_c4 + (uint)CARRY4(uVar12,uVar13);
      uVar13 = ~(uint)local_130 + 1;
      iVar11 = ~local_130._4_4_ + (uint)(0xfffffffe < ~(uint)local_130);
      uVar12 = (uint)(uVar13 == 0 && iVar11 == 0);
      uVar18 = ~local_128 + uVar12;
      local_d4 = ~local_124 + (uint)CARRY4(~local_128,uVar12);
      local_b0 = local_1d0 + uVar13;
      uVar12 = local_1cc + iVar11 + (uint)CARRY4(local_1d0,uVar13);
      if ((uVar12 < local_1cc) || ((uVar12 <= local_1cc && (local_b0 < local_1d0)))) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      bVar19 = CARRY4(uVar13,local_1c8);
      uVar13 = uVar13 + local_1c8;
      local_1c8 = uVar13 + uVar18;
      local_1c4 = local_1c4 + bVar19 + local_d4 + (uint)CARRY4(uVar13,uVar18);
      uVar18 = ~local_120 + 1;
      iVar11 = ~local_11c + (uint)(0xfffffffe < ~local_120);
      uVar13 = (uint)(uVar18 == 0 && iVar11 == 0);
      uVar9 = ~local_118 + uVar13;
      local_244 = ~local_114 + (uint)CARRY4(~local_118,uVar13);
      local_f0 = local_1c0 + uVar18;
      uVar13 = local_1bc + iVar11 + (uint)CARRY4(local_1c0,uVar18);
      if ((uVar13 < local_1bc) || ((uVar13 <= local_1bc && (local_f0 < local_1c0)))) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      bVar19 = CARRY4(uVar18,local_1b8);
      uVar18 = uVar18 + local_1b8;
      local_1b8 = uVar18 + uVar9;
      local_1b4 = local_1b4 + bVar19 + local_244 + (uint)CARRY4(uVar18,uVar9);
      local_1e0 = local_c0;
      local_1dc = uVar17;
      local_1d0 = local_b0;
      local_1cc = uVar12;
      local_1c0 = local_f0;
      local_1bc = uVar13;
      FUN_00a1bd30(local_a0,&local_1e0);
      FUN_00a1bd30(local_90,&local_1d0);
      FUN_00a16090(&local_200,&local_220);
      FUN_00a1bd30(local_80,&local_1c0);
      FUN_00a16090(&local_200,&local_220);
      FUN_00a1bd30(local_60,&local_180);
      FUN_00a1bd30(local_50,&local_170);
      FUN_00a16090(&local_1a0,&local_220);
      FUN_00a1bd30(local_40,&local_160);
      FUN_00a16090(&local_1a0,&local_220);
      local_280 = (double)CONCAT44(~local_1a0._4_4_,~(uint)local_1a0);
      local_278 = (double)CONCAT44(~local_198._4_4_,~(uint)local_198);
      local_270 = (double)CONCAT44(~local_190._4_4_,~(uint)local_190);
      local_268 = ~local_188;
      local_264 = ~local_184;
      FUN_00a16c10();
      if ((int)local_200 == (int)local_280) {
        if (local_200._4_4_ != local_280._4_4_) goto LAB_00a25fd8;
        if ((int)local_1f8 != (int)local_278) goto LAB_00a25fd8;
        if (local_1f8._4_4_ != local_278._4_4_) goto LAB_00a25fd8;
        cVar7 = '\x01';
      }
      else {
LAB_00a25fd8:
        cVar7 = '\0';
      }
      if ((int)local_1f0 == (int)local_270) {
        if (((local_1f0._4_4_ != local_270._4_4_) || (local_1e8 != local_268)) ||
           (local_1e4 != local_264)) goto LAB_00a2601c;
        cVar8 = '\x01';
      }
      else {
LAB_00a2601c:
        cVar8 = '\0';
      }
      if ((-cVar7 & 0xfU & -cVar8 & 0xfU) == 0) {
        return 0;
      }
      local_230 = local_230 + 1;
      puVar16 = puVar16 + 0x10;
    } while (local_230 < param_5);
  }
  return 1;
}

