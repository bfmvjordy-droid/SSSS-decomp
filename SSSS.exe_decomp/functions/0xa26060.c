// rea decompile_all
// name: FUN_00a26060
// address: 0xa26060
// body: available
// range: 0xa26060-0xa26a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a26060(double *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  double *pdVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_260;
  uint local_25c;
  uint local_258;
  uint local_254;
  undefined4 local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  int local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  int local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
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
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  uint local_120;
  undefined4 local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  int local_c4;
  int local_b4;
  uint local_b0;
  uint local_a0;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [32];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [44];
  
  iVar6 = 0;
  if (0 < param_6) {
    pdVar9 = (double *)(param_5 + 0x30);
    do {
      if (4.0 <= ABS(pdVar9[1] * _DAT_01b059c0 +
                     param_1[2] * *pdVar9 + pdVar9[-1] * param_1[1] + pdVar9[-2] * *param_1)) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      pdVar9 = pdVar9 + 8;
    } while (iVar6 < param_6);
  }
  FUN_009f5650(param_2,&local_1d0,0xe);
  local_114 = *(undefined4 *)(param_2 + 0x14);
  local_250 = *(undefined4 *)(param_2 + 0x18);
  uVar11 = *(uint *)(param_2 + 0x1c) >> 0xb;
  uVar7 = *(uint *)(param_2 + 0x10) << 0x15 | uVar11;
  local_24c = uVar11 << 0xb | *(uint *)(param_2 + 0x1c) & 0x7ff;
  uVar11 = (int)uVar7 >> 0x1f;
  local_244 = (uint)((int)uVar7 < 0) * -0x800 | uVar11 >> 0x15;
  local_248 = uVar11 << 0xb | *(uint *)(param_2 + 0x10) & 0x7ff;
  local_120 = 0;
  FUN_009f5650(param_3,&local_240,0xe);
  local_114 = *(undefined4 *)(param_3 + 0x14);
  local_260 = *(undefined4 *)(param_3 + 0x18);
  uVar11 = *(uint *)(param_3 + 0x1c) >> 0xb;
  uVar7 = *(uint *)(param_3 + 0x10) << 0x15 | uVar11;
  local_25c = uVar11 << 0xb | *(uint *)(param_3 + 0x1c) & 0x7ff;
  uVar11 = (int)uVar7 >> 0x1f;
  local_254 = (uint)((int)uVar7 < 0) * -0x800 | uVar11 >> 0x15;
  local_120 = 0;
  local_258 = uVar11 << 0xb | *(uint *)(param_3 + 0x10) & 0x7ff;
  FUN_00a172e0(&local_1d0,&local_240);
  FUN_00a061c0(&local_260,local_1d0,local_1cc);
  FUN_00a061c0(&local_260,local_1c8,local_1c4);
  FUN_00a061c0(&local_260,local_1c0,local_1bc);
  FUN_00a061c0(&local_250,local_240,local_23c);
  FUN_00a061c0(&local_250,local_238,local_234);
  FUN_00a061c0(&local_250,local_230,local_22c);
  uVar7 = ~local_210 + 1;
  iVar6 = ~local_20c + (uint)(0xfffffffe < ~local_210);
  uVar11 = (uint)(uVar7 == 0 && iVar6 == 0);
  uVar12 = ~local_208 + uVar11;
  uVar8 = local_17c + iVar6 + (uint)CARRY4(local_180,uVar7);
  if ((uVar8 < local_17c) || ((uVar8 <= local_17c && (local_180 + uVar7 < local_180)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  bVar14 = CARRY4(uVar3,local_178);
  uVar3 = uVar3 + local_178;
  local_178 = uVar3 + uVar12;
  local_174 = local_174 + (uint)bVar14 + ~local_204 + (uint)CARRY4(~local_208,uVar11) +
              (uint)CARRY4(uVar3,uVar12);
  uVar12 = ~local_200 + 1;
  iVar6 = ~local_1fc + (uint)(0xfffffffe < ~local_200);
  uVar11 = (uint)(uVar12 == 0 && iVar6 == 0);
  uVar13 = ~local_1f8 + uVar11;
  uVar3 = local_16c + iVar6 + (uint)CARRY4(local_170,uVar12);
  if ((uVar3 < local_16c) || ((uVar3 <= local_16c && (local_170 + uVar12 < local_170)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  bVar14 = CARRY4(uVar4,local_168);
  uVar4 = uVar4 + local_168;
  local_168 = uVar4 + uVar13;
  local_164 = local_164 + (uint)bVar14 + ~local_1f4 + (uint)CARRY4(~local_1f8,uVar11) +
              (uint)CARRY4(uVar4,uVar13);
  uVar13 = ~local_1f0 + 1;
  iVar6 = ~local_1ec + (uint)(0xfffffffe < ~local_1f0);
  uVar11 = (uint)(uVar13 == 0 && iVar6 == 0);
  uVar4 = ~local_1e8 + uVar11;
  local_1b0 = local_160 + uVar13;
  uVar13 = local_15c + iVar6 + (uint)CARRY4(local_160,uVar13);
  if ((uVar13 < local_15c) || ((uVar13 <= local_15c && (local_1b0 < local_160)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  bVar14 = CARRY4(uVar5,local_158);
  uVar5 = uVar5 + local_158;
  local_158 = uVar5 + uVar4;
  local_154 = local_154 + (uint)bVar14 + ~local_1e4 + (uint)CARRY4(~local_1e8,uVar11) +
              (uint)CARRY4(uVar5,uVar4);
  local_214 = 0;
  if (0 < param_6) {
    puVar10 = (undefined4 *)(param_5 + 0x18);
    local_180 = local_180 + uVar7;
    local_17c = uVar8;
    local_170 = local_170 + uVar12;
    local_16c = uVar3;
    local_160 = local_1b0;
    local_15c = uVar13;
    do {
      FUN_009f5650(param_4,&local_110,0xe);
      local_194 = *(undefined4 *)(param_4 + 0x14);
      local_260 = *(undefined4 *)(param_4 + 0x18);
      uVar11 = *(uint *)(param_4 + 0x1c) >> 0xb;
      uVar7 = *(uint *)(param_4 + 0x10) << 0x15 | uVar11;
      local_25c = uVar11 << 0xb | *(uint *)(param_4 + 0x1c) & 0x7ff;
      uVar11 = (int)uVar7 >> 0x1f;
      local_254 = (uint)((int)uVar7 < 0) * -0x800 | uVar11 >> 0x15;
      local_258 = uVar11 << 0xb | *(uint *)(param_4 + 0x10) & 0x7ff;
      local_1a0 = 0;
      FUN_009f5650(puVar10 + -6,&local_140,0xe);
      local_194 = puVar10[-1];
      local_250 = *puVar10;
      uVar11 = (uint)puVar10[1] >> 0xb;
      uVar7 = puVar10[-2] << 0x15 | uVar11;
      local_24c = uVar11 << 0xb | puVar10[1] & 0x7ff;
      uVar11 = (int)uVar7 >> 0x1f;
      local_244 = (uint)((int)uVar7 < 0) * -0x800 | uVar11 >> 0x15;
      local_1a0 = 0;
      local_248 = uVar11 << 0xb | puVar10[-2] & 0x7ff;
      FUN_00a172e0(&local_110,&local_140);
      FUN_00a061c0(&local_250,local_110,local_10c);
      FUN_00a061c0(&local_250,local_108,local_104);
      FUN_00a061c0(&local_250,local_100,local_fc);
      FUN_00a061c0(&local_260,local_140,local_13c);
      FUN_00a061c0(&local_260,local_138,local_134);
      FUN_00a061c0(&local_260,local_130,local_12c);
      uVar7 = ~local_110 + 1;
      iVar6 = ~local_10c + (uint)(0xfffffffe < ~local_110);
      uVar11 = (uint)(uVar7 == 0 && iVar6 == 0);
      uVar8 = ~local_108 + uVar11;
      local_c4 = ~local_104 + (uint)CARRY4(~local_108,uVar11);
      local_b0 = local_210 + uVar7;
      uVar11 = local_20c + iVar6 + (uint)CARRY4(local_210,uVar7);
      if ((uVar11 < local_20c) || ((uVar11 <= local_20c && (local_b0 < local_210)))) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      bVar14 = CARRY4(uVar7,local_208);
      uVar7 = uVar7 + local_208;
      local_208 = uVar7 + uVar8;
      local_204 = local_204 + bVar14 + local_c4 + (uint)CARRY4(uVar7,uVar8);
      uVar8 = ~local_100 + 1;
      iVar6 = ~local_fc + (uint)(0xfffffffe < ~local_100);
      uVar7 = (uint)(uVar8 == 0 && iVar6 == 0);
      uVar12 = ~local_f8 + uVar7;
      local_b4 = ~local_f4 + (uint)CARRY4(~local_f8,uVar7);
      local_a0 = local_200 + uVar8;
      uVar7 = local_1fc + iVar6 + (uint)CARRY4(local_200,uVar8);
      if ((uVar7 < local_1fc) || ((uVar7 <= local_1fc && (local_a0 < local_200)))) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      bVar14 = CARRY4(uVar8,local_1f8);
      uVar8 = uVar8 + local_1f8;
      local_1f8 = uVar8 + uVar12;
      local_1f4 = local_1f4 + bVar14 + local_b4 + (uint)CARRY4(uVar8,uVar12);
      uVar12 = ~local_f0 + 1;
      iVar6 = ~local_ec + (uint)(0xfffffffe < ~local_f0);
      uVar8 = (uint)(uVar12 == 0 && iVar6 == 0);
      uVar3 = ~local_e8 + uVar8;
      local_1a4 = ~local_e4 + (uint)CARRY4(~local_e8,uVar8);
      local_120 = local_1f0 + uVar12;
      uVar8 = local_1ec + iVar6 + (uint)CARRY4(local_1f0,uVar12);
      if ((uVar8 < local_1ec) || ((uVar8 <= local_1ec && (local_120 < local_1f0)))) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      bVar14 = CARRY4(uVar12,local_1e8);
      uVar12 = uVar12 + local_1e8;
      local_1e8 = uVar12 + uVar3;
      local_1e4 = local_1e4 + bVar14 + local_1a4 + (uint)CARRY4(uVar12,uVar3);
      local_210 = local_b0;
      local_20c = uVar11;
      local_200 = local_a0;
      local_1fc = uVar7;
      local_1f0 = local_120;
      local_1ec = uVar8;
      FUN_00a1bd30(local_90,&local_210);
      FUN_00a1bd30(local_80,&local_200);
      FUN_00a16090(&local_1d0,&local_140);
      FUN_00a1bd30(local_70,&local_1f0);
      FUN_00a16090(&local_1d0,&local_140);
      FUN_00a1bd30(local_50,&local_180);
      FUN_00a1bd30(local_40,&local_170);
      FUN_00a16090(&local_1a0,&local_140);
      FUN_00a1bd30(local_30,&local_160);
      FUN_00a16090(&local_1a0,&local_140);
      local_240 = ~local_1a0;
      local_23c = ~local_19c;
      local_238 = ~local_198;
      local_234 = ~local_194;
      local_230 = ~local_190;
      local_22c = ~local_18c;
      local_228 = ~local_188;
      local_224 = ~local_184;
      FUN_00a16c10();
      if ((((local_1d0 == local_240) && (local_1cc == local_23c)) && (local_1c8 == local_238)) &&
         (local_1c4 == local_234)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      if (((local_1c0 == local_230) && (local_1bc == local_22c)) &&
         ((local_1b8 == local_228 && (local_1b4 == local_224)))) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      if ((-cVar1 & 0xfU & -cVar2 & 0xfU) == 0) {
        return 0;
      }
      local_214 = local_214 + 1;
      puVar10 = puVar10 + 0x10;
    } while (local_214 < param_6);
  }
  return 1;
}

