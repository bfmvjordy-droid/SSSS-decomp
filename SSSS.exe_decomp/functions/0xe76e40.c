// rea decompile_all
// name: FUN_00e76e40
// address: 0xe76e40
// body: available
// range: 0xe76e40-0xe773cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e76e40(float *param_1,float *param_2)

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
  float *in_ECX;
  float fVar14;
  float fVar15;
  uint uVar16;
  int local_80 [4];
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  
  fVar3 = *param_1 + param_1[5] + param_1[10];
  if (fVar3 <= 0.0) {
    local_80[0] = 1;
    local_80[1] = 2;
    local_80[2] = 0;
    uVar16 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar16 * 5] < param_1[10]) {
      uVar16 = 2;
    }
    iVar1 = local_80[uVar16];
    iVar2 = local_80[iVar1];
    fVar3 = SQRT((param_1[uVar16 * 5] - (param_1[local_80[iVar1] * 5] + param_1[iVar1 * 5])) + 1.0);
    fVar15 = 0.5 / fVar3;
    local_70[uVar16] = fVar3 * 0.5;
    local_70[3] = (param_1[iVar2 + iVar1 * 4] - param_1[iVar1 + iVar2 * 4]) * fVar15;
    local_70[iVar1] = (param_1[uVar16 + iVar1 * 4] + param_1[iVar1 + uVar16 * 4]) * fVar15;
    local_70[iVar2] = (param_1[uVar16 + iVar2 * 4] + param_1[iVar2 + uVar16 * 4]) * fVar15;
    fVar3 = local_70[2];
  }
  else {
    local_70[3] = SQRT(fVar3 + 1.0);
    fVar3 = 0.5 / local_70[3];
    local_70[0] = (param_1[6] - param_1[9]) * fVar3;
    local_70[1] = (param_1[8] - param_1[2]) * fVar3;
    local_70[3] = local_70[3] * 0.5;
    fVar3 = (param_1[1] - param_1[4]) * fVar3;
  }
  fVar15 = local_70[3] * local_70[3] +
           fVar3 * fVar3 + local_70[0] * local_70[0] + local_70[1] * local_70[1];
  fVar4 = fVar15 * 0.5;
  fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
  fVar15 = fVar15 * 1.5 - fVar15 * fVar4 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar4 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar4;
  local_60 = fVar15 * local_70[0];
  local_5c = fVar15 * local_70[1];
  local_58 = fVar15 * fVar3;
  fVar15 = fVar15 * local_70[3];
  fVar3 = *param_2 + param_2[5] + param_2[10];
  if (fVar3 <= 0.0) {
    local_80[0] = 1;
    local_80[1] = 2;
    local_80[2] = 0;
    uVar16 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar16 * 5] < param_2[10]) {
      uVar16 = 2;
    }
    iVar1 = local_80[local_80[uVar16]];
    iVar2 = local_80[uVar16];
    fVar4 = SQRT((param_2[uVar16 * 5] - (param_2[iVar1 * 5] + param_2[local_80[uVar16] * 5])) + 1.0)
    ;
    fVar3 = 0.5 / fVar4;
    local_70[uVar16] = fVar4 * 0.5;
    local_70[3] = (param_2[iVar1 + iVar2 * 4] - param_2[iVar2 + iVar1 * 4]) * fVar3;
    local_70[iVar2] = (param_2[uVar16 + iVar2 * 4] + param_2[iVar2 + uVar16 * 4]) * fVar3;
    local_70[iVar1] = (param_2[uVar16 + iVar1 * 4] + param_2[iVar1 + uVar16 * 4]) * fVar3;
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
  fVar10 = fVar3 * 0.5;
  fVar14 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
  fVar3 = param_1[0xc];
  fVar4 = param_1[0xd];
  fVar5 = param_1[0xe];
  fVar6 = param_1[0xf];
  fVar7 = param_2[0xc];
  fVar8 = param_2[0xd];
  fVar11 = fVar14 * 1.5 - fVar14 * fVar10 * fVar14 * fVar14;
  fVar14 = param_2[0xe];
  fVar9 = param_2[0xf];
  fVar11 = fVar11 * 1.5 - fVar11 * fVar10 * fVar11 * fVar11;
  fVar12 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar10;
  fVar13 = fVar12 * local_70[0];
  fVar10 = fVar12 * local_70[1];
  fVar11 = fVar12 * local_70[2];
  fVar12 = fVar12 * local_70[3];
  local_60 = -local_60;
  local_5c = -local_5c;
  local_58 = -local_58;
  *in_ECX = fVar12 * local_60 + fVar13 * fVar15 + (local_5c * fVar11 - local_58 * fVar10);
  in_ECX[1] = fVar12 * local_5c + fVar10 * fVar15 + (local_58 * fVar13 - fVar11 * local_60);
  in_ECX[2] = local_58 * fVar12 + fVar11 * fVar15 + (fVar10 * local_60 - local_5c * fVar13);
  in_ECX[3] = fVar12 * fVar15 - (local_58 * fVar11 + local_60 * fVar13 + local_5c * fVar10);
  fVar7 = fVar7 - fVar3;
  fVar8 = fVar8 - fVar4;
  fVar14 = fVar14 - fVar5;
  fVar4 = fVar15 * fVar15 - _DAT_01b056e0;
  fVar3 = fVar14 * local_58 + fVar8 * local_5c + fVar7 * local_60;
  in_ECX[4] = ((fVar14 * local_5c - fVar8 * local_58) * fVar15 + fVar3 * local_60 + fVar4 * fVar7) *
              2.0;
  in_ECX[5] = ((local_58 * fVar7 - fVar14 * local_60) * fVar15 + local_5c * fVar3 + fVar8 * fVar4) *
              2.0;
  in_ECX[6] = ((fVar8 * local_60 - local_5c * fVar7) * fVar15 + fVar3 * local_58 + fVar14 * fVar4) *
              2.0;
  in_ECX[7] = (fVar15 * 0.0 + fVar3 * fVar15 + fVar4 * (fVar9 - fVar6)) * 2.0;
  return;
}

