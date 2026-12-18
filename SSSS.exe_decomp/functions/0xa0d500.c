// rea decompile_all
// name: FUN_00a0d500
// address: 0xa0d500
// body: available
// range: 0xa0d500-0xa0de3c inclusive
// range: 0xa0de40-0xa0de88 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a0d583) */

void FUN_00a0d500(int param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  double *pdVar12;
  uint uStack_208;
  uint local_204;
  int iStack_200;
  int iStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  int iStack_1ec;
  uint *puStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  int local_1c8;
  int local_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b0;
  uint uStack_1a4;
  int iStack_1a0;
  uint uStack_194;
  int iStack_190;
  uint uStack_184;
  int aiStack_180 [4];
  uint uStack_170;
  uint uStack_16c;
  int iStack_168;
  int iStack_164;
  double dStack_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  int aiStack_140 [4];
  uint uStack_130;
  uint uStack_12c;
  int iStack_128;
  int iStack_124;
  double dStack_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  int aiStack_100 [4];
  uint uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  int iStack_e4;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  uint uStack_ac;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_94;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  int iStack_74;
  uint uStack_70;
  int iStack_64;
  uint uStack_60;
  int iStack_54;
  uint uStack_4c;
  uint uStack_3c;
  uint uStack_2c;
  
  local_1c8 = *(int *)(in_ECX + 0xc);
  local_1c4 = in_ECX;
  if (*(int *)(in_ECX + 0x14) == 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0xffff0001;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0x80000000;
      *puVar2 = hkcdPlanarGeometry::VertexStorage::vftable;
    }
    if ((*(undefined4 **)(in_ECX + 0x14) != (undefined4 *)0x0) &&
       (*(undefined4 **)(in_ECX + 0x14) != puVar2)) {
      FUN_00536040();
    }
    *(undefined4 **)(in_ECX + 0x14) = puVar2;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0xc) = 0;
  if (0 < param_1) {
    uVar3 = *(uint *)(*(int *)(in_ECX + 0x14) + 0x10) & 0x3fffffff;
    if ((int)uVar3 < param_1) {
      iVar4 = uVar3 * 2;
      if (param_1 < iVar4) {
        param_1 = iVar4;
      }
      FUN_009afb80(&local_204,&PTR_vftable_01b05524,*(int *)(in_ECX + 0x14) + 8,param_1,0x20);
    }
  }
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar5 = *(int *)(iVar4 + 8);
  uStack_1cc = 0;
  uVar3 = *(int *)(iVar4 + 0xc) - 4;
  do {
    puVar8 = (uint *)(iVar5 + uStack_1cc * 4);
    if ((*(uint *)(iVar5 + uStack_1cc * 4) & 0x80000000) == 0) {
      do {
        uVar7 = *puVar8;
        uStack_1cc = uStack_1cc + 1;
        puVar8 = puVar8 + 1;
      } while ((uVar7 & 0x40000000) == 0);
    }
    else {
      uStack_1cc = uStack_1cc + puVar8[2];
    }
  } while ((uStack_1cc < uVar3) && ((*(uint *)(iVar5 + uStack_1cc * 4) & 0x80000000) != 0));
  for (uStack_1cc = -(uint)(uStack_1cc < uVar3) & uStack_1cc; uStack_1cc != 0;
      uStack_1cc = -(uint)(uStack_1cc < uVar3) & uStack_1cc) {
    puStack_1d4 = (uint *)(*(int *)(iVar4 + 8) + uStack_1cc * 4);
    puVar8 = (uint *)(*(int *)(iVar4 + 8) + 8 + uStack_1cc * 4);
    iVar4 = 0;
    uVar3 = *puVar8;
    while ((uVar3 & 0x20000000) == 0) {
      iVar4 = iVar4 + 2;
      uVar3 = puVar8[iVar4];
    }
    uStack_1d0 = iVar4 >> 1;
    uStack_208 = *(uint *)((int)puStack_1d4 + 4 + uStack_1d0 * 8) & 0x1fffffff;
    piVar9 = (int *)(*(uint *)((int)puStack_1d4 + 8) * 0x40 + *(int *)(local_1c8 + 0x20));
    if ((*(uint *)((int)puStack_1d4 + 8) & 0x10000000) == 0) {
      piVar10 = piVar9;
      piVar11 = aiStack_180;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      piVar9 = piVar9 + 8;
      pdVar12 = &dStack_160;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(int *)pdVar12 = *piVar9;
        piVar9 = piVar9 + 1;
        pdVar12 = (double *)((int)pdVar12 + 4);
      }
    }
    else {
      FUN_009f5650(piVar9,&iStack_200,0xe);
      uStack_60 = piVar9[6];
      iVar4 = iStack_1fc + (uint)(iStack_200 != 0);
      iStack_1fc = -iVar4;
      iVar5 = iStack_1f4 + (uint)(uStack_1f8 != 0);
      iStack_1f4 = -iVar5;
      iVar6 = iStack_1ec + (uint)(uStack_1f0 != 0);
      uStack_9c = piVar9[4] << 0x15;
      iStack_1ec = -iVar6;
      local_204 = (uint)piVar9[7] >> 0xb;
      iStack_54 = piVar9[5];
      uStack_a4 = local_204 << 0xb | piVar9[7] & 0x7ffU;
      iStack_1c0 = ~uStack_60 + 1;
      uStack_184 = ~((uint)((int)(uStack_9c | local_204) < 0) * -0x800 |
                    (uint)((int)(uStack_9c | local_204) >> 0x1f) >> 0x15);
      iStack_1bc = ~uStack_a4 + (uint)(0xfffffffe < ~uStack_60);
      aiStack_180[1] = iVar4 * -0x4000 | (uint)-iStack_200 >> 0x12;
      aiStack_180[3] = iVar5 * -0x4000 | -uStack_1f8 >> 0x12;
      aiStack_180[2] = uStack_1f8 * -0x4000;
      uStack_16c = iVar6 * -0x4000 | -uStack_1f0 >> 0x12;
      aiStack_180[0] = iStack_200 * -0x4000;
      uStack_170 = uStack_1f0 * -0x4000 |
                   ~(piVar9[4] & 0x7ffU) + (uint)(iStack_1c0 == 0 && iStack_1bc == 0) & 0x7ff;
      dStack_160 = -*(double *)(piVar9 + 8);
      dStack_158 = -*(double *)(piVar9 + 10);
      dStack_150 = -*(double *)(piVar9 + 0xc);
      dStack_148 = -*(double *)(piVar9 + 0xe);
      uStack_1f8 = -uStack_1f8;
      uStack_1f0 = -uStack_1f0;
      iStack_190 = iStack_1c0;
      iStack_168 = iStack_1c0;
      iStack_164 = iStack_1bc;
      uStack_4c = uStack_a4;
    }
    if (0 < (int)uStack_1d0) {
      puStack_1d4 = (uint *)((int)puStack_1d4 + 0x10);
      local_204 = uStack_1d0;
      do {
        piVar9 = (int *)(uStack_208 * 0x40 + *(int *)(local_1c8 + 0x20));
        uStack_1d0 = puStack_1d4[-1] & 0x1fffffff;
        if ((uStack_208 & 0x10000000) == 0) {
          piVar10 = piVar9;
          piVar11 = aiStack_140;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar11 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar11 = piVar11 + 1;
          }
          piVar9 = piVar9 + 8;
          pdVar12 = &dStack_120;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(int *)pdVar12 = *piVar9;
            piVar9 = piVar9 + 1;
            pdVar12 = (double *)((int)pdVar12 + 4);
          }
        }
        else {
          FUN_009f5650(piVar9,&iStack_200,0xe);
          iStack_74 = piVar9[5];
          iVar4 = iStack_1fc + (uint)(iStack_200 != 0);
          iStack_1fc = -iVar4;
          iVar5 = iStack_1f4 + (uint)(uStack_1f8 != 0);
          iStack_1f4 = -iVar5;
          iVar6 = iStack_1ec + (uint)(uStack_1f0 != 0);
          uStack_94 = piVar9[4] << 0x15;
          uStack_80 = piVar9[6];
          uVar3 = (uint)piVar9[7] >> 0xb;
          iStack_1ec = -iVar6;
          uVar7 = uStack_94 | uVar3;
          uStack_8c = uVar3 << 0xb | piVar9[7] & 0x7ffU;
          iStack_1c0 = ~uStack_80 + 1;
          uStack_194 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
          iStack_1bc = ~uStack_8c + (uint)(0xfffffffe < ~uStack_80);
          aiStack_140[1] = iVar4 * -0x4000 | (uint)-iStack_200 >> 0x12;
          aiStack_140[3] = iVar5 * -0x4000 | -uStack_1f8 >> 0x12;
          aiStack_140[2] = uStack_1f8 * -0x4000;
          uStack_12c = iVar6 * -0x4000 | -uStack_1f0 >> 0x12;
          aiStack_140[0] = iStack_200 * -0x4000;
          uStack_130 = uStack_1f0 * -0x4000 |
                       ~(piVar9[4] & 0x7ffU) + (uint)(iStack_1c0 == 0 && iStack_1bc == 0) & 0x7ff;
          dStack_120 = -*(double *)(piVar9 + 8);
          dStack_118 = -*(double *)(piVar9 + 10);
          dStack_110 = -*(double *)(piVar9 + 0xc);
          dStack_108 = -*(double *)(piVar9 + 0xe);
          uStack_1f8 = -uStack_1f8;
          uStack_1f0 = -uStack_1f0;
          iStack_1a0 = iStack_1c0;
          iStack_128 = iStack_1c0;
          iStack_124 = iStack_1bc;
          uStack_3c = uStack_8c;
        }
        piVar9 = (int *)(uStack_1d0 * 0x40 + *(int *)(local_1c8 + 0x20));
        if ((uStack_1d0 & 0x10000000) == 0) {
          piVar10 = piVar9;
          piVar11 = aiStack_100;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar11 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar11 = piVar11 + 1;
          }
          piVar9 = piVar9 + 8;
          pdVar12 = &dStack_e0;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(int *)pdVar12 = *piVar9;
            piVar9 = piVar9 + 1;
            pdVar12 = (double *)((int)pdVar12 + 4);
          }
        }
        else {
          FUN_009f5650(piVar9,&iStack_200,0xe);
          uStack_70 = piVar9[6];
          iVar4 = iStack_1fc + (uint)(iStack_200 != 0);
          iStack_1fc = -iVar4;
          iVar5 = iStack_1f4 + (uint)(uStack_1f8 != 0);
          iStack_1f4 = -iVar5;
          iVar6 = iStack_1ec + (uint)(uStack_1f0 != 0);
          uStack_84 = piVar9[4] << 0x15;
          iStack_1ec = -iVar6;
          uVar3 = (uint)piVar9[7] >> 0xb;
          iStack_64 = piVar9[5];
          uVar7 = uStack_84 | uVar3;
          uStack_ac = uVar3 << 0xb | piVar9[7] & 0x7ffU;
          iStack_1c0 = ~uStack_70 + 1;
          uStack_1a4 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
          iStack_1bc = ~uStack_ac + (uint)(0xfffffffe < ~uStack_70);
          aiStack_100[1] = iVar4 * -0x4000 | (uint)-iStack_200 >> 0x12;
          aiStack_100[3] = iVar5 * -0x4000 | -uStack_1f8 >> 0x12;
          aiStack_100[2] = uStack_1f8 * -0x4000;
          uStack_ec = iVar6 * -0x4000 | -uStack_1f0 >> 0x12;
          aiStack_100[0] = iStack_200 * -0x4000;
          uStack_f0 = uStack_1f0 * -0x4000 |
                      ~(piVar9[4] & 0x7ffU) + (uint)(iStack_1c0 == 0 && iStack_1bc == 0) & 0x7ff;
          dStack_e0 = -*(double *)(piVar9 + 8);
          dStack_d8 = -*(double *)(piVar9 + 10);
          dStack_d0 = -*(double *)(piVar9 + 0xc);
          dStack_c8 = -*(double *)(piVar9 + 0xe);
          uStack_1f8 = -uStack_1f8;
          uStack_1f0 = -uStack_1f0;
          iStack_1b0 = iStack_1c0;
          iStack_e8 = iStack_1c0;
          iStack_e4 = iStack_1bc;
          uStack_2c = uStack_ac;
        }
        iVar5 = local_1c4;
        puVar8 = puStack_1d4;
        iVar4 = *(int *)(local_1c4 + 0x14);
        if (*(uint *)(iVar4 + 0xc) == (*(uint *)(iVar4 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar4 + 8),0x20);
        }
        iVar6 = *(int *)(iVar4 + 0xc);
        *(int *)(iVar4 + 0xc) = iVar6 + 1;
        FUN_00a1e8a0(aiStack_180,iVar6 * 0x20 + *(int *)(iVar4 + 8));
        puStack_1d4 = puVar8 + 2;
        *puVar8 = *puVar8 ^ (*(int *)(*(int *)(iVar5 + 0x14) + 0xc) - 1U ^ *puVar8) & 0x1fffffff;
        local_204 = local_204 - 1;
        uStack_208 = uStack_1d0;
      } while (local_204 != 0);
    }
    iVar4 = *(int *)(local_1c4 + 0x10);
    iVar5 = *(int *)(iVar4 + 8);
    uVar3 = *(int *)(iVar4 + 0xc) - 4;
    do {
      puVar8 = (uint *)(iVar5 + uStack_1cc * 4);
      if ((*(uint *)(iVar5 + uStack_1cc * 4) & 0x80000000) == 0) {
        do {
          uVar7 = *puVar8;
          uStack_1cc = uStack_1cc + 1;
          puVar8 = puVar8 + 1;
        } while ((uVar7 & 0x40000000) == 0);
      }
      else {
        uStack_1cc = uStack_1cc + puVar8[2];
      }
    } while ((uStack_1cc < uVar3) && ((*(uint *)(iVar5 + uStack_1cc * 4) & 0x80000000) != 0));
  }
  return;
}

