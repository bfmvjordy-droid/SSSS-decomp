// rea decompile_all
// name: FUN_00b9a6c0
// address: 0xb9a6c0
// body: available
// range: 0xb9a6c0-0xb9b3d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b9a6c0(int param_1,int param_2,float *param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  int in_ECX;
  bool bVar12;
  float10 fVar13;
  undefined4 local_19c;
  int local_198;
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
  float local_158;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_5c;
  float local_58;
  float local_4c;
  float local_48;
  float local_3c;
  float local_38;
  float local_28;
  float local_18;
  
  local_19c = *(undefined4 *)(in_ECX + 0x24);
  fVar13 = (float10)fcos((float10)*(float *)(in_ECX + 0x18));
  local_158 = DAT_01b057f0;
  local_120 = (float)fVar13;
  if ((float)fVar13 < DAT_01b057f0) {
    local_120 = DAT_01b057f0;
  }
  iVar6 = 0;
  local_154 = 0;
  local_f4 = in_ECX;
  if (0 < param_4[1]) {
    do {
      iVar6 = *(int *)(local_f4 + 0x4c);
      piVar1 = (int *)(*param_4 + local_154 * 4);
      iVar8 = *(int *)(*(int *)(*piVar1 + 8) + 8);
      pfVar7 = (float *)(iVar8 * 0x10 + *(int *)(iVar6 + 8));
      local_198 = 0;
      local_150 = *pfVar7;
      local_14c = pfVar7[1];
      local_148 = pfVar7[2];
      local_144 = pfVar7[3];
      if ((iVar8 == param_1) || (iVar8 == param_2)) {
        local_198 = 1;
        local_190 = *param_3;
        local_18c = param_3[1];
        local_188 = param_3[2];
        local_184 = param_3[3];
      }
      else {
        local_190 = local_150;
        local_18c = local_14c;
        local_188 = local_148;
        local_184 = local_144;
      }
      iVar8 = *(int *)(*(int *)(*piVar1 + 0xc) + 8);
      pfVar7 = (float *)(iVar8 * 0x10 + *(int *)(iVar6 + 8));
      local_140 = *pfVar7;
      local_13c = pfVar7[1];
      local_138 = pfVar7[2];
      local_134 = pfVar7[3];
      if ((iVar8 == param_1) ||
         (local_180 = local_140, local_17c = local_13c, local_178 = local_138, local_174 = local_134
         , iVar8 == param_2)) {
        local_180 = *param_3;
        local_17c = param_3[1];
        local_198 = local_198 + 1;
        local_178 = param_3[2];
        local_174 = param_3[3];
      }
      iVar8 = *(int *)(*(int *)(*piVar1 + 0x10) + 8);
      pfVar7 = (float *)(iVar8 * 0x10 + *(int *)(iVar6 + 8));
      local_130 = *pfVar7;
      local_12c = pfVar7[1];
      local_128 = pfVar7[2];
      local_124 = pfVar7[3];
      if ((iVar8 == param_1) ||
         (local_170 = local_130, local_16c = local_12c, local_168 = local_128, local_164 = local_124
         , iVar8 == param_2)) {
        local_170 = *param_3;
        local_16c = param_3[1];
        local_168 = param_3[2];
        local_198 = local_198 + 1;
        local_164 = param_3[3];
      }
      if (local_198 == 1) {
        iVar6 = FUN_00e83e30(&local_150,&local_140,&local_130,&local_19c);
        iVar8 = FUN_00e83e30(&local_190,&local_180,&local_170,&local_19c);
        bVar12 = iVar8 != 0;
        uVar10 = CONCAT31((int3)((uint)iVar8 >> 8),bVar12);
        if (iVar6 == 0) {
          if (bVar12) goto LAB_00b9b3c3;
        }
        else if (!bVar12) goto LAB_00b9b3a2;
        local_74 = local_130 - local_150;
        local_194 = local_12c - local_14c;
        fVar11 = local_128 - local_148;
        local_70 = fVar11 * (local_13c - local_14c) - local_194 * (local_138 - local_148);
        local_6c = (local_138 - local_148) * local_74 - fVar11 * (local_140 - local_150);
        local_68 = local_194 * (local_140 - local_150) - (local_13c - local_14c) * local_74;
        fVar9 = local_68 * local_68 + local_6c * local_6c + local_70 * local_70;
        uVar10 = (uint)CONCAT21((short)((uint)iVar8 >> 0x10),0.0 < fVar9) << 8;
        if (0.0 < fVar9) {
          fVar2 = fVar9 * 0.5;
          uVar10 = (int)fVar9 + 0x7f800000 >> 0x1f;
          local_78 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & uVar10);
          fVar9 = local_78 * 1.5 - local_78 * fVar2 * local_78 * local_78;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
        }
        else {
          fVar9 = 0.0;
        }
        local_70 = fVar9 * local_70;
        local_6c = local_6c * fVar9;
        local_68 = local_68 * fVar9;
        local_18 = local_168 - local_188;
        fVar5 = local_18 * (local_17c - local_18c) -
                (local_16c - local_18c) * (local_178 - local_188);
        fVar4 = (local_178 - local_188) * (local_170 - local_190) -
                local_18 * (local_180 - local_190);
        fVar2 = (local_16c - local_18c) * (local_180 - local_190) -
                (local_17c - local_18c) * (local_170 - local_190);
        fVar9 = fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5;
        uVar10 = (uint)CONCAT21((short)(uVar10 >> 0x10),0.0 < fVar9) << 8;
        if (0.0 < fVar9) {
          fVar3 = fVar9 * 0.5;
          uVar10 = (int)fVar9 + 0x7f800000 >> 0x1f;
          local_a8 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & uVar10);
          fVar9 = local_a8 * 1.5 - local_a8 * fVar3 * local_a8 * local_a8;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar3 * fVar9 * fVar9;
          fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar3;
        }
        else {
          fVar9 = 0.0;
        }
        fVar9 = fVar9 * fVar2 * local_68 + fVar4 * fVar9 * local_6c + fVar9 * fVar5 * local_70;
        uVar10 = CONCAT22((short)(uVar10 >> 0x10),
                          (ushort)(fVar9 < local_120) << 8 |
                          (ushort)(NAN(fVar9) || NAN(local_120)) << 10 |
                          (ushort)(fVar9 == local_120) << 0xe);
        if (fVar9 < local_120) {
LAB_00b9b3c3:
          return uVar10 & 0xffffff00;
        }
        local_88 = *(float *)(local_f4 + 0x14);
        if (0.0 < local_88) {
          local_4c = local_13c - local_12c;
          local_48 = local_138 - local_128;
          local_3c = local_14c - local_13c;
          local_38 = local_148 - local_138;
          local_110 = local_38 * local_38 +
                      local_3c * local_3c + (local_150 - local_140) * (local_150 - local_140);
          local_10c = local_48 * local_48 +
                      local_4c * local_4c + (local_140 - local_130) * (local_140 - local_130);
          local_108 = local_74 * local_74 + local_194 * local_194 + fVar11 * fVar11;
          uVar10 = (uint)CONCAT21((short)((uint)local_f4 >> 0x10),0.0 < local_110) << 8;
          if (0.0 < local_110) {
            fVar9 = local_110 * 0.5;
            uVar10 = (int)local_110 + 0x7f800000 >> 0x1f;
            local_a4 = (float)(0x5f375a86U - ((int)local_110 >> 1) & uVar10);
            fVar11 = local_a4 * 1.5 - local_a4 * fVar9 * local_a4 * local_a4;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_d0 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_d0 = 0.0;
          }
          uVar10 = (uint)CONCAT21((short)(uVar10 >> 0x10),0.0 < local_10c) << 8;
          if (0.0 < local_10c) {
            fVar9 = local_10c * 0.5;
            uVar10 = (int)local_10c + 0x7f800000 >> 0x1f;
            local_9c = (float)(0x5f375a86U - ((int)local_10c >> 1) & uVar10);
            fVar11 = local_9c * 1.5 - local_9c * fVar9 * local_9c * local_9c;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_cc = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_cc = 0.0;
          }
          uVar10 = (uint)CONCAT21((short)(uVar10 >> 0x10),0.0 < local_108) << 8;
          if (0.0 < local_108) {
            fVar9 = local_108 * 0.5;
            uVar10 = (int)local_108 + 0x7f800000 >> 0x1f;
            local_ac = (float)(0x5f375a86U - ((int)local_108 >> 1) & uVar10);
            fVar11 = local_ac * 1.5 - local_ac * fVar9 * local_ac * local_ac;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_c8 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_c8 = 0.0;
          }
          uVar10 = uVar10 & 0xffff0000;
          if (NAN(DAT_01b055f0) || DAT_01b055f0 < 0.0 == (DAT_01b055f0 == 0.0)) {
            fVar9 = DAT_01b055f0 * 0.5;
            uVar10 = (int)DAT_01b055f0 + 0x7f800000 >> 0x1f;
            local_90 = (float)(0x5f375a86U - ((int)DAT_01b055f0 >> 1) & uVar10);
            fVar11 = local_90 * 1.5 - local_90 * fVar9 * local_90 * local_90;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_104 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_104 = 0.0;
          }
          local_110 = local_110 * local_d0;
          local_10c = local_cc * local_10c;
          local_108 = local_c8 * local_108;
          local_104 = local_104 * DAT_01b055f0;
          local_11c = local_10c;
          if (local_110 <= local_10c) {
            local_11c = local_110;
          }
          local_d4 = local_108;
          if (local_11c <= local_108) {
            local_d4 = local_11c;
          }
          local_118 = local_10c;
          if (local_10c < local_110) {
            local_118 = local_110;
          }
          local_d8 = local_108;
          if (local_108 < local_118) {
            local_d8 = local_118;
          }
          if (local_d8 == 0.0) {
            local_80 = 0.0;
            fVar9 = (float)(uVar10 & 0xffff0000);
          }
          else {
            local_94 = (float)((int)((int)local_d8 + 0x7f800000U ^ (uint)local_d8) >> 0x1f &
                              0x7f000000U - (int)local_d8);
            local_80 = (2.0 - local_94 * local_d8) * local_94;
            local_80 = (2.0 - local_80 * local_d8) * local_80;
            local_80 = local_80 * (2.0 - local_80 * local_d8);
            fVar9 = local_d8;
          }
          local_80 = local_80 * local_d4;
          local_28 = local_178 - local_168;
          local_5c = local_18c - local_17c;
          local_58 = local_188 - local_178;
          local_f0 = local_58 * local_58 +
                     local_5c * local_5c + (local_190 - local_180) * (local_190 - local_180);
          local_ec = local_28 * local_28 +
                     (local_180 - local_170) * (local_180 - local_170) +
                     (local_17c - local_16c) * (local_17c - local_16c);
          local_e8 = (local_16c - local_18c) * (local_16c - local_18c) +
                     (local_170 - local_190) * (local_170 - local_190) +
                     (local_168 - local_188) * (local_168 - local_188);
          uVar10 = (uint)CONCAT21((short)((uint)fVar9 >> 0x10),0.0 < local_f0) << 8;
          if (0.0 < local_f0) {
            fVar9 = local_f0 * 0.5;
            uVar10 = (int)local_f0 + 0x7f800000 >> 0x1f;
            local_a0 = (float)(0x5f375a86U - ((int)local_f0 >> 1) & uVar10);
            fVar11 = local_a0 * 1.5 - local_a0 * fVar9 * local_a0 * local_a0;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_c0 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_c0 = 0.0;
          }
          uVar10 = uVar10 & 0xffff0000;
          if (NAN(local_ec) || local_ec < 0.0 == (local_ec == 0.0)) {
            fVar9 = local_ec * 0.5;
            uVar10 = (int)local_ec + 0x7f800000 >> 0x1f;
            local_8c = (float)(0x5f375a86U - ((int)local_ec >> 1) & uVar10);
            fVar11 = local_8c * 1.5 - local_8c * fVar9 * local_8c * local_8c;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_bc = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_bc = 0.0;
          }
          uVar10 = (uint)CONCAT21((short)(uVar10 >> 0x10),0.0 < local_e8) << 8;
          if (0.0 < local_e8) {
            fVar9 = local_e8 * 0.5;
            uVar10 = (int)local_e8 + 0x7f800000 >> 0x1f;
            local_98 = (float)(0x5f375a86U - ((int)local_e8 >> 1) & uVar10);
            fVar11 = local_98 * 1.5 - local_98 * fVar9 * local_98 * local_98;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_b8 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
          }
          else {
            local_b8 = 0.0;
          }
          uVar10 = uVar10 & 0xffff0000;
          if (NAN(DAT_01b055f0) || DAT_01b055f0 < 0.0 == (DAT_01b055f0 == 0.0)) {
            fVar9 = DAT_01b055f0 * 0.5;
            uVar10 = (int)DAT_01b055f0 + 0x7f800000 >> 0x1f;
            local_84 = (float)(0x5f375a86U - ((int)DAT_01b055f0 >> 1) & uVar10);
            fVar11 = local_84 * 1.5 - local_84 * fVar9 * local_84 * local_84;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
            local_e4 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
          }
          else {
            local_e4 = 0.0;
          }
          local_f0 = local_f0 * local_c0;
          local_ec = local_bc * local_ec;
          local_e8 = local_b8 * local_e8;
          local_e4 = local_e4 * DAT_01b055f0;
          local_114 = local_ec;
          if (local_f0 <= local_ec) {
            local_114 = local_f0;
          }
          local_158 = local_e8;
          if (local_114 <= local_e8) {
            local_158 = local_114;
          }
          local_194 = local_ec;
          if (local_ec < local_f0) {
            local_194 = local_f0;
          }
          local_e0 = local_e8;
          if (local_e8 < local_194) {
            local_e0 = local_194;
          }
          if (local_e0 == 0.0) {
            fVar9 = 0.0;
            fVar11 = (float)(uVar10 & 0xffff0000);
          }
          else {
            local_7c = (float)((int)((int)local_e0 + 0x7f800000U ^ (uint)local_e0) >> 0x1f &
                              0x7f000000U - (int)local_e0);
            fVar9 = (2.0 - local_7c * local_e0) * local_7c;
            fVar9 = (2.0 - fVar9 * local_e0) * fVar9;
            fVar9 = fVar9 * (2.0 - fVar9 * local_e0);
            fVar11 = local_e0;
          }
          fVar9 = fVar9 * local_158;
          local_dc = local_194;
          if ((fVar9 < local_80) &&
             (uVar10 = CONCAT22((short)((uint)fVar11 >> 0x10),
                                (ushort)(fVar9 < local_88) << 8 |
                                (ushort)(NAN(fVar9) || NAN(local_88)) << 10 |
                                (ushort)(fVar9 == local_88) << 0xe), fVar9 < local_88))
          goto LAB_00b9b3c3;
        }
      }
LAB_00b9b3a2:
      iVar6 = local_154 + 1;
      local_154 = iVar6;
    } while (iVar6 < param_4[1]);
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}

