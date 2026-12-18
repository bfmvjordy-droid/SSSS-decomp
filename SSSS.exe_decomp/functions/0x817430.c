// rea decompile_all
// name: FUN_00817430
// address: 0x817430
// body: available
// range: 0x817430-0x8175b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00817430(int param_1,undefined4 *param_2,float *param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  float10 fVar5;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  pfVar3 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar3 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar3;
  cVar4 = param_5._0_1_;
  if (param_5._0_1_ != '\0') {
    fVar5 = (float10)_CIsqrt();
    if (1.0 <= param_4 * (float)fVar5) {
      fVar1 = 1.0 / (param_4 * (float)fVar5);
      fVar1 = fVar1 + fVar1;
      goto LAB_00817499;
    }
    param_5._0_1_ = '\0';
  }
  fVar1 = 1.0;
  cVar4 = param_5._0_1_;
LAB_00817499:
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_6 = param_6 / fVar2;
  param_5 = 1.0 / ((param_4 + param_4) * param_4);
  fVar2 = param_6 * -1.0;
  param_4 = fVar1;
  fVar5 = (float10)_CIexp();
  local_c = (float)fVar5 * param_4;
  param_5 = param_5 * 0.0;
  fVar5 = (float10)_CIexp(local_c,&local_10,&local_8);
  param_5 = param_6 * 0.0;
  FUN_008107b0(param_5,param_6,(float)fVar5 * param_4);
  local_8 = local_8 + local_8;
  if (cVar4 == '\0') {
    fVar1 = 1.0 / (local_8 + local_c + 0.0);
    local_c = fVar1 * local_c;
    local_8 = local_8 * fVar1;
  }
  *param_2 = local_10;
  *param_3 = local_8;
  param_2[1] = fVar2;
  param_3[1] = local_c;
  return;
}

