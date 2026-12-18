// rea decompile_all
// name: FUN_00e7f540
// address: 0xe7f540
// body: available
// range: 0xe7f540-0xe7f8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e7f540(float *param_1,float *param_2)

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
  
  fVar16 = _DAT_01b056e0;
  fVar17 = DAT_01b055f0;
  fVar18 = (*param_1 - param_2[0x13]) * param_2[0x17];
  fVar2 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar18) {
    fVar2 = fVar18;
  }
  fVar18 = param_2[0x18];
  fVar3 = param_2[0x19];
  pfVar1 = param_2 + 0x1c;
  fVar4 = param_2[0x1a];
  fVar5 = *pfVar1;
  fVar6 = param_2[0x1b];
  fVar11 = fVar5 + fVar18;
  fVar7 = param_2[0x1e];
  fVar8 = param_2[0x1d];
  fVar9 = param_2[0x1f];
  *pfVar1 = fVar11;
  fVar12 = fVar8 + fVar3;
  param_2[0x1d] = fVar12;
  fVar13 = fVar7 + fVar4;
  param_2[0x1e] = fVar13;
  fVar14 = fVar6 + fVar9;
  param_2[0x1f] = fVar14;
  fVar15 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
  fVar10 = 0.75 - _DAT_01b05740 * fVar15;
  fVar10 = fVar10 * ((fVar17 + fVar16) - fVar15 * fVar16 * fVar10 * fVar10);
  fVar11 = fVar11 * fVar10;
  *pfVar1 = fVar11;
  fVar12 = fVar12 * fVar10;
  param_2[0x1d] = fVar12;
  fVar13 = fVar13 * fVar10;
  param_2[0x1e] = fVar13;
  fVar14 = fVar14 * fVar10;
  param_2[0x1f] = fVar14;
  fVar10 = fVar2 * 2.0;
  if (fVar16 <= fVar2) {
    fVar10 = fVar10 - fVar17;
    *pfVar1 = fVar10 * (fVar5 - fVar11) + fVar11;
    param_2[0x1d] = (fVar8 - fVar12) * fVar10 + fVar12;
    param_2[0x1e] = (fVar7 - fVar13) * fVar10 + fVar13;
    fVar14 = fVar10 * (fVar9 - fVar14) + fVar14;
  }
  else {
    *pfVar1 = (fVar11 - fVar18) * fVar10 + fVar18;
    param_2[0x1d] = (fVar12 - fVar3) * fVar10 + fVar3;
    param_2[0x1e] = (fVar13 - fVar4) * fVar10 + fVar4;
    fVar14 = fVar6 + (fVar14 - fVar6) * fVar10;
  }
  param_2[0x1f] = fVar14;
  fVar18 = param_2[0x1f] * param_2[0x1f] +
           param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d];
  fVar17 = fVar18 * 0.5;
  fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
  fVar18 = fVar18 * 1.5 - fVar18 * fVar17 * fVar18 * fVar18;
  fVar18 = fVar18 * 1.5 - fVar18 * fVar17 * fVar18 * fVar18;
  fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar17;
  *pfVar1 = *pfVar1 * fVar18;
  param_2[0x1d] = param_2[0x1d] * fVar18;
  param_2[0x1e] = param_2[0x1e] * fVar18;
  param_2[0x1f] = fVar18 * param_2[0x1f];
  fVar18 = param_2[0x17];
  fVar17 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar17 = (2.0 - fVar17 * fVar2) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar2) * fVar17;
  param_2[0x14] = (param_2[0x14] - param_2[0x10]) * fVar2 + param_2[0x10];
  param_2[0x15] = (param_2[0x15] - param_2[0x11]) * fVar2 + param_2[0x11];
  param_2[0x16] = (param_2[0x16] - param_2[0x12]) * fVar2 + param_2[0x12];
  param_2[0x17] = (param_2[0x17] - param_2[0x13]) * fVar2 + param_2[0x13];
  param_2[0x17] = fVar17 * (2.0 - fVar17 * fVar2) * fVar18;
  param_2[0x24] = fVar2 * param_2[0x24];
  param_2[0x25] = param_2[0x25] * fVar2;
  param_2[0x26] = param_2[0x26] * fVar2;
  param_2[0x27] = fVar2 * param_2[0x27];
  FUN_009b6fd0(pfVar1);
  fVar18 = param_2[0x20];
  fVar2 = param_2[0x21];
  fVar17 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar17 * param_2[8] + fVar2 * param_2[4] + fVar18 * *param_2);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar17 + param_2[5] * fVar2 + param_2[1] * fVar18);
  param_2[0xe] = param_2[0x16] - (param_2[10] * fVar17 + param_2[6] * fVar2 + param_2[2] * fVar18);
  param_2[0xf] = param_2[0x17] - (fVar17 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar18);
  return;
}

