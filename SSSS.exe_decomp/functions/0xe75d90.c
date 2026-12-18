// rea decompile_all
// name: FUN_00e75d90
// address: 0xe75d90
// body: available
// range: 0xe75d90-0xe7633d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e75d90(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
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
  uint uVar20;
  int local_80 [4];
  float local_70 [27];
  
  fVar9 = *param_1 + param_1[5] + param_1[10];
  if (fVar9 <= 0.0) {
    local_80[0] = 1;
    local_80[1] = 2;
    local_80[2] = 0;
    uVar20 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar20 * 5] < param_1[10]) {
      uVar20 = 2;
    }
    iVar1 = local_80[uVar20];
    iVar2 = local_80[iVar1];
    fVar9 = SQRT((param_1[uVar20 * 5] - (param_1[local_80[iVar1] * 5] + param_1[iVar1 * 5])) + 1.0);
    fVar10 = 0.5 / fVar9;
    local_70[uVar20] = fVar9 * 0.5;
    local_70[3] = (param_1[iVar2 + iVar1 * 4] - param_1[iVar1 + iVar2 * 4]) * fVar10;
    local_70[iVar1] = (param_1[uVar20 + iVar1 * 4] + param_1[iVar1 + uVar20 * 4]) * fVar10;
    local_70[iVar2] = (param_1[uVar20 + iVar2 * 4] + param_1[iVar2 + uVar20 * 4]) * fVar10;
    fVar10 = local_70[2];
    fVar9 = local_70[1];
  }
  else {
    local_70[3] = SQRT(fVar9 + 1.0);
    fVar9 = 0.5 / local_70[3];
    local_70[0] = (param_1[6] - param_1[9]) * fVar9;
    local_70[3] = local_70[3] * 0.5;
    fVar10 = (param_1[1] - param_1[4]) * fVar9;
    fVar9 = (param_1[8] - param_1[2]) * fVar9;
  }
  fVar19 = local_70[3] * local_70[3] + fVar10 * fVar10 + fVar9 * fVar9 + local_70[0] * local_70[0];
  fVar11 = fVar19 * 0.5;
  fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
  fVar19 = fVar19 * 1.5 - fVar19 * fVar11 * fVar19 * fVar19;
  fVar19 = fVar19 * 1.5 - fVar19 * fVar11 * fVar19 * fVar19;
  fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar11;
  fVar11 = local_70[0] * fVar19;
  fVar9 = fVar19 * fVar9;
  fVar10 = fVar19 * fVar10;
  fVar19 = fVar19 * local_70[3];
  fVar3 = *param_2 + param_2[5] + param_2[10];
  if (fVar3 <= 0.0) {
    local_80[0] = 1;
    local_80[1] = 2;
    local_80[2] = 0;
    uVar20 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar20 * 5] < param_2[10]) {
      uVar20 = 2;
    }
    iVar1 = local_80[local_80[uVar20]];
    iVar2 = local_80[uVar20];
    fVar4 = SQRT((param_2[uVar20 * 5] - (param_2[iVar1 * 5] + param_2[local_80[uVar20] * 5])) + 1.0)
    ;
    fVar3 = 0.5 / fVar4;
    local_70[uVar20] = fVar4 * 0.5;
    local_70[3] = (param_2[iVar1 + iVar2 * 4] - param_2[iVar2 + iVar1 * 4]) * fVar3;
    local_70[iVar2] = (param_2[uVar20 + iVar2 * 4] + param_2[iVar2 + uVar20 * 4]) * fVar3;
    local_70[iVar1] = (param_2[uVar20 + iVar1 * 4] + param_2[iVar1 + uVar20 * 4]) * fVar3;
  }
  else {
    local_70[3] = SQRT(fVar3 + 1.0);
    fVar3 = 0.5 / local_70[3];
    local_70[0] = (param_2[6] - param_2[9]) * fVar3;
    local_70[1] = (param_2[8] - param_2[2]) * fVar3;
    local_70[2] = (param_2[1] - param_2[4]) * fVar3;
    local_70[3] = local_70[3] * 0.5;
  }
  fVar3 = local_70[3] * local_70[3] +
          local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1];
  fVar12 = fVar3 * 0.5;
  fVar18 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
  fVar3 = param_1[0xd];
  fVar4 = param_1[0xe];
  fVar5 = param_1[0xf];
  fVar6 = param_2[0xc];
  fVar7 = param_2[0xd];
  fVar13 = fVar18 * 1.5 - fVar18 * fVar12 * fVar18 * fVar18;
  fVar18 = param_2[0xe];
  fVar8 = param_2[0xf];
  fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
  fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar12;
  fVar15 = fVar13 * local_70[0];
  fVar16 = fVar13 * local_70[1];
  fVar14 = fVar13 * local_70[2];
  fVar13 = fVar13 * local_70[3];
  fVar17 = fVar19 * fVar19 - _DAT_01b056e0;
  fVar12 = fVar18 * fVar10 + fVar7 * fVar9 + fVar6 * fVar11;
  in_ECX[4] = param_1[0xc] +
              ((fVar18 * fVar9 - fVar7 * fVar10) * fVar19 + fVar12 * fVar11 + fVar6 * fVar17) * 2.0;
  in_ECX[5] = ((fVar6 * fVar10 - fVar18 * fVar11) * fVar19 + fVar12 * fVar9 + fVar7 * fVar17) * 2.0
              + fVar3;
  in_ECX[6] = ((fVar7 * fVar11 - fVar6 * fVar9) * fVar19 + fVar12 * fVar10 + fVar18 * fVar17) * 2.0
              + fVar4;
  in_ECX[7] = (fVar19 * 0.0 + fVar12 * fVar19 + fVar17 * fVar8) * 2.0 + fVar5;
  *in_ECX = fVar13 * fVar11 + fVar15 * fVar19 + (fVar14 * fVar9 - fVar16 * fVar10);
  in_ECX[1] = fVar13 * fVar9 + fVar16 * fVar19 + (fVar15 * fVar10 - fVar14 * fVar11);
  in_ECX[2] = fVar13 * fVar10 + fVar14 * fVar19 + (fVar16 * fVar11 - fVar15 * fVar9);
  in_ECX[3] = fVar13 * fVar19 - (fVar10 * fVar14 + fVar15 * fVar11 + fVar16 * fVar9);
  return;
}

