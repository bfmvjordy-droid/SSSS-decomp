// rea decompile_all
// name: FUN_00c91540
// address: 0xc91540
// body: available
// range: 0xc91540-0xc9202e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00c91540(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  char cVar5;
  LPVOID pvVar6;
  char *pcVar7;
  LPVOID pvVar8;
  int *piVar9;
  LONG LVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  code *pcVar18;
  int iVar19;
  undefined4 uVar20;
  int local_fc;
  uint local_f8;
  int local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  LPVOID local_d4;
  uint local_d0;
  int local_cc;
  uint local_c8;
  int *local_c4;
  int local_c0;
  LPVOID local_bc;
  int local_b8;
  int iStack_b4;
  LPVOID local_b0;
  int local_ac;
  LPVOID local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *apuStack_98 [2];
  undefined1 auStack_90 [140];
  
  iVar12 = *(int *)(param_3 + 10);
  local_b8 = iVar12;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "TtBroadphase";
    uVar4 = rdtsc();
    local_c4 = (int *)uVar4;
    puVar2[1] = local_c4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  if ((((*(int *)(*(int *)(param_3 + 0xc) + 8) != 0) && (*(char *)(*param_1 + 0xd1) != '\0')) &&
      ((*(byte *)(iVar12 + 0x26) & 0xc) != 0)) && ((*(byte *)(iVar12 + 0x25) & 0xc) == 0)) {
    FUN_00c79aa0(*param_1,iVar12);
  }
  uVar17 = *(uint *)(*param_1 + 0x36c);
  pcVar7 = (char *)(*(int *)(param_3 + 0xc) + 0x20);
  local_cc = 0;
  local_d8 = 0;
  local_d4 = (LPVOID)0x0;
  local_d0 = 0x80000000;
  local_c8 = uVar17;
  if (uVar17 != 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    local_cc = *(int *)((int)pvVar6 + 0xc);
    uVar15 = uVar17 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar6 + 8) < (int)uVar15) ||
       (*(uint *)((int)pvVar6 + 0x10) < local_cc + uVar15)) {
      local_cc = FUN_009bc150(uVar15);
    }
    else {
      *(uint *)((int)pvVar6 + 0xc) = local_cc + uVar15;
    }
  }
  local_d0 = uVar17 | 0x80000000;
  uVar17 = *(uint *)(*param_1 + 0x36c);
  local_e0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0x80000000;
  local_dc = uVar17;
  local_d8 = local_cc;
  if (uVar17 != 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    local_e0 = *(int *)((int)pvVar6 + 0xc);
    uVar15 = uVar17 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar6 + 8) < (int)uVar15) ||
       (*(uint *)((int)pvVar6 + 0x10) < uVar15 + local_e0)) {
      local_e0 = FUN_009bc150(uVar15);
    }
    else {
      *(uint *)((int)pvVar6 + 0xc) = uVar15 + local_e0;
    }
  }
  local_e4 = uVar17 | 0x80000000;
  iVar12 = *(int *)(param_3 + 0xc);
  local_ec = local_e0;
  FUN_00c60060(*(undefined4 *)(local_b8 + 0x4c),*(undefined4 *)(local_b8 + 0x50),*param_1,&local_d8,
               &local_ec);
  iVar19 = *(int *)(iVar12 + 0x10);
  local_c0 = 0;
  if (iVar19 == 1) {
    iVar13 = *(int *)(iVar12 + 0xc);
    *(int *)(iVar12 + 0xc) = iVar13 + -1;
  }
  else {
    iVar13 = InterlockedExchangeAdd((LONG *)(iVar12 + 0xc),-1);
  }
  if (iVar13 == *(int *)(iVar12 + 0x10)) {
    if (pcVar7 != (char *)0x0) {
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar2 = "TtWaitForExport";
        uVar4 = rdtsc();
        puVar2[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
      }
      do {
        if (*pcVar7 == '\x01') break;
      } while (*pcVar7 != '\x02');
      puVar2 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar2[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
      }
    }
    piVar9 = *(int **)(iVar12 + 0x24);
    if (piVar9 != (int *)0x0) {
      local_ac = 0;
      do {
        local_ac = local_ac + *piVar9;
        piVar9 = (int *)piVar9[1];
      } while (piVar9 != (int *)0x0);
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_f8 = *(int *)((int)pvVar8 + 0xc);
      pvVar6 = (LPVOID)(local_ac * 0x10 + 0x7fU & 0xffffff80);
      local_b0 = pvVar6;
      if ((*(int *)((int)pvVar8 + 8) < (int)pvVar6) ||
         (*(uint *)((int)pvVar8 + 0x10) < local_f8 + (int)pvVar6)) {
        local_f8 = FUN_009bc150(pvVar6);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = local_f8 + (int)pvVar6;
      }
      local_c4 = *(int **)(iVar12 + 0x24);
      local_fc = 0;
      for (; local_c4 != (int *)0x0; local_c4 = (int *)local_c4[1]) {
        iVar13 = *local_c4 * 4;
        piVar9 = local_c4 + 4;
        if (0 < iVar13) {
          iVar16 = local_fc * 0x10 - (int)piVar9;
          do {
            *(int *)(iVar16 + local_f8 + (int)piVar9) = *piVar9;
            piVar9 = piVar9 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          pvVar6 = local_b0;
        }
        local_fc = local_fc + *local_c4;
      }
      FUN_00c75270(*param_1,local_f8,local_ac);
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar17 = (int)pvVar6 + 0xfU & 0xfffffff0;
      if ((((int)pvVar6 <= *(int *)((int)pvVar8 + 8)) &&
          (uVar17 + local_f8 == *(int *)((int)pvVar8 + 0xc))) &&
         (*(int *)((int)pvVar8 + 0x14) != local_f8)) {
        *(uint *)((int)pvVar8 + 0xc) = local_f8;
        *pcVar7 = '\x02';
        goto LAB_00c91915;
      }
      FUN_009bc380(local_f8,uVar17);
    }
    *pcVar7 = '\x02';
  }
  else {
    if (*pcVar7 != '\x02') {
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar2 = "TtWaitForSolverCallbacks";
        uVar4 = rdtsc();
        local_ac = (int)uVar4;
        puVar2[1] = local_ac;
        *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
      }
      do {
      } while (*pcVar7 != '\x02');
      puVar2 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar4 = rdtsc();
        local_b0 = (LPVOID)uVar4;
        puVar2[1] = local_b0;
        *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
      }
    }
    if (*(int *)(iVar12 + 0x10) < 3) {
      local_c0 = -1;
    }
    else {
      LVar10 = InterlockedExchangeAdd((LONG *)(iVar12 + 0xc),-1);
      local_c0 = LVar10 + -1;
    }
  }
LAB_00c91915:
  if (0 < (int)local_d4 + local_e8) {
    local_b0 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)local_b0 + 4);
    if (puVar2 < *(undefined4 **)((int)local_b0 + 0xc)) {
      *puVar2 = "LtAddRemoveAgnts";
      puVar2[3] = "StInit";
      uVar4 = rdtsc();
      local_a8 = (LPVOID)uVar4;
      puVar2[1] = local_a8;
      *(undefined4 **)((int)local_b0 + 4) = puVar2 + 4;
    }
    piVar9 = *(int **)(local_b8 + 0x4c);
    iVar13 = *param_1;
    if (0 < (int)local_d4 + local_e8) {
      local_a8 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)local_a8 + 4);
      if (puVar2 < *(undefined4 **)((int)local_a8 + 0xc)) {
        *puVar2 = "StRemoveAgt";
        uVar4 = rdtsc();
        local_bc = (LPVOID)uVar4;
        puVar2[1] = local_bc;
        *(undefined4 **)((int)local_a8 + 4) = puVar2 + 3;
      }
      FUN_00c45200(*(undefined4 *)(*piVar9 + 200));
      FUN_00ed7d50(local_ec,local_e8);
      local_bc = local_d4;
      piVar11 = (int *)FUN_009b6090();
      cVar5 = (**(code **)(*piVar11 + 0x20))((int)local_bc << 10);
      if (cVar5 == '\0') {
        uVar20 = *(undefined4 *)(*piVar9 + 200);
      }
      else {
        local_bc = TlsGetValue(DAT_022a7d4c);
        puVar2 = *(undefined4 **)((int)local_bc + 4);
        if (puVar2 < *(undefined4 **)((int)local_bc + 0xc)) {
          *puVar2 = "StAddAgt";
          uVar4 = rdtsc();
          uStack_a0 = (undefined4)uVar4;
          puVar2[1] = uStack_a0;
          *(undefined4 **)((int)local_bc + 4) = puVar2 + 3;
        }
        if (*(int *)(iVar13 + 0x74) == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x74) + 8;
        }
        FUN_00ed7ce0(local_d8,local_d4,iVar13);
        uVar20 = *(undefined4 *)(*piVar9 + 200);
      }
      FUN_00c46400(uVar20);
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = &DAT_019d89b0;
      uVar4 = rdtsc();
      iStack_b4 = (int)uVar4;
      puVar2[1] = iStack_b4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
  }
  if (local_c0 == 1 - iVar19) {
    iVar19 = *(int *)(iVar12 + 0x68);
    while (iVar19 != 0) {
      puVar2 = *(undefined4 **)(iVar12 + 0x68);
      *(undefined4 *)(iVar12 + 0x68) = *puVar2;
      pvVar6 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(puVar2,0x1000);
      iVar19 = *(int *)(iVar12 + 0x68);
    }
    iVar19 = *(int *)(iVar12 + 0x78);
    while (iVar19 != 0) {
      puVar2 = *(undefined4 **)(iVar12 + 0x78);
      *(undefined4 *)(iVar12 + 0x78) = *puVar2;
      pvVar6 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(puVar2,0x30);
      iVar19 = *(int *)(iVar12 + 0x78);
    }
    iStack_b4 = *(int *)(iVar12 + 0x14);
    if (iStack_b4 != 0) {
      uVar20 = *(undefined4 *)(iVar12 + 0x1c);
      pvVar6 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar6 + 0x34) + 0x10))(iStack_b4,uVar20);
      *(undefined4 *)(iVar12 + 0x14) = 0;
    }
    if (1 < *(int *)(iVar12 + 0x10)) {
      uVar1 = *(ushort *)(iVar12 + 0x56);
      iStack_b4 = *(int *)(iVar12 + 0x50);
      pvVar6 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 0x10))(iStack_b4,(uint)uVar1 * 4);
      *(undefined4 *)(iVar12 + 0x50) = 0;
    }
    *(undefined4 *)(iVar12 + 0x60) = 0;
    if (-1 < *(int *)(iVar12 + 100)) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(iVar12 + 0x5c),*(int *)(iVar12 + 100) * 4);
    }
    *(undefined4 *)(iVar12 + 0x5c) = 0;
    *(undefined4 *)(iVar12 + 100) = 0x80000000;
    pvVar6 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(iVar12,0x80);
  }
  iVar12 = *param_1;
  iVar19 = *(int *)(iVar12 + 0xe0);
  iVar13 = *(int *)(local_b8 + 0x78);
  uVar20 = *(undefined4 *)(local_b8 + 0x74);
  apuStack_98[1] = auStack_90;
  apuStack_98[0] = (undefined1 *)param_3;
  local_f0 = 0;
  if (0 < iVar13) {
    uVar1 = *(ushort *)(local_b8 + 0x70);
    local_c4 = (int *)(uint)uVar1;
    local_f0 = (iVar13 + -1) / iVar19 + 1;
    cVar5 = *(char *)(iVar12 + 0x371);
    *param_3 = 0xd;
    *(undefined1 *)(param_3 + 1) = 1;
    param_3[2] = 0x50;
    param_3[3] = 0xffff;
    param_3[8] = param_3[8];
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_3 + 10);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(param_3 + 0xe);
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(iVar12 + 0x1e0);
    *(undefined4 *)(param_3 + 0x1a) = *(undefined4 *)(iVar12 + 0x1e4);
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(iVar12 + 0x1e8);
    *(undefined4 *)(param_3 + 0x1e) = *(undefined4 *)(iVar12 + 0x1ec);
    param_3[8] = param_3[8];
    *(undefined4 *)(param_3 + 0x16) = uVar20;
    local_fc._0_2_ = (undefined2)iVar19;
    param_3[0x14] = (undefined2)local_fc;
    *(byte *)((int)param_3 + 1) = (-(cVar5 != '\0') & 0xcU) + 1;
    param_3[0x13] = (short)iVar13;
    *(undefined1 *)(param_3 + 0x15) = 2;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    param_3[0x22] = uVar1;
    param_3[0x12] = 0;
  }
  local_f8 = (uint)(0 < iVar13);
  iVar12 = *param_1;
  iVar19 = *(int *)(local_b8 + 100);
  iVar13 = *(int *)(iVar12 + 0xdc);
  local_c0 = *(undefined4 *)(local_b8 + 0x60);
  if (0 < iVar19) {
    puVar14 = (undefined2 *)apuStack_98[local_f8];
    if (puVar14 == (undefined2 *)0x0) {
      puVar14 = (undefined2 *)0x0;
    }
    else {
      cVar5 = *(char *)(iVar12 + 0x371);
      uVar1 = *(ushort *)(local_b8 + 0x5c);
      local_c4 = (int *)(uint)uVar1;
      *puVar14 = 0xd;
      *(undefined1 *)(puVar14 + 1) = 1;
      puVar14[2] = 0x50;
      puVar14[3] = 0xffff;
      puVar14[8] = param_3[8];
      *(undefined4 *)(puVar14 + 10) = *(undefined4 *)(param_3 + 10);
      *(undefined4 *)(puVar14 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(puVar14 + 0xe) = *(undefined4 *)(param_3 + 0xe);
      *(undefined4 *)(puVar14 + 0x18) = *(undefined4 *)(iVar12 + 0x1e0);
      *(undefined4 *)(puVar14 + 0x1a) = *(undefined4 *)(iVar12 + 0x1e4);
      *(undefined4 *)(puVar14 + 0x1c) = *(undefined4 *)(iVar12 + 0x1e8);
      *(undefined4 *)(puVar14 + 0x1e) = *(undefined4 *)(iVar12 + 0x1ec);
      puVar14[8] = param_3[8];
      puVar14[0x12] = 0;
      *(int *)(puVar14 + 0x16) = local_c0;
      local_fc._0_2_ = (undefined2)iVar13;
      puVar14[0x13] = (short)iVar19;
      puVar14[0x14] = (undefined2)local_fc;
      *(undefined1 *)(puVar14 + 0x15) = 1;
      *(undefined4 *)(puVar14 + 0x10) = 0;
      *(undefined4 *)(puVar14 + 0x20) = 0;
      *(byte *)((int)puVar14 + 1) = (-(cVar5 != '\0') & 0xcU) + 1;
      puVar14[0x22] = uVar1;
    }
    local_f8 = local_f8 + 1;
    puVar14[0x12] = (short)local_f0;
    local_f0 = local_f0 + (iVar19 + -1) / iVar13 + 1;
  }
  pcVar18 = TlsGetValue_exref;
  if (local_f8 == 0) {
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_a4 = (undefined4)uVar4;
      puVar2[1] = uStack_a4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    FUN_009b0a60(param_3,param_3,0);
    uVar17 = local_dc;
    iVar12 = local_e0;
    if (local_e0 == local_ec) {
      local_e8 = 0;
    }
    pvVar6 = TlsGetValue(DAT_022a13a8);
    uVar17 = uVar17 * 8 + 0x7f & 0xffffff80;
    if ((((int)uVar17 <= *(int *)((int)pvVar6 + 8)) &&
        (uVar17 + iVar12 == *(int *)((int)pvVar6 + 0xc))) &&
       (*(int *)((int)pvVar6 + 0x14) != iVar12)) {
      *(int *)((int)pvVar6 + 0xc) = iVar12;
      goto LAB_00c91f6e;
    }
  }
  else {
    if (local_f0 < 2) {
      *(undefined4 *)(param_3 + 0x20) = 0;
    }
    else {
      iVar12 = FUN_00c959c0(local_f0,0x20);
      iVar19 = 0;
      *(undefined4 *)(iVar12 + 0xc) = 0;
      *(undefined4 *)(iVar12 + 0x10) = 0;
      if (local_f8 != 0) {
        do {
          puVar3 = apuStack_98[iVar19];
          *(int *)(puVar3 + 0x20) = iVar12;
          if (iVar19 != 0) {
            FUN_009b0740(puVar3,1);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)local_f8);
      }
    }
    pcVar18 = TlsGetValue_exref;
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_9c = (undefined4)uVar4;
      puVar2[1] = uStack_9c;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    FUN_009b0c10(0,1,param_3,0);
    uVar17 = local_dc;
    iVar12 = local_e0;
    if (local_e0 == local_ec) {
      local_e8 = 0;
    }
    pvVar6 = TlsGetValue(DAT_022a13a8);
    uVar17 = uVar17 * 8 + 0x7f & 0xffffff80;
    if ((((int)uVar17 <= *(int *)((int)pvVar6 + 8)) &&
        (uVar17 + iVar12 == *(int *)((int)pvVar6 + 0xc))) &&
       (*(int *)((int)pvVar6 + 0x14) != iVar12)) {
      *(int *)((int)pvVar6 + 0xc) = iVar12;
      goto LAB_00c91f6e;
    }
  }
  FUN_009bc380(iVar12,uVar17);
LAB_00c91f6e:
  local_e8 = 0;
  if (-1 < (int)local_e4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_ec,local_e4 * 8);
  }
  uVar17 = local_c8;
  iVar12 = local_cc;
  local_e4 = 0x80000000;
  local_ec = 0;
  if (local_cc == local_d8) {
    local_d4 = (LPVOID)0x0;
  }
  iVar19 = (*pcVar18)(DAT_022a13a8);
  uVar17 = uVar17 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)(iVar19 + 8) < (int)uVar17) || (uVar17 + iVar12 != *(int *)(iVar19 + 0xc))) ||
     (*(int *)(iVar19 + 0x14) == iVar12)) {
    FUN_009bc380(iVar12,uVar17);
  }
  else {
    *(int *)(iVar19 + 0xc) = iVar12;
  }
  local_d8 = 0;
  if (-1 < (int)local_d4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_dc,(int)local_d4 * 8);
  }
  return local_f8;
}

