// rea decompile_all
// name: FUN_00c93ec0
// address: 0xc93ec0
// body: available
// range: 0xc93ec0-0xc94717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c93ec0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int unaff_EBX;
  int *piVar12;
  undefined4 *puVar13;
  code *pcVar14;
  int *piVar15;
  int iVar16;
  int iStack_3f0;
  int iStack_3e8;
  undefined4 uStack_3e4;
  int local_3e0;
  undefined1 auStack_3c0 [4];
  int iStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  int local_3b0;
  int iStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  undefined2 uStack_3a0;
  undefined1 uStack_39e;
  undefined2 uStack_39c;
  undefined2 uStack_39a;
  undefined2 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined2 uStack_380;
  undefined1 uStack_37e;
  undefined2 uStack_37c;
  undefined2 uStack_37a;
  undefined2 uStack_370;
  undefined4 uStack_36c;
  int *piStack_368;
  undefined4 uStack_364;
  undefined2 auStack_344 [58];
  int aiStack_2d0 [27];
  undefined4 auStack_264 [29];
  undefined1 auStack_1f0 [492];
  
  iVar8 = param_3[5];
  *param_4 = 0;
  if (*(int *)(iVar8 + 0xc) == 0) {
    local_3e0 = 0;
    pcVar14 = TlsGetValue_exref;
  }
  else {
    iVar5 = FUN_00c9cea0(iVar8);
    pcVar14 = TlsGetValue_exref;
    pvVar6 = TlsGetValue(DAT_022a13a8);
    local_3b0 = iVar5;
    iVar5 = (**(code **)(**(int **)((int)pvVar6 + 0x34) + 0xc))(&local_3b0);
    local_3e0 = local_3b0;
    while (iVar5 == 0) {
      pvVar6 = (LPVOID)(*pcVar14)(DAT_022a21dc);
      TlsSetValue(DAT_022a21dc,(LPVOID)0x1);
      iVar5 = FUN_009b0d90(auStack_264,1);
      TlsSetValue(DAT_022a21dc,pvVar6);
      if (iVar5 == 0) {
        FUN_009b0740(param_3,1);
        auStack_344[0] = 0x10;
        FUN_009b0960(auStack_344,0);
        puVar13 = auStack_264;
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *param_3 = *puVar13;
          puVar13 = puVar13 + 1;
          param_3 = param_3 + 1;
        }
        *param_4 = 1;
        return 0;
      }
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4000);
      pvVar6 = TlsGetValue(DAT_022a13a8);
      iVar5 = (**(code **)(**(int **)((int)pvVar6 + 0x34) + 0xc))(auStack_3c0);
      local_3e0 = iStack_3bc;
      pcVar14 = TlsGetValue_exref;
    }
  }
  iVar5 = 0;
  iStack_3e8 = (*pcVar14)(DAT_022a7d4c);
  puVar13 = *(undefined4 **)(iStack_3e8 + 4);
  if (puVar13 < *(undefined4 **)(iStack_3e8 + 0xc)) {
    *puVar13 = "LtIntegrate";
    puVar13[3] = "StInit";
    uVar3 = rdtsc();
    puVar13[1] = (int)uVar3;
    *(undefined4 **)(iStack_3e8 + 4) = puVar13 + 4;
  }
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xac) == '\0') {
    iStack_3e8 = (*pcVar14)(DAT_022a7d4c);
    puVar13 = *(undefined4 **)(iStack_3e8 + 4);
    if (puVar13 < *(undefined4 **)(iStack_3e8 + 0xc)) {
      *puVar13 = "StActions";
      uVar3 = rdtsc();
      iStack_3f0 = (int)uVar3;
      puVar13[1] = iStack_3f0;
      *(undefined4 **)(iStack_3e8 + 4) = puVar13 + 3;
    }
    if (0 < *(int *)(iVar8 + 0x40)) {
      do {
        piVar12 = *(int **)(*(int *)(iVar8 + 0x3c) + iVar5 * 4);
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x10))(iVar2 + 0x1e0);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar8 + 0x40));
    }
  }
  iVar5 = (*pcVar14)(DAT_022a13a8);
  piVar7 = (int *)(**(code **)(**(int **)(iVar5 + 0x2c) + 4))(0x80);
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
    piVar7[3] = 1;
    piVar7[4] = 1;
    piVar7[0x17] = 0;
    piVar7[0x18] = 0;
    piVar7[0x19] = -0x80000000;
    piVar7[0x1a] = 0;
    piVar7[0x1b] = 0;
    piVar7[0x1c] = 0;
    piVar7[0x1d] = 0;
    piVar7[0x1e] = 0;
    *(undefined2 *)(piVar7 + 0x1f) = 0;
    piVar12 = piVar7;
  }
  iVar5 = (*pcVar14)(DAT_022a7d4c);
  puVar13 = *(undefined4 **)(iVar5 + 4);
  if (puVar13 < *(undefined4 **)(iVar5 + 0xc)) {
    *puVar13 = "StIsland Splitting";
    uVar3 = rdtsc();
    puVar13[1] = (int)uVar3;
    *(undefined4 **)(iVar5 + 4) = puVar13 + 3;
  }
  iVar5 = *(int *)(iVar8 + 0x50);
  iVar2 = *(int *)(iVar8 + 0x4c);
  *(short *)(piVar12 + 0x15) = (short)iVar5;
  piVar12[0x14] = iVar2;
  *(undefined2 *)((int)piVar12 + 0x56) = *(undefined2 *)(iVar8 + 0x54);
  piVar12[1] = 0;
  piVar12[2] = 1;
  piVar12[5] = 0;
  piVar12[6] = 0;
  piVar12[9] = 0;
  piVar12[0x1a] = 0;
  piVar12[0xc] = 0;
  iVar16 = 0;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar13 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar13 = "StSplitIslands";
    uVar3 = rdtsc();
    puVar13[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
  }
  *(char *)(iVar8 + 0x24) = *(char *)(iVar8 + 0x24) + '\x01';
  bVar1 = *(byte *)(iVar8 + 0x25);
  if ((bVar1 & 0xc) == 0) {
    if ((((bVar1 & 3) == 0) || ((*(byte *)(iVar8 + 0x24) & 7) != 0)) ||
       (*(char *)(*param_1 + 0xc4) == '\0')) goto LAB_00c94223;
  }
  else {
    iVar11 = *(int *)(iVar8 + 0x50);
    if (*(int *)(iVar8 + 0x50) <= *(int *)(iVar8 + 0x1c)) {
      iVar11 = *(int *)(iVar8 + 0x1c);
    }
    if (iVar11 < *(int *)(*param_1 + 0xb0)) {
      bVar4 = *(byte *)(iVar8 + 0x24) & 7;
    }
    else {
      bVar4 = *(byte *)(iVar8 + 0x24) & 3;
      *(byte *)(iVar8 + 0x25) = bVar1 & 0xf3;
    }
    if (bVar4 != 0) goto LAB_00c94223;
  }
  iVar16 = 1;
LAB_00c94223:
  if (*(int *)(iVar8 + 0xc) == 0) {
    if (*(char *)(*param_1 + 0xad) != '\0') {
      piVar12[5] = 0;
      piVar12[7] = 0;
      piVar12[0xc] = 0;
      piVar12[0xf] = 0;
      piVar12[0x10] = 0;
      piVar12[6] = 0;
      piVar12[0x11] = *(int *)(iVar8 + 0x10);
      piVar12[0x12] = *(int *)(iVar8 + 0x14);
      piVar12[7] = iStack_3f0;
      *(char *)((int)piVar12 + 0x21) = (char)iVar16;
      piVar12[0x1e] = 0;
      piVar12[0x13] = (int)(param_1 + 4);
      iVar8 = (iVar5 - 1U >> 7) + 1;
      piVar12[1] = iVar8 + iVar16;
      *(undefined2 *)param_3 = 0xb;
      *(undefined1 *)((int)param_3 + 2) = 2;
      *(undefined2 *)((int)param_3 + 6) = 0xffff;
      *(undefined2 *)(param_3 + 1) = 0x40;
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_3 + 4);
      param_3[5] = param_3[5];
      param_3[6] = param_3[6];
      param_3[7] = param_3[7];
      param_3[8] = piVar12[0x1e];
      *(undefined2 *)((int)param_3 + 0x36) = 0;
      *(short *)(param_3 + 0xd) = (short)piVar12[0x15];
      param_3[0xc] = piVar12[5];
      *(undefined1 *)(param_3 + 0xf) = 0;
      param_3[6] = piVar12;
      *(undefined1 *)(param_3 + 0xf) = 1;
      *(undefined1 *)((int)param_3 + 2) = 1;
      *(undefined1 *)(piVar12 + 8) = 1;
      *piVar12 = iVar8;
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar13 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar13 = &DAT_019d89b0;
        uVar3 = rdtsc();
        puVar13[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
      }
      if (iVar16 != 0) {
        uVar9 = FUN_009afda0(auStack_1f0);
        uStack_39c = 0x20;
        uStack_38c = param_3[5];
        uStack_390 = *(undefined2 *)(param_3 + 4);
        uStack_39a = 0xffff;
        uStack_388 = param_3[6];
        uStack_384 = param_3[7];
        uStack_3a0 = 5;
        uStack_39e = 2;
        FUN_009b0680(uVar9,&uStack_3a0,0);
        FUN_009afdc0(uVar9);
      }
      uVar9 = FUN_009b0c10(0,0,param_3,0);
      return uVar9;
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar13 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar13 = "StSingleObj";
      uVar3 = rdtsc();
      iStack_3bc = (int)uVar3;
      puVar13[1] = iStack_3bc;
      *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
    }
    iVar5 = FUN_00c98090(unaff_EBX + 0x10,unaff_EBX,unaff_EBX + 0x30,*(undefined4 *)(iVar8 + 0x4c),
                         *(undefined4 *)(iVar8 + 0x50),0xe0);
    FUN_00c7f810(*(undefined4 *)(*(int *)(iVar8 + 0x18) + 0x70),*(undefined4 *)(iVar8 + 0x4c),
                 *(undefined4 *)(iVar8 + 0x50));
    local_3e0 = iVar8;
    if (iVar5 < 6) {
      piVar12[2] = 0;
    }
  }
  else {
    uVar10 = *(uint *)(iVar8 + 0x50);
    if ((int)*(uint *)(iVar8 + 0x50) < (int)*(uint *)(iVar8 + 0x1c)) {
      uVar10 = *(uint *)(iVar8 + 0x1c);
    }
    if (*(uint *)(param_1[0x3c] + 0xb4) <= uVar10) {
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar13 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar13 = "StSetupJobs";
        uVar3 = rdtsc();
        puVar13[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
      }
      FUN_00c9c8b0(iVar8,iStack_3e8,uStack_3e4,piVar12);
      piVar12[0x11] = *(int *)(iVar8 + 0x10);
      iVar11 = *(int *)(iVar8 + 0x14);
      piVar12[7] = iStack_3f0;
      piVar12[0x12] = iVar11;
      *(char *)((int)piVar12 + 0x21) = (char)iVar16;
      piVar12[0x13] = (int)(param_1 + 4);
      uVar10 = iVar5 - 1U >> 7;
      piVar12[1] = uVar10 + 1 + iVar16;
      *(undefined1 *)(piVar12 + 8) = 0;
      *piVar12 = uVar10 + 2;
      *(undefined2 *)(param_3 + 9) = 0;
      *(undefined1 *)param_3 = 1;
      param_3[6] = piVar12;
      param_3[8] = iVar2;
      *(short *)((int)param_3 + 0x26) = (short)iVar5;
      *(undefined1 *)((int)param_3 + 2) = 1;
      FUN_009b0740(param_3,0);
      local_3b0 = 0;
      iStack_3ac = 0;
      iStack_3a8 = 0;
      iStack_3a4 = 0;
      iStack_3b8 = 0;
      uStack_3b4 = (uint)uStack_3b4._2_2_ << 0x10;
      FUN_00c930f0(iVar8,*(undefined1 *)(unaff_EBX + 0x14c),piVar12,&local_3b0,&iStack_3b8);
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar13 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar13 = &DAT_019d89b0;
        uVar3 = rdtsc();
        puVar13[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
      }
      piVar12[0x1a] = local_3b0;
      piVar12[0x1b] = iStack_3ac;
      piVar12[0x1c] = iStack_3a8;
      piVar12[0x1d] = iStack_3a4;
      piVar12[0x1e] = iStack_3b8;
      piVar12[0x1f] = uStack_3b4;
      uStack_370 = *(undefined2 *)(param_3 + 4);
      uStack_37c = 0x30;
      uStack_36c = param_3[5];
      uStack_37a = 0xffff;
      uStack_364 = param_3[7];
      uStack_380 = 2;
      uStack_37e = 1;
      piStack_368 = piVar12;
      uVar9 = FUN_009b0a60(&uStack_380,param_3,0);
      return uVar9;
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar13 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar13 = "StSolver 1Cpu";
      uVar3 = rdtsc();
      puVar13[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
    }
    piVar7 = param_1 + 4;
    piVar15 = aiStack_2d0;
    for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar15 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar15 = piVar15 + 1;
    }
    iVar8 = FUN_00c9da40(unaff_EBX,unaff_EBX + 0x10,aiStack_2d0,local_3e0,iStack_3e8,uStack_3e4,
                         iVar2,iVar5);
    if (iVar8 < 6) {
      piVar12[2] = 0;
    }
    pvVar6 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar6 + 0x34) + 0x10))(iStack_3e8,iStack_3f0);
  }
  if (iVar16 != 0) {
    FUN_00c92040(local_3e0,piVar12 + 0x17);
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar13 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar13 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar13 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar13[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar13 + 3;
  }
  *(undefined1 *)(piVar12 + 8) = 1;
  *(undefined2 *)param_3 = 0xc;
  *(undefined1 *)((int)param_3 + 2) = 2;
  *(undefined2 *)(param_3 + 1) = 0x30;
  *(undefined2 *)(param_3 + 8) = 1;
  *(undefined2 *)((int)param_3 + 6) = 0xffff;
  param_3[6] = piVar12;
  FUN_009b0c10(0,0,param_3,0);
  return 0;
}

