// rea decompile_all
// name: FUN_00e83b80
// address: 0xe83b80
// body: available
// range: 0xe83b80-0xe83e25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e83b80(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = *param_2 - *param_3;
  fVar5 = param_2[1] - param_3[1];
  fVar6 = param_2[2] - param_3[2];
  fVar11 = *param_4 - *param_3;
  fVar10 = param_4[1] - param_3[1];
  fVar9 = param_4[2] - param_3[2];
  fVar4 = fVar6 * fVar6 + fVar5 * fVar5 + fVar1 * fVar1;
  fVar7 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
  fVar3 = fVar9 * fVar6 + fVar10 * fVar5 + fVar11 * fVar1;
  fVar2 = fVar7 * fVar4 - fVar3 * fVar3;
  if (0.0 < fVar2) {
    fVar8 = 1.0 / fVar2;
    fVar1 = (*param_3 - *param_1) * fVar1 + (param_3[1] - param_1[1]) * fVar5 +
            (param_3[2] - param_1[2]) * fVar6;
    fVar5 = (param_3[2] - param_1[2]) * fVar9 +
            (*param_3 - *param_1) * fVar11 + (param_3[1] - param_1[1]) * fVar10;
    fVar7 = fVar5 * fVar3 - fVar1 * fVar7;
    fVar1 = fVar1 * fVar3 - fVar5 * fVar4;
    *param_5 = fVar7 * fVar8;
    param_5[1] = ((fVar2 - fVar7) - fVar1) * fVar8;
    param_5[2] = fVar1 * fVar8;
    return;
  }
  fVar3 = *param_2 - *param_4;
  fVar8 = param_2[1] - param_4[1];
  fVar12 = param_2[2] - param_4[2];
  fVar2 = fVar12 * fVar12 + fVar8 * fVar8 + fVar3 * fVar3;
  if (fVar4 < fVar7) {
    if ((NAN(fVar7) || NAN(fVar2)) || fVar7 < fVar2 == (fVar7 == fVar2)) {
      fVar1 = *param_1;
      fVar2 = *param_3;
      fVar3 = param_1[1];
      fVar4 = param_3[1];
      fVar5 = param_1[2];
      fVar6 = param_3[2];
      *param_5 = 0.0;
      fVar7 = ((fVar5 - fVar6) * fVar9 + (fVar1 - fVar2) * fVar11 + (fVar3 - fVar4) * fVar10) /
              fVar7;
      param_5[2] = fVar7;
      param_5[1] = 1.0 - fVar7;
      return;
    }
    fVar2 = ((param_1[2] - param_4[2]) * fVar12 +
            (param_1[1] - param_4[1]) * fVar8 + (*param_1 - *param_4) * fVar3) / fVar2;
    *param_5 = fVar2;
    param_5[1] = 0.0;
    param_5[2] = 1.0 - fVar2;
    return;
  }
  if (fVar2 < fVar4) {
    fVar4 = ((param_1[2] - param_3[2]) * fVar6 +
            (*param_1 - *param_3) * fVar1 + (param_1[1] - param_3[1]) * fVar5) / fVar4;
    *param_5 = fVar4;
    param_5[1] = 1.0 - fVar4;
    param_5[2] = 0.0;
    return;
  }
  param_5[1] = 0.0;
  if (0.0 < fVar2) {
    fVar2 = ((param_1[2] - param_4[2]) * fVar12 +
            (param_1[1] - param_4[1]) * fVar8 + (*param_1 - *param_4) * fVar3) / fVar2;
    *param_5 = fVar2;
    param_5[2] = 1.0 - fVar2;
    return;
  }
  *param_5 = 0.0;
  param_5[2] = 0.0;
  return;
}

