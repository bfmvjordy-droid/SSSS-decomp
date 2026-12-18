// rea decompile_all
// name: FUN_00a0bb40
// address: 0xa0bb40
// body: available
// range: 0xa0bb40-0xa0c2ea inclusive
// range: 0xa0c2f0-0xa0c6b4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a0bb40(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  double *pdVar10;
  int *piVar11;
  double *pdVar12;
  bool bVar13;
  uint uStack_1f0;
  int iStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  uint uStack_1e0;
  int iStack_1dc;
  int *piStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  uint uStack_1a4;
  uint local_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  uint local_188;
  int local_184;
  uint local_180;
  int local_17c;
  undefined4 local_178;
  uint uStack_174;
  uint uStack_170;
  int iStack_16c;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  uint uStack_158;
  int iStack_154;
  uint uStack_150;
  int iStack_14c;
  int aiStack_140 [4];
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  int iStack_124;
  double dStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  int aiStack_100 [4];
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  int aiStack_c0 [4];
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  int aiStack_80 [4];
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_2c;
  
  iVar8 = *(int *)(in_ECX + 0xc);
  local_184 = iVar8;
  local_17c = in_ECX;
  if (*(int *)(iVar8 + 0x2c) == 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x30);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = -0x80000000;
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[4] = 0x466f45d;
      piVar2[5] = (int)&DAT_0127409f;
      piVar2[6] = 0x4f9ffb7;
      piVar2[7] = 0x3204b2f;
      uVar3 = piVar2[2] & 0x3fffffff;
      iStack_164 = -1;
      if (uVar3 < 0x1000) {
        uVar4 = uVar3 * 2;
        if (uVar3 == 0x800 || uVar4 < 0x1000) {
          uVar4 = 0x1000;
        }
        FUN_009afb80(&local_178,&PTR_vftable_01b05524,piVar2,uVar4,0x10);
      }
      iVar8 = 0x1000 - piVar2[1];
      puVar5 = (undefined4 *)(piVar2[1] * 0x10 + *piVar2);
      if (0 < iVar8) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
            puVar5[1] = 0xffffffff;
            puVar5[2] = 0xffffffff;
            puVar5[3] = iStack_164;
          }
          puVar5 = puVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      piVar2[1] = 0x1000;
      iVar8 = local_184;
    }
    *(int **)(iVar8 + 0x2c) = piVar2;
  }
  local_178 = *(undefined4 *)(iVar8 + 0x2c);
  iVar8 = *(int *)(*(int *)(local_17c + 0x10) + 8);
  local_180 = *(uint *)(iVar8 + 8 + param_1 * 4);
  local_188 = iVar8 + param_1 * 4;
  local_198 = local_180 & 0x1fffffff;
  local_180 = local_180 & 0xfffffff;
  if (local_180 != (param_2 & 0xefffffff)) {
    iVar6 = 0;
    uVar3 = *(uint *)(iVar8 + 8 + param_1 * 4);
    iStack_18c = 0;
    iStack_194 = 0;
    while ((uVar3 & 0x20000000) == 0) {
      iVar6 = iVar6 + 2;
      uVar3 = *(uint *)(iVar8 + 8 + param_1 * 4 + iVar6 * 4);
    }
    uStack_174 = iVar6 >> 1;
    piStack_1c4 = (int *)(*(uint *)(local_188 + 4 + uStack_174 * 8) & 0x1fffffff);
    iStack_190 = *(int *)(local_184 + 0x20);
    piVar2 = (int *)(param_2 * 0x40 + iStack_190);
    if ((param_2 & 0x10000000) == 0) {
      piVar9 = piVar2;
      piVar11 = aiStack_80;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar2 = piVar2 + 8;
      pdVar10 = &dStack_60;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(int *)pdVar10 = *piVar2;
        piVar2 = piVar2 + 1;
        pdVar10 = (double *)((int)pdVar10 + 4);
      }
    }
    else {
      FUN_009f5650(piVar2,&uStack_1f0,0xe);
      bVar13 = uStack_1f0 != 0;
      uStack_1f0 = -uStack_1f0;
      iStack_1ec = -(iStack_1ec + (uint)bVar13);
      bVar13 = uStack_1e8 != 0;
      uStack_1e8 = -uStack_1e8;
      iStack_1e4 = -(iStack_1e4 + (uint)bVar13);
      bVar13 = uStack_1e0 != 0;
      uStack_1e0 = -uStack_1e0;
      iStack_1dc = -(iStack_1dc + (uint)bVar13);
      uStack_1b8 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
      uStack_1b4 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
      uStack_1c0 = 0;
      uStack_1bc = piVar2[6] << 0x15;
      FUN_009fb5f0(&uStack_1c0);
      uStack_1a4 = ~uStack_1a4;
      uStack_170 = ~uStack_1b0 + 1;
      iStack_16c = ~uStack_1ac + (uint)(0xfffffffe < ~uStack_1b0);
      dStack_60 = -*(double *)(piVar2 + 8);
      dStack_58 = -*(double *)(piVar2 + 10);
      aiStack_80[1] = iStack_1ec << 0xe | uStack_1f0 >> 0x12;
      dStack_50 = -*(double *)(piVar2 + 0xc);
      aiStack_80[0] = uStack_1f0 << 0xe;
      dStack_48 = -*(double *)(piVar2 + 0xe);
      aiStack_80[3] = iStack_1e4 << 0xe | uStack_1e8 >> 0x12;
      aiStack_80[2] = uStack_1e8 << 0xe;
      uStack_6c = iStack_1dc << 0xe | uStack_1e0 >> 0x12;
      uStack_70 = uStack_1e0 << 0xe |
                  ~uStack_1a8 + (uint)(uStack_170 == 0 && iStack_16c == 0) & 0x7ff;
      uStack_1f0 = 0;
      uStack_68 = uStack_170;
      iStack_64 = iStack_16c;
    }
    piVar2 = (int *)(local_180 * 0x40 + iStack_190);
    if ((local_198 & 0x10000000) == 0) {
      piVar9 = piVar2;
      piVar11 = aiStack_c0;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar2 = piVar2 + 8;
      pdVar10 = &dStack_a0;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(int *)pdVar10 = *piVar2;
        piVar2 = piVar2 + 1;
        pdVar10 = (double *)((int)pdVar10 + 4);
      }
    }
    else {
      FUN_009f5650(piVar2,&uStack_1f0,0xe);
      bVar13 = uStack_1f0 != 0;
      uStack_1f0 = -uStack_1f0;
      iStack_1ec = -(iStack_1ec + (uint)bVar13);
      bVar13 = uStack_1e8 != 0;
      uStack_1e8 = -uStack_1e8;
      iStack_1e4 = -(iStack_1e4 + (uint)bVar13);
      bVar13 = uStack_1e0 != 0;
      uStack_1e0 = -uStack_1e0;
      iStack_1dc = -(iStack_1dc + (uint)bVar13);
      uStack_1b8 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
      uStack_1b4 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
      uStack_1c0 = 0;
      uStack_1bc = piVar2[6] << 0x15;
      FUN_009fb5f0(&uStack_1c0);
      uStack_1a4 = ~uStack_1a4;
      uStack_170 = ~uStack_1b0 + 1;
      iStack_16c = ~uStack_1ac + (uint)(0xfffffffe < ~uStack_1b0);
      dStack_a0 = -*(double *)(piVar2 + 8);
      dStack_98 = -*(double *)(piVar2 + 10);
      aiStack_c0[1] = iStack_1ec << 0xe | uStack_1f0 >> 0x12;
      dStack_90 = -*(double *)(piVar2 + 0xc);
      aiStack_c0[0] = uStack_1f0 << 0xe;
      dStack_88 = -*(double *)(piVar2 + 0xe);
      aiStack_c0[3] = iStack_1e4 << 0xe | uStack_1e8 >> 0x12;
      aiStack_c0[2] = uStack_1e8 << 0xe;
      uStack_ac = iStack_1dc << 0xe | uStack_1e0 >> 0x12;
      uStack_b0 = uStack_1e0 << 0xe |
                  ~uStack_1a8 + (uint)(uStack_170 == 0 && iStack_16c == 0) & 0x7ff;
      uStack_1f0 = 0;
      uStack_a8 = uStack_170;
      iStack_a4 = iStack_16c;
    }
    piVar2 = (int *)((int)piStack_1c4 * 0x40 + iStack_190);
    if (((uint)piStack_1c4 & 0x10000000) == 0) {
      piVar9 = piVar2;
      piVar11 = aiStack_100;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar2 = piVar2 + 8;
      pdVar10 = &dStack_e0;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(int *)pdVar10 = *piVar2;
        piVar2 = piVar2 + 1;
        pdVar10 = (double *)((int)pdVar10 + 4);
      }
    }
    else {
      FUN_009f5650(piVar2,&uStack_1f0,0xe);
      bVar13 = uStack_1f0 != 0;
      uStack_1f0 = -uStack_1f0;
      iStack_1ec = -(iStack_1ec + (uint)bVar13);
      bVar13 = uStack_1e8 != 0;
      uStack_1e8 = -uStack_1e8;
      iStack_1e4 = -(iStack_1e4 + (uint)bVar13);
      bVar13 = uStack_1e0 != 0;
      uStack_1e0 = -uStack_1e0;
      iStack_1dc = -(iStack_1dc + (uint)bVar13);
      uStack_1b8 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
      uStack_1b4 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
      uStack_1c0 = 0;
      uStack_1bc = piVar2[6] << 0x15;
      FUN_009fb5f0(&uStack_1c0);
      uStack_1a4 = ~uStack_1a4;
      uStack_170 = ~uStack_1b0 + 1;
      iStack_16c = ~uStack_1ac + (uint)(0xfffffffe < ~uStack_1b0);
      dStack_e0 = -*(double *)(piVar2 + 8);
      dStack_d8 = -*(double *)(piVar2 + 10);
      aiStack_100[1] = iStack_1ec << 0xe | uStack_1f0 >> 0x12;
      dStack_d0 = -*(double *)(piVar2 + 0xc);
      aiStack_100[0] = uStack_1f0 << 0xe;
      dStack_c8 = -*(double *)(piVar2 + 0xe);
      aiStack_100[3] = iStack_1e4 << 0xe | uStack_1e8 >> 0x12;
      aiStack_100[2] = uStack_1e8 << 0xe;
      uStack_ec = iStack_1dc << 0xe | uStack_1e0 >> 0x12;
      uStack_f0 = uStack_1e0 << 0xe |
                  ~uStack_1a8 + (uint)(uStack_170 == 0 && iStack_16c == 0) & 0x7ff;
      uStack_1f0 = 0;
      uStack_e8 = uStack_170;
      iStack_e4 = iStack_16c;
    }
    uStack_1bc = (uint)piStack_1c4;
    uStack_1c0 = local_198;
    uStack_1b8 = 0;
    uStack_1b4 = param_2;
    local_198 = 0;
    if (uStack_174 != 0) {
      piStack_1c4 = (int *)(local_188 + 0x10);
      do {
        uVar3 = piStack_1c4[-1];
        local_180 = uVar3 & 0x1fffffff;
        iStack_190 = *piStack_1c4 * 0x20 + *(int *)(*(int *)(local_17c + 0x14) + 8);
        piVar2 = (int *)(uVar3 * 0x40 + *(int *)(local_184 + 0x20));
        if ((uVar3 & 0x10000000) == 0) {
          piVar9 = piVar2;
          piVar11 = aiStack_140;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar11 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar11 = piVar11 + 1;
          }
          piVar2 = piVar2 + 8;
          pdVar10 = &dStack_120;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(int *)pdVar10 = *piVar2;
            piVar2 = piVar2 + 1;
            pdVar10 = (double *)((int)pdVar10 + 4);
          }
        }
        else {
          FUN_009f5650(piVar2,&iStack_160,0xe);
          uStack_170 = piVar2[6];
          iVar8 = iStack_15c + (uint)(iStack_160 != 0);
          iStack_15c = -iVar8;
          iVar6 = iStack_154 + (uint)(uStack_158 != 0);
          iStack_154 = -iVar6;
          iVar7 = iStack_14c + (uint)(uStack_150 != 0);
          uStack_3c = piVar2[4] << 0x15;
          iStack_14c = -iVar7;
          local_188 = (uint)piVar2[7] >> 0xb;
          iStack_164 = piVar2[5];
          uStack_34 = local_188 << 0xb | piVar2[7] & 0x7ffU;
          uStack_1f0 = ~uStack_170 + 1;
          uStack_1a4 = ~((uint)((int)(uStack_3c | local_188) < 0) * -0x800 |
                        (uint)((int)(uStack_3c | local_188) >> 0x1f) >> 0x15);
          iStack_1ec = ~uStack_34 + (uint)(0xfffffffe < ~uStack_170);
          dStack_120 = -*(double *)(piVar2 + 8);
          dStack_118 = -*(double *)(piVar2 + 10);
          aiStack_140[1] = iVar8 * -0x4000 | (uint)-iStack_160 >> 0x12;
          dStack_110 = -*(double *)(piVar2 + 0xc);
          dStack_108 = -*(double *)(piVar2 + 0xe);
          aiStack_140[3] = iVar6 * -0x4000 | -uStack_158 >> 0x12;
          aiStack_140[2] = uStack_158 * -0x4000;
          uStack_12c = iVar7 * -0x4000 | -uStack_150 >> 0x12;
          aiStack_140[0] = iStack_160 * -0x4000;
          uStack_130 = uStack_150 * -0x4000 |
                       ~(piVar2[4] & 0x7ffU) + (uint)(uStack_1f0 == 0 && iStack_1ec == 0) & 0x7ff;
          uStack_1b0 = uStack_1f0;
          uStack_158 = -uStack_158;
          uStack_150 = -uStack_150;
          uStack_128 = uStack_1f0;
          iStack_124 = iStack_1ec;
          uStack_2c = uStack_34;
        }
        uStack_1b8 = local_180;
        iVar8 = FUN_00a1e730(iStack_190,aiStack_c0,aiStack_100,aiStack_140,aiStack_80,&uStack_1c0,
                             local_178);
        if (iVar8 != 0) {
          if (iVar8 == 1) {
            iStack_194 = iStack_194 + 1;
            iVar8 = iStack_18c;
          }
          else {
            if (iVar8 != 2) goto LAB_00a0c60a;
            iStack_18c = iStack_18c + 1;
            iVar8 = iStack_194;
          }
          if (iVar8 != 0) {
            return 3;
          }
        }
LAB_00a0c60a:
        piStack_1c4 = piStack_1c4 + 2;
        piVar2 = aiStack_140;
        piVar9 = aiStack_100;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar9 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar9 = piVar9 + 1;
        }
        local_198 = local_198 + 1;
        pdVar10 = &dStack_120;
        pdVar12 = &dStack_e0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined4 *)pdVar12 = *(undefined4 *)pdVar10;
          pdVar10 = (double *)((int)pdVar10 + 4);
          pdVar12 = (double *)((int)pdVar12 + 4);
        }
        uStack_1bc = uStack_1b8;
        if (uStack_174 <= local_198) {
          if (iStack_18c != 0) {
            if (iStack_194 == 0) {
              return 2;
            }
            return 3;
          }
          if (iStack_194 == 0) {
            return 0;
          }
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}

