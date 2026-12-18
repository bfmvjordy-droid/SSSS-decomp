// rea decompile_all
// name: FUN_00e0e1f0
// address: 0xe0e1f0
// body: available
// range: 0xe0e1f0-0xe0e8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 *
FUN_00e0e1f0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  LPVOID pvVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  uint uVar14;
  float local_30fc;
  int local_30f8;
  int iStack_30f4;
  int iStack_30f0;
  int iStack_30ec;
  uint local_30e8;
  int iStack_30e4;
  int iStack_30e0;
  int iStack_30dc;
  int iStack_30d8;
  int *piStack_30d4;
  undefined4 uStack_30d0;
  undefined4 uStack_30cc;
  float fStack_30c8;
  uint uStack_30c4;
  undefined4 uStack_30c0;
  int *piStack_30bc;
  int iStack_30b8;
  undefined1 *puStack_30b4;
  undefined4 uStack_30b0;
  undefined1 auStack_30ac [4];
  undefined4 uStack_30a8;
  undefined4 uStack_7c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_14;
  
  uStack_14 = 0xe0e200;
  iVar8 = *(int *)(param_5 + 200);
  piVar4 = *(int **)(param_7 + 8);
  iVar7 = *(int *)(param_4 + 200);
  if (iVar7 != iVar8) {
    if (*(char *)(param_4 + 0xe8) == '\x05') {
      iVar7 = iVar8;
    }
    else if (*(char *)(param_5 + 0xe8) != '\x05') {
      iVar7 = FUN_00c7f290(param_7,iVar7,iVar8);
    }
  }
  piVar6 = (int *)FUN_00e0d520(&local_30f8,(int)*(char *)(param_3 + 0x19),param_6,piVar4,iVar7,
                               param_7);
  if (*piVar6 == 0) {
    iVar8 = *(int *)(param_7 + 0x10);
    if (*(char *)(iVar8 + 0x18) == '\x01') {
      iVar7 = *(char *)(iVar8 + 0x10) + iVar8;
    }
    else {
      iVar7 = 0;
    }
    if (param_4 != iVar7) {
      *(undefined4 *)(param_7 + 0x10) = *(undefined4 *)(param_7 + 0x14);
      *(int *)(param_7 + 0x14) = iVar8;
      uVar2 = *(undefined2 *)(param_7 + 4);
      *(undefined2 *)(param_7 + 4) = *(undefined2 *)(param_7 + 6);
      *(undefined2 *)(param_7 + 6) = uVar2;
      iVar8 = piVar4[0x16];
      piVar4[0x16] = piVar4[0x17];
      piVar4[0x17] = iVar8;
      if (piVar4[0x1d] != 0) {
        iVar8 = piVar4[0x1d];
        uVar5 = *(undefined4 *)(iVar8 + 4);
        *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + 8);
        *(undefined4 *)(iVar8 + 8) = uVar5;
        *(bool *)(piVar4[0x1d] + 0x20) = *(char *)(piVar4[0x1d] + 0x20) == '\0';
      }
    }
    piVar6 = (int *)FUN_00e0de20(&local_30f8,param_3,(int)*(char *)(param_3 + 0x19),param_3 + 0x134,
                                 param_6,param_7);
    if (*piVar6 == 0) {
      local_30fc = *(float *)(param_3 + 0x6c);
      if ((int)(piVar4[10] & 0x3fffffffU) < (int)local_30fc) {
        fVar11 = (float)((piVar4[10] & 0x3fffffffU) * 2);
        fVar12 = local_30fc;
        if ((int)local_30fc < (int)fVar11) {
          fVar12 = fVar11;
        }
        FUN_009afb80(&local_30f8,&PTR_vftable_01b05524,piVar4 + 8,fVar12,1);
      }
      iVar8 = 0;
      piVar4[9] = (int)local_30fc;
      if (0 < (int)local_30fc) {
        do {
          *(undefined1 *)(iVar8 + piVar4[8]) = *(undefined1 *)(iVar8 + *(int *)(param_3 + 0x68));
          iVar8 = iVar8 + 1;
        } while (iVar8 < piVar4[9]);
      }
      if (*(short *)(piVar4[0xf] + 4) == 0) {
        iVar8 = *(int *)(param_7 + 0x10);
        if (*(char *)(iVar8 + 0x18) == '\x01') {
          iVar8 = *(char *)(iVar8 + 0x10) + iVar8;
        }
        else {
          iVar8 = 0;
        }
        iVar8 = *(int *)(iVar8 + 8);
        *(int *)(iVar8 + 0x8c) = *(int *)(iVar8 + 0x8c) + -1;
        *(undefined1 *)(iVar8 + 0x94) = 1;
        FUN_00c784c0(iVar8,piVar4 + 0x11,1);
        *(int *)(iVar8 + 0x8c) = *(int *)(iVar8 + 0x8c) + 1;
        *(undefined1 *)(iVar8 + 0x94) = 0;
      }
      uVar9 = (uint)*(ushort *)(piVar4[0xf] + 4);
      local_30e8 = uVar9 + 3;
      iVar7 = ((int)uVar9 >> 1) * 0x70 + 0x80 + (uVar9 & 1) * 0x30;
      iVar8 = uVar9 + 2;
      if (1 < uVar9) {
        iVar7 = iVar7 + 0x20;
        iVar8 = uVar9 + 3;
        local_30e8 = uVar9 + 4;
      }
      local_30fc = (float)((int)*(short *)(piVar4[0xf] + 0x14) << 0x10);
      if (local_30fc != 0.0) {
        iVar7 = iVar7 + 0x50;
        iVar8 = iVar8 + 2;
        local_30e8 = local_30e8 + 3;
      }
      iVar13 = piVar4[0x1d];
      if (iVar13 != 0) {
        iVar13 = *(int *)(*(int *)(iVar13 + 4 + (uint)*(byte *)(iVar13 + 0x20) * 4) + 200);
        *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) - iVar7;
        *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) - iVar8;
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) - local_30e8;
        iVar13 = piVar4[0x1d];
        *(short *)(iVar13 + 0x14) = *(short *)(iVar13 + 0x14) - (short)iVar8;
        *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) - local_30e8;
        *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) - iVar7;
      }
      iVar8 = piVar4[0xf];
      local_30fc = (float)FUN_00ca1600(*(undefined2 *)(iVar8 + 2));
      pvVar10 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar10 + 0x2c) + 8))(iVar8,local_30fc);
      uVar3 = *(ushort *)(param_3 + 0x24);
      uVar14 = (uint)uVar3;
      iVar8 = FUN_00ca16f0(uVar14,*(undefined1 *)(param_3 + 0x28),*(undefined1 *)(param_3 + 0x29),
                           *(undefined2 *)(param_3 + 0x2c));
      piVar4[0xf] = iVar8;
      *(ushort *)(iVar8 + 4) = uVar3;
      iVar8 = piVar4[0xf];
      *(undefined2 *)(iVar8 + 0x10) = *(undefined2 *)(param_3 + 0x30);
      *(undefined2 *)(iVar8 + 0x12) = *(undefined2 *)(param_3 + 0x32);
      *(undefined2 *)(iVar8 + 0x14) = *(undefined2 *)(param_3 + 0x34);
      *(undefined2 *)(iVar8 + 0x16) = *(undefined2 *)(param_3 + 0x36);
      *(undefined2 *)(iVar8 + 0x18) = *(undefined2 *)(param_3 + 0x38);
      *(undefined2 *)(iVar8 + 0x1a) = *(undefined2 *)(param_3 + 0x3a);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_3 + 0x3c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(param_3 + 0x40);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(param_3 + 0x44);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_3 + 0x48);
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(param_3 + 0x4c);
      piVar4[0x10] = (uint)*(ushort *)(param_3 + 0x22);
      *(int *)(piVar4[0x1d] + 0xc) = piVar4[0xf];
      *(undefined2 *)(piVar4[0x1d] + 0x10) = *(undefined2 *)(piVar4[0xf] + 2);
      uVar9 = (uint)*(ushort *)(piVar4[0xf] + 4);
      iVar8 = ((int)uVar9 >> 1) * 0x70 + 0x80 + (uVar9 & 1) * 0x30;
      local_30fc = (float)(iVar8 + 0x20);
      iStack_30f4 = uVar9 + 2;
      iStack_30f0 = uVar9 + 3;
      local_30f8 = iVar8;
      if (1 < uVar9) {
        iStack_30f4 = uVar9 + 3;
        local_30f8 = iVar8 + 0x20;
        iStack_30f0 = uVar9 + 4;
      }
      fVar11 = (float)((int)*(short *)(piVar4[0xf] + 0x14) << 0x10);
      if (fVar11 != 0.0) {
        local_30fc = (float)(iVar8 + 0x70);
        iStack_30f4 = iStack_30f4 + 2;
        local_30f8 = local_30f8 + 0x50;
        iStack_30f0 = iStack_30f0 + 3;
      }
      FUN_00c7d010(piVar4 + 0x11,&local_30fc);
      iVar8 = piVar4[0xf];
      memcpy((void *)((uint)*(ushort *)(iVar8 + 6) * 0x20 + 0x30 + iVar8),*(void **)(param_3 + 0x50)
             ,*(byte *)(iVar8 + 10) * uVar14);
      memcpy((void *)(piVar4[0xf] + 0x30),*(void **)(param_3 + 0x5c),uVar14 << 5);
      if (*(char *)(param_2 + 1) != '\0') {
        iVar7 = piVar4[0xf];
        bVar1 = *(byte *)(iVar7 + 10);
        iVar13 = 0;
        iVar8 = (uint)*(ushort *)(iVar7 + 6) * 0x20 + 0x30 + iVar7;
        if (*(short *)(iVar7 + 4) != 0) {
          do {
            *(undefined4 *)(iVar8 + 8) = 0;
            iVar13 = iVar13 + 1;
            iVar8 = iVar8 + (uint)bVar1;
          } while (iVar13 < (int)(uint)*(ushort *)(piVar4[0xf] + 4));
        }
      }
      iStack_30ec = 0;
      local_30e8 = 0;
      iStack_30e4 = -0x80000000;
      (**(code **)(*piVar4 + 0x34))(&iStack_30ec);
      if ((*(char *)(param_2 + 8) != '\0') && (iStack_30e4 = 0, 0 < iStack_30ec)) {
        do {
          iVar8 = 0;
          uVar3 = *(ushort *)(iStack_30f0 + iStack_30e4 * 2);
          uStack_7c = 0x7f7fffee;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_30a8 = 0;
          if (*(char *)(param_2 + 10) != '\0') {
            iVar8 = param_4 + 0x10;
          }
          iVar7 = (**(code **)(*piVar4 + 0x2c))(uVar3);
          uStack_30d0 = (**(code **)(*piVar4 + 0x30))(uVar3);
          uStack_30c4 = 0;
          puStack_30b4 = auStack_30ac;
          iStack_30d8 = 1;
          uStack_30cc = 0;
          iStack_30b8 = param_6;
          uStack_30c0 = 0;
          if (piVar4[2] == 0) {
            uStack_30b0 = CONCAT22(*(undefined2 *)((int)piVar4 + 0x12),uVar3);
          }
          else {
            uStack_30b0 = (uint)uVar3;
          }
          iStack_30e0 = iVar8;
          iStack_30dc = iVar7;
          fStack_30c8 = fVar11;
          piStack_30bc = piVar4;
          FUN_00c753b0(*(undefined4 *)(param_4 + 8),&iStack_30e0);
          if (*(short *)(param_4 + 0x204) != 0) {
            FUN_00c78140(param_4,&iStack_30e0);
          }
          if (*(short *)(param_5 + 0x204) != 0) {
            FUN_00c78140(param_5,&iStack_30e0);
          }
          iStack_30e4 = iStack_30e4 + 1;
        } while (iStack_30e4 < iStack_30ec);
      }
      iVar8 = iStack_30ec;
      if ((*(char *)(param_2 + 9) != '\0') && (iVar7 = 0, 0 < iStack_30ec)) {
        do {
          uVar2 = *(undefined2 *)(iStack_30f0 + iVar7 * 2);
          iVar13 = (**(code **)(*piVar4 + 0x2c))(uVar2);
          if ((*(byte *)(iVar13 + 0xf) & 1) == 0) {
            fVar11 = (float)(**(code **)(*piVar4 + 0x2c))(uVar2);
            uStack_30cc = (**(code **)(*piVar4 + 0x30))(uVar2);
            uStack_30c0 = 0;
            piStack_30bc = (int *)0x0;
            puStack_30b4 = (undefined1 *)0x0;
            uStack_30b0 = 0;
            iStack_30b8 = (int)fVar11 + 0x14;
            iStack_30e0 = 2;
            iStack_30dc = param_4;
            iStack_30d8 = param_5;
            uStack_30d0 = 4;
            uStack_30c4 = uStack_30c4 & 0xff000000;
            piStack_30d4 = piVar4;
            fStack_30c8 = fVar11;
            FUN_00c748e0(*(undefined4 *)(param_4 + 8),&iStack_30e0);
            iStack_30e0 = 0;
            if (*(short *)(param_4 + 0x204) != 0) {
              FUN_00c77f30(param_4,&iStack_30e0);
            }
            iStack_30e0 = 1;
            if (*(short *)(param_5 + 0x204) != 0) {
              FUN_00c77f30(param_5,&iStack_30e0);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      FUN_00c2a9f0(param_7,param_6);
      *param_1 = 0;
      iStack_30ec = 0;
      if (-1 < (int)local_30e8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_30f0,(local_30e8 & 0x3fffffff) * 2);
      }
      return param_1;
    }
  }
  *param_1 = 1;
  return param_1;
}

