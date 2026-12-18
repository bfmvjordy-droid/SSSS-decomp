// rea decompile_all
// name: FUN_00c79ba0
// address: 0xc79ba0
// body: available
// range: 0xc79ba0-0xc7a12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c79ba0(int param_1,uint param_2,char param_3,char param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  uint uVar6;
  ushort uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 **ppuVar10;
  LPVOID pvVar11;
  undefined4 *puVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined ***pppuVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float10 fVar22;
  int *local_294;
  undefined1 *local_28c;
  undefined1 *local_288;
  undefined1 *local_284;
  undefined **local_280;
  undefined **ppuStack_27c;
  undefined1 local_277;
  undefined1 local_270 [76];
  float local_224;
  float local_214;
  undefined4 local_168;
  undefined2 uStack_164;
  undefined **local_160;
  int aiStack_158 [14];
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [36];
  short sStack_ac;
  short sStack_aa;
  undefined4 uStack_a6;
  undefined1 uStack_a2;
  undefined4 uStack_48;
  undefined1 auStack_40 [60];
  
  if (param_3 == '\0') {
    FUN_00c8b840();
    puVar12 = (undefined4 *)(param_1 + 0xe0);
    local_168 = 0;
    local_280 = hkpMaxSizeMotion::vftable;
    iVar20 = 0x12;
    puVar15 = (undefined4 *)((int)puVar12 + (int)(local_270 + (-0xe8 - param_1)));
    puVar9 = puVar12;
    do {
      puVar15[-2] = *puVar9;
      puVar15[-1] = puVar9[1];
      *puVar15 = puVar9[2];
      puVar15[1] = puVar9[3];
      iVar20 = iVar20 + -1;
      puVar9 = puVar9 + 4;
      puVar15 = puVar15 + 4;
    } while (0 < iVar20);
    if (param_2 == 5) {
      if (puVar12 == (undefined4 *)0x0) {
        local_294 = (int *)0x0;
      }
      else {
        local_294 = (int *)FUN_00c8e060(param_1 + 0x120,param_1 + 0x160);
      }
      FUN_00c7d090(local_270);
      *(undefined1 *)((int)local_294 + 9) = local_277;
      if (local_214 != 0.0) {
        fVar21 = (float)((int)((int)local_214 + 0x7f800000U ^ (uint)local_214) >> 0x1f &
                        0x7f000000U - (int)local_214);
        fVar21 = (2.0 - local_214 * fVar21) * fVar21;
        fVar21 = (2.0 - local_214 * fVar21) * fVar21;
        local_284 = (undefined1 *)(fVar21 * (2.0 - local_214 * fVar21) + local_224);
        if (param_5 == 0) {
          ppuVar10 = &local_284;
        }
        else {
          fVar22 = (float10)FUN_00c44fb0();
          local_28c = (undefined1 *)(float)fVar22;
          ppuVar10 = &local_28c;
        }
        local_288 = *ppuVar10;
        FUN_00e7f900(&local_288,local_294 + 4);
      }
    }
    else if (puVar12 == (undefined4 *)0x0) {
      local_294 = (int *)0x0;
      FUN_00c8bc30(0);
    }
    else {
      local_294 = (int *)FUN_00c8d7c0(param_1 + 0x120,param_1 + 0x160);
      FUN_00c8bc30(local_294);
    }
    if (param_4 == '\0') {
      (**(code **)(*local_294 + 0x7c))(local_168);
      *(undefined2 *)(local_294 + 0x47) = uStack_164;
    }
    else {
      pvVar11 = TlsGetValue(DAT_022a13a8);
      puVar12 = (undefined4 *)(**(code **)(**(int **)((int)pvVar11 + 0x2c) + 4))(0x120);
      if (puVar12 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        FUN_00c8b840();
        puVar12[0x46] = 0;
        *puVar12 = hkpMaxSizeMotion::vftable;
      }
      uVar7 = *(ushort *)((int)puVar12 + 6);
      pppuVar17 = &local_280;
      local_288 = (undefined1 *)((int)pppuVar17 - (int)puVar12);
      iVar20 = 0x12;
      pfVar13 = (float *)(puVar12 + 2);
      local_284 = local_270 + (-0xc - (int)puVar12);
      do {
        local_28c = *(undefined1 **)(local_288 + (int)pfVar13);
        fVar21 = *(float *)(local_270 + (-0xc - (int)puVar12) + (int)pfVar13);
        ppuVar5 = *pppuVar17;
        pfVar13[-1] = (float)pppuVar17[1];
        *pfVar13 = (float)local_28c;
        pfVar13[-2] = (float)ppuVar5;
        pfVar13[1] = fVar21;
        iVar20 = iVar20 + -1;
        pppuVar17 = pppuVar17 + 4;
        pfVar13 = pfVar13 + 4;
      } while (0 < iVar20);
      do {
        uVar6 = puVar12[1];
        LOCK();
        uVar14 = puVar12[1];
        if (uVar6 == uVar14) {
          puVar12[1] = (uint)uVar7 << 0x10 | 1;
          uVar14 = uVar6;
        }
        else {
        }
        UNLOCK();
      } while (uVar14 != uVar6);
      local_294[0x46] = (int)puVar12;
      *(short *)(local_294 + 0x47) = (short)*(char *)(param_1 + 0x2a);
      FUN_00c56130(param_5,*(undefined4 *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(bool *)(param_1 + 0x2a) = param_2 != 5;
    FUN_00c8da30();
  }
  else {
    if (param_4 == '\0') {
      iVar20 = *(int *)(param_1 + 0x1f8);
      (**(code **)(*(int *)(param_1 + 0xe0) + 0x74))(iVar20);
      *(undefined4 *)(iVar20 + 10) = 0;
      *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_1 + 0x1fc);
      iVar19 = 0x12;
      puVar12 = (undefined4 *)(iVar20 + 8);
      puVar15 = (undefined4 *)(param_1 + 0xe8);
      do {
        uVar2 = *puVar12;
        uVar3 = puVar12[1];
        uVar4 = puVar12[-2];
        puVar15[-1] = puVar12[-1];
        *puVar15 = uVar2;
        puVar15[-2] = uVar4;
        puVar15[1] = uVar3;
        iVar19 = iVar19 + -1;
        puVar12 = puVar12 + 4;
        puVar15 = puVar15 + 4;
      } while (0 < iVar19);
      memset((void *)(param_1 + 0x200),0,0);
      FUN_00536040();
      FUN_00c56130(param_5,*(undefined4 *)(param_1 + 0x10));
    }
    if ((*(byte *)(param_1 + 0xe8) != param_2) && (param_2 != 1)) {
      FUN_00c8b840();
      piVar1 = (int *)(param_1 + 0xe0);
      uStack_48 = 0;
      local_160 = hkpMaxSizeMotion::vftable;
      iVar20 = 0x12;
      piVar16 = (int *)((int)piVar1 + (int)aiStack_158 + (-0xe0 - param_1));
      piVar8 = piVar1;
      do {
        piVar16[-2] = *piVar8;
        piVar16[-1] = piVar8[1];
        *piVar16 = piVar8[2];
        piVar16[1] = piVar8[3];
        iVar20 = iVar20 + -1;
        piVar8 = piVar8 + 4;
        piVar16 = piVar16 + 4;
      } while (0 < iVar20);
      (**(code **)(*piVar1 + 0x20))(auStack_40);
      uVar7 = FUN_00e80690(CONCAT13(uStack_a2,uStack_a6._1_3_));
      iVar20 = (uVar7 + 0x3b800) * 0x1000;
      if (uVar7 == 0) {
        iVar20 = 0;
      }
      uVar7 = FUN_00e80690(uStack_a6);
      iVar19 = (uVar7 + 0x3b800) * 0x1000;
      if (uVar7 == 0) {
        iVar19 = 0;
      }
      fVar22 = (float10)FUN_00c8bab0(auStack_40,auStack_d0,iVar19,iVar20,piVar1);
      FUN_00c57d90(param_2,auStack_120,auStack_e0,(float)fVar22);
      FUN_00c8bc30(piVar1);
      *(short *)(param_1 + 0x194) =
           (short)((uint)((float)((int)sStack_ac << 0x10) * 1.0039062) >> 0x10);
      *(short *)(param_1 + 0x196) =
           (short)((uint)((float)((int)sStack_aa << 0x10) * 1.0039062) >> 0x10);
      FUN_00c8da30();
    }
  }
  *(int *)(param_1 + 0x18) = param_1 + 0xf0;
  if (param_5 != 0) {
    uVar18 = (ushort)*(byte *)(param_5 + 0x32d);
    uVar7 = (ushort)*(byte *)(param_5 + 0x32e);
    if ((*(byte *)(param_5 + 0x32f) & 3) < (*(byte *)(param_1 + 0xe9) & 3)) {
      uVar18 = ~uVar18;
    }
    if (*(byte *)(param_5 + 0x32f) < *(byte *)(param_1 + 0xe9)) {
      uVar7 = ~uVar7;
    }
    *(ushort *)(param_1 + 0xea) = *(ushort *)(param_1 + 0xea) & 0x3fff | uVar18 << 0xe;
    *(ushort *)(param_1 + 0xec) = *(ushort *)(param_1 + 0xec) & 0x3fff | uVar7 << 0xe;
  }
  return;
}

