// rea decompile_all
// name: FUN_0080f050
// address: 0x80f050
// body: available
// range: 0x80f050-0x80f1f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0080f050(float *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = param_3;
  local_8 = 0.0;
  local_c = 0.0;
  local_10 = 0.0;
  pfVar4 = param_2;
  if (*param_2 <= 0.0) {
    pfVar4 = &local_10;
  }
  *param_1 = *pfVar4;
  pfVar4 = param_2 + 1;
  if (*pfVar4 <= 0.0) {
    pfVar4 = &local_c;
  }
  pfVar1 = param_1 + 1;
  *pfVar1 = *pfVar4;
  param_2 = param_2 + 2;
  if (*param_2 <= 0.0) {
    param_2 = &local_8;
  }
  pfVar4 = param_1 + 2;
  *pfVar4 = *param_2;
  if (*param_3 <= 0.0) {
    if (*param_3 < 0.0) {
      if ((_DAT_01ff1448 & 1) == 0) {
        _DAT_01ff1448 = _DAT_01ff1448 | 1;
        param_3 = (float *)-_DAT_01b01bdc;
        pfVar5 = (float *)&param_3;
        if (DAT_01b01bd8 <= -_DAT_01b01bdc) {
          pfVar5 = &DAT_01b01bd8;
        }
        _DAT_01ff1444 = *pfVar5;
      }
      iVar6 = -1;
      fVar2 = _DAT_01ff1444;
      if (_DAT_01ff1444 < *param_1) {
        iVar6 = 0;
        fVar2 = *param_1;
      }
      if (fVar2 < *pfVar1) {
        iVar6 = 1;
        fVar2 = *pfVar1;
      }
      if (fVar2 < *pfVar4) {
        iVar6 = 2;
        fVar2 = *pfVar4;
      }
      if (fVar2 != 0.0) {
        fVar2 = (*pfVar3 / fVar2) * -1.0;
        *param_1 = fVar2 * *param_1;
        *pfVar1 = *pfVar1 * fVar2;
        *pfVar4 = fVar2 * *pfVar4;
        param_1[iVar6] = *pfVar3 * -1.0;
        return param_1;
      }
    }
  }
  else {
    fVar7 = (float10)FUN_0080c8d0(param_1,pfVar1,pfVar4,param_4);
    if ((float)fVar7 != 0.0) {
      fVar2 = *param_3 / (float)fVar7;
      *param_1 = fVar2 * *param_1;
      *pfVar1 = *pfVar1 * fVar2;
      *pfVar4 = fVar2 * *pfVar4;
      return param_1;
    }
  }
  return param_1;
}

