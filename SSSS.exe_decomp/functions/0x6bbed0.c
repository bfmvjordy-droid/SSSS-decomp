// rea decompile_all
// name: FUN_006bbed0
// address: 0x6bbed0
// body: available
// range: 0x6bbed0-0x6bc346 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006bbed0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  undefined1 local_3e [18];
  undefined1 local_2c [20];
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x20c) != 0) {
    return 0;
  }
  if ((*(byte *)(in_ECX + 0x210) & 0x20) != 0) {
    iVar2 = FUN_006b9e90();
    *(uint *)(in_ECX + 0x204) = -(uint)(iVar2 != 0);
    FUN_005ed1c0(5);
    FUN_006b9d40(1);
    return 0;
  }
  iVar2 = FUN_006b9ac0();
  if (iVar2 != 0) {
    return 1;
  }
  local_8 = FUN_006b9e90();
  local_c = 0;
  local_10 = 0;
  if (local_8 == 0) {
    if ((*(uint *)(in_ECX + 0x210) & 0x400) == 0) {
      if ((*(uint *)(in_ECX + 0x210) & 0x800) == 0) goto LAB_006bc06a;
      iVar2 = 1;
    }
    else {
      iVar2 = -1;
    }
    iVar3 = FUN_006b9680();
    local_14 = 1;
    local_18 = iVar3;
    do {
      iVar3 = iVar3 + iVar2;
      if (iVar3 < 0) {
        iVar3 = 0x47;
      }
      else if (0x47 < iVar3) {
        iVar3 = 0;
      }
      iVar4 = FUN_006badc0(iVar3,0);
      if (iVar4 != 0) {
        FUN_006baca0(iVar3);
        break;
      }
      local_14 = local_14 + 1;
    } while (local_14 < 0x48);
    iVar3 = FUN_006b9680();
    if (iVar3 != local_18) {
      uVar5 = FUN_006b9ea0();
      uVar6 = FUN_006b9680();
      uVar7 = FUN_006b9680(uVar6);
      uVar6 = FUN_006bb3b0(uVar7,uVar6);
      uVar7 = FUN_006bb180(local_3e,uVar5,0);
      FUN_00551d90(uVar7,uVar6);
      uVar8 = (uint)(0 < iVar2);
      uVar9 = (uint)(iVar2 < 0);
      uVar6 = FUN_006b9e90(uVar9,uVar8);
      uVar7 = FUN_006bac50(uVar5,uVar6);
      uVar5 = FUN_006bab80(uVar5,0,uVar7);
      FUN_00551b80(uVar5,uVar7,uVar6,uVar9,uVar8);
      local_10 = 1;
      local_c = (uint)(*(int *)(in_ECX + 0x21c) == 4);
    }
  }
LAB_006bc06a:
  iVar2 = local_8;
  iVar3 = 0;
  if ((*(uint *)(in_ECX + 0x210) & 0x100) == 0) {
    if ((*(uint *)(in_ECX + 0x210) & 0x200) != 0) {
      iVar3 = 1;
      goto LAB_006bc08c;
    }
    if (local_c != 0) goto LAB_006bc0ca;
    if (local_10 != 0) goto LAB_006bc0e1;
  }
  else {
    iVar3 = -1;
LAB_006bc08c:
    piVar1 = (int *)(in_ECX + 0x21c);
    *piVar1 = *piVar1 + iVar3;
    if (*piVar1 < 0) {
      *(undefined4 *)(in_ECX + 0x21c) = 4;
      local_c = 1;
    }
    else {
      if (4 < *(int *)(in_ECX + 0x21c)) {
        *(undefined4 *)(in_ECX + 0x21c) = 0;
      }
      local_c = 1;
    }
LAB_006bc0ca:
    FUN_006bbbb0(iVar3,local_8);
    local_10 = 1;
LAB_006bc0e1:
    FUN_006bbaf0(1,0xffff,iVar2);
    if ((local_c != 0) || (local_10 != 0)) {
      FUN_006b9d40(0x14);
    }
  }
  uVar8 = *(uint *)(in_ECX + 0x210);
  if ((uVar8 & 1) == 0) {
    if ((uVar8 & 2) == 0) {
      if ((uVar8 & 4) == 0) {
        if ((uVar8 & 8) == 0) goto LAB_006bc17d;
        uVar5 = 6;
      }
      else {
        uVar5 = 0xfffffffa;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  local_18 = FUN_006b9690();
  FUN_006bacc0(uVar5,1);
  iVar2 = local_8;
  iVar3 = FUN_006b9690(uVar5,local_8);
  FUN_006bbaf0(local_18 != iVar3,uVar5,iVar2);
  FUN_006b9d40(0);
  iVar2 = local_8;
LAB_006bc17d:
  if (((*(byte *)(in_ECX + 0x210) & 0x80) != 0) && (iVar3 = FUN_006bade0(), iVar3 != 0)) {
    iVar3 = FUN_005503a0();
    FUN_006b9c20(iVar3 == 0);
    if (*(int *)(in_ECX + 0x21c) == 3) {
      FUN_006bbbb0(0,iVar2);
      FUN_006bbaf0(1,0xffff,iVar2);
    }
    else {
      uVar5 = FUN_005503a0();
      uVar6 = FUN_006b96a0(uVar5);
      FUN_00550300(uVar6,uVar5);
    }
    FUN_006b9d40(0x14);
  }
  if ((*(uint *)(in_ECX + 0x210) & 0x1000) != 0) {
    iVar3 = FUN_006bade0();
    if (iVar3 != 0) {
      uVar5 = FUN_006b9680();
      iVar2 = FUN_006b9a30(uVar5);
      iVar3 = FUN_0054fba0();
      if (iVar3 != 0) {
        FUN_00607c90();
        FUN_006b9a60(1);
        FUN_00503bb0(0x20);
        uVar5 = FUN_00547b80();
        *(undefined4 *)(in_ECX + 0x500) = uVar5;
        FUN_007e2c00(*(undefined4 *)(iVar2 + 0x24),0,0,0);
      }
      iVar2 = local_8;
    }
  }
  if ((*(byte *)(in_ECX + 0x210) & 0x10) != 0) {
    iVar3 = FUN_006bb7e0();
    if (iVar3 != 0) {
      uVar5 = FUN_006b9ea0();
      FUN_006bb180(local_2c,uVar5,iVar2);
      uVar6 = FUN_006b9680();
      iVar2 = FUN_006bb390(uVar5,uVar6);
      uVar8 = (uint)(-1 < iVar2);
      FUN_00551d90(local_2c,iVar2);
      iVar2 = local_8;
      if (*(int *)(in_ECX + 0x21c) == 4) {
        FUN_006bbbb0(0,local_8);
        FUN_006bbaf0(1,0xffff,iVar2);
      }
      else {
        uVar5 = FUN_006babd0(local_2c);
        FUN_00551c10(uVar5);
        uVar9 = uVar8;
        uVar5 = FUN_006b96a0(uVar8);
        FUN_00551be0(uVar5,uVar9);
      }
      if (uVar8 != 0) {
        FUN_00724270();
      }
      FUN_006b9d40(0x13);
      return 0;
    }
    FUN_006b9d40(0x17);
  }
  return 0;
}

