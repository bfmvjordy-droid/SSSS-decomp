// rea decompile_all
// name: FUN_00cf30b0
// address: 0xcf30b0
// body: available
// range: 0xcf30b0-0xcf32a9 inclusive
// range: 0xcf32b0-0xcf383f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf33ca) */
/* WARNING: Removing unreachable block (ram,0x00cf37d7) */

uint FUN_00cf30b0(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  int *in_ECX;
  int iVar14;
  float *pfVar15;
  undefined1 local_158 [12];
  uint local_14c;
  int local_13c;
  uint local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float *local_78 [29];
  
  if ((short)in_ECX[3] == 0) {
    FUN_00cea860(local_158,1);
  }
  uVar2 = *(ushort *)(in_ECX + 3);
  local_e4 = (uint)uVar2;
  iVar10 = *in_ECX;
  *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(local_e4 * 0x20 + iVar10);
  iVar14 = local_e4 * 0x20;
  *(undefined2 *)(iVar14 + 0x1e + iVar10) = param_2;
  *(undefined2 *)(iVar14 + 0x1c + iVar10) = 0;
  *(undefined4 *)(iVar14 + iVar10) = *param_1;
  *(undefined4 *)(iVar14 + 4 + iVar10) = param_1[1];
  *(undefined4 *)(iVar14 + 8 + iVar10) = param_1[2];
  puVar1 = (undefined4 *)(iVar14 + 0x10 + iVar10);
  *puVar1 = param_1[4];
  puVar1[1] = param_1[5];
  puVar1[2] = param_1[6];
  iVar10 = *in_ECX;
  local_d0 = *(float *)(iVar10 + 0x10 + iVar14);
  local_e0 = *(float *)(iVar10 + iVar14);
  local_14c = (uint)*(ushort *)(in_ECX + 6);
  local_cc = *(float *)(iVar10 + 0x14 + iVar14);
  iVar10 = iVar10 + iVar14;
  local_dc = *(float *)(iVar10 + 4);
  local_c8 = *(float *)(iVar10 + 0x18);
  local_d8 = *(float *)(iVar10 + 8);
  local_d4 = *(undefined4 *)(iVar10 + 0xc);
  local_c4 = 0;
  if (*(ushort *)(in_ECX + 6) == 0) {
    *(ushort *)(in_ECX + 6) = uVar2;
    *(undefined4 *)(iVar10 + 0xc) = 0x3f000000;
  }
  else {
    local_13c = iVar14;
    if (((short)in_ECX[3] != 0) || (piVar11 = (int *)FUN_00cea860(local_158,1), *piVar11 == 0)) {
      uVar2 = *(ushort *)(in_ECX + 3);
      uVar12 = (uint)uVar2;
      iVar10 = *in_ECX;
      *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar12 * 0x20 + iVar10);
      pfVar15 = (float *)(uVar12 * 0x20 + iVar10);
      pfVar13 = (float *)((local_14c & 0xffff) * 0x20 + iVar10);
      if (*(short *)(pfVar13 + 7) != 0) {
        do {
          local_78[0] = (float *)((uint)*(ushort *)(pfVar13 + 7) * 0x20 + *in_ECX);
          local_78[1] = (float *)((uint)*(ushort *)((int)pfVar13 + 0x1e) * 0x20 + *in_ECX);
          fVar4 = *pfVar13;
          if (local_e0 <= *pfVar13) {
            fVar4 = local_e0;
          }
          fVar5 = pfVar13[1];
          if (local_dc <= pfVar13[1]) {
            fVar5 = local_dc;
          }
          fVar6 = pfVar13[2];
          if (local_d8 <= pfVar13[2]) {
            fVar6 = local_d8;
          }
          fVar7 = pfVar13[4];
          if (pfVar13[4] < local_d0) {
            fVar7 = local_d0;
          }
          fVar8 = pfVar13[5];
          if (pfVar13[5] < local_cc) {
            fVar8 = local_cc;
          }
          fVar9 = pfVar13[6];
          if (pfVar13[6] < local_c8) {
            fVar9 = local_c8;
          }
          *pfVar13 = fVar4;
          pfVar13[1] = fVar5;
          pfVar13[2] = fVar6;
          pfVar13[4] = fVar7;
          pfVar13[5] = fVar8;
          pfVar13[6] = fVar9;
          fVar8 = (local_78[0][4] + *local_78[0]) - (local_d0 + local_e0);
          fVar5 = (local_78[0][5] + local_78[0][1]) - (local_cc + local_dc);
          fVar9 = (local_78[0][6] + local_78[0][2]) - (local_c8 + local_d8);
          fVar7 = (*local_78[1] + local_78[1][4]) - (local_d0 + local_e0);
          fVar6 = (local_78[1][1] + local_78[1][5]) - (local_cc + local_dc);
          fVar4 = (local_78[1][2] + local_78[1][6]) - (local_c8 + local_d8);
          pfVar13 = local_78[(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4) *
                             ((local_cc - local_dc) + (local_78[1][5] - local_78[1][1]) +
                              (local_d0 - local_e0) + (local_78[1][4] - *local_78[1]) +
                             (local_c8 - local_d8) + (local_78[1][6] - local_78[1][2])) <
                             ((local_cc - local_dc) + (local_78[0][5] - local_78[0][1]) +
                              (local_d0 - local_e0) + (local_78[0][4] - *local_78[0]) +
                             (local_c8 - local_d8) + (local_78[0][6] - local_78[0][2])) *
                             (fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5)];
        } while (*(short *)(pfVar13 + 7) != 0);
        iVar14 = local_13c;
      }
      uVar3 = *(ushort *)(pfVar13 + 3);
      if (uVar3 == 0) {
        *(ushort *)(in_ECX + 6) = uVar2;
      }
      else {
        iVar10 = *in_ECX;
        *(ushort *)
         (iVar10 + 0x1c +
         ((uint)(*(short *)((uint)uVar3 * 0x20 + 0x1e + iVar10) ==
                (short)((int)pfVar13 - iVar10 >> 5)) + (uint)uVar3 * 0x10) * 2) = uVar2;
        iVar14 = local_13c;
      }
      pfVar15[3] = (float)(*(ushort *)(pfVar13 + 3) | 0x3f000000);
      *(short *)(pfVar15 + 7) = (short)((int)pfVar13 - *in_ECX >> 5);
      *(undefined2 *)((int)pfVar15 + 0x1e) = (undefined2)local_e4;
      pfVar13[3] = (float)(uVar12 | 0x3f000000);
      *(uint *)(iVar14 + 0xc + *in_ECX) = uVar12 | 0x3f000000;
      if (*pfVar13 <= local_e0) {
        local_e0 = *pfVar13;
      }
      if (pfVar13[1] <= local_dc) {
        local_dc = pfVar13[1];
      }
      if (pfVar13[2] <= local_d8) {
        local_d8 = pfVar13[2];
      }
      if (local_d0 < pfVar13[4]) {
        local_d0 = pfVar13[4];
      }
      if (local_cc < pfVar13[5]) {
        local_cc = pfVar13[5];
      }
      if (local_c8 < pfVar13[6]) {
        local_c8 = pfVar13[6];
      }
      *pfVar15 = local_e0;
      pfVar15[1] = local_dc;
      pfVar15[2] = local_d8;
      pfVar15[4] = local_d0;
      pfVar15[5] = local_cc;
      pfVar15[6] = local_c8;
      in_ECX[4] = in_ECX[4] + 1;
      return local_e4 & 0xffff;
    }
  }
  in_ECX[4] = in_ECX[4] + 1;
  return (uint)uVar2;
}

