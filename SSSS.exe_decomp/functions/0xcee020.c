// rea decompile_all
// name: FUN_00cee020
// address: 0xcee020
// body: available
// range: 0xcee020-0xcee1a9 inclusive
// range: 0xcee1b0-0xcee754 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cee2cd) */
/* WARNING: Removing unreachable block (ram,0x00cee6ed) */

void FUN_00cee020(undefined4 *param_1,ushort param_2,ushort param_3)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  float *pfVar12;
  int *in_ECX;
  int iVar13;
  float *pfVar14;
  undefined1 local_158 [4];
  int *local_154;
  int local_13c;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float *local_78 [29];
  
  iVar13 = (uint)param_2 * 0x20;
  local_e0 = *(float *)(*in_ECX + iVar13);
  iVar9 = *in_ECX + iVar13;
  local_d0 = *(float *)(iVar9 + 0x10);
  local_dc = *(float *)(iVar9 + 4);
  local_cc = *(float *)(iVar9 + 0x14);
  local_d8 = *(float *)(iVar9 + 8);
  local_c8 = *(float *)(iVar9 + 0x18);
  local_d4 = *(undefined4 *)(iVar9 + 0xc);
  local_c4 = 0;
  if (param_3 == 0) {
    *(ushort *)(in_ECX + 6) = param_2;
    *(undefined4 *)(iVar9 + 0xc) = 0x3f000000;
    *param_1 = 0;
    return;
  }
  local_154 = in_ECX;
  local_13c = iVar13;
  if (((short)in_ECX[3] == 0) && (piVar10 = (int *)FUN_00cea860(local_158,1), *piVar10 != 0)) {
    *param_1 = 1;
    return;
  }
  uVar1 = *(ushort *)(in_ECX + 3);
  uVar11 = (uint)uVar1;
  iVar9 = *in_ECX;
  *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar11 * 0x20 + iVar9);
  pfVar12 = (float *)((uint)param_3 * 0x20 + iVar9);
  pfVar14 = (float *)(uVar11 * 0x20 + iVar9);
  if (*(short *)(pfVar12 + 7) != 0) {
    do {
      local_78[0] = (float *)((uint)*(ushort *)(pfVar12 + 7) * 0x20 + *in_ECX);
      local_78[1] = (float *)((uint)*(ushort *)((int)pfVar12 + 0x1e) * 0x20 + *in_ECX);
      fVar3 = *pfVar12;
      if (local_e0 <= *pfVar12) {
        fVar3 = local_e0;
      }
      fVar4 = pfVar12[1];
      if (local_dc <= pfVar12[1]) {
        fVar4 = local_dc;
      }
      fVar5 = pfVar12[2];
      if (local_d8 <= pfVar12[2]) {
        fVar5 = local_d8;
      }
      fVar6 = pfVar12[4];
      if (pfVar12[4] < local_d0) {
        fVar6 = local_d0;
      }
      fVar7 = pfVar12[5];
      if (pfVar12[5] < local_cc) {
        fVar7 = local_cc;
      }
      fVar8 = pfVar12[6];
      if (pfVar12[6] < local_c8) {
        fVar8 = local_c8;
      }
      *pfVar12 = fVar3;
      pfVar12[1] = fVar4;
      pfVar12[2] = fVar5;
      pfVar12[4] = fVar6;
      pfVar12[5] = fVar7;
      pfVar12[6] = fVar8;
      fVar7 = (local_78[0][4] + *local_78[0]) - (local_d0 + local_e0);
      fVar4 = (local_78[0][5] + local_78[0][1]) - (local_cc + local_dc);
      fVar8 = (local_78[0][6] + local_78[0][2]) - (local_c8 + local_d8);
      fVar6 = (*local_78[1] + local_78[1][4]) - (local_d0 + local_e0);
      fVar5 = (local_78[1][1] + local_78[1][5]) - (local_cc + local_dc);
      fVar3 = (local_78[1][2] + local_78[1][6]) - (local_c8 + local_d8);
      pfVar12 = local_78[(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3) *
                         ((local_cc - local_dc) + (local_78[1][5] - local_78[1][1]) +
                          (local_d0 - local_e0) + (local_78[1][4] - *local_78[1]) +
                         (local_c8 - local_d8) + (local_78[1][6] - local_78[1][2])) <
                         ((local_cc - local_dc) + (local_78[0][5] - local_78[0][1]) +
                          (local_d0 - local_e0) + (local_78[0][4] - *local_78[0]) +
                         (local_c8 - local_d8) + (local_78[0][6] - local_78[0][2])) *
                         (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
    } while (*(short *)(pfVar12 + 7) != 0);
    iVar13 = local_13c;
  }
  uVar2 = *(ushort *)(pfVar12 + 3);
  if (uVar2 == 0) {
    *(ushort *)(in_ECX + 6) = uVar1;
    local_154 = in_ECX;
  }
  else {
    iVar13 = *in_ECX;
    *(ushort *)
     (iVar13 + 0x1c +
     ((uint)(*(short *)((uint)uVar2 * 0x20 + 0x1e + iVar13) == (short)((int)pfVar12 - iVar13 >> 5))
     + (uint)uVar2 * 0x10) * 2) = uVar1;
    iVar13 = local_13c;
  }
  pfVar14[3] = (float)(*(ushort *)(pfVar12 + 3) | 0x3f000000);
  *(short *)(pfVar14 + 7) = (short)((int)pfVar12 - *local_154 >> 5);
  *(ushort *)((int)pfVar14 + 0x1e) = param_2;
  pfVar12[3] = (float)(uVar11 | 0x3f000000);
  *(uint *)(iVar13 + 0xc + *local_154) = uVar11 | 0x3f000000;
  if (*pfVar12 <= local_e0) {
    local_e0 = *pfVar12;
  }
  if (pfVar12[1] <= local_dc) {
    local_dc = pfVar12[1];
  }
  if (pfVar12[2] <= local_d8) {
    local_d8 = pfVar12[2];
  }
  if (local_d0 < pfVar12[4]) {
    local_d0 = pfVar12[4];
  }
  if (local_cc < pfVar12[5]) {
    local_cc = pfVar12[5];
  }
  if (local_c8 < pfVar12[6]) {
    local_c8 = pfVar12[6];
  }
  *pfVar14 = local_e0;
  *param_1 = 0;
  pfVar14[1] = local_dc;
  pfVar14[2] = local_d8;
  pfVar14[4] = local_d0;
  pfVar14[5] = local_cc;
  pfVar14[6] = local_c8;
  return;
}

