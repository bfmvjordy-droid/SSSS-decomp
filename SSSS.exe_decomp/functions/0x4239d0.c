// rea decompile_all
// name: FUN_004239d0
// address: 0x4239d0
// body: available
// range: 0x4239d0-0x423c09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004239d0(float *param_1,float *param_2,float *param_3)

{
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = param_2[1];
  local_20 = *param_2;
  fStack_18 = param_2[2];
  fStack_14 = param_2[3];
  local_40 = local_20 - *param_1;
  fStack_3c = fStack_1c - param_1[1];
  fStack_38 = fStack_18 - param_1[2];
  fStack_34 = fStack_14 - param_1[3];
  FUN_0041c000(&local_40);
  FUN_004134b0(param_3[1] * fStack_38 - fStack_3c * param_3[2],
               param_3[2] * local_40 - fStack_38 * *param_3,
               fStack_3c * *param_3 - local_40 * param_3[1],param_3[3]);
  FUN_0041c000(&local_30);
  FUN_004134b0(fStack_3c * local_28 - fStack_38 * local_2c,
               fStack_38 * local_30 - local_28 * local_40,local_40 * local_2c - local_30 * fStack_3c
               ,fStack_34);
  FUN_004134b0(local_30,local_20,local_40,0);
  FUN_004134b0(local_2c,fStack_1c,fStack_3c,0);
  FUN_004134b0(local_28,fStack_18,fStack_38,0);
  FUN_004134b0(-(local_28 * param_1[2] + *param_1 * local_30 + param_1[1] * local_2c),
               -(fStack_18 * param_1[2] + *param_1 * local_20 + param_1[1] * fStack_1c),
               -(fStack_38 * param_1[2] + *param_1 * local_40 + param_1[1] * fStack_3c),0x3f800000);
  return;
}

