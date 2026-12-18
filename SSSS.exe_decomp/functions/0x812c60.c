// rea decompile_all
// name: FUN_00812c60
// address: 0x812c60
// body: available
// range: 0x812c60-0x812e1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00812c60(int param_1,int param_2,float *param_3,undefined4 *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_5 = param_5 - 0.5;
  fVar4 = param_5 * -(1.0 / fVar1);
  *param_3 = fVar4;
  fVar3 = -(1.0 / fVar2) * param_5;
  param_3[1] = fVar3;
  fVar1 = param_5 * (1.0 / fVar1);
  param_3[2] = 0.0;
  param_3[3] = 0.0;
  param_3[4] = fVar1;
  param_3[5] = fVar3;
  param_3[6] = 0.0;
  param_3[8] = fVar4;
  param_5 = (1.0 / fVar2) * param_5;
  param_3[7] = 0.0;
  param_3[9] = param_5;
  param_3[10] = 0.0;
  param_3[0xb] = 0.0;
  param_3[0xc] = fVar1;
  param_3[0xd] = param_5;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0x3e800000;
    param_4[1] = 0x3e800000;
    param_4[2] = 0x3e800000;
    param_4[3] = 0x3e800000;
    param_4[4] = 0x3e800000;
    param_4[5] = 0x3e800000;
    param_4[6] = 0x3e800000;
    param_4[7] = 0x3e800000;
    param_4[8] = 0x3e800000;
    param_4[9] = 0x3e800000;
    param_4[10] = 0x3e800000;
    param_4[0xb] = 0x3e800000;
    param_4[0xc] = 0x3e800000;
    param_4[0xd] = 0x3e800000;
    param_4[0xe] = 0x3e800000;
    param_4[0xf] = 0x3e800000;
  }
  return;
}

