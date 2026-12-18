// rea decompile_all
// name: FUN_00e76340
// address: 0xe76340
// body: available
// range: 0xe76340-0xe766e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e76340(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *in_ECX;
  uint uVar19;
  float fVar20;
  int local_50 [4];
  float local_40 [15];
  
  fVar20 = *param_2 + param_2[5] + param_2[10];
  if (fVar20 <= 0.0) {
    local_50[0] = 1;
    local_50[1] = 2;
    local_50[2] = 0;
    uVar19 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar19 * 5] < param_2[10]) {
      uVar19 = 2;
    }
    iVar8 = local_50[uVar19];
    iVar9 = local_50[iVar8];
    fVar1 = SQRT((param_2[uVar19 * 5] - (param_2[local_50[iVar8] * 5] + param_2[iVar8 * 5])) + 1.0);
    fVar20 = 0.5 / fVar1;
    local_40[uVar19] = fVar1 * 0.5;
    local_40[3] = (param_2[iVar9 + iVar8 * 4] - param_2[iVar8 + iVar9 * 4]) * fVar20;
    local_40[iVar8] = (param_2[uVar19 + iVar8 * 4] + param_2[iVar8 + uVar19 * 4]) * fVar20;
    local_40[iVar9] = (param_2[uVar19 + iVar9 * 4] + param_2[iVar9 + uVar19 * 4]) * fVar20;
  }
  else {
    local_40[3] = SQRT(fVar20 + 1.0);
    fVar20 = 0.5 / local_40[3];
    local_40[0] = (param_2[6] - param_2[9]) * fVar20;
    local_40[1] = (param_2[8] - param_2[2]) * fVar20;
    local_40[2] = (param_2[1] - param_2[4]) * fVar20;
    local_40[3] = local_40[3] * 0.5;
  }
  fVar20 = local_40[3] * local_40[3] +
           local_40[2] * local_40[2] + local_40[1] * local_40[1] + local_40[0] * local_40[0];
  fVar1 = fVar20 * 0.5;
  fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
  fVar10 = param_2[0xc];
  fVar11 = param_2[0xd];
  fVar12 = param_2[0xe];
  fVar13 = param_2[0xf];
  fVar20 = fVar20 * 1.5 - fVar20 * fVar1 * fVar20 * fVar20;
  fVar20 = fVar20 * 1.5 - fVar20 * fVar1 * fVar20 * fVar20;
  fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar1;
  fVar16 = fVar20 * local_40[0];
  fVar15 = fVar20 * local_40[1];
  fVar14 = fVar20 * local_40[2];
  local_40[3] = local_40[3] * fVar20;
  fVar20 = param_1[3];
  fVar17 = fVar20 * fVar20 - _DAT_01b056e0;
  fVar18 = param_1[2] * fVar12 + fVar11 * param_1[1] + fVar10 * *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[2];
  fVar5 = *param_1;
  fVar6 = *param_1;
  fVar7 = param_1[1];
  in_ECX[4] = param_1[4] +
              ((fVar12 * param_1[1] - param_1[2] * fVar11) * fVar20 +
              *param_1 * fVar18 + fVar10 * fVar17) * 2.0;
  in_ECX[5] = ((fVar4 * fVar10 - fVar12 * fVar5) * fVar20 + fVar18 * fVar1 + fVar11 * fVar17) * 2.0
              + param_1[5];
  in_ECX[6] = param_1[6] +
              ((fVar11 * fVar6 - fVar10 * fVar7) * fVar20 + fVar2 * fVar18 + fVar12 * fVar17) * 2.0;
  in_ECX[7] = (fVar20 * 0.0 + fVar18 * fVar3 + fVar13 * fVar17) * 2.0 + param_1[7];
  fVar1 = *param_1;
  fVar20 = param_1[3];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *in_ECX = fVar1 * local_40[3] + fVar20 * fVar16 + (fVar2 * fVar14 - fVar3 * fVar15);
  in_ECX[1] = fVar2 * local_40[3] + fVar20 * fVar15 + (fVar3 * fVar16 - fVar1 * fVar14);
  in_ECX[2] = fVar3 * local_40[3] + fVar20 * fVar14 + (fVar1 * fVar15 - fVar2 * fVar16);
  in_ECX[3] = fVar20 * local_40[3] - (fVar14 * fVar3 + fVar1 * fVar16 + fVar2 * fVar15);
  return;
}

