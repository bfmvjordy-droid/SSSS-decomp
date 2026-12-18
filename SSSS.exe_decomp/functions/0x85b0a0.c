// rea decompile_all
// name: FUN_0085b0a0
// address: 0x85b0a0
// body: available
// range: 0x85b0a0-0x85b1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0085b0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5,undefined4 param_6,int param_7,undefined4 param_8,float param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[0x16] != 0) {
    FUN_007e9450(in_ECX[0x16] + -4);
    in_ECX[0x16] = 0;
  }
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  *in_ECX = param_1;
  in_ECX[4] = 4;
  in_ECX[5] = param_4;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = param_5;
  if (param_5 < 0.05) {
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 8) = 1;
  }
  in_ECX[9] = param_6;
  in_ECX[10] = param_8;
  in_ECX[0xb] = param_9;
  fVar1 = ABS(param_9);
  *(bool *)(in_ECX + 0xc) = 1.0 <= fVar1;
  in_ECX[3] = fVar1 * 0.8;
  if (1.0 <= fVar1) {
    param_9 = param_9 * 0.36;
  }
  else if ((param_9 < 0.0) && (-1.0 < param_9)) {
    in_ECX[3] = 0x3ecccccd;
  }
  in_ECX[0xb] = param_9;
  in_ECX[0xd] = param_10;
  in_ECX[0xe] = param_11;
  in_ECX[0xf] = param_12;
  if (param_7 != -1) {
    FUN_0085ac10(DAT_01ff3928 + param_7 * 0x1c);
  }
  return 0;
}

