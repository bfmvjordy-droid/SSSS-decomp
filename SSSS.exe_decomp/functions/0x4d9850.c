// rea decompile_all
// name: FUN_004d9850
// address: 0x4d9850
// body: available
// range: 0x4d9850-0x4d98f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d9850(float *param_1,undefined4 param_2)

{
  int in_EAX;
  undefined8 *unaff_ESI;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_004134e0(*(undefined4 *)(in_EAX + 0x30),*(undefined4 *)(in_EAX + 0x34),
               *(undefined4 *)(in_EAX + 0x38),0x3f800000);
  local_30 = (float)*unaff_ESI;
  fStack_2c = (float)((ulonglong)*unaff_ESI >> 0x20);
  fStack_28 = (float)unaff_ESI[1];
  fStack_24 = (float)((ulonglong)unaff_ESI[1] >> 0x20);
  local_30 = local_30 - local_20;
  fStack_2c = fStack_2c - fStack_1c;
  fStack_28 = fStack_28 - fStack_18;
  fStack_24 = fStack_24 - fStack_14;
  FUN_0041c0c0();
  FUN_0041c120(param_2);
  local_20 = (float)*unaff_ESI;
  fStack_1c = (float)((ulonglong)*unaff_ESI >> 0x20);
  fStack_18 = (float)unaff_ESI[1];
  fStack_14 = (float)((ulonglong)unaff_ESI[1] >> 0x20);
  *param_1 = local_20 + local_30;
  param_1[1] = fStack_1c + fStack_2c;
  param_1[2] = fStack_18 + fStack_28;
  param_1[3] = fStack_14 + fStack_24;
  return;
}

