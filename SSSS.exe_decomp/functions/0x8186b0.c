// rea decompile_all
// name: FUN_008186b0
// address: 0x8186b0
// body: available
// range: 0x8186b0-0x81898b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008186b0(int param_1,undefined4 *param_2,float *param_3,float param_4,char param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  char cVar8;
  float10 fVar9;
  float10 fVar10;
  float local_50;
  float local_28 [4];
  float local_18 [4];
  float local_8;
  
  cVar8 = param_5;
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_18 + 5));
  pfVar7 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar7 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar7;
  if ((param_5 != '\0') && (fVar9 = (float10)_CIsqrt(), param_4 * (float)fVar9 < 1.0)) {
    cVar8 = '\0';
  }
  fVar3 = (float)param_1;
  if (param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_50 = 0.0;
  fVar3 = 1.0 / fVar3;
  do {
    fVar6 = local_50;
    fVar2 = (float)(int)local_50 + (float)(int)local_50;
    fVar4 = (fVar2 + 1.0) * param_6;
    fVar9 = (float10)_CIexp();
    fVar1 = (float)fVar9;
    fVar2 = (fVar2 + 2.0) * param_6;
    fVar9 = (float10)_CIexp();
    local_50 = 0.0;
    fVar5 = fVar1 + (float)fVar9;
    if (0.0 < fVar5) {
      local_50 = fVar1 / fVar5;
    }
    if (local_28 + (int)fVar6 != (float *)0x0) {
      local_28[(int)fVar6] = fVar2 + local_50 * (fVar4 - fVar2);
    }
    if (local_18 + (int)fVar6 != (float *)0x0) {
      local_18[(int)fVar6] = ((float)fVar9 + fVar1) * 0.5;
    }
    local_50 = (float)((int)fVar6 + 1);
  } while ((int)local_50 < 4);
  fVar9 = (float10)_CIexp();
  *param_2 = 0;
  param_2[1] = fVar3 * local_28[0];
  fVar1 = -fVar3;
  param_2[5] = fVar1 * local_28[0];
  param_2[2] = local_28[1] * fVar3;
  param_2[6] = local_28[1] * fVar1;
  param_2[3] = local_28[2] * fVar3;
  param_2[7] = local_28[2] * fVar1;
  param_2[4] = local_28[3] * fVar3;
  param_2[8] = local_28[3] * fVar1;
  if (cVar8 == '\0') {
    fVar3 = 1.0 / (local_18[3] * 2.0 +
                  local_18[2] * 2.0 + local_18[1] * 2.0 + (float)fVar9 * 0.5 + local_18[0] * 2.0);
  }
  else {
    fVar10 = (float10)_CIsqrt();
    fVar3 = 1.0 / ((float)fVar10 * param_4);
    fVar3 = fVar3 + fVar3;
  }
  *param_3 = fVar3 * (float)fVar9 * 0.5;
  param_3[1] = local_18[0] * fVar3;
  param_3[2] = local_18[1] * fVar3;
  param_3[3] = local_18[2] * fVar3;
  param_3[4] = local_18[3] * fVar3;
  param_3[8] = local_18[3] * fVar3;
  param_3[5] = local_18[0] * fVar3;
  param_3[6] = local_18[1] * fVar3;
  param_3[7] = local_18[2] * fVar3;
  __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return;
}

