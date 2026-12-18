// rea decompile_all
// name: FUN_004cdd80
// address: 0x4cdd80
// body: available
// range: 0x4cdd80-0x4ce3d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cdd80(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  float10 fVar17;
  uint local_1f4;
  uint local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1dc;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 local_130 [16];
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined1 local_100 [16];
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0 [4];
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_90 [4];
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_50 [76];
  
  iVar2 = *param_1;
  iVar12 = *(int *)(iVar2 + 0x1c) + iVar2 + 0x18;
  uVar3 = *(uint *)(iVar2 + 0x10);
  local_1ec = 0;
  if (uVar3 == 0) {
    *(undefined4 *)param_1[6] = 0;
    return;
  }
  local_1e8 = 0;
  local_1dc = 0;
  do {
    iVar7 = *(int *)(iVar2 + 0x10 + local_1ec * 4 + *(int *)(iVar2 + 0x14));
    pfVar6 = (float *)(param_1[2] + local_1dc);
    pfVar10 = (float *)(iVar7 * 0x20 + param_1[1]);
    pfVar13 = (float *)(param_1[4] + local_1e8);
    local_150 = *pfVar10;
    fStack_14c = pfVar10[1];
    fStack_148 = pfVar10[2];
    fStack_144 = pfVar10[3];
    local_f0 = local_150 - *pfVar6;
    fStack_ec = fStack_14c - pfVar6[1];
    fStack_e8 = fStack_148 - pfVar6[2];
    fStack_e4 = fStack_144 - pfVar6[3];
    *pfVar6 = *pfVar10;
    pfVar6[1] = pfVar10[1];
    pfVar6[2] = pfVar10[2];
    pfVar6[3] = pfVar10[3];
    pfVar6[0x10] = 0.0;
    pfVar6[0x11] = 0.0;
    pfVar6[0x12] = 0.0;
    pfVar6[0x13] = 0.0;
    pfVar13[0xc] = 0.0;
    pfVar13[0xd] = 0.0;
    pfVar13[0xe] = 0.0;
    pfVar16 = pfVar6 + 4;
    pfVar13[0xf] = 0.0;
    FUN_004290e0(pfVar16);
    FUN_004290e0(pfVar13);
    local_90[0] = *pfVar16;
    local_80 = pfVar6[5];
    local_70 = pfVar6[6];
    local_60 = pfVar6[7];
    local_90[1] = pfVar6[8];
    fStack_7c = pfVar6[9];
    fStack_6c = pfVar6[10];
    fStack_5c = pfVar6[0xb];
    local_90[3] = pfVar6[0x10];
    fStack_74 = pfVar6[0x11];
    fStack_64 = pfVar6[0x12];
    fStack_54 = pfVar6[0x13];
    local_90[2] = pfVar6[0xc];
    fStack_78 = pfVar6[0xd];
    fStack_68 = pfVar6[0xe];
    fStack_58 = pfVar6[0xf];
    iVar7 = iVar7 * 0x30 + iVar12;
    if (-1 < *(int *)(iVar7 + 0xc)) {
      do {
        iVar11 = *(int *)(iVar7 + 0xc) * 0x30;
        fVar1 = *(float *)(iVar12 + 0x20 + iVar11);
        pfVar8 = (float *)(*(int *)(iVar7 + 0xc) * 0x20 + param_1[1]);
        iVar7 = iVar12 + iVar11;
        pfVar9 = (float *)(param_1[3] + iVar11);
        *pfVar8 = *pfVar8 + fVar1 * local_f0;
        pfVar8[1] = pfVar8[1] + fVar1 * fStack_ec;
        pfVar8[2] = pfVar8[2] + fVar1 * fStack_e8;
        pfVar8[3] = pfVar8[3] + fVar1 * fStack_e4;
        FUN_00428e50(local_130,local_100,*(undefined4 *)(iVar7 + 0x24));
        FUN_004298a0(local_130);
        pfVar6 = local_90;
        pfVar14 = local_d0;
        for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar14 = pfVar14 + 1;
        }
        FUN_0041c3c0(local_d0,local_d0,local_50);
        local_180 = *pfVar8;
        fStack_17c = pfVar8[1];
        fStack_178 = pfVar8[2];
        fStack_174 = pfVar8[3];
        local_120 = local_180 - *pfVar10;
        fStack_11c = fStack_17c - pfVar10[1];
        fStack_118 = fStack_178 - pfVar10[2];
        fStack_114 = fStack_174 - pfVar10[3];
        fVar1 = pfVar10[1];
        fVar4 = pfVar10[2];
        fVar5 = pfVar10[3];
        *pfVar8 = local_120 * local_d0[0] + fStack_11c * local_c0 + fStack_118 * local_b0 + *pfVar10
        ;
        pfVar8[1] = local_120 * local_d0[1] + fStack_11c * fStack_bc + fStack_118 * fStack_ac +
                    fVar1;
        pfVar8[2] = local_120 * local_d0[2] + fStack_11c * fStack_b8 + fStack_118 * fStack_a8 +
                    fVar4;
        pfVar8[3] = local_120 * local_d0[3] + fStack_11c * fStack_b4 + fStack_118 * fStack_a4 +
                    fVar5;
        pfVar9[5] = -*(float *)(iVar2 + 8) + pfVar9[5];
        local_1a0 = pfVar8[4];
        fStack_19c = pfVar8[5];
        fStack_198 = pfVar8[6];
        fStack_194 = pfVar8[7];
        fVar17 = (float10)FUN_0041c000(&local_1a0);
        fVar1 = (float)(-(float10)*(float *)(iVar2 + 0xc) * fVar17);
        pfVar9[4] = fVar1 * local_1a0 + pfVar9[4];
        pfVar9[5] = fVar1 * fStack_19c + pfVar9[5];
        pfVar9[6] = fVar1 * fStack_198 + pfVar9[6];
        pfVar9[7] = fVar1 * fStack_194 + pfVar9[7];
        local_170 = *pfVar8;
        fStack_16c = pfVar8[1];
        fStack_168 = pfVar8[2];
        fStack_164 = pfVar8[3];
        local_1b0 = local_170 - *pfVar10;
        fStack_1ac = fStack_16c - pfVar10[1];
        fStack_1a8 = fStack_168 - pfVar10[2];
        fStack_1a4 = fStack_164 - pfVar10[3];
        fVar17 = (float10)FUN_004133b0(fStack_1ac * fStack_1ac + local_1b0 * local_1b0 +
                                       fStack_1a8 * fStack_1a8);
        if ((float10)0.01 < fVar17) {
          FUN_0041c000(&local_1b0);
          fVar1 = *(float *)(iVar7 + 0x18);
          pfVar9[4] = fVar1 * local_1b0 + pfVar9[4];
          pfVar9[5] = fVar1 * fStack_1ac + pfVar9[5];
          pfVar9[6] = fVar1 * fStack_1a8 + pfVar9[6];
          pfVar9[7] = fVar1 * fStack_1a4 + pfVar9[7];
        }
        local_160 = *pfVar9;
        fStack_158 = pfVar9[2];
        fStack_15c = pfVar9[1];
        fStack_154 = pfVar9[3];
        local_190 = local_160 - *pfVar8;
        fStack_18c = fStack_15c - pfVar8[1];
        fStack_188 = fStack_158 - pfVar8[2];
        fStack_184 = fStack_154 - pfVar8[3];
        fVar17 = (float10)FUN_004133b0(local_190 * local_190 + fStack_18c * fStack_18c +
                                       fStack_188 * fStack_188);
        if ((float10)0.01 < fVar17) {
          FUN_0041c000(&local_190);
          fVar1 = *(float *)(iVar7 + 0x1c);
          pfVar9[4] = fVar1 * local_190 + pfVar9[4];
          pfVar9[5] = fVar1 * fStack_18c + pfVar9[5];
          pfVar9[6] = fVar1 * fStack_188 + pfVar9[6];
          pfVar9[7] = fVar1 * fStack_184 + pfVar9[7];
        }
        if (*(int *)param_1[6] != 0) {
          local_110 = pfVar9[4];
          fStack_10c = pfVar9[5];
          fStack_108 = pfVar9[6];
          fStack_104 = pfVar9[7];
          local_1f4 = 0;
          local_1e4 = 0;
          do {
            piVar15 = (int *)(param_1[5] + local_1e4);
            if (*piVar15 == 1) {
              FUN_004134b0(piVar15[1],piVar15[2],piVar15[3],0x3f800000);
              local_140 = *pfVar8;
              fStack_13c = pfVar8[1];
              fStack_138 = pfVar8[2];
              fStack_134 = pfVar8[3];
              local_1c0 = local_140 - local_e0;
              fStack_1bc = fStack_13c - fStack_dc;
              fStack_1b8 = fStack_138 - fStack_d8;
              fStack_1b4 = fStack_134 - fStack_d4;
              fVar17 = (float10)FUN_004133b0(local_1c0 * local_1c0 + fStack_1bc * fStack_1bc +
                                             fStack_1b8 * fStack_1b8);
              if ((float10)0.01 < fVar17) {
                FUN_0041c000(&local_1c0);
              }
            }
            else {
              FUN_004134b0(piVar15[1],piVar15[2],piVar15[3],0);
            }
            fVar1 = (float)piVar15[4];
            local_1e4 = local_1e4 + 0x14;
            local_110 = fVar1 * local_1c0 + local_110;
            fStack_10c = fVar1 * fStack_1bc + fStack_10c;
            fStack_108 = fVar1 * fStack_1b8 + fStack_108;
            fStack_104 = fVar1 * fStack_1b4 + fStack_104;
            pfVar9[4] = local_110;
            pfVar9[5] = fStack_10c;
            pfVar9[6] = fStack_108;
            pfVar9[7] = fStack_104;
            local_1f4 = local_1f4 + 1;
          } while (local_1f4 < *(uint *)param_1[6]);
        }
      } while (-1 < *(int *)(iVar7 + 0xc));
    }
    local_1dc = local_1dc + 0x50;
    local_1e8 = local_1e8 + 0x80;
    local_1ec = local_1ec + 1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar16 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar16 = pfVar16 + 1;
    }
  } while (local_1ec < uVar3);
  *(undefined4 *)param_1[6] = 0;
  return;
}

