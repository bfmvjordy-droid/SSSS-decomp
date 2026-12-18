// rea decompile_all
// name: FUN_00c41c50
// address: 0xc41c50
// body: available
// range: 0xc41c50-0xc42260 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c41c50(float param_1,float *param_2)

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
  int in_ECX;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  int local_50;
  uint local_4c;
  
  fVar1 = *(float *)(in_ECX + 8);
  fVar10 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
  iVar12 = ((uint)param_1 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_4c = 0;
  }
  else {
    uVar16 = (uint)param_1 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar16 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar16 << ((char)((uint)param_1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_4c = (((-(uint)(((uint)param_1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^
               (uint)param_1) & 0x7fffffff ^ (uint)param_1;
    if ((int)local_4c < 0) {
      local_4c = 0;
    }
  }
  iVar12 = *(int *)(in_ECX + 0x24);
  local_50 = local_4c + 1;
  if (iVar12 <= local_50) {
    local_50 = iVar12 + -1;
    local_4c = iVar12 - 2;
  }
  iVar12 = *(int *)(in_ECX + 0x20);
  iVar11 = local_50 * 0x10;
  iVar13 = local_4c * 0x10;
  *param_2 = *(float *)(iVar11 + iVar12) - *(float *)(iVar12 + iVar13);
  param_2[1] = *(float *)(iVar11 + 4 + iVar12) - *(float *)(iVar12 + 4 + iVar13);
  param_2[2] = *(float *)(iVar11 + 8 + iVar12) - *(float *)(iVar12 + 8 + iVar13);
  param_2[3] = *(float *)(iVar11 + 0xc + iVar12) - *(float *)(iVar12 + 0xc + iVar13);
  fVar15 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar5 = 0.0;
  if (0.0 < fVar15) {
    fVar5 = fVar15 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar5 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar5 * fVar15 * fVar15;
    fVar5 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar5;
  }
  fVar3 = *param_2 * fVar5;
  *param_2 = fVar3;
  fVar6 = param_2[1] * fVar5;
  param_2[1] = fVar6;
  fVar15 = fVar5 * param_2[2];
  param_2[2] = fVar15;
  fVar5 = param_2[3] * fVar5;
  param_2[3] = fVar5;
  if ((param_1 - (float)(int)local_4c < fVar1) && (0 < (int)local_4c)) {
    iVar12 = *(int *)(in_ECX + 0x20);
    local_50 = local_50 + -1;
    iVar11 = local_50 * 0x10;
    iVar13 = (local_4c - 1) * 0x10;
    fVar8 = *(float *)(iVar12 + iVar11) - *(float *)(iVar12 + iVar13);
    fVar9 = *(float *)(iVar12 + 4 + iVar11) - *(float *)(iVar12 + 4 + iVar13);
    fVar4 = *(float *)(iVar12 + 8 + iVar11) - *(float *)(iVar12 + 8 + iVar13);
    fVar2 = *(float *)(iVar12 + 0xc + iVar11);
    fVar14 = *(float *)(iVar12 + 0xc + iVar13);
    fVar17 = fVar4 * fVar4 + fVar9 * fVar9 + fVar8 * fVar8;
    fVar7 = 0.0;
    if (0.0 < fVar17) {
      fVar7 = fVar17 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar7 * fVar17 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar7 * fVar17 * fVar17;
      fVar7 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar7;
    }
    fVar17 = (fVar1 - (param_1 - (float)(int)local_4c)) * _DAT_01b056e0 * fVar10;
    fVar3 = fVar17 * (fVar8 * fVar7 - fVar3) + fVar3;
    *param_2 = fVar3;
    fVar6 = (fVar9 * fVar7 - fVar6) * fVar17 + fVar6;
    param_2[1] = fVar6;
    fVar15 = (fVar4 * fVar7 - fVar15) * fVar17 + fVar15;
    param_2[2] = fVar15;
    fVar5 = ((fVar2 - fVar14) * fVar7 - fVar5) * fVar17 + fVar5;
    param_2[3] = fVar5;
    fVar14 = fVar15 * fVar15 + fVar6 * fVar6 + fVar3 * fVar3;
    fVar2 = 0.0;
    if (0.0 < fVar14) {
      fVar2 = fVar14 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar2 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar2 * fVar14 * fVar14;
      fVar2 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar2;
    }
    *param_2 = fVar3 * fVar2;
    param_2[1] = fVar6 * fVar2;
    param_2[2] = fVar15 * fVar2;
    param_2[3] = fVar5 * fVar2;
  }
  fVar5 = 0.0;
  if (((float)local_50 - param_1 < fVar1) && (local_50 < *(int *)(in_ECX + 0x24) + -1)) {
    iVar12 = *(int *)(in_ECX + 0x20);
    fVar4 = *(float *)(iVar12 + 0x10 + iVar11) - *(float *)(iVar12 + 0x10 + iVar13);
    fVar7 = *(float *)(iVar12 + 0x14 + iVar11) - *(float *)(iVar12 + 0x14 + iVar13);
    fVar2 = *(float *)(iVar12 + 0x18 + iVar11) - *(float *)(iVar12 + 0x18 + iVar13);
    fVar15 = *(float *)(iVar12 + 0x1c + iVar11);
    fVar3 = *(float *)(iVar12 + 0x1c + iVar13);
    fVar14 = fVar2 * fVar2 + fVar7 * fVar7 + fVar4 * fVar4;
    fVar6 = fVar5;
    if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
      fVar6 = fVar14 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar6 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar6 * fVar14 * fVar14;
      fVar6 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar6;
    }
    fVar10 = (fVar1 - ((float)local_50 - param_1)) * _DAT_01b056e0 * fVar10;
    fVar14 = fVar10 * (fVar6 * fVar4 - *param_2) + *param_2;
    *param_2 = fVar14;
    fVar4 = (fVar7 * fVar6 - param_2[1]) * fVar10 + param_2[1];
    param_2[1] = fVar4;
    fVar2 = (fVar2 * fVar6 - param_2[2]) * fVar10 + param_2[2];
    param_2[2] = fVar2;
    fVar1 = (fVar6 * (fVar15 - fVar3) - param_2[3]) * fVar10 + param_2[3];
    param_2[3] = fVar1;
    fVar10 = fVar2 * fVar2 + fVar4 * fVar4 + fVar14 * fVar14;
    if (NAN(fVar10) || fVar10 < 0.0 == (fVar10 == 0.0)) {
      fVar5 = fVar10 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
      fVar5 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar5;
    }
    *param_2 = fVar14 * fVar5;
    param_2[1] = fVar4 * fVar5;
    param_2[2] = fVar2 * fVar5;
    param_2[3] = fVar1 * fVar5;
    return;
  }
  return;
}

