// rea decompile_all
// name: FUN_00d0ad20
// address: 0xd0ad20
// body: available
// range: 0xd0ad20-0xd0b858 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0ad20(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float *pfVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float local_210;
  int local_20c [3];
  float local_200;
  int local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  float local_1a4;
  undefined4 local_1a0 [12];
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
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
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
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
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_60;
  float local_5c;
  float local_58;
  float *local_48 [2];
  float local_40;
  float local_3c;
  undefined1 local_28 [4];
  undefined1 local_24 [12];
  float local_18;
  
  local_1a8 = in_ECX;
  if (*(int *)(in_ECX + 0x24) < (int)(*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    FUN_009afcb0(&PTR_vftable_01b05524,in_ECX + 0x20,0x40,0,*(int *)(in_ECX + 0x24));
  }
  local_20c[1] = 0;
  local_20c[0] = 0;
  local_20c[2] = 0x80000000;
  *(int *)(in_ECX + 0x1c) = (1 << (*(byte *)(in_ECX + 0x18) & 0x1f)) + -1;
  local_200 = 0.0;
  local_1f4 = 0.0;
  local_1fc = 0;
  local_1f8 = 0;
  local_1b0 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    local_1ac = 0;
    do {
      puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x20) + local_1ac);
      local_1f0 = 0x3f800000;
      puVar10 = puVar9;
      puVar12 = local_1a0;
      for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      local_1ec = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      fVar14 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1bc = (float)fVar14;
      local_1f0 = 0;
      local_1ec = 0x3f800000;
      local_1e8 = 0;
      local_1e4 = 0;
      fVar14 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1b4 = (float)fVar14;
      local_1f0 = 0;
      local_1ec = 0;
      local_1e8 = 0x3f800000;
      local_1e4 = 0;
      fVar14 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1b8 = (float)fVar14;
      local_1f0 = 0xbf800000;
      local_1ec = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      fVar14 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1a4 = (float)-fVar14;
      local_1f0 = 0;
      local_1ec = 0xbf800000;
      local_1e8 = 0;
      local_1e4 = 0;
      fVar14 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1f0 = 0;
      local_1ec = 0;
      local_1e8 = 0xbf800000;
      local_1e4 = 0;
      fVar15 = (float10)FUN_00db3ee0(puVar9[0xc],local_1a0,&local_1f0);
      local_1d0 = local_1bc;
      local_1cc = local_1b4;
      local_1c8 = local_1b8;
      local_1c4 = 0.0;
      local_1e0 = local_1a4;
      local_1d8 = (float)-fVar15;
      local_1d4 = 0.0;
      local_1dc = (float)-fVar14;
      cVar4 = FUN_00e79a30();
      if (cVar4 != '\0') {
        fVar5 = local_200;
        if (local_200 == 0.0) {
          FUN_00a8a120(local_24,1);
          fVar5 = local_200;
        }
        fVar2 = local_1f4;
        iVar8 = (int)fVar5 * 0x30;
        local_200 = *(float *)(iVar8 + local_20c[0]);
        *(int *)(local_20c[0] + 0x28 + iVar8) = local_1b0;
        pfVar6 = (float *)(local_20c[0] + iVar8);
        pfVar6[9] = 0.0;
        *pfVar6 = local_1e0;
        pfVar6[1] = local_1dc;
        pfVar6[2] = local_1d8;
        pfVar6[3] = local_1d4;
        pfVar6[4] = local_1d0;
        pfVar6[5] = local_1cc;
        pfVar6[6] = local_1c8;
        pfVar6[7] = local_1c4;
        local_170 = *(float *)(iVar8 + local_20c[0]);
        local_16c = *(float *)(iVar8 + 4 + local_20c[0]);
        local_168 = *(float *)(iVar8 + 8 + local_20c[0]);
        local_164 = *(float *)(iVar8 + 0xc + local_20c[0]);
        local_160 = *(float *)(iVar8 + 0x10 + local_20c[0]);
        local_15c = *(float *)(iVar8 + 0x14 + local_20c[0]);
        local_158 = *(float *)(iVar8 + 0x18 + local_20c[0]);
        local_154 = *(float *)(iVar8 + 0x1c + local_20c[0]);
        local_210 = fVar5;
        if (local_1f4 == 0.0) {
          *(undefined4 *)(iVar8 + 0x20 + local_20c[0]) = 0;
          fVar1 = local_200;
          local_1f4 = fVar5;
        }
        else {
          if (local_200 == 0.0) {
            piVar7 = (int *)FUN_00a8a120(local_28,1);
            fVar1 = local_200;
            if (*piVar7 != 0) goto LAB_00d0b7bd;
          }
          fVar1 = *(float *)((int)local_200 * 0x30 + local_20c[0]);
          pfVar6 = (float *)((int)fVar2 * 0x30 + local_20c[0]);
          pfVar13 = (float *)((int)local_200 * 0x30 + local_20c[0]);
          if (pfVar6[9] != 0.0) {
            local_70 = local_160 + local_170;
            local_6c = local_15c + local_16c;
            local_68 = local_168 + local_158;
            local_60 = local_160 - local_170;
            local_5c = local_15c - local_16c;
            local_58 = local_158 - local_168;
            local_1a4 = local_16c;
            local_1b8 = local_168;
            local_1b4 = local_164;
            local_98 = local_160;
            local_9c = local_15c;
            local_94 = local_158;
            do {
              local_48[0] = (float *)((int)pfVar6[9] * 0x30 + local_20c[0]);
              local_48[1] = (float *)((int)pfVar6[10] * 0x30 + local_20c[0]);
              local_140 = local_170;
              if (*pfVar6 <= local_170) {
                local_140 = *pfVar6;
              }
              *pfVar6 = local_140;
              local_138 = local_16c;
              if (pfVar6[1] <= local_16c) {
                local_138 = pfVar6[1];
              }
              pfVar6[1] = local_138;
              local_f8 = local_168;
              if (pfVar6[2] <= local_168) {
                local_f8 = pfVar6[2];
              }
              pfVar6[2] = local_f8;
              local_f0 = local_164;
              if (pfVar6[3] <= local_164) {
                local_f0 = pfVar6[3];
              }
              pfVar6[3] = local_f0;
              local_14c = local_160;
              if (local_160 < pfVar6[4]) {
                local_14c = pfVar6[4];
              }
              pfVar6[4] = local_14c;
              local_150 = local_15c;
              if (local_15c < pfVar6[5]) {
                local_150 = pfVar6[5];
              }
              pfVar6[5] = local_150;
              local_134 = local_158;
              if (local_158 < pfVar6[6]) {
                local_134 = pfVar6[6];
              }
              pfVar6[6] = local_134;
              local_f4 = local_154;
              if (local_154 < pfVar6[7]) {
                local_f4 = pfVar6[7];
              }
              pfVar6[7] = local_f4;
              local_e0 = *local_48[0];
              local_dc = local_48[0][1];
              local_d8 = local_48[0][2];
              local_d4 = local_48[0][3];
              local_d0 = local_48[0][4];
              local_cc = local_48[0][5];
              local_c8 = local_48[0][6];
              local_c4 = local_48[0][7];
              local_c0 = *local_48[1];
              local_bc = local_48[1][1];
              local_b8 = local_48[1][2];
              local_b4 = local_48[1][3];
              local_b0 = local_48[1][4];
              local_ac = local_48[1][5];
              local_a8 = local_48[1][6];
              local_a4 = local_48[1][7];
              local_18 = local_d8 + local_c8;
              local_40 = local_c0 + local_b0;
              local_3c = local_bc + local_ac;
              fVar5 = (local_e0 + local_d0) - local_70;
              fVar2 = (local_dc + local_cc) - local_6c;
              fVar3 = (local_b8 + local_a8) - local_68;
              local_110 = (local_d0 - local_e0) + local_60;
              local_10c = (local_cc - local_dc) + local_5c;
              local_108 = (local_c8 - local_d8) + local_58;
              local_130 = (local_b0 - local_c0) + local_60;
              local_12c = (local_ac - local_bc) + local_5c;
              local_128 = (local_a8 - local_b8) + local_58;
              pfVar6 = local_48[(fVar3 * fVar3 +
                                (local_40 - local_70) * (local_40 - local_70) +
                                (local_3c - local_6c) * (local_3c - local_6c)) *
                                (local_12c + local_130 + local_128) <
                                ((local_18 - local_68) * (local_18 - local_68) +
                                fVar5 * fVar5 + fVar2 * fVar2) * (local_10c + local_110 + local_108)
                               ];
            } while (pfVar6[9] != 0.0);
          }
          if (pfVar6[8] == 0.0) {
            local_1f4 = local_200;
          }
          else {
            iVar11 = local_20c[0] + (int)pfVar6[8] * 0x30;
            *(float *)(iVar11 + 0x24 +
                      (uint)(*(int *)(iVar11 + 0x28) == ((int)pfVar6 - local_20c[0]) / 0x30) * 4) =
                 local_200;
          }
          pfVar13[8] = pfVar6[8];
          pfVar13[9] = (float)(((int)pfVar6 - local_20c[0]) / 0x30);
          pfVar13[10] = local_210;
          pfVar6[8] = local_200;
          *(float *)(iVar8 + 0x20 + local_20c[0]) = local_200;
          local_90 = *pfVar6;
          local_8c = pfVar6[1];
          local_88 = pfVar6[2];
          local_84 = pfVar6[3];
          local_80 = pfVar6[4];
          local_7c = pfVar6[5];
          local_78 = pfVar6[6];
          local_74 = pfVar6[7];
          local_114 = local_170;
          if (local_90 <= local_170) {
            local_114 = local_90;
          }
          *pfVar13 = local_114;
          local_148 = local_16c;
          if (local_8c <= local_16c) {
            local_148 = local_8c;
          }
          pfVar13[1] = local_148;
          local_e4 = local_168;
          if (local_88 <= local_168) {
            local_e4 = local_88;
          }
          pfVar13[2] = local_e4;
          local_e8 = local_164;
          if (local_84 <= local_164) {
            local_e8 = local_84;
          }
          pfVar13[3] = local_e8;
          local_ec = local_160;
          if (local_160 < local_80) {
            local_ec = local_80;
          }
          pfVar13[4] = local_ec;
          local_144 = local_15c;
          if (local_15c < local_7c) {
            local_144 = local_7c;
          }
          pfVar13[5] = local_144;
          local_fc = local_158;
          if (local_158 < local_78) {
            local_fc = local_78;
          }
          pfVar13[6] = local_fc;
          local_210 = local_154;
          local_13c = local_154;
          if (local_154 < local_74) {
            local_13c = local_74;
          }
          pfVar13[7] = local_13c;
          local_1bc = local_200;
        }
LAB_00d0b7bd:
        local_200 = fVar1;
        local_1fc = local_1fc + 1;
      }
      local_1ac = local_1ac + 0x40;
      local_1b0 = local_1b0 + 1;
      in_ECX = local_1a8;
    } while (local_1b0 < *(int *)(local_1a8 + 0x24));
  }
  FUN_00aa3700(&local_210,local_1f4,1,0x20,0x10);
  if (local_210 == 0.0) {
    FUN_00aa1f50();
  }
  FUN_00a90ba0(local_20c);
  local_20c[1] = 0;
  if (-1 < local_20c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c[0],(local_20c[2] & 0x3fffffffU) * 0x30);
  }
  return;
}

