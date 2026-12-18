// rea decompile_all
// name: FUN_006332b0
// address: 0x6332b0
// body: available
// range: 0x6332b0-0x633339 inclusive
// range: 0x633340-0x6334ca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006332b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_230 [64];
  undefined1 local_1f0 [64];
  undefined1 local_1b0 [64];
  undefined1 local_170 [64];
  undefined4 local_130 [12];
  undefined1 local_100 [16];
  undefined4 local_f0 [16];
  undefined1 local_b0 [64];
  undefined4 local_70 [16];
  undefined1 local_30 [28];
  undefined4 local_14;
  
  local_14 = FUN_00632e10();
  FUN_00632e00();
  puVar1 = (undefined4 *)FUN_006198e0();
  puVar5 = local_f0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = &DAT_01a70ec0;
  puVar5 = local_70;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  if (param_4 != 0) {
    puVar1 = (undefined4 *)FUN_006198e0();
    puVar5 = local_f0;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  iVar4 = FUN_00611090();
  uVar2 = iVar4 - 3;
  if (0xb < uVar2) {
switchD_0063334a_caseD_4:
    return;
  }
  do {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_0063334a::switchdataD_006334e0)[uVar2]) {
    case 3:
      uVar3 = FUN_00632a20();
      FUN_005e85c0(local_30,uVar3);
      iVar4 = FUN_00648ff0(param_1,local_30,&DAT_01a70ec0);
      if (iVar4 == 0) {
        return;
      }
      FUN_00632cd0(local_70);
      FUN_00632cb0(local_f0);
      if (param_3 == 0) {
        return;
      }
      if (param_4 == 0) {
        param_4 = FUN_00632e00();
      }
      FUN_00632cf0(param_4);
      return;
    default:
      goto switchD_0063334a_caseD_4;
    case 10:
      puVar1 = &DAT_01a70ec0;
      puVar5 = local_130;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar3 = FUN_00632a30(0x3f800000);
      FUN_00632b60(local_100,uVar3);
      puVar1 = (undefined4 *)FUN_0041c4f0(local_230,local_70);
      puVar5 = local_70;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      local_14 = FUN_0060fd30();
      break;
    case 0xb:
      FUN_00632a10(local_170);
      FUN_00632a50(local_b0,local_170);
      puVar1 = (undefined4 *)FUN_0041c4f0(local_1f0,local_70);
      puVar5 = local_70;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      local_14 = FUN_0060fd20();
      break;
    case 0xe:
      uVar3 = FUN_00632a40();
      FUN_00632a50(local_b0,uVar3);
      puVar1 = (undefined4 *)FUN_0041c4f0(local_1b0,local_70);
      puVar5 = local_70;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      local_14 = FUN_0060fe50();
    }
    iVar4 = FUN_00611090();
    uVar2 = iVar4 - 3;
    if (0xb < uVar2) {
      return;
    }
  } while( true );
}

