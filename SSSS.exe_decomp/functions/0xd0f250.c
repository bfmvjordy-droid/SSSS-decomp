// rea decompile_all
// name: FUN_00d0f250
// address: 0xd0f250
// body: available
// range: 0xd0f250-0xd0f896 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0f250(int param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  char *pcVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int unaff_EBX;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  bool bVar14;
  float local_134;
  undefined1 local_121;
  int *local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  int *local_114;
  undefined **local_110;
  float local_10c;
  float local_108;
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
  
  local_94 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)local_94 + 4);
  if (puVar2 < *(undefined4 **)((int)local_94 + 0xc)) {
    *puVar2 = "TtRayCastQuery::processLeaf";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)local_94 + 4) = puVar2 + 3;
  }
  local_104 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                             *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  iVar7 = local_104 * 0x40 + *(int *)(*in_ECX + 0x20);
  uVar3 = *(uint *)(iVar7 + 0xc);
  if ((uVar3 & 0x10) != 0) {
    puVar2 = *(undefined4 **)((int)local_94 + 4);
    if (puVar2 < *(undefined4 **)((int)local_94 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)local_94 + 4) = puVar2 + 3;
      return;
    }
    return;
  }
  pfVar11 = (float *)(in_ECX + 4);
  pfVar13 = local_d0;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar13 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar13 = pfVar13 + 1;
  }
  if ((uVar3 & 2) != 0) {
    FUN_009b8ff0(&local_110);
    fVar1 = (float)in_ECX[4] - local_e0;
    fVar10 = (float)in_ECX[5] - local_dc;
    fVar9 = (float)in_ECX[6] - local_d8;
    local_d0[2] = fVar9 * local_e8 + fVar10 * local_ec + fVar1 * local_f0;
    local_d0[0] = local_108 * fVar9 + local_10c * fVar10 + (float)local_110 * fVar1;
    local_d0[1] = fVar9 * (float)local_f8 + fVar10 * local_fc + fVar1 * local_100;
    local_e0 = (float)in_ECX[8] - local_e0;
    local_dc = (float)in_ECX[9] - local_dc;
    local_d8 = (float)in_ECX[10] - local_d8;
    local_b8 = local_d8 * local_e8 + local_dc * local_ec + local_e0 * local_f0;
    local_c0 = local_d8 * local_108 + local_dc * local_10c + local_e0 * (float)local_110;
    local_bc = local_d8 * (float)local_f8 + local_dc * local_fc + local_e0 * local_100;
    local_d0[3] = local_d0[2];
    local_b4 = local_b8;
    if ((uVar3 & 4) != 0) {
      fVar1 = *(float *)(iVar7 + 0x20);
      fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar8 = (2.0 - fVar1 * fVar8) * fVar8;
      fVar8 = (2.0 - fVar1 * fVar8) * fVar8;
      fVar8 = fVar8 * (2.0 - fVar1 * fVar8);
      fVar1 = *(float *)(iVar7 + 0x24);
      fVar9 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                     0x7f000000U - (int)fVar1);
      fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
      fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
      fVar9 = fVar9 * (2.0 - fVar9 * fVar1);
      fVar1 = *(float *)(iVar7 + 0x28);
      fVar10 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
      fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
      local_88 = (undefined4 *)(fVar10 * (2.0 - fVar10 * fVar1));
      fVar1 = *(float *)(iVar7 + 0x2c);
      fVar10 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      local_134 = (2.0 - fVar10 * fVar1) * fVar10;
      local_b4 = (2.0 - local_134 * fVar1) * local_134;
      local_b4 = (2.0 - local_b4 * fVar1) * local_b4;
      local_d0[0] = local_d0[0] * fVar8;
      local_d0[1] = local_d0[1] * fVar9;
      local_d0[3] = local_b4 * local_d0[2];
      local_c0 = local_c0 * fVar8;
      local_bc = fVar9 * local_bc;
      local_b4 = local_b8 * local_b4;
      local_d0[2] = (float)local_88 * local_d0[2];
      local_b8 = (float)local_88 * local_b8;
    }
  }
  local_f8 = (undefined ***)in_ECX[0x1a];
  piVar12 = *(int **)(iVar7 + 0x30);
  local_120 = piVar12;
  local_100 = (float)iVar7;
  if (local_f8 == (undefined ***)0x0) {
    bVar14 = (uVar3 & 0x60) != 0;
    if ((local_ac != 0) || (bVar14)) {
      local_60 = 0x3f800000;
      local_5c[0] = -1;
      local_7c = 0x3f800000;
      local_5c[3] = 0xffffffff;
      local_10c = 1.0;
      local_90[0] = *in_ECX;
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
      local_fc._0_2_ = (ushort)bVar14;
      (**(code **)(*piVar12 + 0x1c))(local_d0,&local_120,&local_110);
      if (iStack_2c == 0) goto LAB_00d0f866;
      puVar2 = (undefined4 *)in_ECX[0x10];
      if (puVar2[0x10] == 0) {
        FUN_005e8b60(&local_7c);
      }
      else {
        *puVar2 = local_7c;
        puVar2[1] = uStack_78;
        puVar2[2] = uStack_74;
        puVar2[3] = uStack_70;
        puVar2[4] = uStack_6c;
        puVar2[5] = uStack_68;
        puVar2[6] = uStack_64;
        puVar2[7] = local_60;
        iVar7 = 0;
        piVar12 = local_5c;
        do {
          iVar6 = *piVar12;
          *(int *)(in_ECX[0x10] + 0x20 + *(int *)(in_ECX[0x10] + 0x40) * 4) = iVar6;
          *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + 1;
          iVar7 = iVar7 + 1;
          piVar12 = piVar12 + 1;
        } while (iVar6 != -1);
        *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) - iVar7;
      }
    }
    else {
      pcVar5 = (char *)(**(code **)(*piVar12 + 0x18))(&local_121,local_d0,in_ECX[0x10]);
      if (*pcVar5 == '\0') goto LAB_00d0f866;
      iVar7 = in_ECX[0x10];
      uVar3 = *(uint *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4);
      if (((((uint)local_134 & 1) == 0) ||
          (((char)piVar12[2] != '\v' && ((char)piVar12[2] != '\n')))) && (uVar3 != 0xffffffff)) {
        *(uint *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4) =
             unaff_EBX << (*(byte *)(*in_ECX + 0x18) & 0x1f) | uVar3;
      }
      else {
        *(int *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4) =
             unaff_EBX << (*(byte *)(*in_ECX + 0x18) & 0x1f);
        *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + 1;
        *(undefined4 *)(in_ECX[0x10] + 0x20 + *(int *)(in_ECX[0x10] + 0x40) * 4) = 0xffffffff;
        *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + -1;
      }
    }
    fVar1 = *(float *)(in_ECX[0x10] + 0x10) * param_2[7];
    in_ECX[0x11] = (int)fVar1;
    param_2[7] = fVar1;
    in_ECX[8] = (int)(fVar1 * param_2[4] + *param_2);
    in_ECX[9] = (int)(param_2[5] * fVar1 + param_2[1]);
    in_ECX[10] = (int)(param_2[6] * fVar1 + param_2[2]);
    in_ECX[0xb] = (int)(fVar1 * param_2[7] + param_2[3]);
    *(undefined4 *)(in_ECX[0x10] + 0x10) = 0x3f800000;
    in_ECX[0x18] = unaff_EBX;
  }
  else {
    local_114 = (int *)in_ECX[0x19];
    local_118 = *(undefined4 **)((int)local_114 + 8);
    local_10c = 1.0;
    local_f4 = &local_120;
    local_fc = (float)(CONCAT31(CONCAT21(local_fc._2_2_,(char)((uVar3 & 0x7f) >> 1)),
                                (uVar3 & 0x60) != 0) & 0xffff01ff);
    local_11c = 0;
    local_110 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
    (**(code **)(*piVar12 + 0x1c))(local_d0,local_f4,&local_110);
  }
LAB_00d0f866:
  puVar2 = *(undefined4 **)(iStack_a0 + 4);
  if (puVar2 < *(undefined4 **)(iStack_a0 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)(iStack_a0 + 4) = puVar2 + 3;
  }
  return;
}

