// rea decompile_all
// name: FUN_008a0650
// address: 0x8a0650
// body: available
// range: 0x8a0650-0x8a0d1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a0650(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined2 *puVar14;
  bool bVar15;
  uint local_3c;
  int local_30;
  int local_28;
  ushort local_24;
  ushort local_22;
  int local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar3 = *(int *)(param_2 + 0x214);
  iVar10 = 0;
  bVar6 = false;
  bVar7 = false;
  if (0 < param_4) {
    do {
      iVar4 = *(int *)(param_5 + iVar10 * 8);
      if (iVar4 == 0x69677066) {
        bVar6 = true;
      }
      else if (iVar4 == 0x69677073) {
        bVar7 = true;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_4);
  }
  if ((*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) && (iVar10 = FUN_0089b6d0(), iVar10 == 0)) {
    iVar10 = FUN_0089b6d0();
    bVar8 = false;
    if (iVar10 != 0) goto LAB_008a06d8;
  }
  else {
LAB_008a06d8:
    bVar8 = true;
  }
  bVar15 = false;
  if ((bVar8) || (*(code **)(iVar3 + 0x54) == (code *)0x0)) {
LAB_008a0703:
    local_28 = (**(code **)(iVar3 + 0x20))(param_2,param_1);
    if (local_28 != 0) goto LAB_008a0d0b;
  }
  else {
    local_28 = (**(code **)(iVar3 + 0x54))(param_2,param_1);
    bVar15 = local_28 == 0;
    if (!bVar15) goto LAB_008a0703;
  }
  if (*(short *)(param_2 + 0xb2) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  local_28 = (**(code **)(iVar3 + 0x2c))(param_2,param_1);
  local_28 = (**(code **)(iVar3 + 0x28))(param_2,param_1);
  local_28 = (**(code **)(iVar3 + 0x38))(param_2,param_1);
  iVar10 = (**(code **)(iVar3 + 0x34))(param_2,param_1);
  local_28 = iVar10;
  if (!bVar15) {
    local_28 = (**(code **)(iVar3 + 0x24))(param_2,param_1,0);
    if (local_28 == 0) {
      local_28 = (**(code **)(iVar3 + 0x88))(param_2,param_1,0);
      if (local_28 != 0x8e) goto LAB_008a082f;
      local_28 = 0x93;
      piVar5 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
      if ((piVar5 == (int *)0x0) || (*(int *)(*piVar5 + 8) == 0)) goto LAB_008a0d0b;
      *(undefined2 *)(param_2 + 0xfa) = 0;
      local_28 = 0;
    }
    else if (local_28 == 0x8e) {
      if (*(int *)(param_2 + 0x94) == 0x74727565) {
        bVar8 = false;
        local_28 = 0;
      }
      else {
        local_28 = 0x8f;
        piVar5 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
        if ((piVar5 == (int *)0x0) || (*(int *)(*piVar5 + 8) == 0)) goto LAB_008a0d0b;
        *(undefined2 *)(param_2 + 0xfa) = 0;
        local_28 = 0;
      }
    }
    else {
LAB_008a082f:
      if (local_28 != 0) goto LAB_008a0d0b;
    }
    local_28 = (**(code **)(iVar3 + 0x24))(param_2,param_1,1);
    if ((local_28 == 0) &&
       (local_28 = (**(code **)(iVar3 + 0x88))(param_2,param_1,1), local_28 == 0)) {
      *(undefined1 *)(param_2 + 0x128) = 1;
    }
    else if (local_28 != 0x8e) goto LAB_008a0d0b;
    local_28 = (**(code **)(iVar3 + 0x30))(param_2,param_1);
    if (local_28 != 0) {
      if (local_28 != 0x8e) goto LAB_008a0d0b;
      *(undefined2 *)(param_2 + 0x170) = 0xffff;
    }
  }
  if ((*(code **)(iVar3 + 0x8c) != (code *)0x0) &&
     (local_28 = (**(code **)(iVar3 + 0x8c))(param_2,param_1), local_28 != 0)) {
    if (local_28 != 0x8e) goto LAB_008a0d0b;
    local_28 = 0;
  }
  local_28 = (**(code **)(iVar3 + 0x50))(param_2,param_1);
  if (local_28 != 0) {
    if (local_28 != 0x8e) goto LAB_008a0d0b;
    *(undefined4 *)(param_2 + 0x22c) = 0;
  }
  local_28 = (**(code **)(iVar3 + 0x4c))(param_2,param_1);
  local_28 = (**(code **)(iVar3 + 0x48))(param_2,param_1);
  piVar5 = (int *)(param_2 + 0x14);
  piVar1 = (int *)(param_2 + 0x18);
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x108);
  *piVar5 = 0;
  *piVar1 = 0;
  if ((*(short *)(param_2 + 0x170) == -1) || ((*(ushort *)(param_2 + 0x1b0) & 0x100) == 0)) {
    local_28 = FUN_008a01c0(param_2,0x15,piVar5);
    if (local_28 != 0) goto LAB_008a0d0b;
    iVar4 = 0;
    if (*piVar5 == 0) {
      if (!bVar6) {
        local_28 = FUN_008a01c0(param_2,0x10,piVar5);
        iVar4 = local_28;
        if (local_28 != 0) goto LAB_008a0d0b;
      }
      local_28 = iVar4;
      iVar4 = local_28;
      if (*piVar5 == 0) {
        local_28 = FUN_008a01c0(param_2,1,piVar5);
        iVar4 = local_28;
        if (local_28 != 0) goto LAB_008a0d0b;
      }
    }
    local_28 = iVar4;
    local_28 = FUN_008a01c0(param_2,0x16,piVar1);
    if (local_28 != 0) goto LAB_008a0d0b;
    if (*piVar1 == 0) goto LAB_008a0a02;
  }
  else {
    if (((!bVar6) && (local_28 = FUN_008a01c0(param_2,0x10,piVar5), local_28 != 0)) ||
       ((*piVar5 == 0 && (local_28 = FUN_008a01c0(param_2,1,piVar5), local_28 != 0))))
    goto LAB_008a0d0b;
LAB_008a0a02:
    if (((!bVar7) && (local_28 = FUN_008a01c0(param_2,0x11,piVar1), local_28 != 0)) ||
       ((*piVar1 == 0 && (local_28 = FUN_008a01c0(param_2,2,piVar1), local_28 != 0))))
    goto LAB_008a0d0b;
  }
  uVar12 = *(uint *)(param_2 + 8);
  if (bVar8) {
    uVar12 = uVar12 | 1;
  }
  uVar13 = uVar12 | 0x18;
  if ((iVar10 == 0) && (*(int *)(param_2 + 0x1d4) != 0x30000)) {
    uVar13 = uVar12 | 0x218;
  }
  if (*(int *)(param_2 + 0x1e0) != 0) {
    uVar13 = uVar13 | 4;
  }
  if (*(char *)(param_2 + 0x128) != '\0') {
    uVar13 = uVar13 | 0x20;
  }
  if (*(int *)(param_2 + 0x310) != 0) {
    uVar13 = uVar13 | 0x40;
  }
  iVar10 = FUN_0089b6d0();
  if (((iVar10 != 0) && (iVar10 = FUN_0089b6d0(), iVar10 != 0)) &&
     (iVar10 = FUN_0089b6d0(), iVar10 != 0)) {
    uVar13 = uVar13 | 0x100;
  }
  uVar12 = 0;
  *(uint *)(param_2 + 8) = uVar13;
  if ((!bVar8) || (*(short *)(param_2 + 0x170) == -1)) {
    if ((*(ushort *)(param_2 + 0xcc) & 1) != 0) {
      uVar12 = 2;
    }
    if ((*(ushort *)(param_2 + 0xcc) & 2) != 0) {
      uVar12 = uVar12 | 1;
    }
  }
  else {
    uVar2 = *(ushort *)(param_2 + 0x1b0);
    if (((uVar2 & 0x200) != 0) || ((uVar2 & 1) != 0)) {
      uVar12 = 1;
    }
    if ((uVar2 & 0x20) != 0) {
      uVar12 = uVar12 | 2;
    }
  }
  *(uint *)(param_2 + 0xc) = uVar12;
  FUN_0089fa20(param_2);
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x24)) {
    do {
      iVar10 = *(int *)(*(int *)(param_2 + 0x28) + local_30 * 4);
      uVar11 = FUN_008a03e0();
      *(undefined4 *)(iVar10 + 4) = uVar11;
      local_30 = local_30 + 1;
    } while (local_30 < *(int *)(param_2 + 0x24));
  }
  uVar12 = *(uint *)(param_2 + 0x264);
  if (uVar12 != 0) {
    local_3c = (uint)*(ushort *)(param_2 + 0xb2);
    sVar9 = *(short *)(param_2 + 0x172);
    if ((*(ushort *)(param_2 + 0xb2) == 0) || (*(short *)(param_2 + 0x170) == -1)) {
      sVar9 = 0;
      local_3c = 1;
    }
    uVar11 = FUN_00894f00(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x1c),0x10,0,uVar12,0,&local_28
                         );
    *(undefined4 *)(param_2 + 0x20) = uVar11;
    if (local_28 != 0) goto LAB_008a0d0b;
    uVar13 = 0;
    if (uVar12 != 0) {
      local_30 = 0;
      iVar10 = local_28;
      do {
        local_28 = iVar10;
        puVar14 = (undefined2 *)(*(int *)(param_2 + 0x20) + local_30);
        local_28 = (**(code **)(iVar3 + 0x98))(param_2,uVar13,&local_24);
        if (local_28 != 0) goto LAB_008a0d0b;
        *puVar14 = (short)(local_10 >> 6);
        local_30 = local_30 + 0x10;
        uVar13 = uVar13 + 1;
        puVar14[1] = (short)((int)((uint)local_24 * (int)sVar9 + (local_3c >> 1)) / (int)local_3c);
        *(uint *)(puVar14 + 4) = (uint)local_24 << 6;
        *(uint *)(puVar14 + 6) = (uint)local_22 << 6;
        *(uint *)(puVar14 + 2) = (uint)local_22 << 6;
        iVar10 = 0;
      } while (uVar13 < uVar12);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
    *(uint *)(param_2 + 0x1c) = uVar12;
  }
  if ((*(uint *)(param_2 + 8) & 3) == 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  }
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
    *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
    *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
    *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
    *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
    sVar9 = (*(short *)(param_2 + 0xe0) - *(short *)(param_2 + 0xde)) + *(short *)(param_2 + 0xdc);
    *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0xdc);
    *(short *)(param_2 + 0x48) = *(short *)(param_2 + 0xde);
    *(short *)(param_2 + 0x4a) = sVar9;
    *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
    if (*(char *)(param_2 + 0x128) != '\0') {
      sVar9 = *(short *)(param_2 + 0x136);
    }
    *(short *)(param_2 + 0x4e) = sVar9;
    *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x1dc) - *(short *)(param_2 + 0x1de) / 2;
    *(short *)(param_2 + 0x52) = *(short *)(param_2 + 0x1de);
  }
LAB_008a0d0b:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

