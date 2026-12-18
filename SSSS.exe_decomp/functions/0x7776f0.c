// rea decompile_all
// name: FUN_007776f0
// address: 0x7776f0
// body: available
// range: 0x7776f0-0x7778c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007776f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_160 [64];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_c0;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00602950();
  local_50 = *param_1;
  local_4c = param_1[1];
  uVar1 = param_1[0x1c];
  uVar2 = param_1[0x1d];
  local_44 = param_1[3];
  local_48 = param_1[2];
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_18 = param_1[0x1e];
  local_14 = param_1[0x1f];
  local_c0 = 0x18;
  local_20 = uVar1;
  local_1c = uVar2;
  FUN_0041c140(local_40,0xbf800000);
  puVar3 = &local_30;
  puVar8 = local_120;
  uVar7 = 0x3f000000;
  puVar6 = local_110;
  FUN_00413370(local_70,puVar3);
  FUN_0041c140(puVar6,uVar7);
  puVar3 = (undefined4 *)FUN_0041c1a0(puVar8,puVar3);
  local_100 = *puVar3;
  local_fc = puVar3[1];
  local_f8 = puVar3[2];
  local_f4 = puVar3[3];
  FUN_0041bf80(&local_20,local_40);
  FUN_0041c0c0();
  iVar4 = FUN_007215b0(local_60);
  if (iVar4 == 0) {
    fVar5 = (float10)FUN_004239a0(local_40);
    fVar5 = (float10)FUN_00428e30((float)fVar5);
    FUN_004ccef0(local_60,(float)(fVar5 * (float10)0.5));
    FUN_00413a50();
    FUN_004298a0(local_40);
    puVar3 = (undefined4 *)FUN_004d5cb0(local_70,local_160);
    local_f0 = *puVar3;
    local_ec = puVar3[1];
    local_e8 = puVar3[2];
    local_e4 = puVar3[3];
  }
  else {
    local_e8 = local_18;
    local_e4 = local_14;
    local_f0 = uVar1;
    local_ec = uVar2;
  }
  puVar3 = &local_100;
  FUN_00740420(puVar3);
  FUN_0073fc90(puVar3);
  return;
}

