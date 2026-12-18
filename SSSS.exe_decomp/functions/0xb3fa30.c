// rea decompile_all
// name: FUN_00b3fa30
// address: 0xb3fa30
// body: available
// range: 0xb3fa30-0xb3fc44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b3fa30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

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
  byte bVar10;
  byte bVar11;
  float fVar12;
  
  fVar2 = *param_2 - *param_1;
  fVar7 = param_2[1] - param_1[1];
  fVar6 = param_2[2] - param_1[2];
  fVar4 = *param_3 - *param_1;
  fVar1 = param_3[1] - param_1[1];
  fVar12 = param_3[2] - param_1[2];
  fVar5 = *param_4 - *param_1;
  fVar8 = param_4[1] - param_1[1];
  fVar9 = param_4[2] - param_1[2];
  fVar3 = (fVar5 * param_5[1] - *param_5 * fVar8) * fVar12 +
          (param_5[2] * fVar8 - param_5[1] * fVar9) * fVar4 +
          (fVar9 * *param_5 - param_5[2] * fVar5) * fVar1;
  fVar5 = (param_5[1] * fVar2 - *param_5 * fVar7) * fVar9 +
          (param_5[2] * fVar7 - param_5[1] * fVar6) * fVar5 +
          (*param_5 * fVar6 - param_5[2] * fVar2) * fVar8;
  fVar2 = (param_5[2] * fVar1 - param_5[1] * fVar12) * fVar2 +
          (fVar12 * *param_5 - param_5[2] * fVar4) * fVar7 +
          (param_5[1] * fVar4 - *param_5 * fVar1) * fVar6;
  if (param_7 != (float *)0x0) {
    fVar1 = fVar5 + fVar3 + fVar2;
    fVar12 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
    fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
    fVar12 = fVar12 * (2.0 - fVar12 * fVar1);
    *param_7 = fVar12 * fVar3;
    param_7[1] = fVar5 * fVar12;
    param_7[2] = fVar2 * fVar12;
    param_7[3] = fVar12 * 0.0;
  }
  fVar1 = *param_6;
  if (fVar5 <= fVar1) {
    bVar11 = 0;
  }
  else {
    bVar11 = 2;
  }
  if (fVar2 <= fVar1) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  return (byte)(bVar10 | bVar11 | fVar1 < fVar3) == 7;
}

