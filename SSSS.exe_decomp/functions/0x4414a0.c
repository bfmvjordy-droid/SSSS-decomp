// rea decompile_all
// name: FUN_004414a0
// address: 0x4414a0
// body: available
// range: 0x4414a0-0x441540 inclusive
// range: 0x441565-0x4416a3 inclusive
// range: 0x4416c5-0x44173d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004414a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,uint param_10
                 )

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_80;
  undefined1 local_70 [36];
  undefined1 local_4c [48];
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22c89;
  local_10 = ExceptionList;
  local_80 = DAT_01ed6da0 ^ (uint)(local_4c + 0x48);
  local_14 = (undefined1 *)&local_80;
  ExceptionList = &local_10;
  iVar1 = FUN_0043ffe0();
  local_18 = param_4 - *(int *)(iVar1 + 8);
  local_1c = *(uint *)(param_1 + 0x10);
  if (param_7 != param_10) {
    if (local_1c >> 1 < local_18) {
      local_8 = 5;
      for (; param_7 != param_10; param_7 = param_7 + 1) {
        if (param_5 == (int *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *param_5;
        }
        uVar3 = param_7;
        if (*(uint *)(iVar1 + 8) <= param_7) {
          uVar3 = param_7 - *(uint *)(iVar1 + 8);
        }
        puVar5 = *(undefined4 **)(*(int *)(iVar1 + 4) + uVar3 * 4);
        if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
          FUN_00440320();
        }
        uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
        if (*(uint *)(param_1 + 8) <= uVar3) {
          uVar3 = uVar3 - *(uint *)(param_1 + 8);
        }
        if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) == 0) {
          uVar2 = FUN_004411e0();
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = uVar2;
        }
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
      local_8 = 0xffffffff;
      FUN_00440020();
      local_8 = 7;
      FUN_0043ffe0();
      FUN_00440980();
      local_8 = CONCAT31(local_8._1_3_,8);
      uVar3 = local_18;
      FUN_0043ffe0(local_18);
      FUN_00440980(uVar3);
      puVar4 = local_70;
    }
    else {
      local_8 = 0;
      for (; param_7 != param_10; param_7 = param_7 + 1) {
        FUN_004419c0();
      }
      local_8 = 0xffffffff;
      FUN_0043ffe0();
      FUN_00440980();
      local_8 = 2;
      FUN_0043ffe0();
      local_8 = 0xffffffff;
      FUN_00441b40();
      FUN_0043ffe0();
      FUN_00440980();
      FUN_00440980();
      local_8 = 3;
      FUN_0043ffe0();
      FUN_00440980();
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_0043ffe0();
      puVar4 = local_4c;
    }
    local_8 = 0xffffffff;
    FUN_00441bf0(puVar4);
  }
  ExceptionList = local_10;
  return;
}

