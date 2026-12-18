// rea decompile_all
// name: FUN_0082ffb0
// address: 0x82ffb0
// body: available
// range: 0x82ffb0-0x8301f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0082ffb0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            undefined4 param_7,int param_8,float param_9,float *param_10,float *param_11,
            float *param_12,float *param_13)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((0.0 < param_4) && (!NAN(param_4) && param_4 < 3.1415927 != (param_4 == 3.1415927))) {
    if (param_1 < param_4) {
      if (param_1 <= param_5) {
        param_3 = param_3 * -1.0;
      }
      else {
        param_3 = ((param_1 - param_4) / (param_4 - param_5)) * param_3;
      }
      _CItan();
      _CIpow();
      fVar1 = (float10)_CIatan();
      param_1 = (float)fVar1;
    }
    else if (param_1 < param_6) {
      fVar1 = (float10)_CIpow();
      param_3 = (float)fVar1 * param_3;
    }
  }
  fVar1 = (float10)_CIsqrt();
  fVar2 = (float10)_CItan(param_1 * 0.5);
  if (param_8 == 0) {
    param_4 = param_2;
    param_1 = 1.0;
  }
  else if (param_8 == 1) {
    _CIatan();
    param_4 = 1.0;
    param_1 = 1.0 / param_2;
  }
  else if (param_8 == 2) {
    _CIatan((float)fVar2);
    param_1 = 1.0 / (float)fVar1;
    param_4 = param_1 * param_2;
  }
  else {
    param_4 = 0.0;
    param_1 = 0.0;
  }
  if (param_10 != (float *)0x0) {
    _CItan();
    fVar1 = (float10)_CIatan();
    *param_10 = (float)fVar1 + (float)fVar1;
  }
  if (param_11 != (float *)0x0) {
    *param_11 = param_4 / param_9;
    *param_12 = param_1 / param_9;
  }
  if (param_13 != (float *)0x0) {
    *param_13 = param_3;
  }
  return 0;
}

