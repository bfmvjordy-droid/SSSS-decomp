// rea decompile_all
// name: FUN_00b661a0
// address: 0xb661a0
// body: available
// range: 0xb661a0-0xb665ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00b661a0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  byte bVar14;
  byte bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar13 = DAT_01b0586c;
  fVar12 = DAT_01b05868;
  fVar11 = DAT_01b05864;
  fVar10 = DAT_01b05860;
  fVar1 = param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_2 * *param_4;
  fVar6 = param_2[2] * (param_3[2] - param_1[2]) +
          param_2[1] * (param_3[1] - param_1[1]) + *param_2 * (*param_3 - *param_1);
  fVar5 = (param_3[2] - param_1[2]) * param_4[2] +
          *param_4 * (*param_3 - *param_1) + param_4[1] * (param_3[1] - param_1[1]);
  fVar3 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar4 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar2 = fVar4 * fVar3 - fVar1 * fVar1;
  fVar7 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar2) {
    fVar7 = fVar2;
  }
  fVar16 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7)
  ;
  fVar16 = (2.0 - fVar16 * fVar7) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar7) * fVar16;
  fVar17 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar18 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  fVar18 = (2.0 - fVar18 * fVar3) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar3) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar3) * fVar18;
  fVar2 = fVar4 * fVar6 - fVar5 * fVar1;
  if (fVar7 <= fVar2) {
    fVar2 = fVar7;
  }
  else {
  }
  if (fVar2 < DAT_01b055e0) {
    fVar2 = DAT_01b055e0;
  }
  fVar2 = fVar2 * (2.0 - fVar16 * fVar7) * fVar16;
  if (fVar7 <= DAT_01b057f0) {
    fVar2 = DAT_01b055f0;
  }
  fVar2 = fVar1 * fVar17 * fVar2 - fVar17 * fVar5;
  fVar5 = DAT_01b055f0;
  if (fVar2 < DAT_01b055f0) {
    fVar5 = fVar2;
  }
  if (fVar5 < DAT_01b055e0) {
    fVar5 = DAT_01b055e0;
  }
  fVar1 = fVar18 * fVar6 + fVar1 * fVar18 * fVar5;
  fVar6 = DAT_01b055f0;
  if (fVar1 < DAT_01b055f0) {
    fVar6 = fVar1;
  }
  if (fVar6 < DAT_01b055e0) {
    fVar6 = DAT_01b055e0;
  }
  fVar7 = *param_2 * fVar6 + *param_1;
  fVar8 = param_2[1] * fVar6 + param_1[1];
  fVar16 = param_2[2] * fVar6 + param_1[2];
  fVar18 = param_2[3] * fVar6 + param_1[3];
  fVar1 = param_4[2];
  fVar2 = param_3[2];
  fVar3 = param_4[3];
  fVar4 = param_3[3];
  fVar17 = fVar7 - (*param_4 * fVar5 + *param_3);
  fVar9 = fVar8 - (param_4[1] * fVar5 + param_3[1]);
  *param_5 = fVar7;
  fVar1 = fVar16 - (fVar5 * fVar1 + fVar2);
  param_5[1] = fVar8;
  param_5[2] = fVar16;
  param_5[3] = fVar18;
  *param_6 = fVar17;
  param_6[1] = fVar9;
  param_6[2] = fVar1;
  param_6[3] = fVar18 - (fVar3 * fVar5 + fVar4);
  *param_7 = fVar17 * fVar17 + fVar9 * fVar9 + fVar1 * fVar1;
  if (fVar11 == fVar6) {
    bVar15 = 2;
  }
  else {
    bVar15 = 0;
  }
  if (fVar12 == fVar5) {
    bVar14 = 4;
  }
  else {
    bVar14 = 0;
  }
  if (fVar13 == fVar5) {
    return bVar14 | 8 | fVar10 == fVar6 | bVar15;
  }
  return bVar14 | fVar10 == fVar6 | bVar15;
}

