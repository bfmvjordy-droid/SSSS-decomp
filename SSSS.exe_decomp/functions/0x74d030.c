// rea decompile_all
// name: FUN_0074d030
// address: 0x74d030
// body: available
// range: 0x74d030-0x74d0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074d030(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_3 == 0) {
    if ((param_5 == 0xe) || (0.0 < *(float *)(param_2 + 4))) {
      puVar2 = (undefined4 *)PTR_DAT_01ed8d0c;
      goto LAB_0074d0bc;
    }
    puVar1 = local_50;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    if (param_4 == 1) {
      puVar1 = local_30;
    }
    else {
      if ((param_5 == 0xe) || (0.0 < *(float *)(param_2 + 8))) {
        puVar2 = (undefined4 *)PTR_DAT_01ed8ea4;
        goto LAB_0074d0bc;
      }
      puVar1 = local_40;
    }
  }
  puVar2 = (undefined4 *)FUN_00429690(puVar1);
LAB_0074d0bc:
  local_1c = puVar2[1];
  local_20 = *puVar2;
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  FUN_004cce20(&local_20,param_2);
  return;
}

