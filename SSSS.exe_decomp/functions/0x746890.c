// rea decompile_all
// name: FUN_00746890
// address: 0x746890
// body: available
// range: 0x746890-0x746bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00746890(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  int local_1a0;
  undefined4 local_19c;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [28];
  int local_54;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_50 + 0x4c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f187c1;
  local_1c = ExceptionList;
  if ((((-1 < *(int *)(in_ECX + 0xe8)) && (*(int *)(in_ECX + 0xe8) < 8)) &&
      (ExceptionList = &local_1c, local_2c = in_ECX, iVar1 = FUN_00746120(), iVar1 != 0)) &&
     (local_28 = FUN_005353d0(), local_28 != 0)) {
    FUN_0060fa00(*param_4,param_4[1],param_4[2],0);
    local_24 = FUN_006110f0(0x30);
    local_14 = 0;
    if (local_24 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_00bb75a0(local_80,_DAT_01ed049c);
    }
    local_14 = 0xffffffff;
    FUN_004134e0(0,0x3f800000,0,0);
    FUN_004134e0(0x3f800000,0,0,0);
    local_a0 = *param_2;
    local_9c = param_2[1];
    local_98 = param_2[2];
    local_94 = param_2[3];
    fVar5 = (float10)FUN_004239a0(param_3);
    if (fVar5 < (float10)-0.999999) {
      FUN_004134e0(0x3f7ff972,0x38d1b717,0,0);
      FUN_0041c0c0();
    }
    FUN_0042a400();
    FUN_0042a400();
    FUN_004cce20(local_50,param_3);
    fVar5 = (float10)FUN_00413a60(0x42b40000);
    FUN_004ccef0(local_90,(float)fVar5);
    FUN_004299c0(local_70);
    FUN_004cfb00();
    iVar1 = 0;
    piVar2 = (int *)(in_ECX + 0x28);
    do {
      if (*piVar2 == 0) {
        if (iVar1 < 0) {
          ExceptionList = local_1c;
          return -1;
        }
        FUN_00c6a0d0();
        FUN_005e83c0(local_a0,local_9c,local_98,0);
        FUN_0063c530(local_40,local_3c,local_38,local_34);
        local_19c = local_24;
        FUN_0063c390(4);
        FUN_0063c3b0(2);
        iVar3 = FUN_0073ce50();
        local_1a0 = 0x13 - (uint)(iVar3 != 0x10000);
        local_54 = FUN_0063db80(0x220);
        local_14 = 1;
        if (local_54 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00c58b40(&local_1a0);
        }
        *(undefined4 *)(local_2c + 0x138 + iVar1 * 0x50) = *(undefined4 *)(param_1 + 0xf0);
        *(int *)(local_2c + 0x13c + iVar1 * 0x50) = iVar1;
        local_14 = 0xffffffff;
        FUN_007460d0((iVar1 * 5 + 0xf) * 0x10 + local_2c);
        FUN_00536040();
        FUN_00c451b0();
        FUN_00c45580(uVar4,1);
        FUN_00536040();
        FUN_00c451c0();
        iVar3 = local_2c + iVar1 * 0x18;
        *(undefined4 *)(iVar3 + 0x28) = uVar4;
        *(int *)(iVar3 + 0x2c) = param_1;
        FUN_00746790();
        FUN_0060bc10();
        *(int *)(local_2c + 0xe8) = *(int *)(local_2c + 0xe8) + 1;
        ExceptionList = local_1c;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < 8);
  }
  ExceptionList = local_1c;
  return -1;
}

