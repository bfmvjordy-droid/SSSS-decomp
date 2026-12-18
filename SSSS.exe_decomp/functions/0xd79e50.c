// rea decompile_all
// name: FUN_00d79e50
// address: 0xd79e50
// body: available
// range: 0xd79e50-0xd7a228 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d79e50(float *param_1,float *param_2)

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
  float *in_ECX;
  float fVar18;
  float fVar19;
  
  fVar11 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
  fVar12 = 0.0;
  if (0.0 < fVar11) {
    fVar12 = fVar11 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar12 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar12 * fVar19 * fVar19;
    fVar12 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar12;
  }
  fVar19 = *param_1 * fVar12;
  fVar13 = fVar12 * param_1[1];
  fVar14 = param_1[2] * fVar12;
  fVar15 = param_1[3] * fVar12;
  if (fVar11 <= _DAT_01b05800) {
    fVar15 = DAT_01b0579c;
    fVar14 = DAT_01b05798;
    fVar13 = DAT_01b05794;
    fVar19 = DAT_01b05790;
  }
  fVar2 = in_ECX[9];
  fVar3 = in_ECX[10];
  fVar4 = in_ECX[0xb];
  fVar5 = in_ECX[0xc];
  fVar6 = in_ECX[0xd];
  fVar7 = in_ECX[0xe];
  fVar8 = in_ECX[0xf];
  fVar9 = ABS(in_ECX[6] * fVar14 + in_ECX[4] * fVar13 + *in_ECX * fVar19);
  fVar10 = ABS(in_ECX[5] * fVar14 + in_ECX[1] * fVar13 + in_ECX[4] * fVar19);
  fVar17 = ABS(in_ECX[6] * fVar19 + in_ECX[2] * fVar14 + in_ECX[5] * fVar13);
  fVar16 = ABS(in_ECX[7] * fVar15 + in_ECX[3] * fVar15 + in_ECX[7] * fVar15);
  fVar1 = in_ECX[0x1f];
  fVar18 = 0.0;
  if (fVar1 != 0.0) {
    fVar18 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar18 = (2.0 - fVar18 * fVar1) * fVar18;
    fVar18 = (2.0 - fVar18 * fVar1) * fVar18;
    fVar18 = fVar18 * (2.0 - fVar18 * fVar1) * fVar11 * fVar12;
  }
  fVar1 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar18 - in_ECX[0xb]) {
    fVar1 = fVar18 - in_ECX[0xb];
  }
  if (fVar11 * fVar12 - in_ECX[0x1b] <= 0.0) {
    fVar1 = 0.0;
  }
  *param_2 = (ABS(fVar7 * fVar14 + fVar5 * fVar13 + in_ECX[8] * fVar19) - fVar9) * fVar1 + fVar9;
  param_2[1] = (ABS(fVar6 * fVar14 + fVar2 * fVar13 + fVar5 * fVar19) - fVar10) * fVar1 + fVar10;
  param_2[2] = (ABS(fVar6 * fVar13 + fVar7 * fVar19 + fVar3 * fVar14) - fVar17) * fVar1 + fVar17;
  param_2[3] = fVar16 + (ABS(fVar8 * fVar15 + fVar4 * fVar15 + fVar8 * fVar15) - fVar16) * fVar1;
  return;
}

