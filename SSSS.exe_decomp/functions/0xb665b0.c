// rea decompile_all
// name: FUN_00b665b0
// address: 0xb665b0
// body: available
// range: 0xb665b0-0xb667a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b665b0(float *param_1,int param_2,float *param_3)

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
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  if (NAN(fVar2) || 0.0 < fVar2 == (fVar2 == 0.0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = 2;
  }
  fVar2 = param_3[2];
  if (NAN(fVar2) || 0.0 < fVar2 == (fVar2 == 0.0)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 4;
  }
  fVar2 = param_3[3];
  if (NAN(fVar2) || 0.0 < fVar2 == (fVar2 == 0.0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  local_58 = uVar13 | uVar14 | uVar15 | (uint)(!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0));
  local_54 = 1;
  local_50 = 2;
  local_4c = 4;
  pfVar18 = (float *)(param_2 + 8);
  local_48 = 3;
  iVar17 = 0x20;
  iVar19 = 0x10;
  uVar15 = local_54;
  do {
    local_54 = uVar15;
    iVar16 = iVar17;
    if (((local_58 & local_54) != 0) && ((local_58 & local_50) != 0)) {
      fVar1 = pfVar18[-2] - *(float *)(iVar16 + param_2);
      fVar6 = pfVar18[-1] - *(float *)(iVar16 + 4 + param_2);
      fVar7 = *pfVar18 - *(float *)(iVar16 + 8 + param_2);
      fVar4 = *(float *)(iVar19 + param_2) - *(float *)(iVar16 + param_2);
      fVar3 = *(float *)(iVar19 + 4 + param_2) - *(float *)(iVar16 + 4 + param_2);
      fVar2 = *(float *)(iVar19 + 8 + param_2) - *(float *)(iVar16 + 8 + param_2);
      fVar8 = *param_1 - *(float *)(iVar16 + param_2);
      fVar9 = param_1[1] - *(float *)(iVar16 + 4 + param_2);
      fVar10 = param_1[2] - *(float *)(iVar16 + 8 + param_2);
      fVar5 = *(float *)(param_2 + 0x30) - *(float *)(iVar16 + param_2);
      fVar11 = *(float *)(param_2 + 0x34) - *(float *)(iVar16 + 4 + param_2);
      fVar12 = *(float *)(param_2 + 0x38) - *(float *)(iVar16 + 8 + param_2);
      if ((fVar5 * fVar1 + fVar11 * fVar6 + fVar12 * fVar7) *
          (fVar10 * fVar2 + fVar8 * fVar4 + fVar9 * fVar3) <=
          (fVar10 * fVar7 + fVar9 * fVar6 + fVar8 * fVar1) *
          (fVar11 * fVar3 + fVar5 * fVar4 + fVar12 * fVar2)) {
        local_58 = local_58 & ~local_54;
      }
      else {
        local_58 = local_58 & ~local_50;
      }
    }
    local_50 = local_4c;
    iVar17 = (-8 - param_2) + (int)pfVar18;
    pfVar18 = pfVar18 + 4;
    local_48 = local_48 + -1;
    iVar19 = iVar16;
    uVar15 = local_54 << 1 | (uint)((int)local_54 < 0);
    local_4c = local_54;
  } while (local_48 != 0);
  if ((local_58 & 7) == 0) {
    return 0xffffffff;
  }
  return (uint)(byte)(&DAT_019eebe0)[local_58];
}

