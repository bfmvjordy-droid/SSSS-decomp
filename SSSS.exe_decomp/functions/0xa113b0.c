// rea decompile_all
// name: FUN_00a113b0
// address: 0xa113b0
// body: available
// range: 0xa113b0-0xa11c4e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a113b0(int param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  int *piVar10;
  int *piVar11;
  double *pdVar12;
  int *piVar13;
  double *pdVar14;
  bool bVar15;
  uint *local_1e4;
  uint local_1e0;
  int local_1dc;
  uint local_1d8;
  int local_1d4;
  uint local_1d0;
  int local_1cc;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  uint local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  uint local_178;
  int local_174;
  uint local_170;
  int local_16c;
  int local_154;
  uint local_150;
  int local_14c;
  int local_144;
  int local_140 [4];
  uint local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  int local_100 [4];
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  int local_c0 [4];
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  uint local_74;
  uint local_6c;
  undefined1 local_60 [32];
  undefined1 local_40 [60];
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  iVar7 = *(int *)(in_ECX + 0xc);
  iVar6 = iVar3 + param_1 * 4;
  puVar1 = (uint *)(iVar3 + 8 + param_1 * 4);
  iVar3 = 0;
  uVar4 = *puVar1;
  while ((uVar4 & 0x20000000) == 0) {
    iVar3 = iVar3 + 2;
    uVar4 = puVar1[iVar3];
  }
  iVar3 = iVar3 >> 1;
  uVar4 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
  local_1b0 = iVar7;
  local_1a4 = iVar3;
  if ((int)uVar4 < iVar3) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    FUN_009afb80(&local_184,&PTR_vftable_01b05524,param_2 + 8,iVar5,0x10);
  }
  *(int *)(param_2 + 0xc) = iVar3;
  piVar10 = (int *)(*(uint *)(iVar6 + 8) * 0x40 + *(int *)(iVar7 + 0x20));
  if ((*(uint *)(iVar6 + 8) & 0x10000000) == 0) {
    piVar11 = piVar10;
    piVar13 = local_140;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar13 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar13 = piVar13 + 1;
    }
    piVar10 = piVar10 + 8;
    pdVar12 = &local_120;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(int *)pdVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      pdVar12 = (double *)((int)pdVar12 + 4);
    }
  }
  else {
    FUN_009f5650(piVar10,&local_1e0,0xe);
    bVar15 = local_1e0 != 0;
    local_1e0 = -local_1e0;
    local_1dc = -(local_1dc + (uint)bVar15);
    bVar15 = local_1d8 != 0;
    local_1d8 = -local_1d8;
    local_1d4 = -(local_1d4 + (uint)bVar15);
    bVar15 = local_1d0 != 0;
    local_1d0 = -local_1d0;
    local_1cc = -(local_1cc + (uint)bVar15);
    local_198 = (uint)piVar10[6] >> 0xb | piVar10[7] << 0x15;
    local_194 = piVar10[4] << 0x15 | (uint)piVar10[7] >> 0xb;
    local_1a0 = 0;
    local_19c = piVar10[6] << 0x15;
    FUN_009fb5f0(&local_1a0);
    local_1b4 = ~local_1b4;
    local_150 = ~local_1c0 + 1;
    local_14c = ~local_1bc + (uint)(0xfffffffe < ~local_1c0);
    local_140[1] = local_1dc << 0xe | local_1e0 >> 0x12;
    local_140[0] = local_1e0 << 0xe;
    local_140[3] = local_1d4 << 0xe | local_1d8 >> 0x12;
    local_140[2] = local_1d8 << 0xe;
    local_12c = local_1cc << 0xe | local_1d0 >> 0x12;
    local_130 = local_1d0 << 0xe | ~local_1b8 + (uint)(local_150 == 0 && local_14c == 0) & 0x7ff;
    local_1e0 = 0;
    local_120 = -*(double *)(piVar10 + 8);
    local_118 = -*(double *)(piVar10 + 10);
    local_110 = -*(double *)(piVar10 + 0xc);
    local_108 = -*(double *)(piVar10 + 0xe);
    local_128 = local_150;
    local_124 = local_14c;
  }
  uVar4 = *(uint *)(iVar6 + 4 + local_1a4 * 8);
  piVar10 = (int *)(uVar4 * 0x40 + *(int *)(local_1b0 + 0x20));
  if ((uVar4 & 0x10000000) == 0) {
    piVar11 = piVar10;
    piVar13 = local_100;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar13 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar13 = piVar13 + 1;
    }
    piVar10 = piVar10 + 8;
    pdVar12 = &local_e0;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(int *)pdVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      pdVar12 = (double *)((int)pdVar12 + 4);
    }
  }
  else {
    FUN_009f5650(piVar10,&local_1e0,0xe);
    bVar15 = local_1e0 != 0;
    local_1e0 = -local_1e0;
    local_1dc = -(local_1dc + (uint)bVar15);
    bVar15 = local_1d8 != 0;
    local_1d8 = -local_1d8;
    local_1d4 = -(local_1d4 + (uint)bVar15);
    bVar15 = local_1d0 != 0;
    local_1d0 = -local_1d0;
    local_1cc = -(local_1cc + (uint)bVar15);
    local_198 = (uint)piVar10[6] >> 0xb | piVar10[7] << 0x15;
    local_194 = piVar10[4] << 0x15 | (uint)piVar10[7] >> 0xb;
    local_1a0 = 0;
    local_19c = piVar10[6] << 0x15;
    FUN_009fb5f0(&local_1a0);
    local_1b4 = ~local_1b4;
    local_150 = ~local_1c0 + 1;
    local_14c = ~local_1bc + (uint)(0xfffffffe < ~local_1c0);
    local_100[1] = local_1dc << 0xe | local_1e0 >> 0x12;
    local_100[0] = local_1e0 << 0xe;
    local_100[3] = local_1d4 << 0xe | local_1d8 >> 0x12;
    local_100[2] = local_1d8 << 0xe;
    local_ec = local_1cc << 0xe | local_1d0 >> 0x12;
    local_f0 = local_1d0 << 0xe | ~local_1b8 + (uint)(local_150 == 0 && local_14c == 0) & 0x7ff;
    local_1e0 = 0;
    local_e0 = -*(double *)(piVar10 + 8);
    local_d8 = -*(double *)(piVar10 + 10);
    local_d0 = -*(double *)(piVar10 + 0xc);
    local_c8 = -*(double *)(piVar10 + 0xe);
    local_e8 = local_150;
    local_e4 = local_14c;
  }
  if (0 < local_1a4) {
    local_1e4 = (uint *)(iVar6 + 0xc);
    local_1a8 = 0;
    local_188 = local_1a4;
    do {
      piVar10 = (int *)(*local_1e4 * 0x40 + *(int *)(local_1b0 + 0x20));
      if ((*local_1e4 & 0x10000000) == 0) {
        piVar11 = piVar10;
        piVar13 = local_c0;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar13 = piVar13 + 1;
        }
        piVar10 = piVar10 + 8;
        pdVar12 = &local_a0;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(int *)pdVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          pdVar12 = (double *)((int)pdVar12 + 4);
        }
      }
      else {
        FUN_009f5650(piVar10,&local_180,0xe);
        local_150 = piVar10[6];
        iVar6 = local_17c + (uint)(local_180 != 0);
        local_17c = -iVar6;
        iVar3 = local_174 + (uint)(local_178 != 0);
        local_174 = -iVar3;
        iVar7 = local_16c + (uint)(local_170 != 0);
        local_74 = piVar10[4] << 0x15;
        local_16c = -iVar7;
        local_1ac = (uint)piVar10[7] >> 0xb;
        local_144 = piVar10[5];
        local_19c = local_1ac << 0xb | piVar10[7] & 0x7ffU;
        local_1e0 = ~local_150 + 1;
        local_1b4 = ~((uint)((int)(local_74 | local_1ac) < 0) * -0x800 |
                     (uint)((int)(local_74 | local_1ac) >> 0x1f) >> 0x15);
        local_1dc = ~local_19c + (uint)(0xfffffffe < ~local_150);
        local_c0[1] = iVar6 * -0x4000 | (uint)-local_180 >> 0x12;
        local_c0[3] = iVar3 * -0x4000 | -local_178 >> 0x12;
        local_c0[2] = local_178 * -0x4000;
        local_ac = iVar7 * -0x4000 | -local_170 >> 0x12;
        local_c0[0] = local_180 * -0x4000;
        local_b0 = local_170 * -0x4000 |
                   ~(piVar10[4] & 0x7ffU) + (uint)(local_1e0 == 0 && local_1dc == 0) & 0x7ff;
        local_a0 = -*(double *)(piVar10 + 8);
        local_98 = -*(double *)(piVar10 + 10);
        local_90 = -*(double *)(piVar10 + 0xc);
        local_88 = -*(double *)(piVar10 + 0xe);
        local_1c0 = local_1e0;
        local_178 = -local_178;
        local_170 = -local_170;
        local_a8 = local_1e0;
        local_a4 = local_1dc;
        local_6c = local_19c;
      }
      iVar6 = local_1b0;
      FUN_00a24fd0(local_140,&local_1e0,local_40,local_60,&local_180);
      local_1ac = FUN_00a1e420(&local_1e0,&local_180);
      local_154 = FUN_00a1e420(local_40,&local_180);
      local_184 = FUN_00a1e420(local_60,&local_180);
      fVar2 = 1.0 / *(float *)(iVar6 + 0x1c);
      pfVar8 = (float *)(*(int *)(param_2 + 8) + local_1a8);
      local_1e4 = local_1e4 + 2;
      local_1a8 = local_1a8 + 0x10;
      local_188 = local_188 + -1;
      *pfVar8 = *(float *)(iVar6 + 0x10) + (float)(int)local_1ac * fVar2;
      pfVar8[1] = (float)local_154 * fVar2 + *(float *)(iVar6 + 0x14);
      pfVar8[2] = (float)local_184 * fVar2 + *(float *)(iVar6 + 0x18);
      pfVar8[3] = (float)local_184 * fVar2 + *(float *)(iVar6 + 0x1c);
      piVar10 = local_c0;
      piVar11 = local_100;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      pdVar12 = &local_a0;
      pdVar14 = &local_e0;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pdVar14 = *(undefined4 *)pdVar12;
        pdVar12 = (double *)((int)pdVar12 + 4);
        pdVar14 = (double *)((int)pdVar14 + 4);
      }
    } while (local_188 != 0);
    local_188 = 0;
  }
  iVar6 = local_1a4;
  iVar3 = 2;
  if (2 < local_1a4) {
    do {
      if (*(uint *)(param_2 + 0x18) == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x14),0x10);
      }
      puVar9 = (undefined4 *)(*(int *)(param_2 + 0x18) * 0x10 + *(int *)(param_2 + 0x14));
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
      iVar7 = iVar3 + -1;
      puVar9[2] = iVar3;
      iVar3 = iVar3 + 1;
      *puVar9 = 0;
      puVar9[1] = iVar7;
      puVar9[3] = param_1;
    } while (iVar3 < iVar6);
  }
  return;
}

