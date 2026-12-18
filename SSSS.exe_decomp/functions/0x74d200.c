// rea decompile_all
// name: FUN_0074d200
// address: 0x74d200
// body: available
// range: 0x74d200-0x74d382 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074d200(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined1 local_80 [64];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  if (!NAN(param_4) && param_4 < 0.0 != (param_4 == 0.0)) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    uVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
    return;
  }
  if (3.1415927 <= param_4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    uVar1 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar1;
    return;
  }
  fVar4 = (float10)FUN_004239a0(param_3);
  local_14 = (float)fVar4;
  fVar4 = (float10)FUN_00423740(param_4);
  if (fVar4 <= (float10)local_14) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    uVar2 = param_3[2];
    param_1[1] = uVar1;
    uVar1 = param_3[3];
    param_1[2] = uVar2;
    param_1[3] = uVar1;
    return;
  }
  if ((float10)-0.99999976 <= (float10)local_14) {
    FUN_0041bf80(param_2,param_3);
    FUN_0041c0c0();
  }
  else {
    puVar3 = (undefined4 *)FUN_0074c080(local_40,param_2);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    local_24 = puVar3[3];
  }
  FUN_0045ecd0(&local_30,param_4);
  puVar3 = (undefined4 *)FUN_004d5cb0(local_40,local_80);
  local_30 = *puVar3;
  local_2c = puVar3[1];
  local_28 = puVar3[2];
  local_24 = puVar3[3];
  FUN_0041c0c0();
  *param_1 = local_30;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  return;
}

