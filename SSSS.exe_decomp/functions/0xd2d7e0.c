// rea decompile_all
// name: FUN_00d2d7e0
// address: 0xd2d7e0
// body: available
// range: 0xd2d7e0-0xd2d99d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00d2d7e0(float *param_1,float *param_2)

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
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  int in_EDX;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  fVar10 = DAT_01b055d0;
  iVar15 = 0;
  pfVar12 = (float *)(in_EDX + 8);
  do {
    iVar16 = (int)(char)(&DAT_019db0be)[iVar15];
    iVar17 = (int)(char)(&DAT_019db0bc)[iVar15];
    fVar1 = param_2[iVar16];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 = param_2[iVar17], !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) {
      fVar3 = *(float *)(in_EDX + iVar16 * 0x10) - pfVar12[-2];
      fVar2 = *(float *)(in_EDX + 4 + iVar16 * 0x10) - pfVar12[-1];
      fVar1 = *(float *)(in_EDX + 8 + iVar16 * 0x10) - *pfVar12;
      fVar5 = *(float *)(in_EDX + iVar17 * 0x10) - pfVar12[-2];
      fVar4 = *(float *)(in_EDX + 4 + iVar17 * 0x10) - pfVar12[-1];
      fVar6 = *(float *)(in_EDX + 8 + iVar17 * 0x10) - *pfVar12;
      fVar7 = *(float *)(in_EDX + 0x30) - pfVar12[-2];
      fVar8 = *(float *)(in_EDX + 0x34) - pfVar12[-1];
      fVar9 = *(float *)(in_EDX + 0x38) - *pfVar12;
      if (0.0 <= (fVar7 * fVar5 + fVar8 * fVar4 + fVar9 * fVar6) *
                 ((param_1[2] - *pfVar12) * fVar1 +
                 (param_1[1] - pfVar12[-1]) * fVar2 + (*param_1 - pfVar12[-2]) * fVar3) -
                 (fVar7 * fVar3 + fVar8 * fVar2 + fVar9 * fVar1) *
                 ((param_1[1] - pfVar12[-1]) * fVar4 + fVar5 * (*param_1 - pfVar12[-2]) +
                 (param_1[2] - *pfVar12) * fVar6)) {
        param_2[iVar16] = fVar10;
      }
      else {
        param_2[iVar17] = fVar10;
      }
    }
    iVar15 = iVar15 + 1;
    pfVar12 = pfVar12 + 4;
  } while (iVar15 < 3);
  if (param_2[1] <= 0.0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 2;
  }
  if (param_2[2] <= 0.0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 4;
  }
  if (param_2[3] <= 0.0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 8;
  }
  if ((0.0 < *param_2 == 0 && uVar14 == 0) && uVar13 == 0) {
    return 0xffffffff;
  }
  return (uint)(byte)(&DAT_019eebe0)[uVar11 | 0.0 < *param_2 | uVar14 | uVar13];
}

