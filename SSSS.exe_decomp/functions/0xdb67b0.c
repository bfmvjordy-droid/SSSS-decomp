// rea decompile_all
// name: FUN_00db67b0
// address: 0xdb67b0
// body: available
// range: 0xdb67b0-0xdb6d7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db67b0(int param_1,int param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  sbyte sVar7;
  sbyte sVar8;
  uint uVar9;
  byte bVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int local_48;
  
  pfVar1 = *(float **)(param_1 + 0x60);
  iVar19 = 0;
  iVar14 = 0;
  if ((*pfVar1 != 0.0) && (iVar14 = 1, *pfVar1 < 0.0)) {
    iVar19 = 1;
  }
  local_48 = 0;
  if (pfVar1[1] != 0.0) {
    iVar14 = iVar14 + 1;
    local_48 = 1;
    if (pfVar1[1] < 0.0) {
      iVar19 = iVar19 + 1;
    }
  }
  if (pfVar1[2] != 0.0) {
    iVar14 = iVar14 + 1;
    local_48 = 2;
    if (pfVar1[2] < 0.0) {
      iVar19 = iVar19 + 1;
    }
  }
  if (iVar14 == 1) {
    fVar2 = (*(float *)(param_1 + 100) - *(float *)(in_ECX + 0x30 + local_48 * 4)) *
            *(float *)(in_ECX + 0x3c);
    uVar23 = (uint)fVar2 >> 0x17 & 0xff;
    uVar11 = (int)(uVar23 - 0x97) >> 0x1f;
    uVar20 = ~uVar11;
    uVar9 = uVar23 - 0x96 & uVar20;
    uVar11 = 0x17 - (uVar23 - 0x7f) & uVar11;
    uVar11 = (-(uint)(0x1f < (int)uVar11) | uVar11) & 0x1f;
    sVar7 = (sbyte)uVar11;
    uVar15 = (uint)fVar2 & ~((int)ABS(fVar2) + -1 >> 0x1f);
    uVar20 = -0x800000 >> (((byte)((int)(uVar23 - 0x97) >> 0x1f) & 0xf7) - sVar7 & 0x1f) | uVar20;
    uVar16 = (uVar15 & 0x7fffff | 0x800000) & uVar20;
    fVar2 = (*(float *)(param_1 + 0x68) - *(float *)(in_ECX + 0x30 + local_48 * 4)) *
            *(float *)(in_ECX + 0x3c);
    uVar18 = (uint)fVar2 >> 0x17 & 0xff;
    uVar12 = (int)(uVar18 - 0x97) >> 0x1f;
    uVar13 = ~uVar12;
    uVar17 = uVar18 - 0x96 & uVar13;
    uVar12 = 0x17 - (uVar18 - 0x7f) & uVar12;
    uVar21 = (uint)fVar2 & ~((int)ABS(fVar2) + -1 >> 0x1f);
    uVar12 = (-(uint)(0x1f < (int)uVar12) | uVar12) & 0x1f;
    sVar8 = (sbyte)uVar12;
    uVar13 = -0x800000 >> (((byte)((int)(uVar18 - 0x97) >> 0x1f) & 0xf7) - sVar8 & 0x1f) | uVar13;
    uVar22 = (uVar21 & 0x7fffff | 0x800000) & uVar13;
    iVar14 = *(int *)(param_2 + 0x28 + local_48 * 4);
    bVar10 = (byte)*(undefined4 *)(param_2 + 0x24);
    iVar19 = (int)(((((int)(((uVar16 * 2 - 1 | (int)uVar15 >> 0x1f) - uVar16) + 1 &
                           ~((int)(uVar23 - 0x7f) >> 0x1f)) >> sVar7) <<
                    ((-(0x1f < (int)uVar9) | (byte)uVar9) & 0x1f)) -
                   (~((int)((~uVar20 & uVar15) - 1 & uVar20 + 1 | uVar11 - 1) >> 0x1f) &
                    (int)uVar15 >> 0x1f & 1U)) - iVar14) >> (bVar10 & 0x1f);
    iVar14 = ((int)(((((int)(((uVar22 * 2 - 1 | (int)uVar21 >> 0x1f) - uVar22) + 1 &
                            ~((int)(uVar18 - 0x7f) >> 0x1f)) >> sVar8) <<
                     ((-(0x1f < (int)uVar17) | (byte)uVar17) & 0x1f)) -
                    (~((int)((~uVar13 & uVar21) - 1 & uVar13 + 1 | uVar12 - 1) >> 0x1f) &
                     (int)uVar21 >> 0x1f & 1U)) - iVar14) >> (bVar10 & 0x1f)) + 1;
    if (iVar19 < 1) {
      iVar19 = 0;
    }
    else if (0xfe < iVar19) {
      iVar19 = 0xff;
    }
    if (iVar14 < 1) {
      iVar14 = 0;
    }
    else if (0xfe < iVar14) {
      iVar14 = 0xff;
    }
    *param_4 = iVar19;
    *param_3 = iVar14;
    if (*param_4 < 0) {
      *param_4 = 0;
      return;
    }
  }
  else {
    if (*(float *)(in_ECX + 0x3c) == 0.0) {
      fVar2 = 3.40282e+38;
    }
    else {
      fVar2 = 1.0 / *(float *)(in_ECX + 0x3c);
    }
    fVar2 = *pfVar1 * ((float)*(int *)(param_2 + 0x28) * fVar2 + *(float *)(in_ECX + 0x30)) +
            pfVar1[1] * ((float)*(int *)(param_2 + 0x2c) * fVar2 + *(float *)(in_ECX + 0x34)) +
            pfVar1[2] * ((float)*(int *)(param_2 + 0x30) * fVar2 + *(float *)(in_ECX + 0x38));
    fVar6 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f));
    if (iVar14 == 2) {
      fVar3 = 1.4142135;
      fVar5 = 0.5;
    }
    else if (iVar14 == 3) {
      fVar3 = 1.7320508;
      fVar5 = 0.33333334;
    }
    else {
      fVar5 = 1.0;
      fVar3 = 1.0;
    }
    fVar4 = fVar3 * (((*(float *)(param_1 + 100) - fVar2) * *(float *)(in_ECX + 0x3c)) / fVar6);
    fVar3 = fVar3 * (((*(float *)(param_1 + 0x68) - fVar2) * *(float *)(in_ECX + 0x3c)) / fVar6);
    if (iVar19 != 0) {
      fVar4 = (float)(iVar19 * 0xff) + fVar4;
      fVar3 = (float)(iVar19 * 0xff) + fVar3;
    }
    fVar4 = fVar5 * fVar4;
    fVar3 = fVar3 * fVar5;
    uVar13 = (uint)fVar4 >> 0x17 & 0xff;
    uVar9 = (int)(uVar13 - 0x97) >> 0x1f;
    uVar11 = 0x17 - (uVar13 - 0x7f) & uVar9;
    uVar9 = ~uVar9;
    uVar15 = uVar13 - 0x96 & uVar9;
    uVar11 = (-(uint)(0x1f < (int)uVar11) | uVar11) & 0x1f;
    sVar7 = (sbyte)uVar11;
    uVar16 = (uint)fVar4 & ~((int)ABS(fVar4) + -1 >> 0x1f);
    uVar9 = -0x800000 >> (((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0xf7) - sVar7 & 0x1f) | uVar9;
    uVar17 = (uVar16 & 0x7fffff | 0x800000) & uVar9;
    uVar12 = (uint)fVar3 >> 0x17 & 0xff;
    iVar19 = (((int)(((uVar17 * 2 - 1 | (int)uVar16 >> 0x1f) - uVar17) + 1 &
                    ~((int)(uVar13 - 0x7f) >> 0x1f)) >> sVar7) <<
             ((-(0x1f < (int)uVar15) | (byte)uVar15) & 0x1f)) -
             (~((int)((~uVar9 & uVar16) - 1 & uVar9 + 1 | uVar11 - 1) >> 0x1f) & (int)uVar16 >> 0x1f
             & 1U);
    uVar11 = (int)(uVar12 - 0x97) >> 0x1f;
    uVar9 = ~uVar11;
    uVar13 = uVar12 - 0x96 & uVar9;
    uVar11 = 0x17 - (uVar12 - 0x7f) & uVar11;
    uVar11 = (uVar11 | -(uint)(0x1f < (int)uVar11)) & 0x1f;
    sVar7 = (sbyte)uVar11;
    uVar16 = (uint)fVar3 & ~((int)ABS(fVar3) + -1 >> 0x1f);
    uVar9 = -0x800000 >> (((byte)((int)(uVar12 - 0x97) >> 0x1f) & 0xf7) - sVar7 & 0x1f) | uVar9;
    uVar15 = uVar9 & (uVar16 & 0x7fffff | 0x800000);
    iVar14 = ((((int)(((uVar15 * 2 - 1 | (int)uVar16 >> 0x1f) - uVar15) + 1 &
                     ~((int)(uVar12 - 0x7f) >> 0x1f)) >> sVar7) <<
              (((byte)uVar13 | -(0x1f < (int)uVar13)) & 0x1f)) -
             (~((int)((~uVar9 & uVar16) - 1 & uVar9 + 1 | uVar11 - 1) >> 0x1f) & (int)uVar16 >> 0x1f
             & 1U)) + 1;
    if (iVar19 < 1) {
      iVar19 = 0;
    }
    else if (0xfe < iVar19) {
      iVar19 = 0xff;
    }
    if (iVar14 < 1) {
      *param_4 = iVar19;
      *param_3 = 0;
      return;
    }
    if (0xfe < iVar14) {
      iVar14 = 0xff;
    }
    *param_4 = iVar19;
    *param_3 = iVar14;
  }
  return;
}

