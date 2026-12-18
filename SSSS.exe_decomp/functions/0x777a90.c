// rea decompile_all
// name: FUN_00777a90
// address: 0x777a90
// body: available
// range: 0x777a90-0x777c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00777a90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  local_34 = FUN_00607c90();
  FUN_00776860(param_1);
  puVar1 = (undefined4 *)FUN_0060fcb0();
  FUN_00776860(param_2);
  puVar2 = (undefined4 *)FUN_0060fcb0();
  if (((puVar1 != (undefined4 *)0x0) && (puVar2 != (undefined4 *)0x0)) &&
     (puVar1[0x13] != puVar2[0x13])) {
    FUN_007763d0();
    FUN_007778d0(puVar1,puVar2);
    local_14 = puVar1[0x13];
    if (local_14 == 0) {
      puVar3 = puVar1;
    }
    else {
      puVar3 = (undefined4 *)FUN_00513960();
    }
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    local_24 = puVar3[3];
    if (puVar2[0x13] == 0) {
      puVar3 = puVar2;
    }
    else {
      puVar3 = (undefined4 *)FUN_00513960();
    }
    local_a0 = *puVar3;
    local_9c = puVar3[1];
    local_98 = puVar3[2];
    local_94 = puVar3[3];
    puVar3 = (undefined4 *)FUN_00413370(local_b0,&local_a0);
    local_80 = *puVar3;
    local_7c = puVar3[1];
    local_78 = puVar3[2];
    local_74 = puVar3[3];
    FUN_0041c0c0();
    local_74 = 0x3f800000;
    FUN_00413370(&local_30,puVar2);
    FUN_0041c0c0();
    uVar4 = FUN_0041c140(local_b0,puVar1[9]);
    puVar3 = (undefined4 *)FUN_00413370(local_c0,uVar4);
    local_90 = *puVar3;
    local_8c = puVar3[1];
    local_88 = puVar3[2];
    local_70 = puVar1[0x10];
    local_84 = 0x3f800000;
    local_68 = puVar2[0x12];
    local_6c = puVar1[0x12];
    local_64 = local_14;
    local_60 = puVar2[0x13];
    local_5c = puVar2[0x11];
    local_58 = puVar2[0x14];
    local_54 = puVar2[0x16];
    local_50 = puVar2[0x17];
    local_4c = puVar2[0x18];
    local_48 = puVar2[0x19];
    FUN_006dbd60(puVar2 + 0x1a);
    uVar4 = 3;
    switch(local_6c) {
    case 8:
    case 0x1c:
    case 0x1d:
      uVar4 = 0;
      break;
    case 9:
    case 0x19:
    case 0x1b:
      uVar4 = 1;
      break;
    case 0x1e:
      uVar4 = 2;
    }
    puVar1 = &local_90;
    FUN_006dc540(uVar4,puVar1);
    FUN_00777060(uVar4,puVar1);
  }
  return;
}

