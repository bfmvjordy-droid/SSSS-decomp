// rea decompile_all
// name: FUN_004d4960
// address: 0x4d4960
// body: available
// range: 0x4d4960-0x4d4a99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d4960(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_90 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(in_ECX + 0x20);
  if (((*(uint *)(iVar3 + 4) & 0x8000000) == 0) && ((*(byte *)(in_ECX + 0xc) & 1) != 0)) {
    puVar4 = param_1;
    puVar7 = local_90;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    if (param_2 != 0) {
      FUN_004298a0(iVar3 + 0x30);
      puVar4 = param_1;
      puVar7 = local_50;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0041c3c0(local_50,local_50,local_90);
      local_90[0] = local_50[0];
      local_90[1] = local_50[1];
      local_90[2] = local_50[2];
      local_90[3] = local_50[3];
      local_80 = local_40;
      uStack_7c = uStack_3c;
      uStack_78 = uStack_38;
      uStack_74 = uStack_34;
      local_70 = local_30;
      uStack_6c = uStack_2c;
      uStack_68 = uStack_28;
      uStack_64 = uStack_24;
      local_60 = local_20;
      uStack_5c = uStack_1c;
      uStack_58 = uStack_18;
      uStack_54 = uStack_14;
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      puVar4 = local_90;
      puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x28) + 0x40);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x2c);
    while (puVar4 != (undefined4 *)(in_ECX + 0x2c)) {
      puVar7 = puVar4 + 0x10;
      puVar4 = (undefined4 *)*puVar4;
      puVar5 = local_90;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x38);
    while (puVar4 != (undefined4 *)(in_ECX + 0x38)) {
      puVar7 = puVar4 + 0x10;
      puVar4 = (undefined4 *)*puVar4;
      puVar5 = local_90;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d4a63;
  piVar6 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(in_ECX + 0x40);
    }
    if (piVar6 == piVar1) break;
    (**(code **)(*piVar6 + 0x2c))(param_1,param_2);
    if (piVar6[1] == 0) {
LAB_004d4a63:
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(piVar6[1] + -4);
    }
  }
  return;
}

