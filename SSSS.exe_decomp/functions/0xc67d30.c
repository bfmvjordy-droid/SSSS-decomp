// rea decompile_all
// name: FUN_00c67d30
// address: 0xc67d30
// body: available
// range: 0xc67d30-0xc67f3c inclusive
// range: 0xc67f40-0xc6839e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c67d30(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  char cVar3;
  LPVOID pvVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14 [4];
  uint local_4;
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBroadPhase";
    puVar1[3] = "StInitMem";
    uVar2 = rdtsc();
    local_3c = (int)uVar2;
    puVar1[1] = local_3c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  uVar9 = *(uint *)(param_3 + 0x36c);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0x80000000;
  local_4 = uVar9;
  if (uVar9 == 0) {
    local_14[3] = 0;
  }
  else {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    local_14[3] = *(int *)((int)pvVar4 + 0xc);
    uVar8 = uVar9 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
       (*(uint *)((int)pvVar4 + 0x10) < local_14[3] + uVar8)) {
      local_14[3] = FUN_009bc150(uVar8);
    }
    else {
      *(uint *)((int)pvVar4 + 0xc) = local_14[3] + uVar8;
    }
  }
  local_14[2] = uVar9 | 0x80000000;
  uVar9 = *(uint *)(param_3 + 0x36c);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x80000000;
  local_18 = uVar9;
  local_14[0] = local_14[3];
  if (uVar9 == 0) {
    local_1c = 0;
  }
  else {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    local_1c = *(int *)((int)pvVar4 + 0xc);
    uVar8 = uVar9 * 8 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar4 + 8) < (int)uVar8) ||
       (*(uint *)((int)pvVar4 + 0x10) < local_1c + uVar8)) {
      local_1c = FUN_009bc150(uVar8);
    }
    else {
      *(uint *)((int)pvVar4 + 0xc) = local_1c + uVar8;
    }
  }
  local_20 = uVar9 | 0x80000000;
  local_28 = local_1c;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_34 = *(int *)((int)pvVar4 + 0xc);
  uVar9 = param_2 * 0x20 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (*(uint *)((int)pvVar4 + 0x10) < local_34 + uVar9)
     ) {
    local_34 = FUN_009bc150(uVar9);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_34 + uVar9;
  }
  iVar10 = local_34;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iVar6 = *(int *)((int)pvVar4 + 0xc);
  uVar11 = param_2 * 4 + 0x7fU & 0xffffff80;
  uVar8 = iVar6 + uVar11;
  local_2c = uVar11;
  if ((*(int *)((int)pvVar4 + 8) < (int)uVar11) || (*(uint *)((int)pvVar4 + 0x10) < uVar8)) {
    local_3c = FUN_009bc150(uVar11);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = uVar8;
    local_3c = iVar6;
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StCalcAabbs";
    uVar2 = rdtsc();
    local_38 = (int)uVar2;
    puVar1[1] = local_38;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < param_2 + -1) {
    local_38 = local_3c - (int)param_1;
    piVar5 = param_1;
    param_1 = (int *)(param_2 + -1);
    do {
      local_30 = *piVar5;
      puVar7 = (uint *)(local_30 + 0x30);
      *(int *)(local_38 + (int)piVar5) = local_30 + 0x24;
      if (*(uint *)(local_30 + 0x40) < *puVar7) {
        FUN_00c7f810(*(undefined4 *)(param_3 + 0x70),&local_30,1);
      }
      uVar8 = 0;
      do {
        *(uint *)(iVar10 + uVar8 * 8) = *puVar7;
        *(uint *)(iVar10 + 4 + uVar8 * 8) = puVar7[1];
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar8 < 4);
      iVar10 = iVar10 + 0x20;
      piVar5 = piVar5 + 1;
      param_1 = (int *)((int)param_1 + -1);
    } while (-1 < (int)param_1);
    iVar10 = local_34;
    uVar11 = local_2c;
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  iVar6 = local_3c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "St3AxisSweep";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  (**(code **)(**(int **)(param_3 + 0x58) + 0x34))(local_3c,iVar10,param_2,local_14,&local_28);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar8 = uVar11 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar11) || (uVar8 + iVar6 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar8);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar6;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (uVar9 + iVar10 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar10)) {
    FUN_009bc380(iVar10,uVar9);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar10;
  }
  if (0 < local_38 + local_24) {
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "StRemoveDup";
      uVar2 = rdtsc();
      local_14[2] = (int)uVar2;
      puVar1[1] = local_14[2];
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    FUN_00ed7d90(&local_28,&local_3c);
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    iVar6 = local_14[3];
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "StRemoveAgt";
      uVar2 = rdtsc();
      local_14[2] = (int)uVar2;
      puVar1[1] = local_14[2];
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    FUN_00ed7d50(local_3c,local_38);
    iVar10 = local_24;
    piVar5 = (int *)FUN_009b6090();
    cVar3 = (**(code **)(*piVar5 + 0x20))(iVar10 * 0x280);
    if (cVar3 == '\0') {
      FUN_009e4aa0(1);
      pvVar4 = TlsGetValue(DAT_022a7d4c);
      uVar9 = local_2c;
      iVar6 = local_30;
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = &DAT_019d89b0;
        uVar2 = rdtsc();
        local_14[3] = (int)uVar2;
        puVar1[1] = local_14[3];
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      if (local_30 == local_3c) {
        local_38 = 0;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar9 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) ||
          (uVar9 + iVar6 != *(int *)((int)pvVar4 + 0xc))) || (*(int *)((int)pvVar4 + 0x14) == iVar6)
         ) {
        FUN_009bc380(iVar6,uVar9);
      }
      else {
        *(int *)((int)pvVar4 + 0xc) = iVar6;
      }
      local_38 = 0;
      if (-1 < local_34) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 8);
      }
      uVar9 = local_18;
      iVar6 = local_1c;
      local_3c = 0;
      local_34 = 0x80000000;
      if (local_1c == local_28) {
        local_24 = 0;
      }
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uVar9 = uVar9 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) ||
          (uVar9 + iVar6 != *(int *)((int)pvVar4 + 0xc))) || (*(int *)((int)pvVar4 + 0x14) == iVar6)
         ) {
        FUN_009bc380(iVar6,uVar9);
      }
      else {
        *(int *)((int)pvVar4 + 0xc) = iVar6;
      }
      local_24 = 0;
      if ((int)local_20 < 0) {
        return;
      }
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 8);
      return;
    }
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "StAddAgt";
      uVar2 = rdtsc();
      local_14[3] = (int)uVar2;
      puVar1[1] = local_14[3];
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    if (*(int *)(iVar6 + 0x74) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x74) + 8;
    }
    FUN_00ed7ce0(local_28,local_24,iVar6);
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  uVar9 = local_2c;
  iVar6 = local_30;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_019d89b0;
    uVar2 = rdtsc();
    local_14[3] = (int)uVar2;
    puVar1[1] = local_14[3];
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (local_30 == local_3c) {
    local_38 = 0;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar9 = uVar9 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (uVar9 + iVar6 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar9);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar6;
  }
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 8);
  }
  uVar9 = local_18;
  iVar6 = local_1c;
  local_3c = 0;
  local_34 = 0x80000000;
  if (local_1c == local_28) {
    local_24 = 0;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar9 = uVar9 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar9) || (uVar9 + iVar6 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar9);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar6;
  }
  local_24 = 0;
  if (-1 < (int)local_20) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 8);
  }
  return;
}

