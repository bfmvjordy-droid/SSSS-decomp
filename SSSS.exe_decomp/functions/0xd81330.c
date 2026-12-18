// rea decompile_all
// name: FUN_00d81330
// address: 0xd81330
// body: available
// range: 0xd81330-0xd81706 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d81330(float *param_1,float *param_2,float *param_3)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar1 = ABS(param_1[4]);
  if (ABS(param_1[4]) < ABS(*param_1)) {
    fVar1 = ABS(*param_1);
  }
  fVar10 = ABS(param_1[5]);
  if (ABS(param_1[5]) < ABS(param_1[1])) {
    fVar10 = ABS(param_1[1]);
  }
  fVar11 = ABS(param_1[6]);
  if (ABS(param_1[6]) < ABS(param_1[2])) {
    fVar11 = ABS(param_1[2]);
  }
  if (fVar10 < fVar1) {
    fVar10 = fVar1;
  }
  if (fVar11 < fVar10) {
    fVar11 = fVar10;
  }
  fVar1 = 0.0;
  if (fVar11 != 0.0) {
    fVar1 = 1.0 / fVar11;
  }
  fVar10 = *param_1 * fVar1;
  fVar11 = param_1[1] * fVar1;
  fVar12 = param_1[2] * fVar1;
  fVar13 = param_1[3] * fVar1;
  fVar14 = param_1[4] * fVar1;
  fVar15 = fVar1 * param_1[5];
  fVar16 = fVar1 * param_1[6];
  fVar17 = fVar1 * param_1[7];
  fVar2 = (fVar12 * fVar11 * fVar10 + fVar16 * fVar15 * fVar14 * 2.0) -
          (fVar14 * fVar14 * fVar12 + fVar15 * fVar15 * fVar10 + fVar16 * fVar16 * fVar11);
  fVar22 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar22 = (2.0 - fVar22 * fVar2) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar2) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar2) * fVar22;
  if (ABS(fVar2) <= DAT_01b057f0) {
    fVar22 = 0.0;
  }
  fVar22 = fVar22 * fVar1;
  fVar18 = fVar22 * (fVar16 * fVar15 - fVar12 * fVar14);
  fVar19 = (fVar16 * fVar14 - fVar15 * fVar10) * fVar22;
  fVar20 = (fVar15 * fVar14 - fVar16 * fVar11) * fVar22;
  fVar21 = (fVar17 * fVar17 - fVar17 * fVar13) * fVar22;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[3];
  fVar7 = param_2[2];
  fVar8 = *param_2;
  fVar9 = param_2[3];
  *param_3 = param_2[2] * fVar20 +
             fVar18 * param_2[1] + *param_2 * fVar22 * (fVar12 * fVar11 - fVar15 * fVar15);
  param_3[1] = fVar19 * fVar7 + fVar1 * (fVar12 * fVar10 - fVar16 * fVar16) * fVar22 +
               fVar18 * fVar4;
  param_3[2] = fVar20 * fVar8 + fVar2 * (fVar11 * fVar10 - fVar14 * fVar14) * fVar22 +
               fVar5 * fVar19;
  param_3[3] = fVar21 * fVar9 + fVar3 * (fVar13 * fVar13 - fVar17 * fVar17) * fVar22 +
               fVar6 * fVar21;
  return;
}

