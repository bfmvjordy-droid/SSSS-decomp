// rea decompile_all
// name: FUN_00836d40
// address: 0x836d40
// body: available
// range: 0x836d40-0x837035 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00836d40(float *param_1,float param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  bool bVar5;
  float10 fVar6;
  float local_18;
  float local_14 [2];
  float local_c;
  float local_8;
  
  FUN_0082ffb0(param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,&local_8,
               &local_c,local_14,&param_6);
  bVar5 = param_2._0_1_ == '\0';
  fVar1 = 1.0 / (local_c * 2.0);
  fVar2 = 1.0 / (local_14[0] * 2.0);
  local_14[0] = -0.5 / fVar2;
  local_18 = *param_3 * (1.0 / fVar1) + -0.5 / fVar1;
  fVar3 = param_3[1] * (1.0 / fVar2) + local_14[0];
  param_2 = local_18 * local_18 + fVar3 * fVar3;
  if (bVar5) {
    if ((param_2 != 0.0) && (param_2 != 1.0)) {
      fVar6 = (float10)_CIsqrt();
      param_2 = (float)fVar6;
    }
    if (0.0 < param_2) {
      param_3 = (float *)(local_8 * 0.5);
      fVar6 = (float10)_CItan();
      param_3 = (float *)((float)fVar6 * param_2);
      fVar6 = (float10)_CIatan();
      param_3 = (float *)((float)fVar6 * (2.0 / local_8));
      param_2 = (float)param_3 / param_2;
      fVar6 = (float10)_CIpow();
      local_18 = (float)fVar6 * local_18;
      local_14[0] = (float)fVar6 * fVar3;
    }
    else {
      local_18 = 0.0;
      local_14[0] = 0.0;
    }
  }
  else {
    if ((param_2 == 0.0) || (param_2 == 1.0)) {
      param_3 = (float *)param_2;
    }
    else {
      fVar6 = (float10)_CIsqrt();
      param_3 = (float *)(float)fVar6;
    }
    if ((float)param_3 <= 0.0) {
      local_18 = 0.0;
      local_14[0] = 0.0;
    }
    else {
      param_2 = local_8 * 0.5;
      fVar6 = (float10)_CItan();
      local_c = 1.0 / (float)fVar6;
      local_14[0] = 1.5707946;
      pfVar4 = &param_2;
      if (1.5707946 <= param_2 * (float)param_3) {
        pfVar4 = local_14;
      }
      param_2 = *pfVar4;
      if (1.5707964 <= param_2) {
        local_18 = 0.0;
        local_14[0] = 0.0;
      }
      else {
        fVar6 = (float10)_CItan();
        param_2 = ((float)fVar6 * local_c) / (float)param_3;
        fVar6 = (float10)_CIpow();
        local_18 = (float)fVar6 * local_18;
        local_14[0] = (float)fVar6 * fVar3;
      }
    }
  }
  *param_1 = local_18 * fVar1 + 0.5;
  param_1[1] = local_14[0] * fVar2 + 0.5;
  return;
}

