// rea decompile_all
// name: FUN_00d112d0
// address: 0xd112d0
// body: available
// range: 0xd112d0-0xd11928 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d112d0(int param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int unaff_EBX;
  float *pfVar12;
  int *piVar13;
  float *pfVar14;
  bool bVar15;
  float local_134;
  undefined1 local_121;
  int *local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  int *local_114;
  undefined **local_110;
  float local_10c;
  int *local_108;
  uint local_104;
  float local_100;
  undefined4 local_fc;
  undefined ***local_f8;
  int **local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_ac;
  int iStack_a4;
  int iStack_a0;
  LPVOID local_94;
  int local_90 [2];
  undefined4 *local_88;
  undefined4 local_84;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_5c [11];
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_20;
  
  piVar2 = (int *)*in_ECX;
  local_94 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)local_94 + 4);
  if (puVar3 < *(undefined4 **)((int)local_94 + 0xc)) {
    *puVar3 = "TtRayCastQuery::processLeaf";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)local_94 + 4) = puVar3 + 3;
  }
  local_104 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                             *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  iVar8 = local_104 * 0x40 + *(int *)(*piVar2 + 0x20);
  uVar4 = *(uint *)(iVar8 + 0xc);
  if ((uVar4 & 0x10) != 0) {
    puVar3 = *(undefined4 **)((int)local_94 + 4);
    if (puVar3 < *(undefined4 **)((int)local_94 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)local_94 + 4) = puVar3 + 3;
      return;
    }
    return;
  }
  pfVar12 = (float *)(piVar2 + 4);
  pfVar14 = local_d0;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar14 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar14 = pfVar14 + 1;
  }
  if ((uVar4 & 2) != 0) {
    FUN_009b8ff0(&local_110);
    fVar1 = (float)piVar2[4] - local_e0;
    fVar11 = (float)piVar2[5] - local_dc;
    fVar10 = (float)piVar2[6] - local_d8;
    local_d0[2] = fVar10 * local_e8 + local_ec * fVar11 + fVar1 * local_f0;
    local_d0[0] = (float)local_108 * fVar10 + local_10c * fVar11 + (float)local_110 * fVar1;
    local_d0[1] = fVar10 * (float)local_f8 + fVar1 * local_100 + local_fc * fVar11;
    local_e0 = (float)piVar2[8] - local_e0;
    local_dc = (float)piVar2[9] - local_dc;
    local_d8 = (float)piVar2[10] - local_d8;
    local_b8 = local_d8 * local_e8 + local_dc * local_ec + local_e0 * local_f0;
    local_c0 = local_d8 * (float)local_108 + local_dc * local_10c + local_e0 * (float)local_110;
    local_bc = local_d8 * (float)local_f8 + local_dc * local_fc + local_e0 * local_100;
    local_d0[3] = local_d0[2];
    local_b4 = local_b8;
    if ((uVar4 & 4) != 0) {
      fVar1 = *(float *)(iVar8 + 0x20);
      fVar9 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar9 = (2.0 - fVar1 * fVar9) * fVar9;
      fVar9 = (2.0 - fVar1 * fVar9) * fVar9;
      fVar9 = fVar9 * (2.0 - fVar1 * fVar9);
      fVar1 = *(float *)(iVar8 + 0x24);
      fVar10 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
      fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
      fVar10 = fVar10 * (2.0 - fVar10 * fVar1);
      fVar1 = *(float *)(iVar8 + 0x28);
      fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
      fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
      local_88 = (undefined4 *)(fVar11 * (2.0 - fVar11 * fVar1));
      fVar1 = *(float *)(iVar8 + 0x2c);
      fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      local_134 = (2.0 - fVar11 * fVar1) * fVar11;
      local_b4 = (2.0 - local_134 * fVar1) * local_134;
      local_b4 = (2.0 - local_b4 * fVar1) * local_b4;
      local_d0[0] = local_d0[0] * fVar9;
      local_d0[1] = local_d0[1] * fVar10;
      local_d0[3] = local_b4 * local_d0[2];
      local_c0 = local_c0 * fVar9;
      local_bc = fVar10 * local_bc;
      local_b4 = local_b8 * local_b4;
      local_d0[2] = (float)local_88 * local_d0[2];
      local_b8 = (float)local_88 * local_b8;
    }
  }
  local_f8 = (undefined ***)piVar2[0x1a];
  piVar13 = *(int **)(iVar8 + 0x30);
  local_120 = piVar13;
  local_108 = piVar2;
  local_100 = (float)iVar8;
  if (local_f8 == (undefined ***)0x0) {
    bVar15 = (uVar4 & 0x60) != 0;
    if ((local_ac != 0) || (bVar15)) {
      local_60 = 0x3f800000;
      local_5c[0] = -1;
      local_7c = 0x3f800000;
      local_5c[3] = 0xffffffff;
      local_10c = 1.0;
      local_90[0] = *piVar2;
      local_114 = local_90;
      local_f4 = &local_120;
      local_f8 = &local_80;
      local_80 = hkpClosestRayHitCollector::vftable;
      local_20 = 0;
      local_30 = 0;
      local_88 = &DAT_01b05790;
      local_84 = 0;
      local_90[1] = 0xffffffff;
      local_118 = &DAT_01b05790;
      local_11c = 0;
      local_110 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
      local_fc._0_2_ = (ushort)bVar15;
      (**(code **)(*piVar13 + 0x1c))(local_d0,&local_120,&local_110);
      if (iStack_2c == 0) goto LAB_00d118f8;
      puVar3 = (undefined4 *)piVar2[0x10];
      if (puVar3[0x10] == 0) {
        FUN_005e8b60(&local_7c);
      }
      else {
        *puVar3 = local_7c;
        puVar3[1] = uStack_78;
        puVar3[2] = uStack_74;
        puVar3[3] = uStack_70;
        puVar3[4] = uStack_6c;
        puVar3[5] = uStack_68;
        puVar3[6] = uStack_64;
        puVar3[7] = local_60;
        iVar8 = 0;
        piVar13 = local_5c;
        do {
          iVar7 = *piVar13;
          *(int *)(piVar2[0x10] + 0x20 + *(int *)(piVar2[0x10] + 0x40) * 4) = iVar7;
          *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + 1;
          iVar8 = iVar8 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar7 != -1);
        *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) - iVar8;
      }
    }
    else {
      pcVar6 = (char *)(**(code **)(*piVar13 + 0x18))(&local_121,local_d0,piVar2[0x10]);
      if (*pcVar6 == '\0') goto LAB_00d118f8;
      iVar8 = piVar2[0x10];
      uVar4 = *(uint *)(iVar8 + 0x20 + *(int *)(iVar8 + 0x40) * 4);
      if (((((uint)local_134 & 1) == 0) ||
          (((char)piVar13[2] != '\v' && ((char)piVar13[2] != '\n')))) && (uVar4 != 0xffffffff)) {
        *(uint *)(iVar8 + 0x20 + *(int *)(iVar8 + 0x40) * 4) =
             unaff_EBX << (*(byte *)(*piVar2 + 0x18) & 0x1f) | uVar4;
      }
      else {
        *(int *)(iVar8 + 0x20 + *(int *)(iVar8 + 0x40) * 4) =
             unaff_EBX << (*(byte *)(*piVar2 + 0x18) & 0x1f);
        *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + 1;
        *(undefined4 *)(piVar2[0x10] + 0x20 + *(int *)(piVar2[0x10] + 0x40) * 4) = 0xffffffff;
        *(int *)(piVar2[0x10] + 0x40) = *(int *)(piVar2[0x10] + 0x40) + -1;
      }
    }
    fVar1 = *(float *)(piVar2[0x10] + 0x10) * *(float *)(iStack_a4 + 0x2c);
    piVar2[0x11] = (int)fVar1;
    *(float *)(iStack_a4 + 0x2c) = fVar1;
    piVar2[8] = (int)(*(float *)(iStack_a4 + 0x20) * fVar1 + *(float *)(iStack_a4 + 0x10));
    piVar2[9] = (int)(*(float *)(iStack_a4 + 0x24) * fVar1 + *(float *)(iStack_a4 + 0x14));
    piVar2[10] = (int)(*(float *)(iStack_a4 + 0x28) * fVar1 + *(float *)(iStack_a4 + 0x18));
    piVar2[0xb] = (int)(fVar1 * *(float *)(iStack_a4 + 0x2c) + *(float *)(iStack_a4 + 0x1c));
    *(undefined4 *)(piVar2[0x10] + 0x10) = 0x3f800000;
    piVar2[0x18] = unaff_EBX;
  }
  else {
    local_114 = (int *)piVar2[0x19];
    local_118 = *(undefined4 **)((int)local_114 + 8);
    local_10c = 1.0;
    local_f4 = &local_120;
    local_fc = (float)(CONCAT31(CONCAT21(local_fc._2_2_,(char)((uVar4 & 0x7f) >> 1)),
                                (uVar4 & 0x60) != 0) & 0xffff01ff);
    local_11c = 0;
    local_110 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
    (**(code **)(*piVar13 + 0x1c))(local_d0,local_f4,&local_110);
  }
LAB_00d118f8:
  puVar3 = *(undefined4 **)(iStack_a0 + 4);
  if (puVar3 < *(undefined4 **)(iStack_a0 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)(iStack_a0 + 4) = puVar3 + 3;
  }
  return;
}

