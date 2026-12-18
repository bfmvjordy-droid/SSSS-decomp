// rea decompile_all
// name: FUN_00b8fef0
// address: 0xb8fef0
// body: available
// range: 0xb8fef0-0xb906cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8fef0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 uVar8;
  char cVar9;
  char *pcVar10;
  int in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  undefined8 uVar17;
  float local_180;
  float local_17c;
  float local_178;
  undefined1 local_171;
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
  int local_13c;
  float local_138;
  float local_134;
  float local_130 [4];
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
  char local_c8;
  char local_c7;
  int local_c4;
  undefined **local_bc;
  float *local_b8;
  undefined4 local_b4;
  float local_b0;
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
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  uVar17 = FUN_00b51e10();
  local_13c = (int)uVar17;
  iVar11 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 8);
  if (iVar11 != 0) {
    local_178 = 0.0;
    if (0 < iVar11) {
      local_180 = 0.0;
      do {
        iVar11 = *(int *)(in_ECX + 4) + (int)local_180;
        iVar15 = 0;
        local_17c = (float)(iVar11 + 0x60);
        puVar13 = (undefined4 *)(iVar11 + 0x40);
        do {
          *puVar13 = puVar13[-0x10];
          puVar13[1] = puVar13[-0xf];
          puVar13[2] = puVar13[-0xe];
          puVar13[3] = puVar13[-0xd];
          uVar8 = FUN_00b58a70(local_17c,puVar13 + -8,puVar13,8,1);
          local_17c = (float)((int)local_17c + 4);
          *(undefined1 *)(iVar11 + 0x68 + iVar15) = uVar8;
          iVar15 = iVar15 + 1;
          puVar13 = puVar13 + 4;
        } while (iVar15 < 2);
        local_180 = (float)((int)local_180 + 0x70);
        local_178 = (float)((int)local_178 + 1);
      } while ((int)local_178 < *(int *)(in_ECX + 8));
    }
    piVar12 = (int *)(in_ECX + 4);
    do {
      pfVar14 = (float *)(*(int *)(in_ECX + 8) * 0x70 + -0x70 + *piVar12);
      pfVar16 = local_130;
      for (iVar11 = 0x1c; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pfVar16 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar16 = pfVar16 + 1;
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      if ((local_c8 == '\0') || (local_c7 == '\0')) {
LAB_00b9034e:
        if (local_c4 < 5) {
          local_28 = local_118 - local_130[2];
          local_24 = local_114 - local_130[3];
          fVar1 = _DAT_01b056e0 * (local_120 - local_130[0]) + local_130[0];
          local_15c = (local_11c - local_130[1]) * _DAT_01b056e0 + local_130[1];
          local_158 = local_28 * _DAT_01b056e0 + local_130[2];
          local_154 = local_24 * _DAT_01b056e0 + local_130[3];
          local_38 = local_f8 - local_108;
          local_34 = local_f4 - local_104;
          fVar7 = _DAT_01b056e0 * (local_100 - local_110) + local_110;
          fVar4 = (local_fc - local_10c) * _DAT_01b056e0 + local_10c;
          fVar2 = local_38 * _DAT_01b056e0 + local_108;
          local_164 = local_34 * _DAT_01b056e0 + local_104;
          local_180 = (local_cc + local_d0) * _DAT_01b056e0;
          fVar5 = fVar2 * fVar2 + fVar4 * fVar4 + fVar7 * fVar7;
          fVar3 = 0.0;
          local_160 = fVar1;
          if (-fVar5 < 0.0) {
            if (0.0 < fVar5) {
              fVar3 = fVar5 * 0.5;
              local_138 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f)
              ;
              fVar6 = local_138 * 1.5 - local_138 * fVar3 * local_138 * local_138;
              fVar6 = fVar6 * 1.5 - fVar6 * fVar3 * fVar6 * fVar6;
              fVar3 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar3;
              local_134 = fVar5;
            }
            else {
            }
            local_170 = fVar3 * fVar7;
            local_16c = fVar4 * fVar3;
            local_168 = fVar2 * fVar3;
            local_164 = fVar3 * local_164;
            local_150 = fVar1;
            local_14c = local_15c;
            local_148 = local_158;
            local_144 = local_154;
            uVar8 = FUN_00b58a70(&local_180,&local_170,&local_150,8,1);
            if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar12,0x70);
            }
            iVar11 = *(int *)(in_ECX + 8) * 0x70 + *piVar12;
            *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
            FUN_00b63140(local_130);
            *(float *)(iVar11 + 0x10) = fVar1;
            *(float *)(iVar11 + 0x14) = local_15c;
            *(float *)(iVar11 + 0x30) = local_170;
            *(float *)(iVar11 + 0x18) = local_158;
            *(float *)(iVar11 + 0x1c) = local_154;
            *(float *)(iVar11 + 0x34) = local_16c;
            *(float *)(iVar11 + 0x38) = local_168;
            *(float *)(iVar11 + 0x3c) = local_164;
            *(float *)(iVar11 + 0x50) = local_150;
            *(float *)(iVar11 + 0x54) = local_14c;
            *(float *)(iVar11 + 0x58) = local_148;
            *(int *)(iVar11 + 0x6c) = *(int *)(iVar11 + 0x6c) + 1;
            *(float *)(iVar11 + 100) = local_180;
            *(float *)(iVar11 + 0x5c) = local_144;
            *(undefined1 *)(iVar11 + 0x69) = uVar8;
            if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar12,0x70);
            }
            pfVar14 = (float *)(*(int *)(in_ECX + 8) * 0x70 + *piVar12);
            *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
            FUN_00b63140(local_130);
            *pfVar14 = fVar1;
            pfVar14[1] = local_15c;
            pfVar14[2] = local_158;
            pfVar14[8] = local_170;
            pfVar14[3] = local_154;
            pfVar14[9] = local_16c;
            pfVar14[10] = local_168;
            pfVar14[0xb] = local_164;
            pfVar14[0x10] = local_150;
            pfVar14[0x11] = local_14c;
            pfVar14[0x12] = local_148;
            pfVar14[0x1b] = (float)((int)pfVar14[0x1b] + 1);
            pfVar14[0x18] = local_180;
            pfVar14[0x13] = local_144;
            *(undefined1 *)(pfVar14 + 0x1a) = uVar8;
          }
        }
      }
      else {
        local_18 = local_d8 - local_e8;
        local_14 = local_d4 - local_e4;
        local_50 = _DAT_01b056e0 * (local_e0 - local_f0) + local_f0;
        local_4c = (local_dc - local_ec) * _DAT_01b056e0 + local_ec;
        local_48 = local_18 * _DAT_01b056e0 + local_e8;
        local_44 = _DAT_01b056e0 * local_14 + local_e4;
        if ((local_13c == 0) ||
           (pcVar10 = (char *)FUN_00b043b0(&local_171,&local_50,1,0), *pcVar10 != '\0')) {
          local_68 = 0;
          local_17c = (local_cc + local_d0) * _DAT_01b056e0;
          local_178 = local_17c * 0.99;
          if ((DAT_0246d4b8 & 1) == 0) {
            DAT_0246d4b8 = DAT_0246d4b8 | 1;
            DAT_0246d4b0 = 0;
            DAT_0246d4b4 = 0;
          }
          local_b0 = 0.0;
          local_ac = 0.0;
          local_a8 = 0.0;
          local_a4 = 0.0;
          local_a0 = 0.0;
          local_64 = DAT_0246d4b0;
          local_9c = 0.0;
          local_60 = DAT_0246d4b4;
          local_98 = 0.0;
          local_94 = 0.0;
          local_90 = 0.0;
          local_8c = 0.0;
          local_88 = 0.0;
          local_84 = 0.0;
          local_70 = DAT_01b057d0;
          local_6c = DAT_01b055d0;
          FUN_00b57a20(&local_50,&local_b0,1);
          fVar1 = 0.0;
          fVar2 = fVar1;
          if (NAN(local_70) || local_70 < 0.0 == (local_70 == 0.0)) {
            fVar2 = SQRT(local_70);
          }
          if (local_178 < local_6c * fVar2) {
            if (NAN(local_70) || local_70 < 0.0 == (local_70 == 0.0)) {
              fVar1 = SQRT(local_70);
            }
            if (fVar1 * local_6c < local_17c + local_17c) {
              local_ac = local_130[1];
              local_a8 = local_130[2];
              local_a0 = local_120;
              local_b0 = local_130[0];
              local_9c = local_11c;
              local_94 = local_114;
              local_a4 = local_130[3];
              local_90 = local_f0;
              local_88 = local_e8;
              local_98 = local_118;
              local_84 = local_e4;
              local_7c = local_dc;
              local_8c = local_ec;
              local_b8 = &local_b0;
              local_78 = local_d8;
              local_80 = local_e0;
              local_74 = local_d4;
              local_bc = hkgpMesh::ExternShape::vftable;
              local_b4 = 4;
              cVar9 = FUN_00b5adc0(&local_bc,-local_17c * 0.01,1);
              if (cVar9 == '\0') {
                FUN_009ca030(&PTR_vftable_01b05524,&local_f0,2);
              }
              local_bc = hkgpMesh::IConvexOverlap::IConvexShape::vftable;
              if (cVar9 == '\0') goto LAB_00b906b7;
            }
          }
          goto LAB_00b9034e;
        }
      }
LAB_00b906b7:
    } while (*(int *)(in_ECX + 8) != 0);
  }
  return;
}

