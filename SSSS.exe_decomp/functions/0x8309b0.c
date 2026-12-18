// rea decompile_all
// name: FUN_008309b0
// address: 0x8309b0
// body: available
// range: 0x8309b0-0x830b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008309b0(float *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = (((1.0 / *param_3) * (*param_2 - *param_3 * 0.5)) / (1.0 / *param_3 - 1.0)) * 2.0 - 1.0;
  fVar2 = (((1.0 / param_3[1]) * (param_2[1] - param_3[1] * 0.5)) / (1.0 / param_3[1] - 1.0)) * 2.0
          - 1.0;
  param_2 = (float *)(fVar1 * fVar1 + fVar2 * fVar2);
  if (((float)param_2 != 0.0) && ((float)param_2 != 1.0)) {
    fVar3 = (float10)_CIsqrt();
    param_2 = (float *)(float)fVar3;
  }
  if ((float)param_2 < 1.0) {
    fVar3 = (float10)_CIcos();
    param_3 = (float *)(((float)fVar3 * *(float *)(param_4 + 4) + 1.0) * 0.5);
  }
  else {
    param_3 = (float *)0x0;
  }
  if (0.8 < (float)param_2) {
    if (1.0 <= (float)param_2) {
      param_3 = (float *)((float)param_3 * 0.0);
    }
    else {
      _CIsin();
      fVar3 = (float10)_CIpow();
      param_3 = (float *)(((float)fVar3 * 1.1 + (1.0 - (float)param_2) / 0.19999999) *
                         (float)param_3);
    }
  }
  *param_1 = (float)param_3;
  param_1[1] = (float)param_3;
  param_1[2] = (float)param_3;
  param_1[3] = (float)param_3;
  return;
}

