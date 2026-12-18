// rea decompile_all
// name: FUN_00efa6f0
// address: 0xefa6f0
// body: available
// range: 0xefa6f0-0xefac86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efa6f0(undefined1 *param_1,float param_2,int *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint local_5c;
  float local_58;
  uint local_54;
  int local_48;
  
  iVar1 = *param_3;
  if ((2 < param_3[2]) || (2 < *(int *)(param_4 + 8))) {
LAB_00efac57:
    *param_1 = 0;
    return;
  }
  local_5c = 0;
  local_48 = 3;
  if (param_3[2] == 2) {
    puVar2 = (ushort *)param_3[1];
    uVar19 = (uint)*puVar2;
    uVar21 = (uint)puVar2[(uint)puVar2[1] * 4];
    uVar20 = uVar19;
    if (uVar21 < uVar19) {
      uVar20 = uVar21;
      uVar21 = uVar19;
    }
    local_54 = (uint)**(ushort **)(param_4 + 4);
    if (*(int *)(param_4 + 8) == 2) {
      uVar19 = (uint)*(ushort *)
                      (*(int *)(param_4 + 4) + (uint)*(ushort *)(*(int *)(param_4 + 4) + 2) * 8);
      local_5c = uVar19;
      if (uVar19 < local_54) {
        local_5c = local_54;
        local_54 = uVar19;
      }
      local_48 = 4;
    }
  }
  else {
    if (*(int *)(param_4 + 8) != 2) {
      FUN_00f03940(*(undefined2 *)param_3[1],**(undefined2 **)(param_4 + 4));
      *param_1 = 1;
      return;
    }
    uVar19 = (uint)*(ushort *)param_3[1];
    puVar2 = *(ushort **)(param_4 + 4);
    uVar21 = (uint)puVar2[(uint)puVar2[1] * 4];
    local_54 = (uint)*puVar2;
    uVar20 = uVar19;
    if (uVar21 < uVar19) {
      uVar20 = uVar21;
      uVar21 = uVar19;
    }
  }
  pfVar14 = (float *)(uVar21 * 0x10 + iVar1);
  fVar3 = *(float *)(uVar21 * 0x10 + iVar1) - *(float *)(uVar20 * 0x10 + iVar1);
  pfVar15 = (float *)(uVar20 * 0x10 + iVar1);
  fVar8 = pfVar14[1] - pfVar15[1];
  pfVar12 = (float *)(local_54 * 0x10 + iVar1);
  fVar9 = pfVar14[2] - pfVar15[2];
  fVar7 = *pfVar12 - *pfVar14;
  fVar10 = pfVar12[1] - pfVar14[1];
  fVar11 = pfVar12[2] - pfVar14[2];
  fVar5 = fVar9 * fVar9 + fVar8 * fVar8 + fVar3 * fVar3;
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar4 * fVar16 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar4 * fVar16 * fVar16;
    fVar4 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar4;
  }
  fVar5 = fVar5 * fVar4;
  fVar16 = fVar11 * fVar11 + fVar10 * fVar10 + fVar7 * fVar7;
  if (0.0 < fVar16) {
    fVar6 = fVar16 * 0.5;
    fVar17 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
    fVar17 = fVar17 * 1.5 - fVar17 * fVar6 * fVar17 * fVar17;
    fVar17 = fVar17 * 1.5 - fVar17 * fVar6 * fVar17 * fVar17;
    fVar6 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar6;
  }
  else {
    fVar6 = 0.0;
  }
  fVar16 = fVar16 * fVar6;
  fVar17 = (pfVar15[2] - pfVar12[2]) * (pfVar15[2] - pfVar12[2]) +
           (pfVar15[1] - pfVar12[1]) * (pfVar15[1] - pfVar12[1]) +
           (*pfVar15 - *pfVar12) * (*pfVar15 - *pfVar12);
  if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
    fVar13 = fVar17 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar13 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar13 * fVar18 * fVar18;
    local_58 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar13;
  }
  else {
    local_58 = 0.0;
  }
  local_58 = local_58 * fVar17;
  fVar17 = fVar6 * fVar7 - fVar4 * fVar3;
  fVar3 = fVar10 * fVar6 - fVar8 * fVar4;
  fVar4 = fVar11 * fVar6 - fVar9 * fVar4;
  if (param_2 <= fVar17 * fVar17 + fVar3 * fVar3 + fVar4 * fVar4) goto LAB_00efac57;
  if (local_48 == 4) {
    pfVar12 = (float *)(iVar1 + local_5c * 0x10);
    fVar8 = *(float *)(iVar1 + local_5c * 0x10) - *pfVar14;
    fVar4 = pfVar12[1] - pfVar14[1];
    fVar9 = pfVar12[2] - pfVar14[2];
    fVar3 = fVar9 * fVar9 + fVar8 * fVar8 + fVar4 * fVar4;
    if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
      fVar17 = fVar3 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar17 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar17 * fVar13 * fVar13;
      fVar17 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar17;
    }
    else {
      fVar17 = 0.0;
    }
    fVar7 = fVar6 * fVar7 - fVar17 * fVar8;
    fVar8 = fVar10 * fVar6 - fVar4 * fVar17;
    fVar4 = fVar11 * fVar6 - fVar9 * fVar17;
    if (param_2 <= fVar7 * fVar7 + fVar8 * fVar8 + fVar4 * fVar4) goto LAB_00efac57;
    if (fVar16 < fVar3 * fVar17) {
      local_58 = (*pfVar15 - *pfVar12) * (*pfVar15 - *pfVar12) +
                 (pfVar15[1] - pfVar12[1]) * (pfVar15[1] - pfVar12[1]) +
                 (pfVar15[2] - pfVar12[2]) * (pfVar15[2] - pfVar12[2]);
      goto LAB_00efaba9;
    }
  }
  local_5c = local_54;
LAB_00efaba9:
  fVar3 = local_58;
  if (local_58 < fVar16) {
    fVar3 = fVar16;
  }
  if (fVar3 < fVar5) {
    fVar3 = fVar5;
  }
  if (fVar3 == fVar5) {
    FUN_00f03940(uVar20,uVar21);
    *param_1 = 1;
    return;
  }
  if (fVar3 == fVar16) {
    FUN_00f03940(uVar21,local_5c);
    *param_1 = 1;
    return;
  }
  if (local_58 == fVar3) {
    FUN_00f03940(local_5c,uVar20);
  }
  *param_1 = 1;
  return;
}

