// rea decompile_all
// name: FUN_00416e80
// address: 0x416e80
// body: available
// range: 0x416e80-0x4171ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00416e80(int *param_1)

{
  uint uVar1;
  uint uVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_8;
  
  local_1c = 0x20;
  local_18 = 0x20;
  local_20 = 0x100;
  local_14 = 0x10;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if (iVar3 < 0x401) {
      if (0 < iVar3) {
        local_20 = iVar3;
      }
    }
    else {
      local_20 = 0x400;
    }
    local_1c = param_1[1];
    if (local_1c < 0) {
      local_1c = 0;
    }
    local_18 = param_1[2];
    if (local_18 < 0) {
      local_18 = 0;
    }
    switch(param_1[3]) {
    case 8:
    case 0x10:
    case 0x20:
    case 0x40:
    case 0x80:
      local_14 = param_1[3];
    }
  }
  if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_14 - 1;
  }
  uVar6 = uVar6 + local_20 * 8 & ~uVar6;
  if (local_14 == 0x80) {
    uVar6 = uVar6 + 0x40;
LAB_00416f2e:
    if ((~local_14 + 1 & local_14) == local_14) {
      uVar7 = local_14 - 1;
      goto LAB_00416f40;
    }
  }
  else if (local_14 != 0) goto LAB_00416f2e;
  uVar7 = 0;
LAB_00416f40:
  if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_14 - 1;
  }
  if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_14 - 1;
  }
  if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_14 - 1;
  }
  uVar6 = (uVar5 + ((local_20 + -1) * ((uVar7 + 0x60 & ~uVar7) + local_1c + uVar1 & ~uVar1) +
                    (uVar2 + 0x60 & ~uVar2) + uVar6 + local_1c + 3 & 0xfffffffc) + 8 & ~uVar5) +
          local_18 + 3 & 0xfffffffc;
  uVar7 = uVar6 + 4;
  if (uVar7 < 0x10) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = uVar6 + 0x13 & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    _Dst = (void *)FUN_00401290();
  }
  else {
    _Dst = (void *)(*DAT_026b62ec)(uVar6,0x10,0,0xffffffff,0);
  }
  *(void **)(unaff_EDI + 0x54) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,uVar7);
    *(int *)(unaff_EDI + 0x28) = local_18;
    *(int *)(unaff_EDI + 0x44) = local_20;
    *(int *)(unaff_EDI + 0x24) = local_1c;
    iVar3 = *(int *)(unaff_EDI + 0x54);
    iVar8 = 0;
    *(undefined4 *)(unaff_EDI + 0x40) = 0;
    *(int *)(unaff_EDI + 0x38) = iVar3;
    *(int *)(unaff_EDI + 0x3c) = local_20 * 4 + iVar3;
    if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
      uVar6 = 0;
    }
    else {
      uVar6 = local_14 - 1;
    }
    uVar6 = uVar6 + local_20 * 8 + iVar3 & ~uVar6;
    if (0 < local_20) {
      local_8 = local_1c;
      iVar3 = FUN_00418400();
      do {
        iVar4 = 0;
        if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
          uVar7 = 0;
        }
        else {
          uVar7 = local_14 - 1;
        }
        puVar9 = (undefined4 *)(uVar6 + uVar7 & ~uVar7);
        if (0 < local_8) {
          iVar4 = iVar3 + (int)puVar9;
        }
        uVar6 = puVar9[9] & 0x3fffff | *(int *)(unaff_EDI + 0x58) << 0x16;
        puVar9[9] = uVar6;
        puVar9[9] = puVar9[9] ^ (iVar8 << 0xc ^ uVar6) & 0x3ff000;
        puVar9[9] = puVar9[9] & 0xfffff000;
        puVar9[0x17] = 0x80020280;
        *puVar9 = 0x80020280;
        puVar9[0xc] = iVar4;
        puVar9[10] = 0;
        puVar9[0xb] = 0;
        *(undefined4 **)(*(int *)(unaff_EDI + 0x38) + iVar8 * 4) = puVar9;
        *(undefined4 **)(*(int *)(unaff_EDI + 0x3c) + iVar8 * 4) = puVar9;
        local_8 = *(int *)(unaff_EDI + 0x24);
        iVar8 = iVar8 + 1;
        uVar6 = (int)puVar9 + iVar3 + local_8;
      } while (iVar8 < *(int *)(unaff_EDI + 0x44));
    }
    puVar9 = (undefined4 *)(uVar6 + 3 & 0xfffffffc);
    *(undefined4 **)(unaff_EDI + 0x50) = puVar9;
    *puVar9 = 0x80020280;
    if (0 < *(int *)(unaff_EDI + 0x28)) {
      *(undefined4 **)(unaff_EDI + 0x30) = puVar9 + 1;
      if ((local_14 == 0) || ((~local_14 + 1 & local_14) != local_14)) {
        local_14 = 0;
      }
      else {
        local_14 = local_14 - 1;
      }
      uVar6 = (int)puVar9 + local_14 + 8 & ~local_14;
      *(uint *)(unaff_EDI + 0x2c) = uVar6;
      *(uint *)(unaff_EDI + 0x34) = uVar6 + *(int *)(unaff_EDI + 0x28) + 3 & 0xfffffffc;
      **(undefined4 **)(unaff_EDI + 0x30) = 0x80020280;
      **(undefined4 **)(unaff_EDI + 0x34) = 0x80020280;
    }
    *(undefined4 *)(unaff_EDI + 100) = 1;
    if ((param_1 != (int *)0x0) && (param_1[4] != 0)) {
      *(code **)(unaff_EDI + 0x68) = FUN_004179c0;
      *(code **)(unaff_EDI + 0x6c) = FUN_00417be0;
      return;
    }
    *(code **)(unaff_EDI + 0x68) = FUN_00417900;
    *(code **)(unaff_EDI + 0x6c) = FUN_00417a70;
  }
  return;
}

