// rea decompile_all
// name: FUN_007eb050
// address: 0x7eb050
// body: available
// range: 0x7eb050-0x7eb109 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007eb050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined1 param_19,undefined1 param_20,
                 undefined1 param_21,undefined4 param_22,undefined1 param_23,undefined4 param_24,
                 undefined1 param_25,undefined4 param_26,undefined1 param_27,undefined1 param_28,
                 undefined4 param_29,undefined4 param_30)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = param_7;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  *(undefined1 *)(in_ECX + 5) = param_6;
  in_ECX[7] = param_8;
  in_ECX[8] = param_9;
  in_ECX[9] = param_10;
  in_ECX[10] = param_11;
  in_ECX[0x11] = param_18;
  in_ECX[0xb] = param_12;
  in_ECX[0x19] = param_29;
  in_ECX[0xc] = param_13;
  in_ECX[0x1a] = param_30;
  in_ECX[0xd] = param_14;
  in_ECX[0xe] = param_15;
  in_ECX[0xf] = param_16;
  in_ECX[0x10] = param_17;
  *(undefined1 *)(in_ECX + 0x12) = param_19;
  *(undefined1 *)((int)in_ECX + 0x49) = param_20;
  *(undefined1 *)((int)in_ECX + 0x4a) = param_21;
  in_ECX[0x13] = param_22;
  *(undefined1 *)(in_ECX + 0x14) = param_23;
  in_ECX[0x15] = param_24;
  *(undefined1 *)(in_ECX + 0x16) = param_25;
  in_ECX[0x17] = param_26;
  *(undefined1 *)(in_ECX + 0x18) = param_27;
  *(undefined1 *)((int)in_ECX + 0x61) = param_28;
  return;
}

