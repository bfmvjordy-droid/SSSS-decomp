// rea decompile_all
// name: FUN_00c0d270
// address: 0xc0d270
// body: available
// range: 0xc0d270-0xc0dd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c0d270(int *param_1,int param_2,uint *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  int iVar20;
  LPVOID pvVar21;
  float fVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  uint uVar28;
  int unaff_EBX;
  int iVar29;
  int *unaff_EDI;
  float *pfVar30;
  float10 fVar31;
  int local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_218;
  uint local_214 [4];
  int *local_204 [3];
  uint local_1f8 [7];
  float afStack_1dc [4];
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float afStack_190 [4];
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float afStack_15c [3];
  undefined1 auStack_150 [256];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar21 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtPredGskf3";
    uVar10 = rdtsc();
    puVar4[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  fVar1 = (float)param_1[0x18];
  piVar5 = param_1 + 1;
  local_214[0] = (uint)*(byte *)((int)param_3 + 0xb);
  local_1f8[0] = local_214[0] & 1;
  local_1f8[1] = local_214[0] & 2;
  local_214[1] = local_214[0] & 8;
  local_214[0] = local_214[0] & 4;
  iVar29 = 0;
  local_204[0] = param_1;
  local_214[2] = 0;
  local_214[3] = 0;
  local_204[1] = piVar5;
  FUN_00c0e1b0(param_1,param_2,param_3,&local_230);
  do {
    fVar2 = 0.0;
    if (local_1f8[iVar29] != 0) {
      iVar26 = *(int *)*local_204[iVar29];
      fVar12 = *(float *)(iVar26 + 0x30) - *(float *)(iVar26 + 0x20);
      fVar3 = *(float *)(iVar26 + 0x34) - *(float *)(iVar26 + 0x24);
      fVar11 = *(float *)(iVar26 + 0x38) - *(float *)(iVar26 + 0x28);
      fVar22 = fVar11 * fVar11 + fVar3 * fVar3 + fVar12 * fVar12;
      if (NAN(fVar22) || fVar22 < 0.0 == (fVar22 == 0.0)) {
        fVar2 = fVar22 * 0.5;
        fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
        fVar22 = fVar22 * 1.5 - fVar22 * fVar2 * fVar22 * fVar22;
        fVar22 = fVar22 * 1.5 - fVar22 * fVar2 * fVar22 * fVar22;
        fVar2 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar2;
      }
      pfVar23 = (float *)((int *)*local_204[iVar29])[2];
      fVar12 = fVar2 * fVar12;
      fVar3 = fVar3 * fVar2;
      fVar11 = fVar11 * fVar2;
      fVar2 = ABS((pfVar23[8] * fVar11 + fVar3 * pfVar23[4] + *pfVar23 * fVar12) * local_230 +
                  local_22c * (pfVar23[9] * fVar11 + pfVar23[5] * fVar3 + pfVar23[1] * fVar12) +
                  local_228 * (pfVar23[6] * fVar3 + pfVar23[2] * fVar12 + pfVar23[10] * fVar11));
      FUN_00c0d0c0(&local_234,param_1,param_2);
      if (local_214[iVar29] == 0) {
        if ((fVar2 < 0.05) || (0.01 < local_234)) {
          local_214[iVar29] = 1;
          *(byte *)((int)param_3 + 0xb) =
               *(byte *)((int)param_3 + 0xb) | '\x04' << ((byte)iVar29 & 0x1f);
          FUN_00d32b40(param_3 + 3,param_1[4],param_5[1]);
          *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
        }
      }
      else if ((0.1 < fVar2) && (local_234 < 0.0)) {
        local_214[iVar29] = 0;
        *(byte *)((int)param_3 + 0xb) =
             *(byte *)((int)param_3 + 0xb) & ~('\x04' << ((byte)iVar29 & 0x1f));
        FUN_00d32b40(param_3 + 3,param_1[4],param_5[1]);
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
      }
    }
    iVar29 = iVar29 + 1;
  } while (iVar29 < 2);
  iVar29 = *(int *)(param_1[3] + 0x60);
  local_234 = 0.0;
  bVar19 = false;
  if (*(int *)(iVar29 + 0x10) == 0) {
LAB_00c0d619:
    if (((*(float *)(iVar29 + 0xc) < fVar1) && ((*(byte *)((int)param_3 + 0xb) & 0x10) == 0)) &&
       (local_224 < *(float *)(param_1[3] + 0xc))) {
      param_4[3] = fVar1;
      if (*(char *)((int)param_3 + 0xe) == '\0') goto LAB_00c0dc39;
      puVar27 = local_1f8 + 2;
      iVar29 = 0;
      do {
        if (*(int *)((int)local_214 + iVar29) == 0) {
          *(undefined4 *)((int)local_214 + iVar29 + 8) = 0;
        }
        else {
          puVar8 = *(uint **)((int)local_204 + iVar29);
          iVar26 = *(int *)*puVar8;
          pvVar21 = TlsGetValue(DAT_022a13a8);
          iVar24 = (**(code **)(**(int **)((int)pvVar21 + 0x2c) + 4))(0x40);
          if (iVar24 == 0) {
            uVar25 = 0;
          }
          else {
            fVar31 = (float10)FUN_00bc8f70();
            uVar25 = FUN_00bc7260(iVar26 + 0x20,iVar26 + 0x30,
                                  (float)(fVar31 + (float10)*(float *)(iVar26 + 0x10) +
                                         (float10)0.002));
          }
          if (puVar27 != (uint *)0x0) {
            uVar9 = *(uint *)(*puVar8 + 8);
            puVar27[3] = *puVar8;
            puVar27[2] = uVar9;
          }
          *puVar27 = uVar25;
          puVar27[1] = 0xffffffff;
          *(uint *)((int)local_214 + iVar29 + 8) = *puVar8;
          *puVar8 = (uint)puVar27;
        }
        iVar29 = iVar29 + 4;
        puVar27 = puVar27 + 4;
      } while (iVar29 < 8);
      fStack_28 = *(float *)(param_1[3] + 0xc);
      piVar5 = (int *)*piVar5;
      piVar6 = (int *)*param_1;
      piVar7 = (int *)*piVar6;
      fStack_30 = (float)piVar7[4];
      iVar29 = *piVar5;
      fStack_2c = *(float *)(iVar29 + 0x10);
      fStack_50 = *param_4;
      fStack_4c = param_4[1];
      fStack_48 = param_4[2];
      fStack_24 = fStack_2c + fStack_30 + fStack_28;
      fStack_44 = param_4[3];
      fStack_24 = fStack_24 * fStack_24;
      fStack_40 = *param_4;
      fStack_3c = param_4[1];
      fStack_38 = param_4[2];
      fStack_34 = param_4[3];
      bVar19 = true;
      if (*(byte *)((int)param_3 + 0xe) != 0) {
        (**(code **)(*piVar7 + 0x28))
                  (param_3 + (uint)*(byte *)((int)param_3 + 0xe) * 2 + 4,(byte)param_3[3],
                   auStack_150);
        uVar25 = (uint)(byte)param_3[3];
        pfVar23 = (float *)piVar6[2];
        pfVar30 = afStack_1dc;
        for (iVar26 = 0x10; iVar26 != 0; iVar26 = iVar26 + -1) {
          *pfVar30 = *pfVar23;
          pfVar23 = pfVar23 + 1;
          pfVar30 = pfVar30 + 1;
        }
        iVar26 = uVar25 - 1;
        pfVar23 = afStack_15c + iVar26 * 4 + 2;
        do {
          fVar1 = pfVar23[-2];
          iVar26 = iVar26 + -1;
          fVar2 = pfVar23[-1];
          fVar3 = *pfVar23;
          pfVar23[-2] = fStack_1ac +
                        fStack_1bc * fVar3 + fStack_1cc * fVar2 + afStack_1dc[0] * fVar1;
          pfVar23[-1] = fStack_1b8 * fVar3 + fStack_1c8 * fVar2 + afStack_1dc[1] * fVar1 +
                        fStack_1a8;
          *pfVar23 = fStack_1b4 * fVar3 + fStack_1c4 * fVar2 + afStack_1dc[2] * fVar1 + fStack_1a4;
          pfVar23[1] = fVar3 * fStack_1b0 + fVar2 * fStack_1c0 + afStack_1dc[3] * fVar1 + fStack_1a0
          ;
          pfVar23 = pfVar23 + -4;
        } while (-1 < iVar26);
        (**(code **)(*unaff_EDI + 0x28))
                  (unaff_EBX + uVar25 * 2,*(undefined1 *)((int)param_3 + 0xd),
                   afStack_15c + uVar25 * 4);
        pfVar23 = (float *)piVar5[2];
        pfVar30 = afStack_190;
        for (iVar26 = 0x10; iVar26 != 0; iVar26 = iVar26 + -1) {
          *pfVar30 = *pfVar23;
          pfVar23 = pfVar23 + 1;
          pfVar30 = pfVar30 + 1;
        }
        iVar29 = *(byte *)(iVar29 + 1) - 1;
        pfVar23 = afStack_15c + uVar25 * 4 + iVar29 * 4 + 2;
        do {
          fVar1 = pfVar23[-2];
          iVar29 = iVar29 + -1;
          fVar14 = afStack_190[1] * fVar1;
          fVar12 = afStack_190[2] * fVar1;
          fVar11 = afStack_190[3] * fVar1;
          fVar2 = pfVar23[-1];
          fVar15 = fStack_17c * fVar2;
          fVar16 = fStack_178 * fVar2;
          fVar17 = fVar2 * fStack_174;
          fVar3 = *pfVar23;
          fVar13 = fStack_16c * fVar3;
          fVar22 = fStack_168 * fVar3;
          fVar18 = fVar3 * fStack_164;
          pfVar23[-2] = fStack_170 * fVar3 + fStack_180 * fVar2 + afStack_190[0] * fVar1 +
                        fStack_160;
          pfVar23[-1] = fVar13 + fVar15 + fVar14 + afStack_15c[0];
          *pfVar23 = fVar22 + fVar16 + fVar12 + afStack_15c[1];
          pfVar23[1] = fVar18 + fVar17 + fVar11 + afStack_15c[2];
          pfVar23 = pfVar23 + -4;
        } while (-1 < iVar29);
        uStack_1c = 0;
        uStack_20 = 0;
      }
      local_234 = (float)FUN_00d35960(param_3 + 3,auStack_150,0,param_5,param_1[4]);
      if ((local_234 == 0.0) || ((*(byte *)((int)param_3 + 0xb) & 0x80) == 0)) {
        if ((*(byte *)((int)param_3 + 0xe) != 0) && (iVar29 = param_5[0xc20], iVar29 != 0)) {
          **(int **)(iVar29 + 4) = *param_5 + (uint)*(byte *)((int)param_3 + 0xe) * -0x30;
          *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 4;
        }
        goto LAB_00c0dc39;
      }
      *param_5 = *param_5 + (uint)*(byte *)((int)param_3 + 0xe) * -0x30;
    }
  }
  else {
    iVar26 = *param_1;
    for (iVar24 = *(int *)(*param_1 + 0xc); iVar24 != 0; iVar24 = *(int *)(iVar24 + 0xc)) {
      iVar26 = iVar24;
    }
    iVar24 = *piVar5;
    for (iVar20 = *(int *)(*piVar5 + 0xc); iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xc)) {
      iVar24 = iVar20;
    }
    local_24c = *(float *)(iVar24 + 0x4c);
    if (*(float *)(iVar26 + 0x4c) <= *(float *)(iVar24 + 0x4c)) {
      local_24c = *(float *)(iVar26 + 0x4c);
    }
    local_218 = *(float *)(iVar29 + 0x1c) * local_24c + param_4[3];
    fVar2 = local_24c * *(float *)(iVar29 + 0x18);
    local_244 = local_218;
    if (fVar2 <= local_218) {
      local_244 = fVar2;
    }
    if (local_244 <= fVar1) goto LAB_00c0d619;
    local_248 = *(float *)(iVar29 + 0x2c) * local_24c + param_4[3];
    fVar1 = local_24c * *(float *)(iVar29 + 0x28);
    if (fVar1 <= local_248) {
      local_248 = fVar1;
    }
    FUN_00d3a260(param_1,&local_24c,&local_244,&local_248,param_3,param_4,param_5);
  }
  if (*(float *)(param_1[3] + 0xc) <= local_224) {
    if (*(char *)((int)param_3 + 0xe) != '\0') {
      FUN_00d32b40(param_3 + 3,param_1[4],param_5[1]);
    }
  }
  else {
    if (!bVar19) {
      puVar27 = local_1f8 + 2;
      iVar29 = 0;
      do {
        if (*(int *)((int)local_214 + iVar29) == 0) {
          *(undefined4 *)((int)local_214 + iVar29 + 8) = 0;
        }
        else {
          puVar8 = *(uint **)((int)local_204 + iVar29);
          iVar26 = *(int *)*puVar8;
          pvVar21 = TlsGetValue(DAT_022a13a8);
          iVar24 = (**(code **)(**(int **)((int)pvVar21 + 0x2c) + 4))(0x40);
          if (iVar24 == 0) {
            uVar25 = 0;
          }
          else {
            fVar31 = (float10)FUN_00bc8f70();
            uVar25 = FUN_00bc7260(iVar26 + 0x20,iVar26 + 0x30,
                                  (float)(fVar31 + (float10)*(float *)(iVar26 + 0x10) +
                                         (float10)0.002));
          }
          if (puVar27 != (uint *)0x0) {
            uVar9 = *(uint *)(*puVar8 + 8);
            puVar27[3] = *puVar8;
            puVar27[2] = uVar9;
          }
          *puVar27 = uVar25;
          puVar27[1] = 0xffffffff;
          *(uint *)((int)local_214 + iVar29 + 8) = *puVar8;
          *puVar8 = (uint)puVar27;
        }
        iVar29 = iVar29 + 4;
        puVar27 = puVar27 + 4;
      } while (iVar29 < 8);
    }
    puVar27 = param_3;
    if (local_214[1] != 0 || local_214[0] != 0) {
      uVar25 = *param_3;
      uVar9 = param_3[2];
      puVar27 = &local_240;
      local_240 = uVar25;
      local_23c = param_3[1];
      local_238 = uVar9;
      uVar28 = uVar9;
      if (local_214[0] != 0) {
        local_240 = CONCAT22((short)(uVar25 >> 0x10),(1 - ((ushort)(uVar25 >> 7) & 1)) * 0x10);
        if ((1 < (byte)uVar9) && (local_240 = 0x10, (byte)uVar9 == 3)) {
          local_23c._2_2_ = (undefined2)(param_3[1] >> 0x10);
          uVar28 = 2;
          local_238 = CONCAT31((int3)(uVar9 >> 8),2);
          local_23c = CONCAT22(local_23c._2_2_,local_23c._2_2_);
        }
      }
      if (local_214[1] != 0) {
        *(ushort *)((int)local_214 + (uVar28 & 0xff) * 2 + -0x2c) =
             (1 - (*(ushort *)((int)local_214 + (uVar28 & 0xff) * 2 + -0x2c) >> 7 & 1)) * 0x10;
        if (1 < local_238._1_1_) {
          *(undefined2 *)((int)local_214 + (local_238 & 0xff) * 2 + -0x2c) = 0x10;
          *(undefined2 *)((int)local_214 + (local_238 & 0xff) * 2 + -0x2a) = 0;
          if (local_238._1_1_ == '\x03') {
            local_238._0_2_ = CONCAT11(2,(undefined1)local_238);
          }
        }
      }
    }
    FUN_00d37820(param_1,param_2,param_3,puVar27,param_3 + 3,param_4,local_234,param_5);
  }
  *param_4 = local_230;
  param_4[1] = local_22c;
  param_4[2] = local_228;
  param_4[3] = local_224;
LAB_00c0dc39:
  local_250 = 0;
  do {
    if (*(int *)((int)local_214 + local_250 + 8) != 0) {
      local_204[2] = *(int **)**(undefined4 **)((int)local_204 + local_250);
      if (*(short *)((int)local_204[2] + 6) != 0) {
        do {
          uVar9 = local_204[2][1];
          uVar28 = (uVar9 - 1 ^ uVar9) & 0xffff ^ uVar9;
          LOCK();
          uVar25 = local_204[2][1];
          if (uVar9 == uVar25) {
            local_204[2][1] = uVar28;
            uVar25 = uVar9;
          }
          else {
          }
          UNLOCK();
        } while (uVar25 != uVar9);
        if ((uVar28 & 0xffff) == 0) {
          (**(code **)(*local_204[2] + 0xc))();
        }
      }
      **(undefined4 **)((int)local_204 + local_250) =
           *(undefined4 *)((int)local_214 + local_250 + 8);
    }
    local_250 = local_250 + 4;
  } while (local_250 < 8);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
  pvVar21 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar10 = rdtsc();
    puVar4[1] = (int)uVar10;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  return (((uint)*(byte *)((int)param_3 + 0xd) + (uint)*(byte *)((int)param_3 + 0xe) * 4 +
          (uint)(byte)param_3[3]) * 2 + 0x1f & 0xfffffff0) + (int)param_3;
}

