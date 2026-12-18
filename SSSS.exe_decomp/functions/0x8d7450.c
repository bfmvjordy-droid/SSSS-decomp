// rea decompile_all
// name: FUN_008d7450
// address: 0x8d7450
// body: available
// range: 0x8d7450-0x8d7806 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d7450(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  code *local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_18 = 0;
  if (unaff_EBX == 0) {
    FUN_0091ec08(0,"E2010021536",0xfffffffe);
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_EBX + 0x3a4) = 0xffffffff;
  *(undefined4 *)(unaff_EBX + 0x3a0) = 0xffffffff;
  *(undefined1 *)(unaff_EBX + 0x98) = 1;
  *(undefined1 *)(unaff_EBX + 0x9a) = 2;
  local_14 = 0;
  if (*(int *)(unaff_EBX + 0x74) == 0) {
    FUN_0091ebbb(1,"W2010021604:Need to set data before starting playback.");
    return 0xffffffff;
  }
  local_8 = (uint)(*(char *)(unaff_EBX + 0x99) != '\0');
  if (param_1 != 0) {
    local_8 = local_8 | 2;
  }
  if (*(int *)(unaff_EBX + 0x94) != -1) {
    iVar3 = FUN_008d5cab(*(int *)(unaff_EBX + 0x94));
    if (iVar3 == 0) {
      FUN_008d6026();
    }
    else {
      FUN_008f3e4c(*(undefined4 *)(unaff_EBX + 0xa8),0x73,iVar3);
    }
  }
  iVar3 = FUN_008f4532();
  if (iVar3 < 1) {
    FUN_008d7429();
    FUN_0091ebbb(1,
                 "W2013051610:Virtual voice is lacking. Server function has been executed on the main thread. (To avoid this warning, increase max_virtual_voices of CriAtomExConfig.)"
                );
  }
  iVar3 = FUN_008f4538(*(undefined4 *)(unaff_EBX + 0xa8),"START");
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  local_c = iVar3;
  local_10 = FUN_008f4679(iVar3);
  iVar2 = local_c;
  *(int *)(iVar3 + 0x44) = unaff_EBX;
  *(uint *)(iVar3 + 0x54) = local_8;
  if (*(int *)(unaff_EBX + 0x3c0) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x38) = 0;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x3c) = 0;
  }
  else {
    *(code **)(*(int *)(unaff_EBX + 0x58) + 0x38) = FUN_008d4b81;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x3c) = local_10;
  }
  if (*(int *)(unaff_EBX + 0x3c8) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x40) = 0;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x44) = 0;
  }
  else {
    *(code **)(*(int *)(unaff_EBX + 0x58) + 0x40) = FUN_008d4bde;
    *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x44) = local_10;
  }
  *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(unaff_EBX + 0x74);
  *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(unaff_EBX + 0x78);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(unaff_EBX + 0x7c);
  *(int *)(*(int *)(unaff_EBX + 0x58) + 0x20) = local_c;
  if (*(uint *)(unaff_EBX + 0x74) < 4) {
    local_20 = FUN_008e30c7();
    local_24 = *(undefined4 *)(unaff_EBX + 0x8c);
    local_2c = FUN_008d72aa;
    local_28 = iVar2;
    if ((param_1 == 0) || ((int)local_20 < 1)) {
      local_20 = *(uint *)(unaff_EBX + 0x90);
    }
    else if (local_20 < *(uint *)(unaff_EBX + 0x90)) {
      local_20 = *(uint *)(unaff_EBX + 0x90);
    }
    FUN_008f3939(*(undefined4 *)(unaff_EBX + 0x80),&local_2c);
  }
  else {
    piVar4 = (int *)FUN_008f4c34();
    if (piVar4 == (int *)0x0) {
      FUN_008f4d61(iVar2);
      return 0xffffffff;
    }
    FUN_008d2ad5();
    if (local_8 == 0) {
      local_c = FUN_008e4d4c();
    }
    else {
      local_c = FUN_008e4d65(*(undefined4 *)(unaff_EBX + 0x58),*(undefined4 *)(iVar2 + 0x4c));
    }
    FUN_008e44bb(*(undefined4 *)(unaff_EBX + 0x58));
    if (local_c == -1) {
      local_14 = 1;
    }
    *piVar4 = local_c;
    if (*(int *)(iVar2 + 0x30) == 0) {
      *(int **)(iVar2 + 0x2c) = piVar4;
    }
    else {
      piVar4[1] = 0;
      *(int **)(*(int *)(iVar2 + 0x30) + 4) = piVar4;
    }
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
    *(int **)(iVar2 + 0x30) = piVar4;
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 0x58) + 0x20) = 0;
  iVar3 = iVar2 + 0x20;
  if (*(int *)(unaff_EBX + 0xa0) == 0) {
    *(int *)(unaff_EBX + 0x9c) = iVar3;
  }
  else {
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(int *)(*(int *)(unaff_EBX + 0xa0) + 4) = iVar3;
  }
  *(int *)(unaff_EBX + 0xa4) = *(int *)(unaff_EBX + 0xa4) + 1;
  *(int *)(unaff_EBX + 0xa0) = iVar3;
  *(undefined4 *)(unaff_EBX + 8) = 1;
  if (local_14 != 0) {
    local_10 = 0xffffffff;
  }
  *(undefined4 *)(unaff_EBX + 0x3a4) = local_10;
  *(undefined4 *)(unaff_EBX + 0x3a0) = 0;
  if ((*(int *)(unaff_EBX + 0x3ac) != 0) && (local_8 != 0)) {
    local_18 = 1;
  }
  if (*(char *)(iVar2 + 0x80) != '\0') {
    if (*(int *)(unaff_EBX + 0x3b0) == 0) {
      if ((*(char *)(iVar2 + 0x80) == '\x02') && (iVar3 = FUN_008dbd82(), iVar3 != 0)) {
        FUN_008dc38c(iVar3);
      }
      if (*(int *)(unaff_EBX + 0x3b0) == 0) goto LAB_008d7733;
    }
    *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 0x10000;
    FUN_008dbccc(*(undefined4 *)(unaff_EBX + 0x3ac),local_18);
    (**(code **)(unaff_EBX + 0x3b0))();
    *(undefined1 *)(iVar2 + 0x81) = 1;
  }
LAB_008d7733:
  local_1c = FUN_008f3fca(*(undefined4 *)(unaff_EBX + 0xa8));
  local_c = 0;
  if (0 < local_1c) {
    local_18 = local_8 & 2;
    do {
      local_14 = FUN_008f404b(*(undefined4 *)(unaff_EBX + 0xa8),local_c);
      local_14 = local_14 & 0xffff;
      if (local_18 == 0) {
        FUN_008fafdd(local_14,*(int *)(iVar2 + 0x54) == 0,1,iVar2);
      }
      iVar3 = local_c * 2;
      *(undefined2 *)(iVar3 + *(int *)(iVar2 + 0x10)) = (undefined2)local_14;
      if (local_18 == 0) {
        local_14 = FUN_008d5028();
        *(undefined1 *)(iVar2 + 2) = 1;
        if (local_14 == 0) {
          uVar1 = *(undefined2 *)(iVar3 + *(int *)(iVar2 + 0x10));
LAB_008d77dc:
          iVar3 = FUN_008fcb15(uVar1,iVar2);
        }
        else {
          iVar5 = FUN_008f572b(local_14);
          uVar1 = *(undefined2 *)(iVar3 + *(int *)(iVar2 + 0x10));
          if (iVar5 == 0) goto LAB_008d77dc;
          iVar3 = FUN_008f5736(local_14);
        }
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      else {
        *(undefined1 *)(iVar2 + 2) = 2;
      }
      local_c = local_c + 1;
    } while (local_c < local_1c);
  }
  return local_10;
}

