// rea decompile_all
// name: FUN_00e76a90
// address: 0xe76a90
// body: available
// range: 0xe76a90-0xe76e31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e76a90(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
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
  uint uVar14;
  float fVar15;
  int local_50 [4];
  float local_40 [15];
  
  fVar15 = *param_2 + param_2[5] + param_2[10];
  if (fVar15 <= 0.0) {
    local_50[0] = 1;
    local_50[1] = 2;
    local_50[2] = 0;
    uVar14 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar14 * 5] < param_2[10]) {
      uVar14 = 2;
    }
    iVar2 = local_50[uVar14];
    iVar3 = local_50[iVar2];
    fVar15 = SQRT((param_2[uVar14 * 5] - (param_2[local_50[iVar2] * 5] + param_2[iVar2 * 5])) + 1.0)
    ;
    fVar1 = 0.5 / fVar15;
    local_40[uVar14] = fVar15 * 0.5;
    local_40[3] = (param_2[iVar3 + iVar2 * 4] - param_2[iVar2 + iVar3 * 4]) * fVar1;
    local_40[iVar2] = (param_2[uVar14 + iVar2 * 4] + param_2[iVar2 + uVar14 * 4]) * fVar1;
    local_40[iVar3] = (param_2[uVar14 + iVar3 * 4] + param_2[iVar3 + uVar14 * 4]) * fVar1;
  }
  else {
    local_40[3] = SQRT(fVar15 + 1.0);
    fVar15 = 0.5 / local_40[3];
    local_40[0] = (param_2[6] - param_2[9]) * fVar15;
    local_40[1] = (param_2[8] - param_2[2]) * fVar15;
    local_40[2] = (param_2[1] - param_2[4]) * fVar15;
    local_40[3] = local_40[3] * 0.5;
  }
  fVar15 = local_40[3] * local_40[3] +
           local_40[2] * local_40[2] + local_40[1] * local_40[1] + local_40[0] * local_40[0];
  fVar1 = fVar15 * 0.5;
  fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  fVar7 = param_2[0xf];
  fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
  fVar1 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar1;
  fVar8 = fVar1 * local_40[0];
  fVar9 = fVar1 * local_40[1];
  fVar10 = fVar1 * local_40[2];
  fVar1 = fVar1 * local_40[3];
  fVar12 = -*param_1;
  fVar13 = -param_1[1];
  fVar11 = -param_1[2];
  fVar15 = param_1[3];
  *in_ECX = fVar12 * fVar1 + fVar15 * fVar8 + (fVar13 * fVar10 - fVar11 * fVar9);
  in_ECX[1] = fVar13 * fVar1 + fVar15 * fVar9 + (fVar11 * fVar8 - fVar12 * fVar10);
  in_ECX[2] = fVar11 * fVar1 + fVar10 * fVar15 + (fVar12 * fVar9 - fVar13 * fVar8);
  in_ECX[3] = fVar1 * fVar15 - (fVar11 * fVar10 + fVar13 * fVar9 + fVar12 * fVar8);
  fVar4 = fVar4 - param_1[4];
  fVar5 = fVar5 - param_1[5];
  fVar6 = fVar6 - param_1[6];
  fVar1 = param_1[7];
  fVar9 = fVar15 * fVar15 - _DAT_01b056e0;
  fVar8 = fVar6 * fVar11 + fVar5 * fVar13 + fVar4 * fVar12;
  in_ECX[4] = ((fVar6 * fVar13 - fVar5 * fVar11) * fVar15 + fVar8 * fVar12 + fVar9 * fVar4) * 2.0;
  in_ECX[5] = ((fVar11 * fVar4 - fVar6 * fVar12) * fVar15 + fVar8 * fVar13 + fVar5 * fVar9) * 2.0;
  in_ECX[6] = ((fVar5 * fVar12 - fVar4 * fVar13) * fVar15 + fVar8 * fVar11 + fVar6 * fVar9) * 2.0;
  in_ECX[7] = (fVar15 * 0.0 + fVar8 * fVar15 + fVar9 * (fVar7 - fVar1)) * 2.0;
  return;
}

