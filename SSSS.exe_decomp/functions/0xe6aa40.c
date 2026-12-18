// rea decompile_all
// name: FUN_00e6aa40
// address: 0xe6aa40
// body: available
// range: 0xe6aa40-0xe6b3bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e6aa40(int param_1,uint *param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float10 fVar20;
  float fVar21;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [35];
  
  local_194 = *(float *)(param_1 + 0x90);
  local_180 = (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) * local_194 +
              *(float *)(param_1 + 0x78);
  local_1c0 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
              *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
              *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10);
  local_17c = (*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) * local_194 +
              *(float *)(param_1 + 0x74);
  local_178 = (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * local_194 +
              *(float *)(param_1 + 0x70);
  fStack_1bc = local_1c0;
  fStack_1b8 = local_1c0;
  fStack_1b4 = local_1c0;
  fVar20 = (float10)FUN_00e6a9d0(param_2[0x1d],param_2[0x1e],local_1c0);
  local_90[0x14] =
       (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x90) +
       *(float *)(param_1 + 0x50);
  local_90[0x11] =
       (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0x90) +
       *(float *)(param_1 + 0x54);
  local_1b0 = (float)param_2[4] + *(float *)(param_1 + 0x10);
  fStack_1ac = (float)param_2[5] + *(float *)(param_1 + 0x14);
  fStack_1a8 = (float)param_2[6] + *(float *)(param_1 + 0x18);
  fStack_1a4 = (float)param_2[7] + *(float *)(param_1 + 0x1c);
  local_174 = (float)((((float10)*(float *)(param_1 + 0x8c) - (float10)*(float *)(param_1 + 0x7c)) *
                       (float10)local_194 + (float10)*(float *)(param_1 + 0x7c)) * fVar20);
  local_90[0x10] = 0.0 - local_90[0x14];
  local_90[0x12] = 0.0;
  local_90[0x13] = 0.0;
  local_90[0x16] = 0.0;
  local_90[0x17] = 0.0;
  local_90[0x19] = 0.0 - local_90[0x11];
  local_90[0x18] = 0.0 - local_90[0x14];
  local_90[0x1a] = 0.0;
  local_90[0x1b] = 0.0;
  local_194 = 0.0 - local_90[0x11];
  local_1c0 = *(float *)(param_1 + 0x30);
  fStack_1bc = *(float *)(param_1 + 0x34);
  fStack_1b8 = *(float *)(param_1 + 0x38);
  fStack_1b4 = *(float *)(param_1 + 0x3c);
  local_90[0x1e] = 0.0;
  local_90[0x1f] = 0.0;
  if ((*param_2 & 0x10) != 0) {
    fStack_164 = (float)param_2[0x12] * *(float *)(param_1 + 0x28) +
                 (float)param_2[0x11] * *(float *)(param_1 + 0x24) +
                 (float)param_2[0x10] * *(float *)(param_1 + 0x20);
    local_170 = 0.0 - fStack_164;
    fStack_16c = 0.0 - fStack_164;
    fStack_168 = 0.0 - fStack_164;
    fStack_164 = 0.0 - fStack_164;
    local_160 = (float)param_2[0xe] * *(float *)(param_1 + 0x28) +
                (float)param_2[0xd] * *(float *)(param_1 + 0x24) +
                (float)param_2[0xc] * *(float *)(param_1 + 0x20);
    fVar20 = (float10)fpatan((float10)local_170,(float10)local_160);
    fStack_1b8 = (float)(fVar20 + (float10)fStack_1b8);
    fStack_15c = local_160;
    fStack_158 = local_160;
    fStack_154 = local_160;
  }
  fVar1 = (float)param_2[0x1c];
  local_190 = fVar1 * *(float *)(param_1 + 0x20) + (float)param_2[8];
  fStack_18c = fVar1 * *(float *)(param_1 + 0x24) + (float)param_2[9];
  fStack_188 = fVar1 * *(float *)(param_1 + 0x28) + (float)param_2[10];
  fStack_184 = fVar1 * *(float *)(param_1 + 0x2c) + (float)param_2[0xb];
  local_90[0x15] = local_90[0x11];
  local_90[0x1c] = local_90[0x14];
  local_90[0x1d] = local_194;
  FUN_00e69f90(local_90,&local_1c0,param_2 + 0x10,param_2 + 0xc,param_2 + 0x14);
  fVar16 = local_90[0xe];
  fVar15 = local_90[0xd];
  fVar14 = local_90[0xc];
  fVar13 = local_90[10];
  fVar12 = local_90[9];
  fVar11 = local_90[8];
  fVar10 = local_90[6];
  fVar9 = local_90[5];
  fVar8 = local_90[4];
  fVar7 = local_90[2];
  fVar6 = local_90[1];
  fVar1 = local_90[0];
  uVar2 = *param_2;
  local_150[3] = local_90[4] * 0.0 + local_90[0] * 0.0 + local_90[8] * -1.0 + local_90[0xc];
  local_140 = local_90[5] * 0.0 + local_90[1] * 0.0 + local_90[9] * -1.0 + local_90[0xd];
  local_13c = local_90[6] * 0.0 + local_90[2] * 0.0 + local_90[10] * -1.0 + local_90[0xe];
  iVar17 = 0;
  do {
    fVar3 = *(float *)((int)local_90 + iVar17 + 0x40);
    fVar4 = *(float *)((int)local_90 + iVar17 + 0x44);
    fVar5 = *(float *)((int)local_90 + iVar17 + 0x48);
    fVar21 = fVar3 * fVar6 + fVar4 * fVar9 + fVar5 * fVar12 + fVar15;
    *(float *)((int)local_90 + iVar17) = fVar3 * fVar1 + fVar4 * fVar8 + fVar5 * fVar11 + fVar14;
    *(float *)((int)local_90 + iVar17 + 4) = fVar21;
    *(float *)((int)local_90 + iVar17 + 8) =
         fVar3 * fVar7 + fVar4 * fVar10 + fVar5 * fVar13 + fVar16;
    *(float *)((int)local_90 + iVar17 + 0xc) = fVar21;
    if ((uVar2 & 0x20) == 0x20) {
      local_194 = ((float)param_2[0x1f] +
                  -fStack_188 * *(float *)((int)local_90 + iVar17 + 8) +
                  -fStack_18c * *(float *)((int)local_90 + iVar17 + 4) +
                  -local_190 * *(float *)((int)local_90 + iVar17)) * (float)param_2[0x20];
      if (local_194 <= 0.0) {
        local_194 = 0.0;
      }
      fVar3 = *(float *)(param_1 + 0x24);
      fVar4 = *(float *)(param_1 + 0x28);
      fVar5 = *(float *)(param_1 + 0x2c);
      *(float *)((int)local_90 + iVar17) =
           *(float *)((int)local_90 + iVar17) - local_194 * *(float *)(param_1 + 0x20);
      *(float *)((int)local_90 + iVar17 + 4) =
           *(float *)((int)local_90 + iVar17 + 4) - local_194 * fVar3;
      *(float *)((int)local_90 + iVar17 + 8) =
           *(float *)((int)local_90 + iVar17 + 8) - local_194 * fVar4;
      *(float *)((int)local_90 + iVar17 + 0xc) =
           *(float *)((int)local_90 + iVar17 + 0xc) - local_194 * fVar5;
    }
    iVar17 = iVar17 + 0x10;
  } while (iVar17 < 0x40);
  local_150[0] = local_90[0] + local_1b0;
  local_150[1] = local_90[1] + fStack_1ac;
  local_150[2] = local_90[2] + fStack_1a8;
  local_128 = 0;
  local_138 = local_180;
  local_134 = local_17c;
  local_130 = local_178;
  local_12c = local_174;
  local_124 = 0;
  local_108 = local_180;
  local_104 = local_17c;
  local_100 = local_178;
  local_fc = local_174;
  local_120[0] = local_90[4] + local_1b0;
  local_120[1] = local_90[5] + fStack_1ac;
  local_120[2] = local_90[6] + fStack_1a8;
  local_120[3] = local_150[3];
  local_110 = local_140;
  local_10c = local_13c;
  local_f8 = 0x3f800000;
  local_f4 = 0;
  local_f0[0] = local_90[8] + local_1b0;
  local_f0[1] = local_90[9] + fStack_1ac;
  local_d8 = local_180;
  local_d4 = local_17c;
  local_d0 = local_178;
  local_cc = local_174;
  local_f0[2] = local_90[10] + fStack_1a8;
  local_f0[3] = local_150[3];
  local_e0 = local_140;
  local_dc = local_13c;
  local_c8 = 0;
  local_a0 = local_178;
  local_a8 = local_180;
  local_a4 = local_17c;
  local_c0[1] = local_90[0xd] + fStack_1ac;
  local_c0[0] = local_90[0xc] + local_1b0;
  local_b0 = local_140;
  local_c0[2] = local_90[0xe] + fStack_1a8;
  local_c0[3] = local_150[3];
  local_94 = 0x3f800000;
  local_c4 = 0x3f800000;
  local_9c = local_174;
  local_ac = local_13c;
  local_98 = 0x3f800000;
  pfVar18 = local_150;
  pfVar19 = param_3;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  pfVar18 = local_120;
  pfVar19 = param_3 + 0xc;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  pfVar18 = local_c0;
  pfVar19 = param_3 + 0x18;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  pfVar18 = local_150;
  pfVar19 = param_3 + 0x24;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  pfVar18 = local_c0;
  pfVar19 = param_3 + 0x30;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  pfVar18 = local_f0;
  pfVar19 = param_3 + 0x3c;
  for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  return 6;
}

