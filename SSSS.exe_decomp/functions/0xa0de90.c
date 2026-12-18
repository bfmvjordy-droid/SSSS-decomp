// rea decompile_all
// name: FUN_00a0de90
// address: 0xa0de90
// body: available
// range: 0xa0de90-0xa0dec7 inclusive
// range: 0xa0ded0-0xa0e6aa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a0de90(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  double *pdVar10;
  bool bVar11;
  uint local_1dc;
  uint *local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  uint local_1c8;
  int local_1c4;
  uint local_1c0;
  int local_1bc;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  int local_18c;
  uint local_188;
  uint local_184;
  int local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  int local_164;
  uint local_160;
  int local_15c;
  int local_144;
  uint local_140;
  int local_13c;
  uint local_130;
  int local_12c;
  int local_124;
  int local_120 [4];
  uint local_110;
  uint local_10c;
  uint local_108;
  int local_104;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  int local_e0 [4];
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_c4;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  int local_a0 [4];
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  uint local_5c;
  uint local_54;
  uint local_4c;
  uint local_44;
  uint local_40;
  int local_34;
  uint local_2c;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  iVar2 = iVar3 + *param_1 * 4;
  puVar1 = (uint *)(iVar3 + 8 + *param_1 * 4);
  local_1d4 = 0;
  uVar5 = *puVar1;
  while ((uVar5 & 0x20000000) == 0) {
    local_1d4 = local_1d4 + 2;
    uVar5 = puVar1[local_1d4];
  }
  local_174 = *(int *)(in_ECX + 0xc);
  local_1d4 = local_1d4 >> 1;
  local_1dc = *(uint *)(iVar2 + 4 + local_1d4 * 8) & 0x1fffffff;
  piVar7 = (int *)(*(uint *)(iVar2 + 8) * 0x40 + *(int *)(local_174 + 0x20));
  local_144 = in_ECX;
  if ((*(uint *)(iVar2 + 8) & 0x10000000) == 0) {
    piVar8 = piVar7;
    piVar9 = local_120;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    piVar7 = piVar7 + 8;
    pdVar10 = &local_100;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(int *)pdVar10 = *piVar7;
      piVar7 = piVar7 + 1;
      pdVar10 = (double *)((int)pdVar10 + 4);
    }
  }
  else {
    FUN_009f5650(piVar7,&local_170,0xe);
    bVar11 = local_170 != 0;
    local_170 = -local_170;
    local_16c = -(local_16c + bVar11);
    bVar11 = local_168 != 0;
    local_168 = -local_168;
    local_164 = -(local_164 + (uint)bVar11);
    bVar11 = local_160 != 0;
    local_160 = -local_160;
    local_15c = -(local_15c + (uint)bVar11);
    local_188 = (uint)piVar7[6] >> 0xb | piVar7[7] << 0x15;
    local_184 = piVar7[4] << 0x15 | (uint)piVar7[7] >> 0xb;
    local_190 = 0;
    local_18c = piVar7[6] << 0x15;
    FUN_009fb5f0(&local_190);
    local_194 = ~local_194;
    local_130 = ~local_1a0 + 1;
    local_12c = ~local_19c + (uint)(0xfffffffe < ~local_1a0);
    local_120[1] = local_16c << 0xe | local_170 >> 0x12;
    local_120[0] = local_170 << 0xe;
    local_120[3] = local_164 << 0xe | local_168 >> 0x12;
    local_120[2] = local_168 << 0xe;
    local_10c = local_15c << 0xe | local_160 >> 0x12;
    local_110 = local_160 << 0xe | ~local_198 + (uint)(local_130 == 0 && local_12c == 0) & 0x7ff;
    local_170 = 0;
    local_100 = -*(double *)(piVar7 + 8);
    local_f8 = -*(double *)(piVar7 + 10);
    local_f0 = -*(double *)(piVar7 + 0xc);
    local_e8 = -*(double *)(piVar7 + 0xe);
    local_108 = local_130;
    local_104 = local_12c;
  }
  if (0 < local_1d4) {
    local_1d8 = (uint *)(iVar2 + 0x10);
    do {
      local_1a4 = local_1d8[-1] & 0x1fffffff;
      if ((*local_1d8 & 0x1fffffff) == 0x1fffffff) {
        piVar7 = (int *)(local_1dc * 0x40 + *(int *)(local_174 + 0x20));
        if ((local_1dc & 0x10000000) == 0) {
          piVar8 = piVar7;
          piVar9 = local_e0;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar7 = piVar7 + 8;
          pdVar10 = &local_c0;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(int *)pdVar10 = *piVar7;
            piVar7 = piVar7 + 1;
            pdVar10 = (double *)((int)pdVar10 + 4);
          }
        }
        else {
          FUN_009f5650(piVar7,&local_1d0,0xe);
          local_34 = piVar7[5];
          iVar2 = local_1cc + (uint)(local_1d0 != 0);
          local_1cc = -iVar2;
          iVar3 = local_1c4 + (uint)(local_1c8 != 0);
          local_1c4 = -iVar3;
          iVar4 = local_1bc + (uint)(local_1c0 != 0);
          local_44 = piVar7[4] << 0x15;
          local_40 = piVar7[6];
          uVar5 = (uint)piVar7[7] >> 0xb;
          local_1bc = -iVar4;
          uVar6 = local_44 | uVar5;
          local_4c = uVar5 << 0xb | piVar7[7] & 0x7ffU;
          local_190 = ~local_40 + 1;
          local_184 = ~((uint)((int)uVar6 < 0) * -0x800 | (uint)((int)uVar6 >> 0x1f) >> 0x15);
          local_13c = ~local_4c + (uint)(0xfffffffe < ~local_40);
          local_e0[1] = iVar2 * -0x4000 | (uint)-local_1d0 >> 0x12;
          local_e0[3] = iVar3 * -0x4000 | -local_1c8 >> 0x12;
          local_e0[2] = local_1c8 * -0x4000;
          local_cc = iVar4 * -0x4000 | -local_1c0 >> 0x12;
          local_e0[0] = local_1d0 * -0x4000;
          local_d0 = local_1c0 * -0x4000 |
                     ~(piVar7[4] & 0x7ffU) + (uint)(local_190 == 0 && local_13c == 0) & 0x7ff;
          local_c0 = -*(double *)(piVar7 + 8);
          local_b8 = -*(double *)(piVar7 + 10);
          local_b0 = -*(double *)(piVar7 + 0xc);
          local_a8 = -*(double *)(piVar7 + 0xe);
          local_1c8 = -local_1c8;
          local_1c0 = -local_1c0;
          local_140 = local_190;
          local_c8 = local_190;
          local_c4 = local_13c;
          local_2c = local_4c;
        }
        piVar7 = (int *)(local_1a4 * 0x40 + *(int *)(local_174 + 0x20));
        if ((local_1a4 & 0x10000000) == 0) {
          piVar8 = piVar7;
          piVar9 = local_a0;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar9 = *piVar8;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar7 = piVar7 + 8;
          pdVar10 = &local_80;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(int *)pdVar10 = *piVar7;
            piVar7 = piVar7 + 1;
            pdVar10 = (double *)((int)pdVar10 + 4);
          }
        }
        else {
          FUN_009f5650(piVar7,&local_1d0,0xe);
          local_124 = piVar7[5];
          iVar2 = local_1cc + (uint)(local_1d0 != 0);
          local_1cc = -iVar2;
          iVar3 = local_1c4 + (uint)(local_1c8 != 0);
          local_1c4 = -iVar3;
          iVar4 = local_1bc + (uint)(local_1c0 != 0);
          local_54 = piVar7[4] << 0x15;
          local_130 = piVar7[6];
          uVar5 = (uint)piVar7[7] >> 0xb;
          local_1bc = -iVar4;
          uVar6 = local_54 | uVar5;
          local_16c = uVar5 << 0xb | piVar7[7] & 0x7ffU;
          local_1a0 = ~local_130 + 1;
          local_194 = ~((uint)((int)uVar6 < 0) * -0x800 | (uint)((int)uVar6 >> 0x1f) >> 0x15);
          local_13c = ~local_16c + (uint)(0xfffffffe < ~local_130);
          local_a0[1] = iVar2 * -0x4000 | (uint)-local_1d0 >> 0x12;
          local_a0[3] = iVar3 * -0x4000 | -local_1c8 >> 0x12;
          local_a0[2] = local_1c8 * -0x4000;
          local_8c = iVar4 * -0x4000 | -local_1c0 >> 0x12;
          local_a0[0] = local_1d0 * -0x4000;
          local_90 = local_1c0 * -0x4000 |
                     ~(piVar7[4] & 0x7ffU) + (uint)(local_1a0 == 0 && local_13c == 0) & 0x7ff;
          local_80 = -*(double *)(piVar7 + 8);
          local_78 = -*(double *)(piVar7 + 10);
          local_70 = -*(double *)(piVar7 + 0xc);
          local_68 = -*(double *)(piVar7 + 0xe);
          local_1c8 = -local_1c8;
          local_1c0 = -local_1c0;
          local_140 = local_1a0;
          local_88 = local_1a0;
          local_84 = local_13c;
          local_5c = local_16c;
        }
        iVar3 = local_144;
        iVar2 = *(int *)(local_144 + 0x14);
        if (*(uint *)(iVar2 + 0xc) == (*(uint *)(iVar2 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 8),0x20);
        }
        iVar4 = *(int *)(iVar2 + 0xc);
        *(int *)(iVar2 + 0xc) = iVar4 + 1;
        FUN_00a1e8a0(local_120,iVar4 * 0x20 + *(int *)(iVar2 + 8));
        *local_1d8 = *local_1d8 ^
                     (*(int *)(*(int *)(iVar3 + 0x14) + 0xc) - 1U ^ *local_1d8) & 0x1fffffff;
      }
      local_1d8 = local_1d8 + 2;
      local_1d4 = local_1d4 + -1;
      local_1dc = local_1a4;
    } while (local_1d4 != 0);
  }
  return;
}

