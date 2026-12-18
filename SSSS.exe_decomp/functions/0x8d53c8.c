// rea decompile_all
// name: FUN_008d53c8
// address: 0x8d53c8
// body: available
// range: 0x8d53c8-0x8d5657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d53c8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_c = (undefined4 *)0x0;
  if ((*(int *)(param_2 + 0x78) == 0) || (*(short *)(param_2 + 0x7e) == -1)) {
    FUN_0091ebbb(1,"W2013102101:Can\'t playback undesignated target cue.");
    return;
  }
  local_8 = FUN_008d2c03(param_1);
  uVar8 = -(uint)(local_8 != 0) & 2;
  local_10 = uVar8;
  iVar3 = FUN_008f4538(*(undefined4 *)(param_1 + 0xa8),"ACTION");
  if (iVar3 == 0) {
    return;
  }
  *(uint *)(iVar3 + 0x54) = uVar8;
  *(int *)(iVar3 + 0x44) = param_1;
  *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(param_2 + 0x5c);
  *(int *)(*(int *)(param_1 + 0x58) + 0x20) = iVar3;
  if (local_8 == 0) {
    puVar4 = local_c;
  }
  else {
    puVar4 = (undefined4 *)FUN_008fd2d6();
    if (puVar4 == (undefined4 *)0x0) {
      FUN_008f4d61(iVar3);
      return;
    }
  }
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = iVar3;
  FUN_008f36fd(*(undefined2 *)(param_2 + 0x7e),*(undefined2 *)(param_2 + 0x80),
               *(undefined4 *)(param_2 + 0x78),&local_20,param_3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 1;
    uVar5 = FUN_008f4679(iVar3);
    puVar4[3] = uVar5;
    puVar4[4] = uVar5;
    FUN_008fd354(*(undefined4 *)(local_8 + 0x74),puVar4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x20) = 0;
  piVar1 = (int *)(*(int *)(iVar3 + 0x44) + 0xa0);
  if (*piVar1 == 0) {
    *(int *)(*(int *)(iVar3 + 0x44) + 0x9c) = iVar3 + 0x20;
    *(int *)(*(int *)(iVar3 + 0x44) + 0xa0) = iVar3 + 0x20;
  }
  else {
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(int *)(*piVar1 + 4) = iVar3 + 0x20;
    *(int *)(*(int *)(iVar3 + 0x44) + 0xa0) = iVar3 + 0x20;
  }
  piVar1 = (int *)(*(int *)(iVar3 + 0x44) + 0xa4);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(*(int *)(iVar3 + 0x44) + 8) = 1;
  uVar5 = FUN_008f4679(iVar3);
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = uVar5;
  if (*(char *)(iVar3 + 0x80) == '\x02') {
    if (*(int *)(param_1 + 0x3b0) == 0) {
      iVar6 = FUN_008dbd82();
      if (iVar6 != 0) {
        FUN_008dc38c(iVar6,param_1);
      }
      if (*(int *)(param_1 + 0x3b0) == 0) goto LAB_008d557e;
    }
    *(uint *)(iVar3 + 0x54) = *(uint *)(iVar3 + 0x54) | 0x10000;
    FUN_008dbccc(*(undefined4 *)(param_1 + 0x3ac),0);
    if (puVar4 == (undefined4 *)0x0) {
      (**(code **)(param_1 + 0x3b0))
                (param_1,*(undefined4 *)(param_1 + 0x3b4),*(undefined4 *)(param_1 + 0x3a4));
    }
    *(undefined1 *)(iVar3 + 0x81) = 1;
  }
LAB_008d557e:
  local_c = (undefined4 *)FUN_008f3fca(*(undefined4 *)(param_1 + 0xa8));
  param_2 = 0;
  if (0 < (int)local_c) {
    local_8 = local_10 & 2;
    do {
      local_10 = FUN_008f404b(*(undefined4 *)(param_1 + 0xa8),param_2);
      local_10 = local_10 & 0xffff;
      if (local_8 == 0) {
        FUN_008fafdd(local_10,*(int *)(iVar3 + 0x54) == 0,1,iVar3);
      }
      iVar6 = param_2 * 2;
      *(undefined2 *)(iVar6 + *(int *)(iVar3 + 0x10)) = (undefined2)local_10;
      if (local_8 == 0) {
        local_10 = FUN_008d5028(param_1);
        *(undefined1 *)(iVar3 + 2) = 1;
        if (local_10 == 0) {
          uVar2 = *(undefined2 *)(*(int *)(iVar3 + 0x10) + iVar6);
LAB_008d5623:
          iVar6 = FUN_008fcb15(uVar2,iVar3);
        }
        else {
          iVar7 = FUN_008f572b(local_10);
          uVar2 = *(undefined2 *)(*(int *)(iVar3 + 0x10) + iVar6);
          if (iVar7 == 0) goto LAB_008d5623;
          iVar6 = FUN_008f5736(local_10);
        }
        if (iVar6 == 0) {
          return;
        }
      }
      else {
        *(undefined1 *)(iVar3 + 2) = 2;
      }
      param_2 = param_2 + 1;
    } while (param_2 < (int)local_c);
  }
  return;
}

