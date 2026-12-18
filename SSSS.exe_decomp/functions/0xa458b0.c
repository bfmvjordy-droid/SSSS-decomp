// rea decompile_all
// name: FUN_00a458b0
// address: 0xa458b0
// body: available
// range: 0xa458b0-0xa45e6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a458b0(int param_1,float *param_2,uint param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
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
  float fVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int in_ECX;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  uint local_b4;
  
  fVar6 = *param_2 + param_2[4];
  fVar9 = param_2[5] + param_2[1];
  local_b4 = 0xffffffff;
  fVar14 = param_2[6] + param_2[2];
  do {
    iVar19 = param_3 * 0x70;
    pfVar22 = (float *)(*(int *)(in_ECX + 4) + iVar19);
    uVar20 = (-(uint)(pfVar22[0x19] != 0.0) & 0xfffffffe) + 2 | (uint)(pfVar22[0x18] == 0.0) |
             (-(uint)(*(int *)(*(int *)(in_ECX + 4) + 0x68 + iVar19) != 0) & 0xfffffffc) + 4 |
             (-(uint)(pfVar22[0x1b] != 0.0) & 0xfffffff8) + 8;
    if (uVar20 == 0) {
      fVar2 = (pfVar22[4] + *pfVar22) - fVar6;
      fVar1 = (pfVar22[5] + pfVar22[1]) - fVar6;
      fVar7 = (pfVar22[6] + pfVar22[2]) - fVar6;
      fVar8 = (pfVar22[7] + pfVar22[3]) - fVar6;
      fVar2 = fVar2 * fVar2;
      fVar1 = fVar1 * fVar1;
      fVar7 = fVar7 * fVar7;
      fVar8 = fVar8 * fVar8;
      fVar10 = (pfVar22[8] + pfVar22[0xc]) - fVar9;
      fVar11 = (pfVar22[9] + pfVar22[0xd]) - fVar9;
      fVar12 = (pfVar22[10] + pfVar22[0xe]) - fVar9;
      fVar13 = (pfVar22[0xb] + pfVar22[0xf]) - fVar9;
      fVar10 = fVar10 * fVar10;
      fVar11 = fVar11 * fVar11;
      fVar12 = fVar12 * fVar12;
      fVar13 = fVar13 * fVar13;
      fVar15 = (pfVar22[0x10] + pfVar22[0x14]) - fVar14;
      fVar16 = (pfVar22[0x11] + pfVar22[0x15]) - fVar14;
      fVar17 = (pfVar22[0x12] + pfVar22[0x16]) - fVar14;
      fVar18 = (pfVar22[0x13] + pfVar22[0x17]) - fVar14;
      fVar15 = fVar15 * fVar15;
      fVar16 = fVar16 * fVar16;
      fVar17 = fVar17 * fVar17;
      fVar18 = fVar18 * fVar18;
      if (fVar10 < fVar2) {
        fVar10 = fVar2;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      if (fVar12 < fVar7) {
        fVar12 = fVar7;
      }
      if (fVar13 < fVar8) {
        fVar13 = fVar8;
      }
      if (fVar15 < fVar10) {
        fVar15 = fVar10;
      }
      if (fVar16 < fVar11) {
        fVar16 = fVar11;
      }
      if (fVar17 < fVar12) {
        fVar17 = fVar12;
      }
      if (fVar18 < fVar13) {
        fVar18 = fVar13;
      }
      bVar5 = fVar15 <= fVar16;
      if (!bVar5) {
        fVar15 = fVar16;
      }
      uVar20 = 2;
      if (fVar18 < fVar17) {
        uVar20 = 3;
        fVar17 = fVar18;
      }
      if (fVar15 <= fVar17) {
        uVar20 = (uint)!bVar5;
      }
      fVar2 = pfVar22[uVar20 + 0x18];
      if (((uint)fVar2 & 1) == 0) {
        uVar21 = (uint)fVar2 >> 1;
      }
      else {
        iVar3 = *(int *)(in_ECX + 0x234);
        uVar23 = param_3 & 0x3fffffff;
        if ((param_4 == (int *)0x0) || (iVar4 = param_4[1], iVar4 == 0)) {
          uVar21 = FUN_00a45530(param_4 != (int *)0x0);
        }
        else {
          uVar21 = *(uint *)(*param_4 + -4 + iVar4 * 4);
          param_4[1] = iVar4 + -1;
        }
        *(uint *)(*(int *)(in_ECX + 0x228) + uVar21 * 4) = uVar23 | uVar20 << 0x1e;
        if (uVar23 != 0) {
          *(uint *)(*(int *)(in_ECX + 4) + 0x60 + (uVar20 + (param_3 * 8 - uVar23) * 4) * 4) =
               uVar21 * 2;
        }
        pfVar24 = (float *)(uVar21 * 0x70 + *(int *)(in_ECX + 4));
        pfVar22 = (float *)(*(int *)(in_ECX + 4) + iVar19);
        *pfVar24 = pfVar22[uVar20];
        pfVar24[4] = pfVar22[uVar20 + 4];
        pfVar24[8] = pfVar22[uVar20 + 8];
        pfVar24[0xc] = pfVar22[uVar20 + 0xc];
        pfVar24[0x10] = pfVar22[uVar20 + 0x10];
        fVar1 = pfVar22[uVar20 + 0x14];
        pfVar24[0x18] = fVar2;
        pfVar24[0x14] = fVar1;
        *(uint *)(iVar3 + ((uint)fVar2 >> 1) * 4) = uVar21 & 0x3fffffff;
        local_b4 = 1;
      }
      fVar2 = *param_2;
      if (pfVar22[uVar20] <= *param_2) {
        fVar2 = pfVar22[uVar20];
      }
      pfVar22[uVar20] = fVar2;
      fVar2 = param_2[4];
      if (param_2[4] < pfVar22[uVar20 + 4]) {
        fVar2 = pfVar22[uVar20 + 4];
      }
      pfVar22[uVar20 + 4] = fVar2;
      fVar2 = param_2[1];
      if (pfVar22[uVar20 + 8] <= param_2[1]) {
        fVar2 = pfVar22[uVar20 + 8];
      }
      pfVar22[uVar20 + 8] = fVar2;
      fVar2 = param_2[5];
      if (param_2[5] < pfVar22[uVar20 + 0xc]) {
        fVar2 = pfVar22[uVar20 + 0xc];
      }
      pfVar22[uVar20 + 0xc] = fVar2;
      fVar2 = param_2[2];
      if (pfVar22[uVar20 + 0x10] <= param_2[2]) {
        fVar2 = pfVar22[uVar20 + 0x10];
      }
      pfVar22[uVar20 + 0x10] = fVar2;
      fVar2 = param_2[6];
      if (param_2[6] < pfVar22[uVar20 + 0x14]) {
        fVar2 = pfVar22[uVar20 + 0x14];
      }
      pfVar22[uVar20 + 0x14] = fVar2;
    }
    else {
      local_b4 = (uint)(byte)(&DAT_019eebe0)[uVar20];
      uVar21 = param_3;
    }
    param_3 = uVar21;
  } while (local_b4 == 0xffffffff);
  iVar19 = uVar21 * 0x70 + *(int *)(in_ECX + 4);
  *(float *)(iVar19 + local_b4 * 4) = *param_2;
  *(float *)(iVar19 + 0x10 + local_b4 * 4) = param_2[4];
  *(float *)(iVar19 + 0x20 + local_b4 * 4) = param_2[1];
  *(float *)(iVar19 + 0x30 + local_b4 * 4) = param_2[5];
  *(float *)(iVar19 + 0x40 + local_b4 * 4) = param_2[2];
  *(float *)(iVar19 + 0x50 + local_b4 * 4) = param_2[6];
  *(uint *)(iVar19 + 0x60 + local_b4 * 4) = param_1 * 2 | 1;
  *(uint *)(*(int *)(in_ECX + 0x234) + param_1 * 4) = uVar21 & 0x3fffffff | local_b4 << 0x1e;
  return uVar21;
}

