// rea decompile_all
// name: FUN_009ed730
// address: 0x9ed730
// body: available
// range: 0x9ed730-0x9ed78c inclusive
// range: 0x9ed790-0x9edf51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009ed730(int param_1,int param_2,char param_3)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  double *pdVar12;
  bool bVar13;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  int local_194;
  uint local_190;
  int local_18c;
  uint local_17c;
  int local_178;
  int local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_14c;
  int local_148;
  int local_144;
  int local_140 [4];
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  undefined4 local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  int local_cc;
  uint local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0 [4];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_34;
  undefined4 local_30;
  
  if ((param_2 != 0) && (*(int *)(in_ECX + 0x10) != 0)) {
    if (param_1 == 0) goto LAB_009edf3a;
    if ((*(int *)(in_ECX + 0x10) != param_1) &&
       (local_174 = *(int *)(*(int *)(in_ECX + 0xc) + 0xc) + -1, -1 < local_174)) {
      local_178 = local_174 * 0x28;
      local_148 = in_ECX;
      do {
        local_144 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
        uVar9 = *(uint *)(local_144 + 0x10 + local_178);
        local_144 = local_144 + local_178;
        if ((*(short *)(local_144 + 0x24) != 0xf) && (uVar9 != 0xfffffff)) {
          local_17c = uVar9 & 0xefffffff;
          local_1a4 = *(uint *)(param_2 + local_17c * 4) & 0xefffffff;
          piVar2 = (int *)(uVar9 * 0x40 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
          if ((uVar9 & 0x10000000) == 0) {
            piVar5 = piVar2;
            piVar10 = local_140;
            for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
              *piVar10 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar10 = piVar10 + 1;
            }
            piVar2 = piVar2 + 8;
            pdVar12 = &local_120;
            for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(int *)pdVar12 = *piVar2;
              piVar2 = piVar2 + 1;
              pdVar12 = (double *)((int)pdVar12 + 4);
            }
          }
          else {
            FUN_009f5650(piVar2,&local_1a0,0xe);
            bVar13 = local_1a0 != 0;
            local_1a0 = -local_1a0;
            local_19c = -(local_19c + bVar13);
            bVar13 = local_198 != 0;
            local_198 = -local_198;
            local_194 = -(local_194 + (uint)bVar13);
            bVar13 = local_190 != 0;
            local_190 = -local_190;
            local_18c = -(local_18c + (uint)bVar13);
            local_e8 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
            local_e4 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
            local_f0 = 0;
            local_ec = piVar2[6] << 0x15;
            FUN_009fb5f0(&local_f0);
            uVar9 = ~local_160;
            local_160 = uVar9 + 1;
            local_15c = ~local_15c + (uint)(0xfffffffe < uVar9);
            uVar4 = ~local_158;
            uVar9 = (uint)(local_160 == 0 && local_15c == 0);
            local_158 = uVar4 + uVar9;
            local_154 = ~local_154 + (uint)CARRY4(uVar4,uVar9);
            local_120 = -*(double *)(piVar2 + 8);
            local_118 = -*(double *)(piVar2 + 10);
            local_110 = -*(double *)(piVar2 + 0xc);
            local_140[0] = local_1a0 << 0xe;
            local_140[1] = local_19c << 0xe | local_1a0 >> 0x12;
            local_108 = -*(double *)(piVar2 + 0xe);
            local_140[2] = local_198 << 0xe;
            local_140[3] = local_194 << 0xe | local_198 >> 0x12;
            local_130 = local_190 << 0xe | local_158 & 0x7ff;
            local_12c = local_18c << 0xe | local_190 >> 0x12;
            local_128 = local_160;
            local_124 = local_15c;
            local_1a0 = local_160;
            local_19c = local_15c;
          }
          if ((param_3 != '\0') && (local_1a4 == 0xfffffff)) {
            local_1a4 = *(uint *)(param_1 + 0x24);
            if (*(uint *)(param_1 + 0x24) == (*(uint *)(param_1 + 0x28) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x20),0x40);
            }
            piVar2 = (int *)(*(int *)(param_1 + 0x24) * 0x40 + *(int *)(param_1 + 0x20));
            if (piVar2 != (int *)0x0) {
              piVar5 = local_140;
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *piVar2 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar2 = piVar2 + 1;
              }
            }
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
            *(uint *)(param_2 + local_17c * 4) = local_1a4;
          }
          puVar3 = (undefined4 *)(local_1a4 * 0x40 + *(int *)(param_1 + 0x20));
          if ((local_1a4 & 0x10000000) == 0) {
            puVar6 = puVar3;
            puVar11 = local_a0;
            for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar11 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar3 = puVar3 + 8;
            pdVar12 = &local_80;
            for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)pdVar12 = *puVar3;
              puVar3 = puVar3 + 1;
              pdVar12 = (double *)((int)pdVar12 + 4);
            }
          }
          else {
            FUN_009f5650(puVar3,&local_1a0,0xe);
            bVar13 = local_190 != 0;
            local_190 = -local_190;
            local_18c = -(local_18c + (uint)bVar13);
            local_d8 = (uint)puVar3[6] >> 0xb | puVar3[7] << 0x15;
            local_d4 = puVar3[4] << 0x15 | (uint)puVar3[7] >> 0xb;
            local_e0 = 0;
            local_dc = puVar3[6] << 0x15;
            FUN_009fb5f0(&local_e0);
            local_1a0 = ~local_170 + 1;
            local_19c = ~local_16c + (uint)(0xfffffffe < ~local_170);
            uVar4 = ~local_168;
            uVar9 = (uint)(local_1a0 == 0 && local_19c == 0);
            local_168 = uVar4 + uVar9;
            local_80 = -*(double *)(puVar3 + 8);
            local_164 = ~local_164 + (uint)CARRY4(uVar4,uVar9);
            local_78 = -*(double *)(puVar3 + 10);
            local_8c = local_18c << 0xe | local_190 >> 0x12;
            local_70 = -*(double *)(puVar3 + 0xc);
            local_68 = -*(double *)(puVar3 + 0xe);
            local_90 = local_190 << 0xe | local_168 & 0x7ff;
            local_170 = local_1a0;
            local_16c = local_19c;
            local_88 = local_1a0;
            local_84 = local_19c;
          }
          uVar4 = local_84;
          uVar9 = local_88;
          local_c8 = local_128 >> 0xb | local_124 << 0x15;
          local_34 = local_124 >> 0xb;
          local_cc = local_128 << 0x15;
          local_c4 = local_34 | local_130 << 0x15;
          local_30 = 0;
          local_d0 = 0;
          FUN_009fb5f0(&local_d0);
          local_48 = uVar9 >> 0xb | uVar4 << 0x15;
          local_50 = 0;
          local_44 = uVar4 >> 0xb | local_90 << 0x15;
          local_4c = uVar9 << 0x15;
          FUN_009fb5f0(&local_50);
          uVar9 = local_a4 >> 0x1f & 0xf;
          if (0.0 <= local_118) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if (0.0 <= local_110) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uVar9 = uVar9 ^ ((uVar7 | uVar4 | (uint)(local_120 < 0.0)) ^ uVar9) & 7;
          if ((local_a8 == 0 && local_b0 == 0) && (local_a4 == 0 && local_ac == 0)) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = 0;
          }
          if (local_118 == 0.0) {
            uVar7 = 2;
          }
          else {
            uVar7 = 0;
          }
          if (local_110 == 0.0) {
            uVar8 = 4;
          }
          else {
            uVar8 = 0;
          }
          local_17c = ((uVar8 | local_120 == 0.0 | uVar7) ^ uVar4) & 7 ^ uVar4 | uVar9;
          local_14c = ~uVar9 & 0xf;
          uVar9 = local_b4 >> 0x1f & 0xf;
          if (0.0 <= local_78) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if (0.0 <= local_70) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uVar9 = uVar9 ^ ((uVar7 | local_80 < 0.0 | uVar4) ^ uVar9) & 7;
          if ((local_b8 == 0 && local_c0 == 0) && (local_b4 == 0 && local_bc == 0)) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = 0;
          }
          if (local_78 == 0.0) {
            uVar7 = 2;
          }
          else {
            uVar7 = 0;
          }
          if (local_70 == 0.0) {
            uVar8 = 4;
          }
          else {
            uVar8 = 0;
          }
          *(uint *)(local_144 + 0x10) =
               -(uint)(((((uVar8 | local_80 == 0.0 | uVar7) ^ uVar4) & 7 ^ uVar4 | uVar9) &
                        local_17c | ~uVar9 & local_14c) != 0xf) & 0x10000000 | local_1a4;
          in_ECX = local_148;
        }
        local_174 = local_174 + -1;
        local_178 = local_178 + -0x28;
      } while (-1 < local_174);
    }
  }
  if (param_1 != 0) {
    FUN_0060bc10();
  }
LAB_009edf3a:
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00536040();
  }
  *(int *)(in_ECX + 0x10) = param_1;
  return;
}

