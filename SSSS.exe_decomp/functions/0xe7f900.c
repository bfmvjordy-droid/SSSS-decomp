// rea decompile_all
// name: FUN_00e7f900
// address: 0xe7f900
// body: available
// range: 0xe7f900-0xe7fc4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e7f900(float *param_1,float *param_2)

{
  float *pfVar1;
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
  
  fVar3 = _DAT_01b056e0;
  fVar19 = DAT_01b055f0;
  fVar2 = param_2[0x13];
  if (param_2[0x13] < *param_1) {
    fVar2 = *param_1;
  }
  fVar4 = param_2[0x18];
  fVar5 = param_2[0x19];
  pfVar1 = param_2 + 0x1c;
  fVar12 = (fVar2 - param_2[0x13]) * param_2[0x17];
  fVar6 = param_2[0x1a];
  fVar7 = *pfVar1;
  fVar8 = param_2[0x1b];
  fVar15 = fVar7 + fVar4;
  fVar9 = param_2[0x1e];
  fVar10 = param_2[0x1d];
  fVar11 = param_2[0x1f];
  *pfVar1 = fVar15;
  fVar16 = fVar10 + fVar5;
  param_2[0x1d] = fVar16;
  fVar17 = fVar9 + fVar6;
  param_2[0x1e] = fVar17;
  fVar14 = fVar8 + fVar11;
  param_2[0x1f] = fVar14;
  fVar18 = fVar14 * fVar14 + fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15;
  fVar13 = 0.75 - fVar18 * _DAT_01b05740;
  fVar13 = fVar13 * ((fVar19 + fVar3) - fVar18 * fVar3 * fVar13 * fVar13);
  fVar15 = fVar15 * fVar13;
  *pfVar1 = fVar15;
  fVar16 = fVar16 * fVar13;
  param_2[0x1d] = fVar16;
  fVar17 = fVar17 * fVar13;
  param_2[0x1e] = fVar17;
  fVar14 = fVar14 * fVar13;
  param_2[0x1f] = fVar14;
  fVar13 = fVar12 + fVar12;
  if (fVar3 <= fVar12) {
    fVar13 = fVar13 - fVar19;
    *pfVar1 = fVar13 * (fVar7 - fVar15) + fVar15;
    param_2[0x1d] = (fVar10 - fVar16) * fVar13 + fVar16;
    param_2[0x1e] = (fVar9 - fVar17) * fVar13 + fVar17;
    fVar13 = fVar13 * (fVar11 - fVar14);
  }
  else {
    *pfVar1 = (fVar15 - fVar4) * fVar13 + fVar4;
    param_2[0x1d] = (fVar16 - fVar5) * fVar13 + fVar5;
    param_2[0x1e] = (fVar17 - fVar6) * fVar13 + fVar6;
    fVar13 = (fVar14 - fVar8) * fVar13;
    fVar14 = fVar8;
  }
  param_2[0x1f] = fVar13 + fVar14;
  fVar19 = param_2[0x1f] * param_2[0x1f] +
           param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d];
  fVar3 = fVar19 * 0.5;
  fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
  fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
  fVar19 = fVar19 * 1.5 - fVar19 * fVar3 * fVar19 * fVar19;
  fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar3;
  *pfVar1 = *pfVar1 * fVar19;
  param_2[0x1d] = param_2[0x1d] * fVar19;
  param_2[0x1e] = param_2[0x1e] * fVar19;
  param_2[0x1f] = fVar19 * param_2[0x1f];
  param_2[0x18] = *pfVar1;
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  param_2[0x14] = (param_2[0x14] - param_2[0x10]) * fVar12 + param_2[0x10];
  param_2[0x15] = (param_2[0x15] - param_2[0x11]) * fVar12 + param_2[0x11];
  param_2[0x16] = (param_2[0x16] - param_2[0x12]) * fVar12 + param_2[0x12];
  param_2[0x17] = (param_2[0x17] - param_2[0x13]) * fVar12 + param_2[0x13];
  param_2[0x10] = param_2[0x14];
  param_2[0x11] = param_2[0x15];
  param_2[0x12] = param_2[0x16];
  param_2[0x13] = fVar2;
  param_2[0x17] = 0.0;
  FUN_009b6fd0(pfVar1);
  fVar2 = param_2[0x20];
  fVar19 = param_2[0x21];
  fVar3 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar3 * param_2[8] + param_2[4] * fVar19 + fVar2 * *param_2);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar3 + param_2[5] * fVar19 + param_2[1] * fVar2);
  param_2[0xe] = param_2[0x16] - (param_2[10] * fVar3 + param_2[6] * fVar19 + param_2[2] * fVar2);
  param_2[0xf] = param_2[0x17] - (fVar3 * param_2[0xb] + fVar19 * param_2[7] + param_2[3] * fVar2);
  return;
}

