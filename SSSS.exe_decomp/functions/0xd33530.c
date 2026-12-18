// rea decompile_all
// name: FUN_00d33530
// address: 0xd33530
// body: available
// range: 0xd33530-0xd33cc4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d33853) */

int FUN_00d33530(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  float local_68;
  float local_34 [4];
  int local_24 [8];
  
  local_68 = DAT_01b057d0;
  fVar3 = 0.0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_34[0] = (in_ECX[0x30] - *in_ECX) * (in_ECX[0x30] - *in_ECX) +
                (in_ECX[0x31] - in_ECX[1]) * (in_ECX[0x31] - in_ECX[1]) +
                (in_ECX[0x32] - in_ECX[2]) * (in_ECX[0x32] - in_ECX[2]);
  fVar13 = fVar3;
  if (0.0 < local_34[0]) {
    fVar13 = local_34[0];
  }
  if (local_34[0] < DAT_01b057d0) {
    local_68 = local_34[0];
  }
  local_34[1] = (in_ECX[0x30] - in_ECX[0xc]) * (in_ECX[0x30] - in_ECX[0xc]) +
                (in_ECX[0x31] - in_ECX[0xd]) * (in_ECX[0x31] - in_ECX[0xd]) +
                (in_ECX[0x32] - in_ECX[0xe]) * (in_ECX[0x32] - in_ECX[0xe]);
  fVar2 = fVar13;
  if (fVar13 < local_34[1]) {
    fVar2 = local_34[1];
  }
  uVar10 = (uint)(fVar13 < local_34[1]);
  bVar1 = local_68 <= local_34[1];
  if (!bVar1) {
    local_68 = local_34[1];
  }
  uVar11 = (uint)!bVar1;
  local_34[2] = (in_ECX[0x30] - in_ECX[0x18]) * (in_ECX[0x30] - in_ECX[0x18]) +
                (in_ECX[0x31] - in_ECX[0x19]) * (in_ECX[0x31] - in_ECX[0x19]) +
                (in_ECX[0x32] - in_ECX[0x1a]) * (in_ECX[0x32] - in_ECX[0x1a]);
  if (fVar2 < local_34[2]) {
    uVar10 = 2;
    fVar2 = local_34[2];
  }
  if (local_34[2] < local_68) {
    uVar11 = 2;
    local_68 = local_34[2];
  }
  local_34[3] = (in_ECX[0x30] - in_ECX[0x24]) * (in_ECX[0x30] - in_ECX[0x24]) +
                (in_ECX[0x31] - in_ECX[0x25]) * (in_ECX[0x31] - in_ECX[0x25]) +
                (in_ECX[0x32] - in_ECX[0x26]) * (in_ECX[0x32] - in_ECX[0x26]);
  if (fVar2 < local_34[3]) {
    uVar10 = 3;
    fVar2 = local_34[3];
  }
  if (local_34[3] < local_68) {
    uVar11 = 3;
    local_68 = local_34[3];
  }
  fVar13 = in_ECX[0x37];
  local_24[uVar10] = 1;
  fVar13 = fVar13 - in_ECX[uVar11 * 0xc + 7];
  pfVar9 = in_ECX + uVar10 * 0xc;
  iVar12 = 4;
  fVar2 = fVar2 * 1.05;
  if ((local_24[0] == 0) &&
     (fVar6 = (*pfVar9 - *in_ECX) * (*pfVar9 - *in_ECX) +
              (pfVar9[1] - in_ECX[1]) * (pfVar9[1] - in_ECX[1]) +
              (pfVar9[2] - in_ECX[2]) * (pfVar9[2] - in_ECX[2]), fVar2 < fVar6)) {
    iVar12 = 0;
    fVar2 = fVar6;
  }
  if ((local_24[1] == 0) &&
     (fVar6 = (*pfVar9 - in_ECX[0xc]) * (*pfVar9 - in_ECX[0xc]) +
              (pfVar9[1] - in_ECX[0xd]) * (pfVar9[1] - in_ECX[0xd]) +
              (pfVar9[2] - in_ECX[0xe]) * (pfVar9[2] - in_ECX[0xe]), fVar2 < fVar6)) {
    iVar12 = 1;
    fVar2 = fVar6;
  }
  if ((local_24[2] == 0) &&
     (fVar6 = (*pfVar9 - in_ECX[0x18]) * (*pfVar9 - in_ECX[0x18]) +
              (pfVar9[1] - in_ECX[0x19]) * (pfVar9[1] - in_ECX[0x19]) +
              (pfVar9[2] - in_ECX[0x1a]) * (pfVar9[2] - in_ECX[0x1a]), fVar2 < fVar6)) {
    iVar12 = 2;
    fVar2 = fVar6;
  }
  if ((local_24[3] == 0) &&
     (fVar6 = (*pfVar9 - in_ECX[0x24]) * (*pfVar9 - in_ECX[0x24]) +
              (pfVar9[1] - in_ECX[0x25]) * (pfVar9[1] - in_ECX[0x25]) +
              (pfVar9[2] - in_ECX[0x26]) * (pfVar9[2] - in_ECX[0x26]), fVar2 < fVar6)) {
    iVar12 = 3;
    fVar2 = fVar6;
  }
  if (fVar2 < (*pfVar9 - in_ECX[0x30]) * (*pfVar9 - in_ECX[0x30]) +
              (pfVar9[1] - in_ECX[0x31]) * (pfVar9[1] - in_ECX[0x31]) +
              (pfVar9[2] - in_ECX[0x32]) * (pfVar9[2] - in_ECX[0x32])) {
    iVar12 = 4;
  }
  fVar2 = *pfVar9 - in_ECX[iVar12 * 0xc];
  local_24[iVar12] = 1;
  iVar14 = 0;
  fVar8 = pfVar9[1] - in_ECX[iVar12 * 0xc + 1];
  fVar6 = pfVar9[2] - in_ECX[iVar12 * 0xc + 2];
  if ((local_24[0] == 0) &&
     (fVar7 = (in_ECX[1] - pfVar9[1]) * fVar6 - (in_ECX[2] - pfVar9[2]) * fVar8,
     fVar4 = (in_ECX[2] - pfVar9[2]) * fVar2 - fVar6 * (*in_ECX - *pfVar9),
     fVar5 = fVar8 * (*in_ECX - *pfVar9) - (in_ECX[1] - pfVar9[1]) * fVar2,
     fVar4 = fVar7 * fVar7 + fVar4 * fVar4 + fVar5 * fVar5, 0.0 < fVar4)) {
    fVar3 = fVar4;
  }
  if ((local_24[1] == 0) &&
     (fVar7 = (in_ECX[0xd] - pfVar9[1]) * fVar6 - (in_ECX[0xe] - pfVar9[2]) * fVar8,
     fVar5 = (in_ECX[0xe] - pfVar9[2]) * fVar2 - fVar6 * (in_ECX[0xc] - *pfVar9),
     fVar4 = fVar8 * (in_ECX[0xc] - *pfVar9) - (in_ECX[0xd] - pfVar9[1]) * fVar2,
     fVar4 = fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4, fVar3 < fVar4)) {
    iVar14 = 1;
    fVar3 = fVar4;
  }
  if ((local_24[2] == 0) &&
     (fVar7 = (in_ECX[0x19] - pfVar9[1]) * fVar6 - (in_ECX[0x1a] - pfVar9[2]) * fVar8,
     fVar4 = (in_ECX[0x1a] - pfVar9[2]) * fVar2 - fVar6 * (in_ECX[0x18] - *pfVar9),
     fVar5 = fVar8 * (in_ECX[0x18] - *pfVar9) - (in_ECX[0x19] - pfVar9[1]) * fVar2,
     fVar4 = fVar7 * fVar7 + fVar4 * fVar4 + fVar5 * fVar5, fVar3 < fVar4)) {
    iVar14 = 2;
    fVar3 = fVar4;
  }
  if ((local_24[3] == 0) &&
     (fVar7 = (in_ECX[0x25] - pfVar9[1]) * fVar6 - (in_ECX[0x26] - pfVar9[2]) * fVar8,
     fVar5 = (in_ECX[0x26] - pfVar9[2]) * fVar2 - fVar6 * (in_ECX[0x24] - *pfVar9),
     fVar4 = fVar8 * (in_ECX[0x24] - *pfVar9) - (in_ECX[0x25] - pfVar9[1]) * fVar2,
     fVar4 = fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4, fVar3 < fVar4)) {
    iVar14 = 3;
    fVar3 = fVar4;
  }
  if ((local_24[4] == 0) &&
     (fVar4 = (in_ECX[0x31] - pfVar9[1]) * fVar6 - (in_ECX[0x32] - pfVar9[2]) * fVar8,
     fVar6 = (in_ECX[0x32] - pfVar9[2]) * fVar2 - fVar6 * (in_ECX[0x30] - *pfVar9),
     fVar2 = fVar8 * (in_ECX[0x30] - *pfVar9) - (in_ECX[0x31] - pfVar9[1]) * fVar2,
     fVar3 < fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2)) {
    iVar14 = 4;
  }
  fVar3 = 0.0;
  local_24[iVar14] = 1;
  iVar12 = 0;
  pfVar9 = in_ECX + iVar14 * 0xc;
  if ((local_24[0] == 0) &&
     (fVar2 = (*pfVar9 - *in_ECX) * (*pfVar9 - *in_ECX) +
              (pfVar9[1] - in_ECX[1]) * (pfVar9[1] - in_ECX[1]) +
              (pfVar9[2] - in_ECX[2]) * (pfVar9[2] - in_ECX[2]), 0.0 < fVar2)) {
    fVar3 = fVar2;
  }
  if ((local_24[1] == 0) &&
     (fVar2 = (*pfVar9 - in_ECX[0xc]) * (*pfVar9 - in_ECX[0xc]) +
              (pfVar9[1] - in_ECX[0xd]) * (pfVar9[1] - in_ECX[0xd]) +
              (pfVar9[2] - in_ECX[0xe]) * (pfVar9[2] - in_ECX[0xe]), fVar3 < fVar2)) {
    iVar12 = 1;
    fVar3 = fVar2;
  }
  if ((local_24[2] == 0) &&
     (fVar2 = (*pfVar9 - in_ECX[0x18]) * (*pfVar9 - in_ECX[0x18]) +
              (pfVar9[1] - in_ECX[0x19]) * (pfVar9[1] - in_ECX[0x19]) +
              (pfVar9[2] - in_ECX[0x1a]) * (pfVar9[2] - in_ECX[0x1a]), fVar3 < fVar2)) {
    iVar12 = 2;
    fVar3 = fVar2;
  }
  if ((local_24[3] == 0) &&
     (fVar2 = (*pfVar9 - in_ECX[0x24]) * (*pfVar9 - in_ECX[0x24]) +
              (pfVar9[1] - in_ECX[0x25]) * (pfVar9[1] - in_ECX[0x25]) +
              (pfVar9[2] - in_ECX[0x26]) * (pfVar9[2] - in_ECX[0x26]), fVar3 < fVar2)) {
    iVar12 = 3;
    fVar3 = fVar2;
  }
  if ((local_24[4] == 0) &&
     (fVar3 < (*pfVar9 - in_ECX[0x30]) * (*pfVar9 - in_ECX[0x30]) +
              (pfVar9[1] - in_ECX[0x31]) * (pfVar9[1] - in_ECX[0x31]) +
              (pfVar9[2] - in_ECX[0x32]) * (pfVar9[2] - in_ECX[0x32]))) {
    iVar12 = 4;
  }
  local_24[iVar12] = 1;
  if (((local_24[4] == 0) && (fVar13 < 0.0)) && (local_68 < fVar13 * 526.0 * fVar13)) {
    iVar14 = 0;
    iVar12 = 4;
    pfVar9 = in_ECX + 7;
    fVar13 = 0.030461743;
    do {
      fVar3 = (*pfVar9 - in_ECX[0x37]) * (*pfVar9 - in_ECX[0x37]) + 1e-09;
      if (fVar13 * local_34[iVar14] < fVar3) {
        fVar2 = local_34[iVar14] + 1e-09;
        fVar13 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        fVar13 = (2.0 - fVar13 * fVar2) * fVar13;
        fVar13 = (2.0 - fVar13 * fVar2) * fVar13;
        fVar13 = fVar13 * (2.0 - fVar13 * fVar2) * fVar3;
        iVar12 = iVar14;
      }
      iVar14 = iVar14 + 1;
      pfVar9 = pfVar9 + 0xc;
    } while (iVar14 < 4);
    return iVar12;
  }
  iVar12 = 0;
  do {
    if (local_24[iVar12] == 0) {
      return iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 5);
  return 0;
}

