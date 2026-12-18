// rea decompile_all
// name: FUN_00e766f0
// address: 0xe766f0
// body: available
// range: 0xe766f0-0xe76a88 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e766f0(float *param_1,float *param_2)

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
  float *in_ECX;
  uint uVar13;
  float fVar14;
  int local_50 [4];
  float local_40 [15];
  
  fVar14 = *param_1 + param_1[5] + param_1[10];
  if (fVar14 <= 0.0) {
    local_50[0] = 1;
    local_50[1] = 2;
    local_50[2] = 0;
    uVar13 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar13 * 5] < param_1[10]) {
      uVar13 = 2;
    }
    iVar1 = local_50[uVar13];
    iVar2 = local_50[iVar1];
    fVar14 = SQRT((param_1[uVar13 * 5] - (param_1[local_50[iVar1] * 5] + param_1[iVar1 * 5])) + 1.0)
    ;
    fVar3 = 0.5 / fVar14;
    local_40[uVar13] = fVar14 * 0.5;
    local_40[3] = (param_1[iVar2 + iVar1 * 4] - param_1[iVar1 + iVar2 * 4]) * fVar3;
    local_40[iVar1] = (param_1[uVar13 + iVar1 * 4] + param_1[iVar1 + uVar13 * 4]) * fVar3;
    local_40[iVar2] = (param_1[iVar2 + uVar13 * 4] + param_1[uVar13 + iVar2 * 4]) * fVar3;
  }
  else {
    local_40[3] = SQRT(fVar14 + 1.0);
    fVar14 = 0.5 / local_40[3];
    local_40[0] = (param_1[6] - param_1[9]) * fVar14;
    local_40[1] = (param_1[8] - param_1[2]) * fVar14;
    local_40[2] = (param_1[1] - param_1[4]) * fVar14;
    local_40[3] = local_40[3] * 0.5;
  }
  fVar14 = local_40[3] * local_40[3] +
           local_40[2] * local_40[2] + local_40[1] * local_40[1] + local_40[0] * local_40[0];
  fVar10 = fVar14 * 0.5;
  fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
  fVar3 = param_1[0xc];
  fVar4 = param_1[0xd];
  fVar5 = param_1[0xe];
  fVar6 = param_1[0xf];
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar14 = fVar14 * 1.5 - fVar14 * fVar10 * fVar14 * fVar14;
  fVar9 = param_2[2];
  fVar14 = fVar14 * 1.5 - fVar14 * fVar10 * fVar14 * fVar14;
  fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar10;
  local_40[3] = local_40[3] * fVar14;
  fVar10 = -(fVar14 * local_40[0]);
  fVar12 = -(fVar14 * local_40[1]);
  fVar11 = -(fVar14 * local_40[2]);
  fVar14 = param_2[3];
  *in_ECX = fVar14 * fVar10 + fVar7 * local_40[3] + (fVar9 * fVar12 - fVar8 * fVar11);
  in_ECX[1] = fVar12 * fVar14 + fVar8 * local_40[3] + (fVar11 * fVar7 - fVar9 * fVar10);
  in_ECX[2] = fVar11 * fVar14 + fVar9 * local_40[3] + (fVar8 * fVar10 - fVar12 * fVar7);
  in_ECX[3] = fVar14 * local_40[3] - (fVar9 * fVar11 + fVar8 * fVar12 + fVar7 * fVar10);
  fVar3 = param_2[4] - fVar3;
  fVar4 = param_2[5] - fVar4;
  fVar5 = param_2[6] - fVar5;
  fVar14 = param_2[7];
  fVar8 = local_40[3] * local_40[3] - _DAT_01b056e0;
  fVar7 = fVar5 * fVar11 + fVar4 * fVar12 + fVar3 * fVar10;
  in_ECX[4] = ((fVar5 * fVar12 - fVar4 * fVar11) * local_40[3] + fVar7 * fVar10 + fVar8 * fVar3) *
              2.0;
  in_ECX[5] = ((fVar11 * fVar3 - fVar5 * fVar10) * local_40[3] + fVar7 * fVar12 + fVar4 * fVar8) *
              2.0;
  in_ECX[6] = ((fVar4 * fVar10 - fVar12 * fVar3) * local_40[3] + fVar7 * fVar11 + fVar5 * fVar8) *
              2.0;
  in_ECX[7] = (local_40[3] * 0.0 + fVar7 * local_40[3] + fVar8 * (fVar14 - fVar6)) * 2.0;
  return;
}

