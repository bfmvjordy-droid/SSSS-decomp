// rea decompile_all
// name: FUN_00748650
// address: 0x748650
// body: available
// range: 0x748650-0x748771 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00748650(float *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 local_e0 [16];
  undefined4 local_a0 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  local_14 = (float)FUN_006a9bf0();
  puVar1 = (undefined4 *)FUN_006022f0();
  puVar4 = local_e0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar1 = (undefined4 *)FUN_00602320();
  puVar4 = local_a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00404d30();
  local_14 = (float)FUN_0060f9a0();
  local_18 = (float)(int)local_14 * 0.5;
  iVar3 = FUN_0060f9b0();
  local_14 = (float)iVar3 * 0.5;
  if (0 < param_3) {
    do {
      puVar1 = local_a0;
      puVar6 = local_40;
      puVar4 = local_e0;
      puVar5 = local_60;
      FUN_004d5cb0(local_50,param_2);
      FUN_004d5cb0(puVar5,puVar4);
      pfVar2 = (float *)FUN_004d5cb0(puVar6,puVar1);
      local_2c = pfVar2[1];
      local_30 = *pfVar2;
      local_24 = pfVar2[3];
      local_28 = pfVar2[2];
      param_3 = param_3 + -1;
      *param_1 = (local_30 / local_24 + 1.0) * local_18;
      param_1[1] = (1.0 - local_2c / local_24) * local_14;
      param_1[2] = local_28 / local_24;
      param_1 = param_1 + 4;
    } while (param_3 != 0);
  }
  return;
}

