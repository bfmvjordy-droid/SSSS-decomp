// rea decompile_all
// name: FUN_00817000
// address: 0x817000
// body: available
// range: 0x817000-0x817263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00817000(int param_1,int param_2,float *param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  FUN_00816a00(&local_2c,param_5,param_6);
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = param_7 / fVar2;
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_7 = param_7 / fVar1;
  fVar1 = param_7 * -1.0;
  fVar4 = fVar2 * -1.0;
  *param_3 = fVar4;
  param_3[1] = fVar1;
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  *param_4 = local_2c;
  fVar3 = fVar2 * 0.0;
  param_3[4] = fVar3;
  param_3[5] = fVar1;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_4[1] = local_28;
  param_3[8] = fVar2;
  param_3[9] = fVar1;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_4[2] = local_24;
  fVar1 = param_7 * 0.0;
  param_3[0xc] = fVar4;
  param_3[0xd] = fVar1;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_4[3] = local_20;
  param_3[0x10] = fVar3;
  param_3[0x11] = fVar1;
  param_3[0x12] = 0.0;
  param_3[0x13] = 0.0;
  param_4[4] = local_1c;
  param_3[0x14] = fVar2;
  param_3[0x15] = fVar1;
  param_3[0x16] = 0.0;
  param_3[0x17] = 0.0;
  param_4[5] = local_18;
  param_3[0x18] = fVar4;
  param_3[0x19] = param_7;
  param_3[0x1a] = 0.0;
  param_3[0x1b] = 0.0;
  param_4[6] = local_14;
  param_3[0x1c] = fVar3;
  param_3[0x1d] = param_7;
  param_3[0x1e] = 0.0;
  param_3[0x1f] = 0.0;
  param_4[7] = local_10;
  param_3[0x20] = fVar2;
  param_3[0x21] = param_7;
  param_3[0x22] = 0.0;
  param_3[0x23] = 0.0;
  param_4[8] = local_c;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

