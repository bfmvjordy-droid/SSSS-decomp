// rea decompile_all
// name: FUN_00d7f800
// address: 0xd7f800
// body: available
// range: 0xd7f800-0xd7fb36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7f800(float *param_1,float *param_2)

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
  
  fVar1 = ABS(param_1[4]);
  if (ABS(param_1[4]) < ABS(*param_1)) {
    fVar1 = ABS(*param_1);
  }
  fVar2 = ABS(param_1[5]);
  if (ABS(param_1[5]) < ABS(param_1[1])) {
    fVar2 = ABS(param_1[1]);
  }
  fVar3 = ABS(param_1[6]);
  if (ABS(param_1[6]) < ABS(param_1[2])) {
    fVar3 = ABS(param_1[2]);
  }
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  if (fVar3 < fVar2) {
    fVar3 = fVar2;
  }
  fVar1 = 0.0;
  if (fVar3 != 0.0) {
    fVar1 = 1.0 / fVar3;
  }
  fVar2 = *param_1 * fVar1;
  fVar3 = param_1[1] * fVar1;
  fVar4 = param_1[2] * fVar1;
  fVar5 = param_1[3] * fVar1;
  fVar6 = param_1[4] * fVar1;
  fVar7 = param_1[5] * fVar1;
  fVar8 = param_1[6] * fVar1;
  fVar9 = param_1[7] * fVar1;
  fVar10 = (fVar4 * fVar3 * fVar2 + fVar8 * fVar7 * fVar6 * 2.0) -
           (fVar6 * fVar6 * fVar4 + fVar7 * fVar7 * fVar2 + fVar8 * fVar8 * fVar3);
  fVar11 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  fVar11 = (2.0 - fVar11 * fVar10) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar10) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar10) * fVar11;
  if (ABS(fVar10) <= DAT_01b057f0) {
    fVar11 = 0.0;
  }
  fVar11 = fVar11 * fVar1;
  *param_2 = fVar11 * (fVar4 * fVar3 - fVar7 * fVar7);
  param_2[1] = (fVar4 * fVar2 - fVar8 * fVar8) * fVar11;
  param_2[2] = (fVar3 * fVar2 - fVar6 * fVar6) * fVar11;
  param_2[3] = (fVar5 * fVar5 - fVar9 * fVar9) * fVar11;
  param_2[4] = (fVar8 * fVar7 - fVar4 * fVar6) * fVar11;
  param_2[5] = (fVar8 * fVar6 - fVar7 * fVar2) * fVar11;
  param_2[6] = (fVar7 * fVar6 - fVar8 * fVar3) * fVar11;
  param_2[7] = fVar11 * (fVar9 * fVar9 - fVar9 * fVar5);
  return;
}

