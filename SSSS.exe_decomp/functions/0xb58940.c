// rea decompile_all
// name: FUN_00b58940
// address: 0xb58940
// body: available
// range: 0xb58940-0xb58a60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00b58940(float *param_1,float param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float *pfVar2;
  undefined1 local_3c [4];
  float local_38;
  int local_34;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  *param_1 = 0.0;
  local_2c = _DAT_01b056e0 * param_2;
  if (param_5 < 1) {
    return param_1;
  }
  local_28 = -local_2c;
  local_34 = param_5;
  do {
    pfVar2 = (float *)FUN_00b580b0(local_3c,param_4,&local_20,&local_24);
    local_38 = 0.0;
    if (0.0 < *pfVar2) {
      local_38 = SQRT(*pfVar2);
    }
    if (local_2c <= local_38) {
      local_38 = local_2c;
    }
    else {
    }
    if (local_38 < local_28) {
      local_38 = local_28;
    }
    *param_1 = local_38;
    fVar1 = local_38;
    if (local_24 != 0) {
      fVar1 = -local_38;
    }
    local_34 = local_34 + -1;
    *param_1 = fVar1;
    fVar1 = param_2 - fVar1;
    fVar1 = fVar1 * local_18 * param_3[2] +
            *param_3 * local_20 * fVar1 + param_3[1] * fVar1 * local_1c;
    *param_4 = *param_3 * fVar1 + *param_4;
    param_4[1] = param_3[1] * fVar1 + param_4[1];
    param_4[2] = fVar1 * param_3[2] + param_4[2];
    param_4[3] = fVar1 * param_3[3] + param_4[3];
  } while (local_34 != 0);
  return param_1;
}

