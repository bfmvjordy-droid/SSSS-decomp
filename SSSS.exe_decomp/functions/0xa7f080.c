// rea decompile_all
// name: FUN_00a7f080
// address: 0xa7f080
// body: available
// range: 0xa7f080-0xa80ead inclusive
// range: 0xa80eb0-0xa817b7 inclusive
// range: 0xa817c0-0xa82602 inclusive
// range: 0xa82610-0xa82c3e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a7f080(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  uint *puVar12;
  float *pfVar13;
  uint local_1d4;
  uint local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined4 local_160;
  int local_15c;
  int local_158;
  int local_154;
  undefined4 local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined4 local_140;
  int local_13c;
  int local_138;
  int local_134;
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
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [12];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_50;
  int local_4c;
  uint local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 != 0) {
    pfVar5 = (float *)(in_ECX + 0x10);
    pfVar13 = local_b0;
    for (iVar10 = 0x1c; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar13 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar13 = pfVar13 + 1;
    }
    bVar9 = (byte)param_2;
    fVar1 = param_4[0x18];
    local_1a8 = (1 << (bVar9 & 0x1f)) - 1;
    local_38 = local_1a8;
    if (fVar1 == 0.0) {
      local_d0 = DAT_01b057d0;
      local_c0 = -DAT_01b057d0;
      local_cc = DAT_01b057d4;
      local_c8 = DAT_01b057d8;
      local_bc = -DAT_01b057d4;
      local_c4 = (float)DAT_01b057dc;
      local_b8 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_c8 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_c8 = pfVar5[0x12];
      }
      if (fVar1 <= local_c8) {
        local_c8 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_cc = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_cc = pfVar5[10];
      }
      if (fVar1 <= local_cc) {
        local_cc = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_d0 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_d0 = pfVar5[2];
      }
      if (fVar1 <= local_d0) {
        local_d0 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_184 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_184 = pfVar5[0x16];
      }
      if (local_184 < fVar1) {
        local_184 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_bc = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_bc = pfVar5[0xe];
      }
      if (local_bc < fVar1) {
        local_bc = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_c0 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_c0 = pfVar5[6];
      }
      if (local_c0 < fVar1) {
        local_c0 = fVar1;
      }
      local_b8 = local_184;
    }
    else {
      local_1a8 = local_1a8 & (uint)fVar1 >> 1;
      local_1a0 = 0.0;
      iVar10 = param_1 + (((uint)fVar1 >> 1) >> (bVar9 & 0x1f)) * 0x10;
      pfVar5 = (float *)((*(uint *)(iVar10 + 0xc) & 0xc0ffffff) * local_4c + local_50);
      local_19c = 0.0;
      local_180 = *pfVar5;
      local_17c = pfVar5[1];
      local_174 = pfVar5[3];
      local_178 = pfVar5[2];
      iVar6 = 0;
      local_198 = 0.0;
      local_194 = 0.0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_170 + iVar6 * 2) = *(undefined2 *)((int)&local_180 + iVar11);
        *(undefined2 *)((int)&local_170 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_1a0 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar6 * 2) = *(undefined2 *)((int)&local_178 + iVar11);
        *(undefined2 *)((int)&local_160 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_198 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      local_180 = (float)local_170 * local_80 - local_b0[0];
      local_d0 = local_180;
      local_17c = local_7c * (float)local_16c - local_b0[1];
      local_cc = local_17c;
      local_178 = local_78 * (float)local_168 - local_b0[2];
      local_c8 = local_178;
      local_174 = local_74 * (float)local_164 - local_b0[3];
      local_c4 = local_174;
      local_1a0 = local_80 * (float)local_160 - local_b0[0];
      local_c0 = local_1a0;
      local_19c = local_7c * (float)local_15c - local_b0[1];
      local_bc = local_19c;
      local_198 = local_78 * (float)local_158 - local_b0[2];
      local_b8 = local_198;
      local_194 = local_74 * (float)local_154 - local_b0[3];
      local_b4 = local_194;
      if (1 < (int)(local_1a8 + 1)) {
        puVar12 = (uint *)(iVar10 + 0x1c);
        local_170 = 0;
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        do {
          piVar7 = (int *)((*puVar12 & 0xc0ffffff) * local_4c + local_50);
          local_160 = *piVar7;
          local_15c = piVar7[1];
          local_158 = piVar7[2];
          iVar10 = 0;
          local_154 = piVar7[3];
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_140 + iVar10 * 2) = *(undefined2 *)((int)&local_160 + iVar6)
            ;
            *(undefined2 *)((int)&local_140 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_170 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_150 + iVar10 * 2) = *(undefined2 *)((int)&local_158 + iVar6)
            ;
            *(undefined2 *)((int)&local_150 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_168 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          local_1a0 = (float)local_140 * local_80 - local_b0[0];
          local_130 = local_1a0;
          local_19c = local_7c * (float)local_13c - local_b0[1];
          local_12c = local_19c;
          local_198 = local_78 * (float)local_138 - local_b0[2];
          local_128 = local_198;
          local_194 = local_74 * (float)local_134 - local_b0[3];
          local_124 = local_194;
          local_180 = local_80 * (float)local_150 - local_b0[0];
          local_120 = local_180;
          local_17c = local_7c * (float)local_14c - local_b0[1];
          local_11c = local_17c;
          local_178 = local_78 * (float)local_148 - local_b0[2];
          local_118 = local_178;
          local_174 = local_74 * (float)local_144 - local_b0[3];
          local_114 = local_174;
          if (local_d0 <= local_1a0) {
            local_1a0 = local_d0;
          }
          local_d0 = local_1a0;
          if (local_cc <= local_19c) {
            local_19c = local_cc;
          }
          local_cc = local_19c;
          if (local_c8 <= local_198) {
            local_198 = local_c8;
          }
          local_c8 = local_198;
          if (local_c4 <= local_194) {
            local_194 = local_c4;
          }
          local_c4 = local_194;
          if (local_180 < local_c0) {
            local_180 = local_c0;
          }
          local_c0 = local_180;
          if (local_17c < local_bc) {
            local_17c = local_bc;
          }
          local_bc = local_17c;
          if (local_178 < local_b8) {
            local_178 = local_b8;
          }
          local_b8 = local_178;
          local_184 = local_b4;
          if (local_174 < local_b4) {
            local_174 = local_b4;
          }
          puVar12 = puVar12 + 4;
          local_1a8 = local_1a8 - 1;
          local_b4 = local_174;
        } while (local_1a8 != 0);
      }
      local_1a8 = local_38;
    }
    fVar1 = param_4[0x19];
    if (fVar1 == 0.0) {
      local_110 = DAT_01b057d0;
      local_100 = -DAT_01b057d0;
      local_10c = DAT_01b057d4;
      local_108 = DAT_01b057d8;
      local_fc = -DAT_01b057d4;
      local_104 = (float)DAT_01b057dc;
      local_f8 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_108 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_108 = pfVar5[0x12];
      }
      if (fVar1 <= local_108) {
        local_108 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_10c = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_10c = pfVar5[10];
      }
      if (fVar1 <= local_10c) {
        local_10c = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_110 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_110 = pfVar5[2];
      }
      if (fVar1 <= local_110) {
        local_110 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_184 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_184 = pfVar5[0x16];
      }
      if (local_184 < fVar1) {
        local_184 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_fc = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_fc = pfVar5[0xe];
      }
      if (local_fc < fVar1) {
        local_fc = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_100 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_100 = pfVar5[6];
      }
      if (local_100 < fVar1) {
        local_100 = fVar1;
      }
      local_f8 = local_184;
    }
    else {
      local_1d4 = (uint)fVar1 >> 1 & local_1a8;
      iVar10 = param_1 + (((uint)fVar1 >> 1) >> (bVar9 & 0x1f)) * 0x10;
      puVar8 = (undefined4 *)((*(uint *)(iVar10 + 0xc) & 0xc0ffffff) * local_4c + local_50);
      local_140 = 0;
      local_150 = *puVar8;
      local_14c = puVar8[1];
      local_144 = puVar8[3];
      local_148 = puVar8[2];
      iVar6 = 0;
      local_13c = 0;
      local_138 = 0;
      local_134 = 0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar6 * 2) = *(undefined2 *)((int)&local_150 + iVar11);
        *(undefined2 *)((int)&local_160 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_170 + iVar6 * 2) = *(undefined2 *)((int)&local_148 + iVar11);
        *(undefined2 *)((int)&local_170 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      local_180 = (float)local_160 * local_80 - local_b0[0];
      local_110 = local_180;
      local_17c = local_7c * (float)local_15c - local_b0[1];
      local_10c = local_17c;
      local_178 = local_78 * (float)local_158 - local_b0[2];
      local_108 = local_178;
      local_174 = local_74 * (float)local_154 - local_b0[3];
      local_104 = local_174;
      local_1a0 = (float)local_170 * local_80 - local_b0[0];
      local_100 = local_1a0;
      local_19c = local_7c * (float)local_16c - local_b0[1];
      local_fc = local_19c;
      local_198 = local_78 * (float)local_168 - local_b0[2];
      local_f8 = local_198;
      local_194 = local_74 * (float)local_164 - local_b0[3];
      local_f4 = local_194;
      if (1 < (int)(local_1d4 + 1)) {
        puVar12 = (uint *)(iVar10 + 0x1c);
        local_140 = 0;
        local_13c = 0;
        local_138 = 0;
        local_134 = 0;
        do {
          puVar8 = (undefined4 *)((*puVar12 & 0xc0ffffff) * local_4c + local_50);
          local_150 = *puVar8;
          local_14c = puVar8[1];
          local_148 = puVar8[2];
          iVar10 = 0;
          local_144 = puVar8[3];
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6)
            ;
            *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_140 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6)
            ;
            *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_138 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          local_1a0 = (float)local_160 * local_80 - local_b0[0];
          local_130 = local_1a0;
          local_19c = local_7c * (float)local_15c - local_b0[1];
          local_12c = local_19c;
          local_198 = local_78 * (float)local_158 - local_b0[2];
          local_128 = local_198;
          local_194 = local_74 * (float)local_154 - local_b0[3];
          local_124 = local_194;
          local_180 = (float)local_170 * local_80 - local_b0[0];
          local_120 = local_180;
          local_17c = local_7c * (float)local_16c - local_b0[1];
          local_11c = local_17c;
          local_178 = local_78 * (float)local_168 - local_b0[2];
          local_118 = local_178;
          local_174 = local_74 * (float)local_164 - local_b0[3];
          local_114 = local_174;
          if (local_110 <= local_1a0) {
            local_1a0 = local_110;
          }
          local_110 = local_1a0;
          if (local_10c <= local_19c) {
            local_19c = local_10c;
          }
          local_10c = local_19c;
          if (local_108 <= local_198) {
            local_198 = local_108;
          }
          local_108 = local_198;
          if (local_104 <= local_194) {
            local_194 = local_104;
          }
          local_104 = local_194;
          if (local_180 < local_100) {
            local_180 = local_100;
          }
          local_100 = local_180;
          if (local_17c < local_fc) {
            local_17c = local_fc;
          }
          local_fc = local_17c;
          if (local_178 < local_f8) {
            local_178 = local_f8;
          }
          local_f8 = local_178;
          if (local_174 < local_f4) {
            local_174 = local_f4;
          }
          puVar12 = puVar12 + 4;
          local_1d4 = local_1d4 - 1;
          local_f4 = local_174;
        } while (local_1d4 != 0);
      }
      local_1a8 = local_38;
    }
    fVar1 = param_4[0x1a];
    if (fVar1 == 0.0) {
      local_f0 = DAT_01b057d0;
      local_e0 = -DAT_01b057d0;
      local_ec = DAT_01b057d4;
      local_e8 = DAT_01b057d8;
      local_dc = -DAT_01b057d4;
      local_e4 = (float)DAT_01b057dc;
      local_d8 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_e8 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_e8 = pfVar5[0x12];
      }
      if (fVar1 <= local_e8) {
        local_e8 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_ec = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_ec = pfVar5[10];
      }
      if (fVar1 <= local_ec) {
        local_ec = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_f0 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_f0 = pfVar5[2];
      }
      if (fVar1 <= local_f0) {
        local_f0 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_184 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_184 = pfVar5[0x16];
      }
      if (local_184 < fVar1) {
        local_184 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_dc = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_dc = pfVar5[0xe];
      }
      if (local_dc < fVar1) {
        local_dc = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_e0 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_e0 = pfVar5[6];
      }
      if (local_e0 < fVar1) {
        local_e0 = fVar1;
      }
      local_d8 = local_184;
    }
    else {
      local_1d4 = (uint)fVar1 >> 1 & local_1a8;
      iVar10 = param_1 + (((uint)fVar1 >> 1) >> (bVar9 & 0x1f)) * 0x10;
      puVar8 = (undefined4 *)((*(uint *)(iVar10 + 0xc) & 0xc0ffffff) * local_4c + local_50);
      local_140 = 0;
      local_150 = *puVar8;
      local_14c = puVar8[1];
      local_144 = puVar8[3];
      local_148 = puVar8[2];
      iVar6 = 0;
      local_13c = 0;
      local_138 = 0;
      local_134 = 0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar6 * 2) = *(undefined2 *)((int)&local_150 + iVar11);
        *(undefined2 *)((int)&local_160 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar11 = 0;
      do {
        *(undefined2 *)((int)&local_170 + iVar6 * 2) = *(undefined2 *)((int)&local_148 + iVar11);
        *(undefined2 *)((int)&local_170 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar11)
        ;
        iVar6 = iVar6 + 2;
        iVar11 = iVar11 + 2;
      } while (iVar6 < 8);
      local_180 = (float)local_160 * local_80 - local_b0[0];
      local_f0 = local_180;
      local_17c = local_7c * (float)local_15c - local_b0[1];
      local_ec = local_17c;
      local_178 = local_78 * (float)local_158 - local_b0[2];
      local_e8 = local_178;
      local_174 = local_74 * (float)local_154 - local_b0[3];
      local_e4 = local_174;
      local_1a0 = (float)local_170 * local_80 - local_b0[0];
      local_e0 = local_1a0;
      local_19c = local_7c * (float)local_16c - local_b0[1];
      local_dc = local_19c;
      local_198 = local_78 * (float)local_168 - local_b0[2];
      local_d8 = local_198;
      local_194 = local_74 * (float)local_164 - local_b0[3];
      local_d4 = local_194;
      if (1 < (int)(local_1d4 + 1)) {
        puVar12 = (uint *)(iVar10 + 0x1c);
        local_140 = 0;
        local_13c = 0;
        local_138 = 0;
        local_134 = 0;
        do {
          puVar8 = (undefined4 *)((*puVar12 & 0xc0ffffff) * local_4c + local_50);
          local_150 = *puVar8;
          local_14c = puVar8[1];
          local_148 = puVar8[2];
          iVar10 = 0;
          local_144 = puVar8[3];
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6)
            ;
            *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_140 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6)
            ;
            *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_138 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          local_1a0 = (float)local_160 * local_80 - local_b0[0];
          local_130 = local_1a0;
          local_19c = local_7c * (float)local_15c - local_b0[1];
          local_12c = local_19c;
          local_198 = local_78 * (float)local_158 - local_b0[2];
          local_128 = local_198;
          local_194 = local_74 * (float)local_154 - local_b0[3];
          local_124 = local_194;
          local_180 = (float)local_170 * local_80 - local_b0[0];
          local_120 = local_180;
          local_17c = local_7c * (float)local_16c - local_b0[1];
          local_11c = local_17c;
          local_178 = local_78 * (float)local_168 - local_b0[2];
          local_118 = local_178;
          local_174 = local_74 * (float)local_164 - local_b0[3];
          local_114 = local_174;
          if (local_f0 <= local_1a0) {
            local_1a0 = local_f0;
          }
          local_f0 = local_1a0;
          if (local_ec <= local_19c) {
            local_19c = local_ec;
          }
          local_ec = local_19c;
          if (local_e8 <= local_198) {
            local_198 = local_e8;
          }
          local_e8 = local_198;
          if (local_e4 <= local_194) {
            local_194 = local_e4;
          }
          local_e4 = local_194;
          if (local_180 < local_e0) {
            local_180 = local_e0;
          }
          local_e0 = local_180;
          if (local_17c < local_dc) {
            local_17c = local_dc;
          }
          local_dc = local_17c;
          if (local_178 < local_d8) {
            local_178 = local_d8;
          }
          local_d8 = local_178;
          if (local_174 < local_d4) {
            local_174 = local_d4;
          }
          puVar12 = puVar12 + 4;
          local_1d4 = local_1d4 - 1;
          local_d4 = local_174;
        } while (local_1d4 != 0);
      }
      local_1a8 = local_38;
    }
    fVar1 = param_4[0x1b];
    if (fVar1 == 0.0) {
      local_130 = DAT_01b057d0;
      local_12c = DAT_01b057d4;
      local_128 = DAT_01b057d8;
      local_1a0 = -DAT_01b057d0;
      local_19c = -DAT_01b057d4;
      local_198 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_128 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_128 = pfVar5[0x12];
      }
      if (fVar1 <= local_128) {
        local_128 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_12c = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_12c = pfVar5[10];
      }
      if (fVar1 <= local_12c) {
        local_12c = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_130 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_130 = pfVar5[2];
      }
      if (fVar1 <= local_130) {
        local_130 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_198 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_198 = pfVar5[0x16];
      }
      if (local_198 < fVar1) {
        local_198 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_19c = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_19c = pfVar5[0xe];
      }
      if (local_19c < fVar1) {
        local_19c = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_1a0 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_1a0 = pfVar5[6];
      }
      if (local_1a0 < fVar1) {
        local_1a0 = fVar1;
      }
    }
    else {
      local_1d4 = local_1a8 & (uint)fVar1 >> 1;
      local_140 = 0;
      param_1 = param_1 + (((uint)fVar1 >> 1) >> (bVar9 & 0x1f)) * 0x10;
      puVar8 = (undefined4 *)((*(uint *)(param_1 + 0xc) & 0xc0ffffff) * local_4c + local_50);
      local_13c = 0;
      local_150 = *puVar8;
      local_14c = puVar8[1];
      local_144 = puVar8[3];
      local_148 = puVar8[2];
      iVar10 = 0;
      local_138 = 0;
      local_134 = 0;
      iVar6 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6);
        *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar6)
        ;
        iVar10 = iVar10 + 2;
        iVar6 = iVar6 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar6 = 0;
      do {
        *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6);
        *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar6)
        ;
        iVar10 = iVar10 + 2;
        iVar6 = iVar6 + 2;
      } while (iVar10 < 8);
      local_180 = (float)local_160 * local_80 - local_b0[0];
      local_130 = local_180;
      local_17c = local_7c * (float)local_15c - local_b0[1];
      local_12c = local_17c;
      local_178 = local_78 * (float)local_158 - local_b0[2];
      local_128 = local_178;
      local_174 = local_74 * (float)local_154 - local_b0[3];
      local_124 = local_174;
      local_1a0 = local_80 * (float)local_170 - local_b0[0];
      local_120 = local_1a0;
      local_19c = local_7c * (float)local_16c - local_b0[1];
      local_11c = local_19c;
      local_198 = local_78 * (float)local_168 - local_b0[2];
      local_118 = local_198;
      local_194 = local_74 * (float)local_164 - local_b0[3];
      local_114 = local_194;
      if (1 < (int)(local_1d4 + 1)) {
        puVar12 = (uint *)(param_1 + 0x1c);
        local_140 = 0;
        local_13c = 0;
        local_138 = 0;
        local_134 = 0;
        do {
          puVar8 = (undefined4 *)((*puVar12 & 0xc0ffffff) * local_4c + local_50);
          local_150 = *puVar8;
          local_14c = puVar8[1];
          local_144 = puVar8[3];
          local_148 = puVar8[2];
          iVar10 = 0;
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6)
            ;
            *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_140 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          iVar10 = 0;
          iVar6 = 0;
          do {
            *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6)
            ;
            *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) =
                 *(undefined2 *)((int)&local_138 + iVar6);
            iVar10 = iVar10 + 2;
            iVar6 = iVar6 + 2;
          } while (iVar10 < 8);
          local_1a0 = (float)local_160 * local_80 - local_b0[0];
          local_30 = local_1a0;
          local_19c = local_7c * (float)local_15c - local_b0[1];
          local_2c = local_19c;
          local_198 = local_78 * (float)local_158 - local_b0[2];
          local_28 = local_198;
          local_194 = local_74 * (float)local_154 - local_b0[3];
          local_24 = local_194;
          local_180 = local_80 * (float)local_170 - local_b0[0];
          local_20 = local_180;
          local_17c = local_7c * (float)local_16c - local_b0[1];
          local_1c = local_17c;
          local_178 = local_78 * (float)local_168 - local_b0[2];
          local_18 = local_178;
          local_174 = local_74 * (float)local_164 - local_b0[3];
          local_14 = local_174;
          if (local_130 <= local_1a0) {
            local_1a0 = local_130;
          }
          local_130 = local_1a0;
          if (local_12c <= local_19c) {
            local_19c = local_12c;
          }
          local_12c = local_19c;
          if (local_128 <= local_198) {
            local_198 = local_128;
          }
          local_128 = local_198;
          if (local_124 <= local_194) {
            local_194 = local_124;
          }
          local_124 = local_194;
          local_1a0 = local_180;
          if (local_180 < local_120) {
            local_1a0 = local_120;
          }
          local_120 = local_1a0;
          local_19c = local_17c;
          if (local_17c < local_11c) {
            local_19c = local_11c;
          }
          local_11c = local_19c;
          local_198 = local_178;
          if (local_178 < local_118) {
            local_198 = local_118;
          }
          local_118 = local_198;
          if (local_174 < local_114) {
            local_174 = local_114;
          }
          puVar12 = puVar12 + 4;
          local_1d4 = local_1d4 - 1;
          local_114 = local_174;
        } while (local_1d4 != 0);
      }
    }
    *param_4 = local_d0;
    param_4[1] = local_110;
    param_4[2] = local_f0;
    param_4[4] = local_c0;
    param_4[3] = local_130;
    param_4[5] = local_100;
    param_4[6] = local_e0;
    param_4[8] = local_cc;
    param_4[7] = local_1a0;
    param_4[9] = local_10c;
    param_4[10] = local_ec;
    param_4[0xb] = local_12c;
    param_4[0xc] = local_bc;
    param_4[0xd] = local_fc;
    param_4[0xe] = local_dc;
    param_4[0xf] = local_19c;
    param_4[0x10] = local_c8;
    param_4[0x11] = local_108;
    param_4[0x12] = local_e8;
    param_4[0x13] = local_128;
    param_4[0x14] = local_b8;
    param_4[0x15] = local_f8;
    param_4[0x16] = local_d8;
    param_4[0x17] = local_198;
    return;
  }
  fVar1 = param_4[0x18];
  if (fVar1 == 0.0) {
    local_130 = DAT_01b057d0;
    local_120 = -DAT_01b057d0;
    local_12c = DAT_01b057d4;
    local_128 = DAT_01b057d8;
    local_11c = -DAT_01b057d4;
    local_124 = (float)DAT_01b057dc;
    local_184 = -DAT_01b057d8;
LAB_00a81c13:
    local_118 = local_184;
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_128 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_128 = pfVar5[0x12];
      }
      if (fVar1 <= local_128) {
        local_128 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_12c = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_12c = pfVar5[10];
      }
      if (fVar1 <= local_12c) {
        local_12c = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_130 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_130 = pfVar5[2];
      }
      if (fVar1 <= local_130) {
        local_130 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_184 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_184 = pfVar5[0x16];
      }
      if (local_184 < fVar1) {
        local_184 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_11c = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_11c = pfVar5[0xe];
      }
      if (local_11c < fVar1) {
        local_11c = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_120 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_120 = pfVar5[6];
      }
      if (local_120 < fVar1) {
        local_120 = fVar1;
      }
      goto LAB_00a81c13;
    }
    puVar8 = (undefined4 *)(((uint)fVar1 >> 1) * *(int *)(in_ECX + 0x74) + *(int *)(in_ECX + 0x70));
    local_140 = 0;
    local_150 = *puVar8;
    local_14c = puVar8[1];
    local_144 = puVar8[3];
    local_148 = puVar8[2];
    iVar10 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6);
      *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    iVar10 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6);
      *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    local_180 = (float)local_160 * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x10);
    local_130 = local_180;
    local_17c = *(float *)(in_ECX + 0x44) * (float)local_15c - *(float *)(in_ECX + 0x14);
    local_12c = local_17c;
    local_178 = *(float *)(in_ECX + 0x48) * (float)local_158 - *(float *)(in_ECX + 0x18);
    local_128 = local_178;
    local_174 = *(float *)(in_ECX + 0x4c) * (float)local_154 - *(float *)(in_ECX + 0x1c);
    local_124 = local_174;
    local_1a0 = *(float *)(in_ECX + 0x40) * (float)local_170 - *(float *)(in_ECX + 0x10);
    local_120 = local_1a0;
    local_19c = *(float *)(in_ECX + 0x44) * (float)local_16c - *(float *)(in_ECX + 0x14);
    local_11c = local_19c;
    local_198 = (float)local_168 * *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x18);
    local_118 = local_198;
    local_194 = *(float *)(in_ECX + 0x4c) * (float)local_164 - *(float *)(in_ECX + 0x1c);
    local_114 = local_194;
  }
  fVar1 = param_4[0x19];
  if (fVar1 == 0.0) {
    local_f0 = DAT_01b057d0;
    local_e0 = -DAT_01b057d0;
    local_ec = DAT_01b057d4;
    local_e8 = DAT_01b057d8;
    local_dc = -DAT_01b057d4;
    local_e4 = (float)DAT_01b057dc;
    local_184 = -DAT_01b057d8;
LAB_00a820d3:
    local_d8 = local_184;
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
      fVar1 = pfVar5[0x11];
      if (pfVar5[0x10] <= pfVar5[0x11]) {
        fVar1 = pfVar5[0x10];
      }
      local_e8 = pfVar5[0x13];
      if (pfVar5[0x12] <= pfVar5[0x13]) {
        local_e8 = pfVar5[0x12];
      }
      if (fVar1 <= local_e8) {
        local_e8 = fVar1;
      }
      fVar1 = pfVar5[9];
      if (pfVar5[8] <= pfVar5[9]) {
        fVar1 = pfVar5[8];
      }
      local_ec = pfVar5[0xb];
      if (pfVar5[10] <= pfVar5[0xb]) {
        local_ec = pfVar5[10];
      }
      if (fVar1 <= local_ec) {
        local_ec = fVar1;
      }
      fVar1 = pfVar5[1];
      if (*pfVar5 <= pfVar5[1]) {
        fVar1 = *pfVar5;
      }
      local_f0 = pfVar5[3];
      if (pfVar5[2] <= pfVar5[3]) {
        local_f0 = pfVar5[2];
      }
      if (fVar1 <= local_f0) {
        local_f0 = fVar1;
      }
      fVar1 = pfVar5[0x15];
      if (pfVar5[0x15] < pfVar5[0x14]) {
        fVar1 = pfVar5[0x14];
      }
      local_184 = pfVar5[0x17];
      if (pfVar5[0x17] < pfVar5[0x16]) {
        local_184 = pfVar5[0x16];
      }
      if (local_184 < fVar1) {
        local_184 = fVar1;
      }
      fVar1 = pfVar5[0xd];
      if (pfVar5[0xd] < pfVar5[0xc]) {
        fVar1 = pfVar5[0xc];
      }
      local_dc = pfVar5[0xf];
      if (pfVar5[0xf] < pfVar5[0xe]) {
        local_dc = pfVar5[0xe];
      }
      if (local_dc < fVar1) {
        local_dc = fVar1;
      }
      fVar1 = pfVar5[5];
      if (pfVar5[5] < pfVar5[4]) {
        fVar1 = pfVar5[4];
      }
      local_e0 = pfVar5[7];
      if (pfVar5[7] < pfVar5[6]) {
        local_e0 = pfVar5[6];
      }
      if (local_e0 < fVar1) {
        local_e0 = fVar1;
      }
      goto LAB_00a820d3;
    }
    puVar8 = (undefined4 *)(((uint)fVar1 >> 1) * *(int *)(in_ECX + 0x74) + *(int *)(in_ECX + 0x70));
    local_140 = 0;
    local_150 = *puVar8;
    local_14c = puVar8[1];
    local_144 = puVar8[3];
    local_148 = puVar8[2];
    iVar10 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6);
      *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    iVar10 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6);
      *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    local_180 = (float)local_160 * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x10);
    local_f0 = local_180;
    local_17c = *(float *)(in_ECX + 0x44) * (float)local_15c - *(float *)(in_ECX + 0x14);
    local_ec = local_17c;
    local_178 = *(float *)(in_ECX + 0x48) * (float)local_158 - *(float *)(in_ECX + 0x18);
    local_e8 = local_178;
    local_174 = *(float *)(in_ECX + 0x4c) * (float)local_154 - *(float *)(in_ECX + 0x1c);
    local_e4 = local_174;
    local_1a0 = *(float *)(in_ECX + 0x40) * (float)local_170 - *(float *)(in_ECX + 0x10);
    local_e0 = local_1a0;
    local_19c = *(float *)(in_ECX + 0x44) * (float)local_16c - *(float *)(in_ECX + 0x14);
    local_dc = local_19c;
    local_198 = (float)local_168 * *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x18);
    local_d8 = local_198;
    local_194 = *(float *)(in_ECX + 0x4c) * (float)local_164 - *(float *)(in_ECX + 0x1c);
    local_d4 = local_194;
  }
  fVar1 = param_4[0x1a];
  if (fVar1 == 0.0) {
    local_110 = DAT_01b057d0;
    local_100 = -DAT_01b057d0;
    local_10c = DAT_01b057d4;
    local_108 = DAT_01b057d8;
    local_fc = -DAT_01b057d4;
    local_104 = (float)DAT_01b057dc;
    local_184 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar1 & 1) != 0) {
      puVar8 = (undefined4 *)
               (((uint)fVar1 >> 1) * *(int *)(in_ECX + 0x74) + *(int *)(in_ECX + 0x70));
      local_140 = 0;
      local_150 = *puVar8;
      local_14c = puVar8[1];
      local_144 = puVar8[3];
      local_148 = puVar8[2];
      iVar10 = 0;
      local_13c = 0;
      local_138 = 0;
      local_134 = 0;
      iVar6 = 0;
      do {
        *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6);
        *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar6)
        ;
        iVar10 = iVar10 + 2;
        iVar6 = iVar6 + 2;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar6 = 0;
      do {
        *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6);
        *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar6)
        ;
        iVar10 = iVar10 + 2;
        iVar6 = iVar6 + 2;
      } while (iVar10 < 8);
      local_180 = (float)local_160 * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x10);
      local_110 = local_180;
      local_17c = *(float *)(in_ECX + 0x44) * (float)local_15c - *(float *)(in_ECX + 0x14);
      local_10c = local_17c;
      local_178 = *(float *)(in_ECX + 0x48) * (float)local_158 - *(float *)(in_ECX + 0x18);
      local_108 = local_178;
      local_174 = *(float *)(in_ECX + 0x4c) * (float)local_154 - *(float *)(in_ECX + 0x1c);
      local_104 = local_174;
      local_1a0 = (float)local_170 * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x10);
      local_100 = local_1a0;
      local_19c = *(float *)(in_ECX + 0x44) * (float)local_16c - *(float *)(in_ECX + 0x14);
      local_fc = local_19c;
      local_198 = *(float *)(in_ECX + 0x48) * (float)local_168 - *(float *)(in_ECX + 0x18);
      local_f8 = local_198;
      local_194 = *(float *)(in_ECX + 0x4c) * (float)local_164 - *(float *)(in_ECX + 0x1c);
      local_f4 = local_194;
      goto LAB_00a8259e;
    }
    pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
    fVar1 = pfVar5[0x11];
    if (pfVar5[0x10] <= pfVar5[0x11]) {
      fVar1 = pfVar5[0x10];
    }
    local_108 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      local_108 = pfVar5[0x12];
    }
    if (fVar1 <= local_108) {
      local_108 = fVar1;
    }
    fVar1 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar1 = pfVar5[8];
    }
    local_10c = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      local_10c = pfVar5[10];
    }
    if (fVar1 <= local_10c) {
      local_10c = fVar1;
    }
    fVar1 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar1 = *pfVar5;
    }
    local_110 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_110 = pfVar5[2];
    }
    if (fVar1 <= local_110) {
      local_110 = fVar1;
    }
    fVar1 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar1 = pfVar5[0x14];
    }
    local_184 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      local_184 = pfVar5[0x16];
    }
    if (local_184 < fVar1) {
      local_184 = fVar1;
    }
    fVar1 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar1 = pfVar5[0xc];
    }
    local_fc = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      local_fc = pfVar5[0xe];
    }
    if (local_fc < fVar1) {
      local_fc = fVar1;
    }
    fVar1 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar1 = pfVar5[4];
    }
    local_100 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      local_100 = pfVar5[6];
    }
    if (local_100 < fVar1) {
      local_100 = fVar1;
    }
  }
  local_f8 = local_184;
LAB_00a8259e:
  fVar1 = param_4[0x1b];
  if (fVar1 == 0.0) {
    local_d0 = DAT_01b057d0;
    fVar1 = -DAT_01b057d0;
    local_cc = DAT_01b057d4;
    fVar2 = -DAT_01b057d4;
    local_c8 = DAT_01b057d8;
    fVar3 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_3);
    fVar1 = pfVar5[0x11];
    if (pfVar5[0x10] <= pfVar5[0x11]) {
      fVar1 = pfVar5[0x10];
    }
    local_c8 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      local_c8 = pfVar5[0x12];
    }
    if (fVar1 <= local_c8) {
      local_c8 = fVar1;
    }
    fVar1 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar1 = pfVar5[8];
    }
    local_cc = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      local_cc = pfVar5[10];
    }
    if (fVar1 <= local_cc) {
      local_cc = fVar1;
    }
    fVar1 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar1 = *pfVar5;
    }
    local_d0 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_d0 = pfVar5[2];
    }
    if (fVar1 <= local_d0) {
      local_d0 = fVar1;
    }
    fVar1 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar1 = pfVar5[0x14];
    }
    fVar3 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      fVar3 = pfVar5[0x16];
    }
    if (fVar3 < fVar1) {
      fVar3 = fVar1;
    }
    fVar1 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar1 = pfVar5[0xc];
    }
    fVar2 = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      fVar2 = pfVar5[0xe];
    }
    if (fVar2 < fVar1) {
      fVar2 = fVar1;
    }
    fVar4 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar4 = pfVar5[4];
    }
    fVar1 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      fVar1 = pfVar5[6];
    }
    if (fVar1 < fVar4) {
      fVar1 = fVar4;
    }
  }
  else {
    puVar8 = (undefined4 *)(((uint)fVar1 >> 1) * *(int *)(in_ECX + 0x74) + *(int *)(in_ECX + 0x70));
    local_140 = 0;
    local_150 = *puVar8;
    local_14c = puVar8[1];
    local_144 = puVar8[3];
    local_148 = puVar8[2];
    iVar10 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_160 + iVar10 * 2) = *(undefined2 *)((int)&local_150 + iVar6);
      *(undefined2 *)((int)&local_160 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_140 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    iVar10 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_170 + iVar10 * 2) = *(undefined2 *)((int)&local_148 + iVar6);
      *(undefined2 *)((int)&local_170 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_138 + iVar6);
      iVar10 = iVar10 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar10 < 8);
    local_d0 = *(float *)(in_ECX + 0x40) * (float)local_160 - *(float *)(in_ECX + 0x10);
    local_cc = *(float *)(in_ECX + 0x44) * (float)local_15c - *(float *)(in_ECX + 0x14);
    local_c8 = *(float *)(in_ECX + 0x48) * (float)local_158 - *(float *)(in_ECX + 0x18);
    fVar1 = *(float *)(in_ECX + 0x40) * (float)local_170 - *(float *)(in_ECX + 0x10);
    fVar2 = *(float *)(in_ECX + 0x44) * (float)local_16c - *(float *)(in_ECX + 0x14);
    fVar3 = (float)local_168 * *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x18);
  }
  *param_4 = local_130;
  param_4[1] = local_f0;
  param_4[2] = local_110;
  param_4[4] = local_120;
  param_4[3] = local_d0;
  param_4[5] = local_e0;
  param_4[6] = local_100;
  param_4[8] = local_12c;
  param_4[7] = fVar1;
  param_4[9] = local_ec;
  param_4[10] = local_10c;
  param_4[0xb] = local_cc;
  param_4[0xc] = local_11c;
  param_4[0xd] = local_dc;
  param_4[0xe] = local_fc;
  param_4[0xf] = fVar2;
  param_4[0x10] = local_128;
  param_4[0x11] = local_e8;
  param_4[0x12] = local_108;
  param_4[0x13] = local_c8;
  param_4[0x14] = local_118;
  param_4[0x15] = local_d8;
  param_4[0x16] = local_f8;
  param_4[0x17] = fVar3;
  return;
}

