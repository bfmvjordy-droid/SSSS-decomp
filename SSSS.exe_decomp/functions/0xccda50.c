// rea decompile_all
// name: FUN_00ccda50
// address: 0xccda50
// body: available
// range: 0xccda50-0xcce0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ccda50(float *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  uint uVar13;
  int *in_ECX;
  float fVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float local_98;
  
  uVar15 = 0;
  iVar16 = 0;
  if (0 < in_ECX[3]) {
    iVar17 = 0;
    do {
      pfVar12 = (float *)(in_ECX[2] + iVar17);
      fVar1 = *(float *)(in_ECX[2] + iVar17) * *param_1;
      fVar14 = param_1[1] * pfVar12[1];
      fVar6 = param_1[2] * pfVar12[2];
      fVar5 = *pfVar12 * param_1[4];
      fVar7 = param_1[5] * pfVar12[1];
      fVar8 = param_1[6] * pfVar12[2];
      fVar9 = fVar5;
      if (fVar1 <= fVar5) {
        fVar9 = fVar1;
      }
      fVar10 = fVar7;
      if (fVar14 <= fVar7) {
        fVar10 = fVar14;
      }
      fVar11 = fVar8;
      if (fVar6 <= fVar8) {
        fVar11 = fVar6;
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      if (fVar7 < fVar14) {
        fVar7 = fVar14;
      }
      if (fVar8 < fVar6) {
        fVar8 = fVar6;
      }
      fVar1 = fVar10 + fVar9 + fVar11 + pfVar12[3];
      if ((int)((fVar7 + fVar5 + fVar8 + pfVar12[3]) * fVar1) < 0) {
        uVar13 = 2;
      }
      else if (0.0 < fVar1) {
        uVar13 = 0;
      }
      else {
        uVar13 = 1;
      }
      uVar15 = uVar15 | uVar13;
      if (uVar13 == 0) {
        return 0;
      }
      iVar16 = iVar16 + 1;
      iVar17 = iVar17 + 0x10;
    } while (iVar16 < in_ECX[3]);
  }
  if ((uVar15 & 2) != 0) {
    return 1;
  }
  fVar1 = param_1[9];
  piVar2 = (int *)in_ECX[1];
  if (fVar1 != 0.0) {
    iVar16 = *piVar2;
    local_98 = *(float *)((int)fVar1 * 0x30 + 0x24 + iVar16);
    pfVar12 = (float *)((int)fVar1 * 0x30 + iVar16);
    if (local_98 != 0.0) {
      while( true ) {
        if (*(int *)(iVar16 + 0x24 + (int)local_98 * 0x30) == 0) {
          piVar3 = (int *)*in_ECX;
          fVar14 = (float)piVar3[8] * *(float *)(iVar16 + (int)local_98 * 0x30);
          fVar6 = *(float *)(iVar16 + 4 + (int)local_98 * 0x30) * (float)piVar3[9];
          fVar5 = *(float *)(iVar16 + 8 + (int)local_98 * 0x30) * (float)piVar3[10];
          fVar7 = *(float *)(iVar16 + 0x10 + (int)local_98 * 0x30) * (float)piVar3[8];
          fVar8 = *(float *)(iVar16 + 0x14 + (int)local_98 * 0x30) * (float)piVar3[9];
          fVar9 = *(float *)(iVar16 + 0x18 + (int)local_98 * 0x30) * (float)piVar3[10];
          if (fVar14 <= fVar7) {
            fVar7 = fVar14;
          }
          if (fVar6 <= fVar8) {
            fVar8 = fVar6;
          }
          if (fVar5 <= fVar9) {
            fVar9 = fVar5;
          }
          piVar4 = (int *)piVar3[1];
          iVar17 = *piVar3;
          iVar16 = *(int *)(iVar16 + 0x28 + (int)local_98 * 0x30);
          uVar15 = piVar4[1];
          fVar9 = fVar8 + fVar7 + fVar9;
          fVar14 = DAT_01b05790 * fVar9;
          fVar6 = DAT_01b05794 * fVar9;
          fVar9 = fVar9 * DAT_01b05798;
          if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
          }
          *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar17 + iVar16 * 8);
          piVar4[1] = piVar4[1] + 1;
          if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
          }
          pfVar12 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
          *pfVar12 = fVar14;
          pfVar12[1] = fVar6;
          pfVar12[2] = fVar9;
          pfVar12[3] = (float)(uVar15 | 0x3f000000);
          piVar3[3] = piVar3[3] + 1;
        }
        iVar16 = *piVar2;
        fVar14 = *(float *)(iVar16 + 0x24 + (int)local_98 * 0x30);
        if (fVar14 == 0.0) {
          fVar14 = *(float *)(iVar16 + 0x20 + (int)local_98 * 0x30);
          while ((fVar6 = fVar14, fVar6 != fVar1 &&
                 (*(float *)(iVar16 + 0x28 + (int)fVar6 * 0x30) == local_98))) {
            local_98 = fVar6;
            fVar14 = *(float *)(iVar16 + 0x20 + (int)fVar6 * 0x30);
          }
          if (fVar6 == 0.0) {
            fVar14 = local_98;
          }
          else {
            fVar14 = *(float *)(iVar16 + 0x28 + (int)fVar6 * 0x30);
          }
          if ((fVar6 == fVar1) && (fVar14 == local_98)) {
            fVar14 = 0.0;
          }
        }
        if (fVar14 == 0.0) break;
        local_98 = fVar14;
      }
      return 0;
    }
    piVar2 = (int *)*in_ECX;
    fVar1 = pfVar12[4] * (float)piVar2[8];
    if ((float)piVar2[8] * *pfVar12 <= pfVar12[4] * (float)piVar2[8]) {
      fVar1 = (float)piVar2[8] * *pfVar12;
    }
    fVar14 = pfVar12[5] * (float)piVar2[9];
    if (pfVar12[1] * (float)piVar2[9] <= pfVar12[5] * (float)piVar2[9]) {
      fVar14 = pfVar12[1] * (float)piVar2[9];
    }
    fVar6 = pfVar12[6] * (float)piVar2[10];
    if (pfVar12[2] * (float)piVar2[10] <= pfVar12[6] * (float)piVar2[10]) {
      fVar6 = pfVar12[2] * (float)piVar2[10];
    }
    fVar5 = pfVar12[10];
    piVar3 = (int *)piVar2[1];
    iVar16 = *piVar2;
    uVar15 = piVar3[1];
    fVar6 = fVar14 + fVar1 + fVar6;
    fVar1 = DAT_01b05790 * fVar6;
    fVar14 = DAT_01b05794 * fVar6;
    fVar6 = fVar6 * DAT_01b05798;
    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
    }
    *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar16 + (int)fVar5 * 8);
    piVar3[1] = piVar3[1] + 1;
    if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
    }
    pfVar12 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
    *pfVar12 = fVar1;
    pfVar12[1] = fVar14;
    pfVar12[2] = fVar6;
    pfVar12[3] = (float)(uVar15 | 0x3f000000);
    piVar2[3] = piVar2[3] + 1;
  }
  return 0;
}

