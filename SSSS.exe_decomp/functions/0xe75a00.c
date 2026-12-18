// rea decompile_all
// name: FUN_00e75a00
// address: 0xe75a00
// body: available
// range: 0xe75a00-0xe75d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e75a00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *in_ECX;
  uint uVar17;
  float fVar18;
  int local_50 [4];
  float local_40 [15];
  
  fVar18 = *param_1 + param_1[5] + param_1[10];
  if (fVar18 <= 0.0) {
    local_50[0] = 1;
    local_50[1] = 2;
    local_50[2] = 0;
    uVar17 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar17 * 5] < param_1[10]) {
      uVar17 = 2;
    }
    iVar7 = local_50[uVar17];
    iVar8 = local_50[iVar7];
    fVar18 = SQRT((param_1[uVar17 * 5] - (param_1[local_50[iVar7] * 5] + param_1[iVar7 * 5])) + 1.0)
    ;
    fVar1 = 0.5 / fVar18;
    local_40[uVar17] = fVar18 * 0.5;
    local_40[3] = (param_1[iVar8 + iVar7 * 4] - param_1[iVar7 + iVar8 * 4]) * fVar1;
    local_40[iVar7] = (param_1[uVar17 + iVar7 * 4] + param_1[iVar7 + uVar17 * 4]) * fVar1;
    local_40[iVar8] = (param_1[uVar17 + iVar8 * 4] + param_1[iVar8 + uVar17 * 4]) * fVar1;
  }
  else {
    local_40[3] = SQRT(fVar18 + 1.0);
    fVar18 = 0.5 / local_40[3];
    local_40[0] = (param_1[6] - param_1[9]) * fVar18;
    local_40[1] = (param_1[8] - param_1[2]) * fVar18;
    local_40[2] = (param_1[1] - param_1[4]) * fVar18;
    local_40[3] = local_40[3] * 0.5;
  }
  fVar18 = local_40[3] * local_40[3] +
           local_40[2] * local_40[2] + local_40[1] * local_40[1] + local_40[0] * local_40[0];
  fVar1 = fVar18 * 0.5;
  fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
  fVar9 = param_1[0xd];
  fVar10 = param_1[0xe];
  fVar11 = param_1[0xf];
  fVar18 = fVar18 * 1.5 - fVar18 * fVar1 * fVar18 * fVar18;
  fVar18 = fVar18 * 1.5 - fVar18 * fVar1 * fVar18 * fVar18;
  fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar1;
  fVar13 = fVar18 * local_40[0];
  fVar12 = fVar18 * local_40[1];
  fVar14 = fVar18 * local_40[2];
  local_40[3] = local_40[3] * fVar18;
  fVar16 = local_40[3] * local_40[3] - _DAT_01b056e0;
  fVar18 = param_2[5];
  fVar1 = param_2[6];
  fVar2 = param_2[7];
  fVar15 = param_2[6] * fVar14 + param_2[5] * fVar12 + param_2[4] * fVar13;
  fVar3 = param_2[4];
  fVar4 = param_2[6];
  fVar5 = param_2[5];
  fVar6 = param_2[4];
  in_ECX[4] = param_1[0xc] +
              ((param_2[6] * fVar12 - param_2[5] * fVar14) * local_40[3] +
              fVar15 * fVar13 + param_2[4] * fVar16) * 2.0;
  in_ECX[5] = fVar9 + ((fVar3 * fVar14 - fVar4 * fVar13) * local_40[3] +
                      fVar15 * fVar12 + fVar18 * fVar16) * 2.0;
  in_ECX[6] = fVar10 + ((fVar5 * fVar13 - fVar6 * fVar12) * local_40[3] +
                       fVar15 * fVar14 + fVar1 * fVar16) * 2.0;
  in_ECX[7] = (local_40[3] * 0.0 + fVar15 * local_40[3] + fVar2 * fVar16) * 2.0 + fVar11;
  fVar1 = *param_2;
  fVar18 = param_2[3];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar18 * fVar13 + fVar1 * local_40[3] + (fVar3 * fVar12 - fVar2 * fVar14);
  in_ECX[1] = fVar18 * fVar12 + fVar2 * local_40[3] + (fVar1 * fVar14 - fVar3 * fVar13);
  in_ECX[2] = fVar18 * fVar14 + fVar3 * local_40[3] + (fVar2 * fVar13 - fVar1 * fVar12);
  in_ECX[3] = fVar18 * local_40[3] - (fVar3 * fVar14 + fVar1 * fVar13 + fVar2 * fVar12);
  return;
}

