// rea decompile_all
// name: FUN_0071d230
// address: 0x71d230
// body: available
// range: 0x71d230-0x71d36c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0071d230(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,float param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  if (NAN(param_6) || param_6 < 0.0 == (param_6 == 0.0)) {
    if (NAN(param_6) || 1.0 < param_6 == (param_6 == 1.0)) {
      local_14 = param_6 * param_6;
      local_1c = local_14 * param_6;
      local_18 = local_1c * 1.5;
      uVar1 = FUN_0041c140(local_40,(local_1c - local_14) * 0.5);
      puVar6 = &local_30;
      uVar2 = FUN_0041c140(local_50,param_6 * 0.5 + ((local_14 + local_14) - local_18));
      puVar5 = local_60;
      uVar3 = FUN_0041c140(local_70,(local_18 - local_14 * 2.5) + 1.0);
      puVar4 = local_80;
      FUN_0041c140(local_90,local_14 - (local_1c + param_6) * 0.5);
      FUN_0041c1a0(puVar4,uVar3);
      FUN_0041c1a0(puVar5,uVar2);
      FUN_0041c1a0(puVar6,uVar1);
      *param_1 = local_30;
      param_1[1] = local_2c;
      param_1[2] = local_28;
      param_1[3] = local_24;
      return;
    }
    param_3 = param_4;
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  uVar1 = param_3[3];
  param_1[2] = param_3[2];
  param_1[3] = uVar1;
  return;
}

