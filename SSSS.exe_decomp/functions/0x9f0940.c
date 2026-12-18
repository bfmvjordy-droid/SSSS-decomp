// rea decompile_all
// name: FUN_009f0940
// address: 0x9f0940
// body: available
// range: 0x9f0940-0x9f0a28 inclusive
// range: 0x9f0a30-0x9f13a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009f110e) */

void FUN_009f0940(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int *param_9)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_2a8;
  int local_2a4;
  uint local_2a0;
  uint local_29c;
  int local_298;
  uint local_294;
  uint local_290;
  undefined4 local_28c;
  uint local_288;
  uint local_284;
  int local_280;
  int local_27c;
  int local_278;
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  uint local_260;
  int local_25c;
  uint local_258;
  uint local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  int local_238;
  int local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  undefined4 local_1fc;
  undefined1 local_1f8 [4];
  byte local_1f4 [4];
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  uint local_1c8 [22];
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  int local_140;
  uint uStack_13c;
  int local_138;
  uint uStack_134;
  int local_130;
  uint uStack_12c;
  double local_120;
  double local_118;
  double local_110;
  uint local_f0;
  uint local_e4;
  uint local_dc;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  int local_c0;
  int local_bc;
  int local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 local_a4;
  int local_98;
  int local_90;
  int local_88;
  uint local_80;
  uint uStack_7c;
  undefined4 local_70;
  uint local_64;
  undefined1 local_60 [56];
  double local_28;
  
  *param_9 = 0xfffffff;
  local_258 = param_3;
  local_254 = param_3 | 0x80000000;
  local_1c8[0] = 0xffffffff;
  local_1c8[1] = 0xffffffff;
  local_1c8[2] = 0;
  local_1c8[3] = 0;
  local_1c8[4] = 0;
  local_1c8[5] = 0;
  local_1c8[0xc] = 0;
  local_1c8[0xd] = 0;
  local_1c8[0xe] = 0xffffffff;
  local_1c8[0xf] = 0xffffffff;
  local_1c8[0x10] = 0;
  local_1c8[0x11] = 0;
  local_1c8[6] = 0;
  local_1c8[7] = 0;
  local_1c8[8] = 0;
  local_1c8[9] = 0;
  local_1c8[10] = 0xffffffff;
  local_1c8[0xb] = 0xffffffff;
  local_25c = param_2;
  FUN_00a081b0(&local_25c,local_60);
  local_234 = in_EAX + 1;
  local_280 = -1;
  local_27c = 0;
  do {
    local_238 = local_27c;
    if (2 < local_27c) {
      local_238 = local_280;
    }
    uVar6 = local_1c8[local_238 * 2];
    uVar4 = local_1c8[local_238 * 2 + 0xc];
    local_d4 = local_1c8[local_238 * 2 + 0xd];
    local_cc = local_1c8[local_238 * 2 + 7];
    local_dc = local_1c8[local_238 * 2 + 1];
    local_d0 = local_1c8[local_238 * 2 + 6];
    iVar2 = FUN_00e6bbf0();
    if (1 < iVar2) {
      iVar3 = FUN_00e6bbf0();
      local_1c8[0x13] = local_dc << 0xe | uVar6 >> 0x12;
      local_1c8[0x15] = local_d4 << 0xe | uVar4 >> 0x12;
      local_f0 = iVar2 / 2 + iVar3;
      uVar8 = (int)local_f0 >> 0x1f;
      local_16c = local_cc << 0xe | local_d0 >> 0x12;
      local_1c8[0x12] = uVar6 << 0xe;
      local_1c8[0x14] = uVar4 << 0xe;
      uVar6 = local_f0 >> 0xb;
      uVar4 = uVar8 >> 0xb;
      local_164 = uVar4 << 0xb | uVar8 & 0x7ff;
      uVar11 = local_f0 & 0x7ff;
      local_168 = uVar6 << 0xb | uVar11;
      local_a4 = 0;
      local_170 = local_d0 << 0xe | uVar8 & 0x7ff;
      local_70 = 0;
      local_e4 = uVar8;
      local_b0 = local_168;
      local_ac = local_164;
      FUN_009f5650(local_1c8 + 0x12,&local_220,0xe);
      uVar9 = uVar8 << 0x15 | uVar4;
      local_24c = uVar4 << 0xb | uVar8 & 0x7ff;
      local_70 = 0;
      local_250 = uVar6 << 0xb | uVar11;
      uVar6 = (int)uVar9 >> 0x1f;
      local_244 = (uint)((int)uVar9 < 0) * -0x800 | uVar6 >> 0x15;
      local_248 = uVar6 << 0xb | uVar8 & 0x7ff;
      FUN_009f5390(local_1f4);
      local_98 = -local_218;
      local_90 = -local_210;
      local_264 = -(local_20c + (uint)(local_210 != 0));
      local_88 = -local_208;
      local_274 = -(local_21c + (uint)(local_220 != 0));
      local_278 = -local_220;
      if ((local_1f4[0] & 1) == 0) {
        local_274 = local_21c;
        local_278 = local_220;
      }
      if ((local_1f4[0] & 2) == 0) {
        local_270 = local_218;
        local_26c = local_214;
      }
      else {
        local_26c = -(local_214 + (uint)(local_218 != 0));
        local_270 = local_98;
      }
      local_1e8 = local_270;
      if ((local_1f4[0] & 4) == 0) {
        local_268 = local_210;
        local_264 = local_20c;
      }
      else {
        local_268 = local_90;
      }
      local_1e0 = local_268;
      local_1dc = local_264;
      if ((local_1f4[0] & 8) == 0) {
        local_1d8 = local_208;
        local_1d4 = local_204;
      }
      else {
        local_1d8 = local_88;
        local_1d4 = -(local_204 + (uint)(local_208 != 0));
      }
      local_230 = ~local_250 + 1;
      local_22c = ~local_24c + (uint)(0xfffffffe < ~local_250);
      uVar6 = (uint)(local_230 == 0 && local_22c == 0);
      local_260 = (int)local_244 >> 0x1f & 0xf;
      local_224 = ~local_244 + (uint)CARRY4(~local_248,uVar6);
      local_228 = ~local_248 + uVar6;
      if (local_260 != 0xf) {
        local_224 = local_244;
        local_228 = local_248;
        local_230 = local_250;
        local_22c = local_24c;
      }
      local_1f0 = local_278;
      local_1ec = local_274;
      local_1e4 = local_26c;
      FUN_009f8750(&local_c0);
      iVar2 = local_c0;
      if (local_bc <= local_c0) {
        iVar2 = local_bc;
      }
      if (local_b8 <= iVar2) {
        iVar2 = local_b8;
      }
      local_2a8 = FUN_009f5060();
      local_2a8 = local_2a8 + -0x36;
      if (iVar2 + -0xf < local_2a8) {
        local_2a8 = iVar2 + -0xf;
      }
      uVar12 = __allshl();
      local_1ec = (int)((ulonglong)uVar12 >> 0x20);
      uVar13 = __allshl();
      local_1e4 = (int)((ulonglong)uVar13 >> 0x20);
      uVar14 = __allshl();
      local_1dc = (int)((ulonglong)uVar14 >> 0x20);
      FUN_009f9820(&local_230,local_2a8);
      uStack_13c = local_1ec << 4 | (uint)uVar12 >> 0x1c;
      uStack_134 = local_1e4 << 4 | (uint)uVar13 >> 0x1c;
      uStack_12c = local_1dc << 4 | (uint)uVar14 >> 0x1c;
      local_140 = (uint)uVar12 << 4;
      local_138 = (uint)uVar13 << 4;
      local_64 = local_224 << 4 | local_228 >> 0x1c;
      local_80 = (local_230 & 0xfffffff) >> 0x15 | (local_22c << 4 | local_230 >> 0x1c) << 7;
      local_130 = (uint)uVar14 << 4;
      uStack_7c = (local_228 << 4 | local_22c >> 0x1c) << 7 | (local_22c & 0xfffffff) >> 0x15;
      local_120 = (double)CONCAT44(uStack_13c,local_140) * 1.1102230246251565e-16;
      local_118 = (double)CONCAT44(uStack_134,local_138) * 1.1102230246251565e-16;
      local_110 = (double)CONCAT44(uStack_12c,local_130) * 1.1102230246251565e-16;
      local_28 = (double)CONCAT44(uStack_7c,local_80) * 3.725290298461914e-09;
      if ((local_260 & 8) != 0) {
        local_28 = -local_28;
      }
      puVar5 = (uint *)FUN_009f5410(local_1f8);
      uVar6 = *puVar5;
      local_160 = local_120;
      if ((uVar6 & 1) != 0) {
        local_160 = -local_120;
      }
      local_158 = local_118;
      if ((uVar6 & 2) != 0) {
        local_158 = -local_118;
      }
      local_150 = local_110;
      if ((uVar6 & 4) != 0) {
        local_150 = -local_110;
      }
      iVar2 = 0;
      local_148 = local_28;
      if (local_27c < 3) {
        local_2a4 = 0;
        local_2a0 = 0;
        local_29c = 0x80000000;
        local_298 = 0;
        local_294 = 0;
        local_290 = 0x80000000;
        if (0 < (int)param_3) {
          do {
            uVar1 = *(undefined4 *)(param_2 + iVar2 * 4);
            iVar3 = FUN_00a06c90(uVar1,local_1c8 + 0x12);
            if (iVar3 == 1) {
              if (local_2a0 == (local_29c & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_2a4,4);
              }
              *(undefined4 *)(local_2a4 + local_2a0 * 4) = uVar1;
              local_2a0 = local_2a0 + 1;
            }
            else if (iVar3 == 2) {
              if (local_294 == (local_290 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_298,4);
              }
              *(undefined4 *)(local_298 + local_294 * 4) = uVar1;
              local_294 = local_294 + 1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
        local_28c = 0;
        local_288 = 0;
        local_284 = 0x80000000;
        FUN_00a07cf0(&local_298,&local_28c,0,1);
        local_260 = local_288;
        local_1fc = 0;
        local_288 = 0;
        FUN_00a07cf0(&local_2a4,&local_28c,0,1);
        uVar6 = local_288;
        local_288 = 0;
        if ((local_284 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28c,local_284 * 4);
        }
        local_28c = 0;
        local_284 = 0x80000000;
        local_294 = 0;
        if ((local_290 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_298,local_290 * 4);
        }
        local_298 = 0;
        local_290 = 0x80000000;
        local_2a0 = 0;
        if ((local_29c & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2a4,local_29c * 4);
        }
        uVar6 = uVar6 - in_EAX / 2;
        uVar8 = (int)uVar6 >> 0x1f;
        uVar4 = local_260 - in_EAX / 2;
        uVar9 = (int)uVar4 >> 0x1f;
        iVar2 = ((uVar6 ^ uVar8) - uVar8) + ((uVar4 ^ uVar9) - uVar9);
        local_2a4 = 0;
        local_29c = 0x80000000;
        if (iVar2 < local_234) {
          local_280 = local_238;
          local_234 = iVar2;
        }
      }
    }
    iVar2 = local_280;
    local_27c = local_27c + 1;
  } while (local_27c < 4);
  if (local_280 != -1) {
    piVar7 = (int *)FUN_009fccd0(local_1f8,local_1c8 + 0x12);
    iVar3 = *piVar7;
    *param_9 = iVar3;
    if (iVar3 == 0xfffffff) {
      iVar3 = *(int *)(param_4 + 0x24);
      if (*(uint *)(param_4 + 0x24) == (*(uint *)(param_4 + 0x28) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_4 + 0x20),0x40);
      }
      puVar5 = (uint *)(*(int *)(param_4 + 0x24) * 0x40 + *(int *)(param_4 + 0x20));
      if (puVar5 != (uint *)0x0) {
        puVar10 = local_1c8 + 0x12;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar2 = local_280;
      }
      *(int *)(param_4 + 0x24) = *(int *)(param_4 + 0x24) + 1;
      *param_9 = iVar3;
    }
    *param_7 = *param_6;
    param_7[1] = param_6[1];
    param_7[2] = param_6[2];
    param_7[3] = param_6[3];
    param_7[4] = param_6[4];
    param_7[5] = param_6[5];
    param_7[6] = param_6[6];
    param_7[7] = param_6[7];
    *param_8 = *param_6;
    param_8[1] = param_6[1];
    param_8[2] = param_6[2];
    param_8[3] = param_6[3];
    param_8[4] = param_6[4];
    param_8[5] = param_6[5];
    param_8[6] = param_6[6];
    param_8[7] = param_6[7];
    param_7[iVar2] = (float)(int)(local_f0 - 1);
    param_8[iVar2 + 4] = (float)(int)(local_f0 + 1);
  }
  if (-1 < (int)local_254) {
    local_258 = 0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_25c,local_254 * 4);
  }
  return;
}

