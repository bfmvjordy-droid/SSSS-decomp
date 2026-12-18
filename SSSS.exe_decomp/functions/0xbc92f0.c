// rea decompile_all
// name: FUN_00bc92f0
// address: 0xbc92f0
// body: available
// range: 0xbc92f0-0xbc95ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc92f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  int in_ECX;
  float fVar13;
  int iVar14;
  int iVar15;
  
  fVar1 = *(float *)(in_ECX + 0x48) * param_1[2] +
          param_1[1] * *(float *)(in_ECX + 0x44) + *param_1 * *(float *)(in_ECX + 0x40);
  fVar8 = *(float *)(in_ECX + 0x58) * param_1[2] +
          *(float *)(in_ECX + 0x54) * param_1[1] + *param_1 * *(float *)(in_ECX + 0x50);
  fVar13 = fVar1 * fVar1 + fVar8 * fVar8;
  if ((NAN(_DAT_01b05800) || NAN(fVar13)) || _DAT_01b05800 < fVar13 == (_DAT_01b05800 == fVar13)) {
    fVar8 = 0.0;
    fVar13 = DAT_01b055f0;
  }
  else {
    fVar2 = fVar13 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar2;
    fVar8 = fVar13 * fVar8;
    fVar13 = fVar13 * fVar1;
    if (NAN(fVar8) || 0.0 < fVar8 == (fVar8 == 0.0)) {
      bVar9 = 0;
      goto LAB_00bc93d8;
    }
  }
  bVar9 = 1;
LAB_00bc93d8:
  fVar1 = 0.0;
  fVar2 = ABS(fVar13);
  if (fVar2 < ABS(fVar8)) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0xf;
  }
  if (iVar14 != 0) {
    fVar2 = ABS(fVar8);
  }
  fVar8 = (fVar2 * _DAT_01ed0598 - _DAT_01ed05a0) + 0.05;
  iVar15 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  if (iVar15 < 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (uint)fVar8 & 0x7fffff | 0x800000;
    if (iVar15 < 0x18) {
      iVar15 = (int)uVar10 >> (0x17U - (char)iVar15 & 0x1f);
    }
    else {
      iVar15 = uVar10 << ((char)((uint)fVar8 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar10 = (((-(uint)(((uint)fVar8 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar15 ^ (uint)fVar8)
             & 0x7fffffff ^ (uint)fVar8;
  }
  uVar10 = ((uint)(iVar14 != 0) +
           ((uint)(!NAN(fVar13) && 0.0 < fVar13 != (fVar13 == 0.0)) +
           ((uint)bVar9 +
           (uint)((*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28)) * param_1[2] +
                  param_1[1] * (*(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24)) +
                  *param_1 * (*(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20)) <= 0.0) * 2) *
           2) * 2) * 0x10 + uVar10;
  uVar11 = uVar10 & 0xffff;
  fVar8 = ((float)(uVar10 & 0xf) + _DAT_01b056e0) * _DAT_01ed059c;
  fVar13 = DAT_01b055f0 - fVar8 * fVar8;
  if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
    fVar1 = SQRT(fVar13);
  }
  fVar13 = fVar1;
  if ((uVar11 >> 4 & 1) == 0) {
    fVar13 = fVar8;
    fVar8 = fVar1;
  }
  if ((uVar11 >> 6 & 1) == 0) {
    fVar8 = -fVar8;
  }
  if ((uVar11 >> 5 & 1) == 0) {
    fVar13 = -fVar13;
  }
  fVar1 = *(float *)(in_ECX + 0x44);
  pfVar12 = (float *)((3 - (uVar11 >> 7 & 1)) * 0x10 + in_ECX);
  fVar2 = *(float *)(in_ECX + 0x48);
  fVar3 = *(float *)(in_ECX + 0x4c);
  fVar4 = *(float *)(in_ECX + 0x54);
  fVar5 = *(float *)(in_ECX + 0x58);
  fVar6 = *(float *)(in_ECX + 0x5c);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_2 = *pfVar12 +
             fVar7 * (fVar8 * *(float *)(in_ECX + 0x50) + fVar13 * *(float *)(in_ECX + 0x40));
  param_2[1] = (fVar4 * fVar8 + fVar13 * fVar1) * fVar7 + pfVar12[1];
  param_2[2] = (fVar13 * fVar2 + fVar5 * fVar8) * fVar7 + pfVar12[2];
  param_2[3] = fVar7 * (fVar6 * fVar8 + fVar3 * fVar13) + pfVar12[3];
  param_2[3] = (float)(uVar10 | 0x3f000000);
  return;
}

