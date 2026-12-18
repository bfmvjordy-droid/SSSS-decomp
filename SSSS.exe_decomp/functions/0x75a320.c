// rea decompile_all
// name: FUN_0075a320
// address: 0x75a320
// body: available
// range: 0x75a320-0x75a547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075a320(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined *puVar5;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [4];
  undefined4 local_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_70 [16];
  float local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  FUN_00739d40();
  if (*(int *)(param_1 + 0xf0) != 0) {
    piVar1 = (int *)FUN_00515200();
    local_14 = *piVar1;
    if (local_14 != 0) {
      FUN_00739520();
      local_ac = FUN_00519bc0();
      local_a4 = FUN_0077f0b0();
      local_a0 = FUN_005151d0();
      local_9c = FUN_005151e0();
      local_98 = 0x67;
      FUN_0073c1d0(local_b0);
      local_98 = 0x69;
      FUN_0073c1d0(local_b0);
    }
    puVar2 = (undefined4 *)FUN_0074a980(param_1);
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_44 = puVar2[3];
    FUN_00757a40(&local_50,0,&local_50);
    local_44 = 0x3f800000;
    uVar3 = FUN_00519bb0();
    puVar2 = (undefined4 *)FUN_0074bd20(local_70,uVar3);
    local_40 = *puVar2;
    local_3c = (float)puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    fVar4 = (float10)FUN_00413a60(0x42340000);
    local_60[0] = (float)fVar4;
    fVar4 = (float10)FUN_00413a60(0x43070000);
    local_60[1] = (float)fVar4;
    fVar4 = (float10)FUN_00413a60(0xc2340000);
    local_60[2] = (float)fVar4;
    fVar4 = (float10)FUN_00413a60(0xc3070000);
    local_60[3] = (float)fVar4;
    local_14 = 0;
    do {
      local_2c = local_3c;
      local_30 = local_40;
      local_2c = local_60[local_14] + local_3c;
      local_28 = local_38;
      local_24 = local_34;
      puVar2 = (undefined4 *)FUN_0074b000(local_e0,&local_30);
      local_30 = *puVar2;
      local_2c = (float)puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      uVar3 = FUN_0041c140(local_c0,*(undefined4 *)(param_2 + 0x60));
      FUN_0041c1a0(local_70,uVar3);
      uVar3 = 1;
      puVar5 = PTR_DAT_01ed7834;
      FUN_00429690(local_d0);
      FUN_007596f0(local_70,puVar5,uVar3);
      local_14 = local_14 + 1;
    } while (local_14 < 4);
  }
  return 1;
}

