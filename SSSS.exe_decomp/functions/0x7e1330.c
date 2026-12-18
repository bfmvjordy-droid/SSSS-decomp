// rea decompile_all
// name: FUN_007e1330
// address: 0x7e1330
// body: available
// range: 0x7e1330-0x7e13fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007e1330(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    local_30 = *param_3;
    local_2c = 0.0;
    local_28 = param_3[2];
    local_24 = param_3[3];
    FUN_00413370(local_40,param_2);
    fVar2 = (float10)FUN_004239a0(local_40);
    local_18 = (float)fVar2;
    fVar2 = (float10)FUN_00413450();
    local_14 = (float)fVar2;
    fVar2 = (float10)FUN_00413450();
    fVar2 = (float10)FUN_00428e30((float)((float10)local_18 / (fVar2 * (float10)local_14)));
    fVar2 = (float10)FUN_0074ace0((float)fVar2);
    local_14 = (float)fVar2;
    FUN_006f7a90(local_40);
    fVar1 = local_14;
    if (local_2c < 0.0) {
      fVar1 = -local_14;
    }
    FUN_007e0ce0(2,fVar1 * 0.0027777778 + 0.5);
  }
  return;
}

