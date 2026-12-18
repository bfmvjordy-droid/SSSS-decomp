// rea decompile_all
// name: FUN_00bd8860
// address: 0xbd8860
// body: available
// range: 0xbd8860-0xbd8dfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd8860(void)

{
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 *unaff_retaddr;
  undefined1 auStack_8 [8];
  
  piVar1 = (int *)(in_ECX + 0x34);
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x38);
  }
  iVar12 = *piVar1 + *(int *)(in_ECX + 0x38) * 0x38;
  if (iVar12 != 0) {
    *(undefined1 *)(iVar12 + 0x11) = 1;
    *(undefined4 *)(iVar12 + 0x24) = 0;
    *(undefined4 *)(iVar12 + 0x2c) = 0;
    *(undefined4 *)(iVar12 + 0x30) = 1;
    *(undefined4 *)(iVar12 + 0x28) = 0;
    *(undefined4 *)(iVar12 + 0x20) = 0;
    *(undefined4 *)(iVar12 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar12 + 0x18) = 0;
  }
  iVar12 = *(int *)(in_ECX + 0x38);
  *(int *)(in_ECX + 0x38) = iVar12 + 1;
  piVar1 = (int *)(*piVar1 + iVar12 * 0x38);
  pvVar3 = TlsGetValue(DAT_022a13a8);
  puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x50);
  puVar6 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0xffff0001;
    *puVar4 = hkpStorageMeshShape::SubpartStorage::vftable;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0x80000000;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0x80000000;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0x80000000;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0x80000000;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0x80000000;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0x80000000;
    puVar6 = puVar4;
  }
  piVar14 = (int *)(in_ECX + 0x60);
  if (*(uint *)(in_ECX + 100) == (*(uint *)(in_ECX + 0x68) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar14,4);
  }
  *(undefined4 **)(*piVar14 + *(int *)(in_ECX + 100) * 4) = puVar6;
  *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
  iVar12 = *(int *)(*piVar14 + -4 + *(int *)(in_ECX + 100) * 4);
  iVar13 = unaff_retaddr[2];
  iVar10 = *(int *)(iVar12 + 0xc);
  piVar14 = (int *)(iVar12 + 8);
  iVar9 = iVar10 + iVar13 * 3;
  uVar5 = *(uint *)(iVar12 + 0x10) & 0x3fffffff;
  if ((int)uVar5 < iVar9) {
    iVar2 = uVar5 * 2;
    if (iVar9 < iVar2) {
      iVar9 = iVar2;
    }
    FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar14,iVar9,4);
  }
  *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + iVar13 * 3;
  puVar6 = (undefined4 *)*unaff_retaddr;
  iVar13 = 0;
  if (0 < (int)unaff_retaddr[2]) {
    puVar4 = (undefined4 *)(*piVar14 + iVar10 * 4);
    do {
      iVar13 = iVar13 + 1;
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = puVar6[2];
      puVar6 = (undefined4 *)((int)puVar6 + unaff_retaddr[1]);
      puVar4 = puVar4 + 3;
    } while (iVar13 < (int)unaff_retaddr[2]);
  }
  *piVar1 = *piVar14;
  piVar1[1] = 0xc;
  piVar1[2] = unaff_retaddr[2];
  if (*(char *)(unaff_retaddr + 4) == '\x01') {
    uVar5 = (uint)unaff_retaddr[5] >> 1;
    if (2 < uVar5) {
      uVar5 = 3;
    }
    piVar1[5] = uVar5 * 2;
    iVar9 = FUN_00bd86d0();
    iVar13 = *(int *)(iVar12 + 0x18);
    iVar10 = iVar13 + iVar9;
    uVar5 = *(uint *)(iVar12 + 0x1c) & 0x3fffffff;
    if ((int)uVar5 < iVar10) {
      iVar2 = uVar5 * 2;
      if (iVar10 < iVar2) {
        iVar10 = iVar2;
      }
      FUN_009afb80(auStack_8,&PTR_vftable_01b05524,(int *)(iVar12 + 0x14),iVar10,2);
    }
    *(int *)(iVar12 + 0x18) = *(int *)(iVar12 + 0x18) + iVar9;
    puVar6 = (undefined4 *)(*(int *)(iVar12 + 0x14) + iVar13 * 2);
    puVar11 = (undefined2 *)unaff_retaddr[3];
    iVar13 = 0;
    puVar4 = puVar6;
    if (0 < (int)unaff_retaddr[7]) {
      do {
        *(undefined2 *)puVar4 = *puVar11;
        *(undefined2 *)((int)puVar4 + 2) = puVar11[1];
        *(undefined2 *)(puVar4 + 1) = puVar11[2];
        puVar4 = (undefined4 *)((int)puVar4 + piVar1[5]);
        puVar11 = (undefined2 *)((int)puVar11 + unaff_retaddr[5]);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)unaff_retaddr[7]);
    }
  }
  else {
    uVar5 = (uint)unaff_retaddr[5] >> 2;
    if (2 < uVar5) {
      uVar5 = 3;
    }
    piVar1[5] = uVar5 * 4;
    iVar9 = FUN_00bd86d0();
    iVar13 = *(int *)(iVar12 + 0x24);
    iVar10 = iVar13 + iVar9;
    uVar5 = *(uint *)(iVar12 + 0x28) & 0x3fffffff;
    if ((int)uVar5 < iVar10) {
      iVar2 = uVar5 * 2;
      if (iVar10 < iVar2) {
        iVar10 = iVar2;
      }
      FUN_009afb80(auStack_8,&PTR_vftable_01b05524,(int *)(iVar12 + 0x20),iVar10,4);
    }
    *(int *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + iVar9;
    puVar6 = (undefined4 *)(*(int *)(iVar12 + 0x20) + iVar13 * 4);
    puVar4 = (undefined4 *)unaff_retaddr[3];
    iVar13 = 0;
    puVar7 = puVar6;
    if (0 < (int)unaff_retaddr[7]) {
      do {
        *puVar7 = *puVar4;
        puVar7[1] = puVar4[1];
        puVar7[2] = puVar4[2];
        puVar4 = (undefined4 *)((int)puVar4 + unaff_retaddr[5]);
        iVar13 = iVar13 + 1;
        puVar7 = (undefined4 *)((int)puVar7 + piVar1[5]);
      } while (iVar13 < (int)unaff_retaddr[7]);
    }
  }
  *(undefined1 *)(piVar1 + 4) = *(undefined1 *)(unaff_retaddr + 4);
  piVar1[7] = unaff_retaddr[7];
  piVar1[6] = unaff_retaddr[6];
  piVar1[3] = (int)puVar6;
  *(undefined1 *)((int)piVar1 + 0x11) = *(undefined1 *)((int)unaff_retaddr + 0x11);
  puVar11 = (undefined2 *)unaff_retaddr[8];
  if (puVar11 == (undefined2 *)0x0) {
    piVar1[8] = 0;
    piVar1[9] = 0;
  }
  else {
    if (*(char *)((int)unaff_retaddr + 0x11) == '\x01') {
      piVar14 = (int *)(iVar12 + 0x2c);
      if (unaff_retaddr[9] == 0) {
        if (*(uint *)(iVar12 + 0x30) == (*(uint *)(iVar12 + 0x34) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar14,1);
        }
        *(undefined1 *)(*piVar14 + *(int *)(iVar12 + 0x30)) = *(undefined1 *)puVar11;
        *(int *)(iVar12 + 0x30) = *(int *)(iVar12 + 0x30) + 1;
        piVar1[8] = *piVar14 + -1 + *(int *)(iVar12 + 0x30);
      }
      else {
        iVar10 = *(int *)(iVar12 + 0x30);
        iVar9 = unaff_retaddr[7];
        iVar13 = iVar10 + iVar9;
        uVar5 = *(uint *)(iVar12 + 0x34) & 0x3fffffff;
        if ((int)uVar5 < iVar13) {
          iVar2 = uVar5 * 2;
          if (iVar13 < iVar2) {
            iVar13 = iVar2;
          }
          FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar14,iVar13,1);
        }
        *(int *)(iVar12 + 0x30) = *(int *)(iVar12 + 0x30) + iVar9;
        iVar10 = *piVar14 + iVar10;
        piVar1[8] = iVar10;
        puVar8 = (undefined1 *)unaff_retaddr[8];
        iVar13 = 0;
        if (0 < (int)unaff_retaddr[7]) {
          do {
            *(undefined1 *)(iVar13 + iVar10) = *puVar8;
            puVar8 = puVar8 + unaff_retaddr[9];
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)unaff_retaddr[7]);
        }
      }
    }
    else {
      piVar14 = (int *)(iVar12 + 0x44);
      if (unaff_retaddr[9] == 0) {
        if (*(uint *)(iVar12 + 0x48) == (*(uint *)(iVar12 + 0x4c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar14,2);
        }
        *(undefined2 *)(*piVar14 + *(int *)(iVar12 + 0x48) * 2) = *puVar11;
        *(int *)(iVar12 + 0x48) = *(int *)(iVar12 + 0x48) + 1;
        piVar1[8] = *piVar14 + -2 + *(int *)(iVar12 + 0x48) * 2;
      }
      else {
        iVar13 = *(int *)(iVar12 + 0x48);
        iVar10 = unaff_retaddr[7];
        iVar9 = iVar13 + iVar10;
        uVar5 = *(uint *)(iVar12 + 0x4c) & 0x3fffffff;
        if ((int)uVar5 < iVar9) {
          iVar2 = uVar5 * 2;
          if (iVar9 < iVar2) {
            iVar9 = iVar2;
          }
          FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar14,iVar9,2);
        }
        *(int *)(iVar12 + 0x48) = *(int *)(iVar12 + 0x48) + iVar10;
        iVar13 = *piVar14 + iVar13 * 2;
        piVar1[8] = iVar13;
        puVar11 = (undefined2 *)unaff_retaddr[8];
        iVar10 = 0;
        if (0 < (int)unaff_retaddr[7]) {
          do {
            *(undefined2 *)(iVar13 + iVar10 * 2) = *puVar11;
            puVar11 = (undefined2 *)((int)puVar11 + unaff_retaddr[9]);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)unaff_retaddr[7]);
        }
      }
    }
    iVar13 = unaff_retaddr[9];
    piVar1[9] = iVar13;
    if (iVar13 != 0) {
      if (*(char *)((int)piVar1 + 0x11) == '\x01') {
        piVar1[9] = 1;
      }
      else if (*(char *)((int)piVar1 + 0x11) == '\x02') {
        piVar1[9] = 2;
      }
    }
  }
  if (piVar1[8] == 0) {
    piVar1[0xc] = 1;
    piVar1[10] = (int)&DAT_01b055e0;
    piVar1[0xb] = 0;
    piVar1[8] = (int)&DAT_01b055e0;
    piVar1[0xd] = unaff_retaddr[0xd];
    return;
  }
  piVar14 = (int *)(iVar12 + 0x38);
  if (unaff_retaddr[0xb] == 0) {
    puVar6 = (undefined4 *)unaff_retaddr[10];
    if (*(uint *)(iVar12 + 0x3c) == (*(uint *)(iVar12 + 0x40) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar14,4);
    }
    *(undefined4 *)(*piVar14 + *(int *)(iVar12 + 0x3c) * 4) = *puVar6;
    *(int *)(iVar12 + 0x3c) = *(int *)(iVar12 + 0x3c) + 1;
    piVar1[0xb] = 0;
    piVar1[0xc] = 1;
    piVar1[10] = *piVar14;
    piVar1[0xd] = unaff_retaddr[0xd];
    return;
  }
  iVar10 = *(int *)(iVar12 + 0x3c);
  iVar9 = unaff_retaddr[0xc];
  iVar13 = iVar9 + iVar10;
  uVar5 = *(uint *)(iVar12 + 0x40) & 0x3fffffff;
  if ((int)uVar5 < iVar13) {
    iVar2 = uVar5 * 2;
    if (iVar13 < iVar2) {
      iVar13 = iVar2;
    }
    FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar14,iVar13,4);
  }
  iVar13 = *piVar14;
  *(int *)(iVar12 + 0x3c) = *(int *)(iVar12 + 0x3c) + iVar9;
  puVar6 = (undefined4 *)unaff_retaddr[10];
  iVar12 = 0;
  if (0 < (int)unaff_retaddr[0xc]) {
    do {
      *(undefined4 *)(iVar13 + iVar10 * 4 + iVar12 * 4) = *puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + unaff_retaddr[0xb]);
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)unaff_retaddr[0xc]);
  }
  piVar1[0xb] = 4;
  piVar1[0xc] = unaff_retaddr[0xc];
  piVar1[10] = *piVar14;
  piVar1[0xd] = unaff_retaddr[0xd];
  return;
}

