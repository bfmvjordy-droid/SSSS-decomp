// rea decompile_all
// name: FUN_008f0d69
// address: 0x8f0d69
// body: available
// range: 0x8f0d69-0x8f1084 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f0d69(undefined2 *param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_70 [10];
  undefined4 local_66;
  int local_5c;
  int local_58;
  char local_54;
  undefined1 local_53;
  undefined2 local_52;
  int local_50;
  undefined1 local_4c [4];
  undefined2 local_48;
  undefined2 local_40;
  undefined4 local_2c;
  int local_28;
  undefined4 local_20 [2];
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = *(int *)(param_1 + 0x20);
  local_18 = 0;
  local_8 = 0xffff;
  local_14 = 0;
  if (param_3 != 0) {
    FUN_0091f250(local_4c,0,0x20);
    FUN_0091f250(&local_2c,0,0xc);
    local_10 = param_2 & 0xffff;
    uVar5 = (uint)param_3 + (param_2 & 0xffff);
    if ((param_2 & 0xffff) < uVar5) {
      do {
        FUN_00905961(*(int *)(param_1 + 0x1c) + 0x75c,local_10,local_70,
                     *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x38));
        if (local_54 == '\x01') {
          iVar2 = FUN_008cf590(local_58);
          if (iVar2 == 0) {
            pcVar6 = "W2013072610:The ACB(%s) is not loaded.";
            uVar1 = 1;
            local_50 = local_58;
            goto LAB_008f1044;
          }
          if (local_50 == -1) {
            uVar1 = FUN_008cee53(iVar2,local_5c,&local_8);
            FUN_008ded17(uVar1);
            if ((short)local_8 == -1) {
              pcVar6 = "E2013072614:Not exist cue \'%s\'";
              local_50 = local_5c;
              goto LAB_008f1056;
            }
            local_2c = 2;
          }
          else {
            uVar1 = FUN_008cee53(iVar2,local_50,&local_8);
            FUN_008decd5(uVar1);
            if ((short)local_8 == -1) {
              pcVar6 = "E2013072612:Not exist cue \'ID:%d\'";
LAB_008f1056:
              uVar1 = 0;
LAB_008f1044:
              FUN_0091ebd3(uVar1,pcVar6,local_50);
              return;
            }
            local_2c = 1;
          }
          local_28 = iVar2;
          local_18 = FUN_008cee53(iVar2);
          iVar2 = FUN_009040b9(local_18 + 0x1a8,local_8,local_4c);
          if (iVar2 == 0) {
            return;
          }
        }
        else if (local_54 == '\x02') {
          if (local_50 == 0xffff) {
            local_8 = FUN_008e122a(local_5c);
          }
          else {
            local_8 = FUN_008e11c6(local_50);
          }
          local_8 = local_8 & 0xffff;
        }
        iVar2 = FUN_008f5f1e();
        if (iVar2 == 0) {
          return;
        }
        iVar3 = *(int *)(local_c + 0x50);
        if (iVar3 == 0) {
          if (*(int *)(param_1 + 0xc) == 0) {
            iVar3 = FUN_008f6169(*(undefined4 *)(param_1 + 0x20));
          }
          else {
            iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 4);
            iVar3 = FUN_008f6169(*(undefined4 *)(param_1 + 0x20));
            if (iVar3 == 0) goto LAB_008f1064;
            FUN_008e851f(*(undefined4 *)(local_c + 0x4c),*(undefined4 *)(iVar4 + 0x4c));
          }
          if (iVar3 == 0) {
LAB_008f1064:
            FUN_008f6b0f(iVar2);
            return;
          }
          local_14 = 1;
        }
        iVar4 = FUN_008f5ff7();
        if (iVar4 == 0) {
          FUN_008f6b0f(iVar2);
          if (local_14 == 0) {
            return;
          }
          FUN_008f6bdd(iVar3);
          return;
        }
        if (local_14 != 0) {
          FUN_008f61a9(iVar3);
          *(int *)(local_c + 0x50) = iVar3;
        }
        FUN_00905227(*(int *)(param_1 + 0x1c) + 0x520,local_66,local_20);
        *(undefined2 *)(iVar4 + 10) = (undefined2)local_66;
        *(undefined4 *)(iVar4 + 0x14) = local_20[0];
        *(undefined4 *)(iVar4 + 0x18) = local_20[0];
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined1 *)(iVar4 + 0xd) = 0;
        *(undefined4 *)(iVar4 + 0x3c) = 0;
        *(int *)(iVar2 + 0x50) = iVar4;
        if (*(int *)(iVar3 + 0xc) == 0) {
          *(int *)(iVar3 + 8) = iVar2 + 0x48;
        }
        else {
          *(undefined4 *)(iVar2 + 0x4c) = 0;
          *(int *)(*(int *)(iVar3 + 0xc) + 4) = iVar2 + 0x48;
        }
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        *(int *)(iVar3 + 0xc) = iVar2 + 0x48;
        *(int *)(iVar2 + 4) = local_c;
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 6);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 10);
        *(undefined2 *)(iVar2 + 0x3c) = *param_1;
        *(undefined1 *)(iVar2 + 0x83) = local_53;
        *(undefined2 *)(iVar2 + 0x86) = local_52;
        if (local_54 == '\x01') {
          *(int *)(iVar2 + 0x78) = local_18;
          *(undefined1 *)(iVar2 + 0x84) = 1;
          *(short *)(iVar2 + 0x7c) = (short)local_8;
          *(undefined2 *)(iVar2 + 0x7e) = local_48;
          *(undefined2 *)(iVar2 + 0x80) = local_40;
          FUN_0091f234(iVar2 + 0x54,0xc,&local_2c,0xc);
        }
        else if (local_54 == '\x02') {
          *(undefined1 *)(iVar2 + 0x84) = 2;
          *(short *)(iVar2 + 0x7c) = (short)local_8;
        }
        local_10 = local_10 + 1;
        if (uVar5 <= (local_10 & 0xffff)) {
          return;
        }
      } while( true );
    }
  }
  return;
}

