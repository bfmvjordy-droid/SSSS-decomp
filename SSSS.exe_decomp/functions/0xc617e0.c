// rea decompile_all
// name: FUN_00c617e0
// address: 0xc617e0
// body: available
// range: 0xc617e0-0xc61dee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c617e0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  char cVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int unaff_EBX;
  uint uVar15;
  code *pcVar16;
  undefined4 uVar17;
  int local_48;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  uint local_4;
  
  pcVar16 = TlsGetValue_exref;
  if (param_2 != 0) {
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    puVar4 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar4 = "LtBroadPhase";
      puVar4[3] = "StGatherAabbs";
      uVar6 = rdtsc();
      puVar4[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 4;
    }
    uVar15 = *(uint *)(param_3 + 0x36c);
    local_14 = (int *)0x0;
    local_10 = 0;
    local_c = 0x80000000;
    local_4 = uVar15;
    if (uVar15 == 0) {
      local_8 = (int *)0x0;
    }
    else {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_8 = *(int **)((int)pvVar8 + 0xc);
      uVar14 = uVar15 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
         (*(char **)((int)pvVar8 + 0x10) < (char *)((int)local_8 + uVar14))) {
        local_8 = (int *)FUN_009bc150(uVar14);
      }
      else {
        *(char **)((int)pvVar8 + 0xc) = (char *)((int)local_8 + uVar14);
      }
    }
    local_c = uVar15 | 0x80000000;
    uVar15 = *(uint *)(param_3 + 0x36c);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x80000000;
    local_18 = uVar15;
    local_14 = local_8;
    if (uVar15 == 0) {
      local_1c = 0;
    }
    else {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_1c = *(int *)((int)pvVar8 + 0xc);
      uVar14 = uVar15 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
         (*(uint *)((int)pvVar8 + 0x10) < local_1c + uVar14)) {
        local_1c = FUN_009bc150(uVar14);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = local_1c + uVar14;
      }
    }
    local_20 = uVar15 | 0x80000000;
    local_28 = local_1c;
    pvVar8 = TlsGetValue(DAT_022a13a8);
    local_48 = *(int *)((int)pvVar8 + 0xc);
    uVar15 = param_2 * 0x20 + 0x7fU & 0xffffff80;
    local_2c = uVar15;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
       (*(uint *)((int)pvVar8 + 0x10) < local_48 + uVar15)) {
      local_48 = FUN_009bc150(uVar15);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = local_48 + uVar15;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    local_3c = *(int *)((int)pvVar8 + 0xc);
    uVar14 = param_2 * 4 + 0x7fU & 0xffffff80;
    local_38 = uVar14;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
       (*(uint *)((int)pvVar8 + 0x10) < uVar14 + local_3c)) {
      local_3c = FUN_009bc150(uVar14);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = uVar14 + local_3c;
    }
    local_40 = param_2 + -1;
    if (-1 < local_40) {
      local_34 = local_3c - (int)param_1;
      piVar9 = param_1;
      piVar11 = (int *)(local_48 + 8);
      while( true ) {
        iVar12 = *piVar9;
        *(int *)((int)piVar9 + local_34) = iVar12 + 0x24;
        local_30 = iVar12;
        if (*(uint *)(iVar12 + 0x40) < *(uint *)(iVar12 + 0x30)) {
          FUN_00c7f810(*(undefined4 *)(param_3 + 0x70),&local_30,1);
        }
        bVar1 = *(byte *)(iVar12 + 0x3f);
        bVar2 = *(byte *)(iVar12 + 0x3e);
        iVar10 = *(int *)(iVar12 + 0x30);
        iVar5 = *(int *)(iVar12 + 0x38);
        bVar3 = *(byte *)(iVar12 + 0x3c);
        piVar11[-1] = *(int *)(iVar12 + 0x34) - ((uint)*(byte *)(iVar12 + 0x3d) << (bVar1 & 0x1f));
        *piVar11 = iVar5 - ((uint)bVar2 << (bVar1 & 0x1f));
        piVar11[-2] = iVar10 - ((uint)bVar3 << (bVar1 & 0x1f));
        bVar2 = *(byte *)(iVar12 + 0x4e);
        bVar3 = *(byte *)(iVar12 + 0x4c);
        iVar10 = *(int *)(iVar12 + 0x48);
        iVar5 = *(int *)(iVar12 + 0x40);
        piVar11[3] = ((uint)*(byte *)(iVar12 + 0x4d) << (bVar1 & 0x1f)) + *(int *)(iVar12 + 0x44);
        piVar11[2] = ((uint)bVar3 << (bVar1 & 0x1f)) + iVar5;
        piVar11[4] = ((uint)bVar2 << (bVar1 & 0x1f)) + iVar10;
        piVar9 = piVar9 + 1;
        local_40 = local_40 + -1;
        if (local_40 < 0) break;
        piVar11 = piVar11 + 8;
      }
      uVar14 = local_38;
      uVar15 = local_2c;
      pcVar16 = TlsGetValue_exref;
    }
    iVar12 = local_3c;
    iVar10 = (*pcVar16)(DAT_022a7d4c);
    puVar4 = *(undefined4 **)(iVar10 + 4);
    if (puVar4 < *(undefined4 **)(iVar10 + 0xc)) {
      *puVar4 = "St3AxisSweep";
      uVar6 = rdtsc();
      local_40 = (int)uVar6;
      puVar4[1] = local_40;
      *(undefined4 **)(iVar10 + 4) = puVar4 + 3;
    }
    if (*(int *)(*(int *)(param_2 + 0x58) + 0x1c) != 0) {
      FUN_00bea370();
    }
    (**(code **)(**(int **)(param_2 + 0x58) + 0x34))(iVar12,unaff_EBX,param_1,&local_18,&local_2c);
    if (*(int *)(*(int *)(local_c + 0x58) + 0x1c) != 0) {
      FUN_00bea380();
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar13 = uVar14 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
        (uVar13 + iVar12 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
      FUN_009bc380(iVar12,uVar13);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar12;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar14 = uVar15 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
        (uVar14 + unaff_EBX != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int *)((int)pvVar8 + 0x14) == unaff_EBX)) {
      FUN_009bc380(unaff_EBX,uVar14);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = unaff_EBX;
    }
    if (0 < local_3c + local_28) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar4 = "StRemoveDup";
        uVar6 = rdtsc();
        local_10 = (undefined4)uVar6;
        puVar4[1] = local_10;
        *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
      }
      FUN_00ed7d90(&local_2c,&local_40);
    }
    piVar9 = local_8;
    if (local_8 != (int *)0x0) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar4 = "TtWaitForExport";
        uVar6 = rdtsc();
        local_8 = (int *)uVar6;
        puVar4[1] = local_8;
        *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
      }
      do {
        if ((char)*piVar9 == '\x01') break;
      } while ((char)*piVar9 != '\x02');
      puVar4 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar6 = rdtsc();
        puVar4[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
      }
    }
    if (0 < local_3c + local_28) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      uVar15 = local_c;
      piVar9 = local_14;
      puVar4 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar4 = "StRemoveAgt";
        uVar6 = rdtsc();
        puVar4[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
      }
      FUN_00c45200(*(undefined4 *)(*local_14 + 200));
      FUN_00ed7d50(local_40,local_3c);
      iVar12 = local_28;
      piVar11 = (int *)FUN_009b6090();
      cVar7 = (**(code **)(*piVar11 + 0x20))(iVar12 << 10);
      if (cVar7 == '\0') {
        uVar17 = *(undefined4 *)(*piVar9 + 200);
      }
      else {
        pvVar8 = TlsGetValue(DAT_022a7d4c);
        puVar4 = *(undefined4 **)((int)pvVar8 + 4);
        if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
          *puVar4 = "StAddAgt";
          uVar6 = rdtsc();
          puVar4[1] = (int)uVar6;
          *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
        }
        if (*(int *)(uVar15 + 0x74) == 0) {
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(uVar15 + 0x74) + 8;
        }
        FUN_00ed7ce0(local_2c,local_28,iVar12);
        uVar17 = *(undefined4 *)(*piVar9 + 200);
      }
      FUN_00c46400(uVar17);
    }
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    iVar10 = local_30;
    iVar12 = local_34;
    puVar4 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar4 = &DAT_019d89b0;
      uVar6 = rdtsc();
      puVar4[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
    }
    if (local_34 == local_40) {
      local_3c = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar15 = iVar10 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
        (uVar15 + iVar12 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
      FUN_009bc380(iVar12,uVar15);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar12;
    }
    local_3c = 0;
    if (-1 < (int)local_38) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40,local_38 * 8);
    }
    iVar12 = local_1c;
    uVar15 = local_20;
    local_40 = 0;
    local_38 = 0x80000000;
    if (local_20 == local_2c) {
      local_28 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar14 = iVar12 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
        (uVar14 + uVar15 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(uint *)((int)pvVar8 + 0x14) == uVar15)) {
      FUN_009bc380(uVar15,uVar14);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = uVar15;
    }
    local_28 = 0;
    if (-1 < local_24) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 8);
    }
  }
  return;
}

