// rea decompile_all
// name: FUN_00ee4640
// address: 0xee4640
// body: available
// range: 0xee4640-0xee473b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee4640(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_1c = param_2 + 4;
  *(undefined4 **)(param_3 + 0x14) = param_2;
  *(undefined4 *)(param_3 + 0x40) = param_2[9];
  *(undefined4 *)(param_3 + 0x18) = param_2[0xc];
  *(undefined4 *)(param_3 + 0x1c) = param_2[0xc];
  *(undefined4 **)(param_3 + 0x10) = param_2;
  local_18 = 0x10;
  local_14 = 0;
  local_20 = 1;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(param_3 + 0x44) = 0;
  }
  else if (*(int *)(param_3 + 4) == 0) {
    *(undefined4 *)(param_3 + 0x44) = 0;
  }
  else {
    *(int *)(param_3 + 0x44) = *(int *)(param_3 + 4) + 0x10;
  }
  if (*(char *)(param_2 + 0xf) == '\0') {
    *(undefined4 *)(param_3 + 0x50) = 0;
  }
  else if (param_4 == (undefined4 *)0x0) {
    *(undefined4 *)(param_3 + 0x50) = 0;
    DAT_02480da8 = &LAB_00ee6200;
  }
  else {
    uVar1 = param_2[0xd];
    uVar2 = param_2[0xc];
    param_4[1] = 0x3f800000;
    *param_4 = hkpFixedBufferRayHitCollector::vftable;
    param_4[2] = uVar2;
    param_4[3] = uVar2;
    param_4[4] = uVar1;
    param_4[5] = 0;
    param_4[6] = 0;
    *(undefined4 **)(param_3 + 0x50) = param_4;
    DAT_02480da8 = &LAB_00ee6200;
  }
  iVar3 = param_2[0xc];
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  (**(code **)(*param_1 + 0x68))(&local_30,param_3,0);
  return;
}

