// rea decompile_all
// name: FUN_00c41750
// address: 0xc41750
// body: available
// range: 0xc41750-0xc41c40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c41750(uint param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  int *in_ECX;
  int iVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint local_5c;
  int local_58;
  
  uVar14 = param_1 >> 0x17 & 0xff;
  iVar15 = uVar14 - 0x7f;
  iVar22 = uVar14 - 0x97;
  uVar21 = ~(iVar22 >> 0x1f);
  bVar13 = (byte)(iVar22 >> 0x1f);
  bVar7 = 0x17U - (char)iVar15 & bVar13;
  uVar14 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  uVar24 = (-0x800000 >> ((bVar13 & 0xf7) - bVar7 & 0x1f) | uVar21) & (uVar14 & 0x7fffff | 0x800000)
  ;
  uVar14 = ((int)(((uVar24 * 2 - 1 | (int)uVar14 >> 0x1f) - uVar24) + 1 & ~(iVar15 >> 0x1f)) >>
           (bVar7 & 0x1f)) << ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar21 & 0x1f);
  iVar15 = in_ECX[9];
  uVar14 = ((int)uVar14 < 0) - 1 & uVar14;
  iVar22 = uVar14 + 1;
  if (iVar15 <= iVar22) {
    iVar22 = iVar15 + -1;
    uVar14 = iVar15 - 2;
  }
  iVar23 = in_ECX[8];
  fVar19 = 0.0;
  iVar16 = iVar22 * 0x10;
  pfVar17 = (float *)(uVar14 * 0x10 + iVar23);
  local_5c = iVar22;
  local_58 = iVar16;
  while( true ) {
    local_58 = local_58 + 0x10;
    local_5c = local_5c + 1;
    while( true ) {
      fVar4 = *(float *)(iVar23 + iVar16) - *pfVar17;
      fVar3 = *(float *)(iVar23 + 4 + iVar16) - pfVar17[1];
      fVar2 = *(float *)(iVar23 + 8 + iVar16) - pfVar17[2];
      fVar1 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
      fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
      fVar20 = fVar20 * (2.0 - fVar20 * fVar1);
      fVar20 = (2.0 - fVar1 * fVar20) * fVar20 *
               ((param_2[1] - pfVar17[1]) * fVar3 + (*param_2 - *pfVar17) * fVar4 +
               fVar2 * (param_2[2] - pfVar17[2]));
      if (0.0 <= fVar20) break;
      if (uVar14 == 0) goto LAB_00c41b7e;
      local_5c = local_5c + -1;
      local_58 = local_58 + -0x10;
      uVar14 = uVar14 - 1;
      pfVar17 = pfVar17 + -4;
      iVar22 = iVar22 + -1;
      iVar16 = iVar16 + -0x10;
    }
    iVar6 = in_ECX[8];
    fVar5 = *param_2 - *(float *)(iVar6 + iVar16);
    fVar10 = param_2[1] - *(float *)(iVar6 + 4 + iVar16);
    fVar11 = param_2[2] - *(float *)(iVar6 + 8 + iVar16);
    fVar1 = fVar11 * fVar2 + fVar10 * fVar3 + fVar5 * fVar4;
    if ((!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) || (iVar15 <= (int)local_5c))
    goto LAB_00c41b7e;
    iVar6 = in_ECX[8];
    fVar20 = *(float *)(local_58 + iVar6) - *(float *)(iVar16 + iVar6);
    fVar1 = *(float *)(local_58 + 4 + iVar6) - *(float *)(iVar16 + 4 + iVar6);
    fVar12 = *(float *)(local_58 + 8 + iVar6) - *(float *)(iVar16 + 8 + iVar6);
    if (fVar12 * fVar11 + fVar1 * fVar10 + fVar20 * fVar5 <= 0.0) break;
    uVar14 = uVar14 + 1;
    pfVar17 = pfVar17 + 4;
    iVar22 = iVar22 + 1;
    iVar16 = iVar16 + 0x10;
  }
  fVar18 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
  if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
    fVar8 = fVar18 * 0.5;
    fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar18 = fVar18 * 1.5 - fVar18 * fVar8 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar8 * fVar18 * fVar18;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar8;
  }
  else {
    fVar18 = fVar19;
  }
  fVar8 = fVar12 * fVar12 + fVar1 * fVar1 + fVar20 * fVar20;
  if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
    fVar9 = fVar8 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar9 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar9 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar9;
  }
  if (-(fVar19 * fVar20 * fVar5 + fVar1 * fVar19 * fVar10 + fVar12 * fVar19 * fVar11) <=
      fVar11 * fVar2 * fVar18 + fVar10 * fVar18 * fVar3 + fVar5 * fVar18 * fVar4) {
    fVar20 = 0.01;
    uVar14 = uVar14 + 1;
    iVar22 = iVar22 + 1;
LAB_00c41b7e:
    local_5c = uVar14;
  }
  else {
    fVar20 = 0.99;
    local_5c = uVar14;
  }
  iVar15 = in_ECX[8];
  iVar23 = iVar22 * 0x10 + iVar15;
  pfVar17 = (float *)(local_5c * 0x10 + iVar15);
  fVar19 = *(float *)(iVar23 + 4);
  fVar1 = pfVar17[1];
  fVar2 = *(float *)(iVar23 + 8);
  fVar3 = pfVar17[2];
  fVar4 = *(float *)(iVar23 + 0xc);
  fVar5 = pfVar17[3];
  *param_3 = (*(float *)(iVar22 * 0x10 + iVar15) - *(float *)(local_5c * 0x10 + iVar15)) * fVar20 +
             *pfVar17;
  param_3[1] = (fVar19 - fVar1) * fVar20 + pfVar17[1];
  param_3[2] = (fVar2 - fVar3) * fVar20 + pfVar17[2];
  param_3[3] = (fVar4 - fVar5) * fVar20 + pfVar17[3];
  fVar20 = fVar20 + (float)(int)local_5c;
  if ((char)in_ECX[3] != '\0') {
    fVar19 = (float)(in_ECX[9] + -1);
    if (fVar20 < 0.25) {
      (**(code **)(*in_ECX + 0x14))(fVar19 - (1.0 - fVar20),param_2,param_3);
      return;
    }
    if (fVar19 - 0.25 < fVar20) {
      (**(code **)(*in_ECX + 0x14))(1.0 - (fVar19 - fVar20),param_2,param_3);
      return;
    }
  }
  return;
}

