// rea decompile_all
// name: FUN_00ceaf80
// address: 0xceaf80
// body: available
// range: 0xceaf80-0xceb5ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ceaf80(undefined4 *param_1,ushort param_2,ushort param_3,float *param_4)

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
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int *piVar22;
  uint uVar23;
  float *pfVar24;
  int *in_ECX;
  float *pfVar25;
  undefined1 local_130 [44];
  int *local_104;
  float *local_68 [25];
  
  if (param_3 == 0) {
    *(ushort *)(in_ECX + 6) = param_2;
    *(undefined4 *)((uint)param_2 * 0x20 + 0xc + *in_ECX) = 0x3f000000;
    *param_1 = 0;
    return;
  }
  local_104 = in_ECX;
  if (((short)in_ECX[3] == 0) && (piVar22 = (int *)FUN_00cea860(local_130,1), *piVar22 != 0)) {
    *param_1 = 1;
    return;
  }
  uVar13 = *(ushort *)(in_ECX + 3);
  uVar23 = (uint)uVar13;
  iVar15 = *in_ECX;
  *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar23 * 0x20 + iVar15);
  pfVar25 = (float *)(uVar23 * 0x20 + iVar15);
  pfVar24 = (float *)((uint)param_3 * 0x20 + iVar15);
  if (*(short *)(pfVar24 + 7) != 0) {
    fVar1 = param_4[4];
    fVar2 = *param_4;
    fVar3 = param_4[1];
    fVar4 = param_4[5];
    fVar5 = param_4[6];
    fVar6 = param_4[2];
    fVar7 = param_4[4];
    fVar8 = *param_4;
    fVar9 = param_4[5];
    fVar10 = param_4[1];
    fVar11 = param_4[6];
    fVar12 = param_4[2];
    do {
      local_68[0] = (float *)((uint)*(ushort *)(pfVar24 + 7) * 0x20 + *in_ECX);
      local_68[1] = (float *)((uint)*(ushort *)((int)pfVar24 + 0x1e) * 0x20 + *in_ECX);
      fVar16 = *pfVar24;
      if (*param_4 <= *pfVar24) {
        fVar16 = *param_4;
      }
      fVar17 = pfVar24[1];
      if (param_4[1] <= pfVar24[1]) {
        fVar17 = param_4[1];
      }
      fVar18 = pfVar24[2];
      if (param_4[2] <= pfVar24[2]) {
        fVar18 = param_4[2];
      }
      fVar19 = pfVar24[4];
      if (pfVar24[4] < param_4[4]) {
        fVar19 = param_4[4];
      }
      fVar20 = pfVar24[5];
      if (pfVar24[5] < param_4[5]) {
        fVar20 = param_4[5];
      }
      fVar21 = pfVar24[6];
      if (pfVar24[6] < param_4[6]) {
        fVar21 = param_4[6];
      }
      *pfVar24 = fVar16;
      pfVar24[1] = fVar17;
      pfVar24[2] = fVar18;
      pfVar24[4] = fVar19;
      pfVar24[5] = fVar20;
      pfVar24[6] = fVar21;
      fVar20 = (local_68[0][4] + *local_68[0]) - (fVar1 + fVar2);
      fVar17 = (local_68[0][5] + local_68[0][1]) - (fVar3 + fVar4);
      fVar21 = (local_68[0][6] + local_68[0][2]) - (fVar5 + fVar6);
      fVar19 = (*local_68[1] + local_68[1][4]) - (fVar1 + fVar2);
      fVar18 = (local_68[1][1] + local_68[1][5]) - (fVar3 + fVar4);
      fVar16 = (local_68[1][2] + local_68[1][6]) - (fVar5 + fVar6);
      pfVar24 = local_68[(fVar18 * fVar18 + fVar19 * fVar19 + fVar16 * fVar16) *
                         ((fVar9 - fVar10) + (local_68[1][5] - local_68[1][1]) +
                          (fVar7 - fVar8) + (local_68[1][4] - *local_68[1]) +
                         (fVar11 - fVar12) + (local_68[1][6] - local_68[1][2])) <
                         ((fVar9 - fVar10) + (local_68[0][5] - local_68[0][1]) +
                          (fVar7 - fVar8) + (local_68[0][4] - *local_68[0]) +
                         (fVar11 - fVar12) + (local_68[0][6] - local_68[0][2])) *
                         (fVar21 * fVar21 + fVar20 * fVar20 + fVar17 * fVar17)];
      in_ECX = local_104;
    } while (*(short *)(pfVar24 + 7) != 0);
  }
  uVar14 = *(ushort *)(pfVar24 + 3);
  if (uVar14 == 0) {
    *(ushort *)(in_ECX + 6) = uVar13;
    local_104 = in_ECX;
  }
  else {
    iVar15 = *in_ECX;
    *(ushort *)
     (iVar15 + 0x1c +
     ((uint)(*(short *)((uint)uVar14 * 0x20 + 0x1e + iVar15) == (short)((int)pfVar24 - iVar15 >> 5))
     + (uint)uVar14 * 0x10) * 2) = uVar13;
  }
  pfVar25[3] = (float)(*(ushort *)(pfVar24 + 3) | 0x3f000000);
  *(short *)(pfVar25 + 7) = (short)((int)pfVar24 - *local_104 >> 5);
  *(ushort *)((int)pfVar25 + 0x1e) = param_2;
  pfVar24[3] = (float)(uVar23 | 0x3f000000);
  *(uint *)((uint)param_2 * 0x20 + 0xc + *local_104) = uVar23 | 0x3f000000;
  fVar1 = *param_4;
  if (*pfVar24 <= *param_4) {
    fVar1 = *pfVar24;
  }
  fVar2 = param_4[1];
  if (pfVar24[1] <= param_4[1]) {
    fVar2 = pfVar24[1];
  }
  fVar3 = param_4[2];
  if (pfVar24[2] <= param_4[2]) {
    fVar3 = pfVar24[2];
  }
  fVar4 = param_4[4];
  if (param_4[4] < pfVar24[4]) {
    fVar4 = pfVar24[4];
  }
  fVar5 = param_4[5];
  if (param_4[5] < pfVar24[5]) {
    fVar5 = pfVar24[5];
  }
  fVar6 = param_4[6];
  if (param_4[6] < pfVar24[6]) {
    fVar6 = pfVar24[6];
  }
  *pfVar25 = fVar1;
  pfVar25[1] = fVar2;
  pfVar25[2] = fVar3;
  pfVar25[4] = fVar4;
  pfVar25[5] = fVar5;
  pfVar25[6] = fVar6;
  *param_1 = 0;
  return;
}

