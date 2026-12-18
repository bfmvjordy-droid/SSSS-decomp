// rea decompile_all
// name: FUN_00ccd740
// address: 0xccd740
// body: available
// range: 0xccd740-0xccda44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ccd740(float *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int *in_ECX;
  float fVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  int iVar16;
  
  iVar13 = 0;
  uVar14 = 0;
  if (0 < in_ECX[3]) {
    iVar16 = 0;
    do {
      pfVar10 = (float *)(in_ECX[2] + iVar16);
      fVar1 = *(float *)(in_ECX[2] + iVar16) * *param_1;
      fVar15 = param_1[1] * pfVar10[1];
      fVar12 = param_1[2] * pfVar10[2];
      fVar4 = *pfVar10 * param_1[4];
      fVar5 = param_1[5] * pfVar10[1];
      fVar6 = param_1[6] * pfVar10[2];
      fVar7 = fVar4;
      if (fVar1 <= fVar4) {
        fVar7 = fVar1;
      }
      fVar8 = fVar5;
      if (fVar15 <= fVar5) {
        fVar8 = fVar15;
      }
      fVar9 = fVar6;
      if (fVar12 <= fVar6) {
        fVar9 = fVar12;
      }
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      if (fVar5 < fVar15) {
        fVar5 = fVar15;
      }
      if (fVar6 < fVar12) {
        fVar6 = fVar12;
      }
      fVar1 = fVar8 + fVar7 + fVar9 + pfVar10[3];
      if ((int)((fVar5 + fVar4 + fVar6 + pfVar10[3]) * fVar1) < 0) {
        uVar11 = 2;
      }
      else if (0.0 < fVar1) {
        uVar11 = 0;
      }
      else {
        uVar11 = 1;
      }
      uVar14 = uVar14 | uVar11;
      if (uVar11 == 0) {
        return 0;
      }
      iVar13 = iVar13 + 1;
      iVar16 = iVar16 + 0x10;
    } while (iVar13 < in_ECX[3]);
  }
  if ((uVar14 & 2) != 0) {
    return 1;
  }
  fVar1 = param_1[9];
  piVar2 = (int *)in_ECX[1];
  if (fVar1 != 0.0) {
    iVar13 = *piVar2;
    fVar15 = *(float *)(iVar13 + 0x24 + (int)fVar1 * 0x30);
    if (fVar15 != 0.0) {
      do {
        if (*(int *)(iVar13 + 0x24 + (int)fVar15 * 0x30) == 0) {
          piVar3 = (int *)((int *)*in_ECX)[1];
          iVar16 = *(int *)*in_ECX;
          iVar13 = *(int *)(iVar13 + 0x28 + (int)fVar15 * 0x30);
          if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
          }
          *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar16 + iVar13 * 8);
          piVar3[1] = piVar3[1] + 1;
        }
        iVar13 = *piVar2;
        fVar12 = *(float *)(iVar13 + 0x24 + (int)fVar15 * 0x30);
        if (fVar12 == 0.0) {
          fVar12 = *(float *)(iVar13 + 0x20 + (int)fVar15 * 0x30);
          while ((fVar4 = fVar12, fVar4 != fVar1 &&
                 (*(float *)(iVar13 + 0x28 + (int)fVar4 * 0x30) == fVar15))) {
            fVar12 = *(float *)(iVar13 + 0x20 + (int)fVar4 * 0x30);
            fVar15 = fVar4;
          }
          if (fVar4 == 0.0) {
            fVar12 = fVar15;
          }
          else {
            fVar12 = *(float *)(iVar13 + 0x28 + (int)fVar4 * 0x30);
          }
          if ((fVar4 == fVar1) && (fVar12 == fVar15)) {
            fVar12 = 0.0;
          }
        }
        fVar15 = fVar12;
      } while (fVar12 != 0.0);
      return 0;
    }
    iVar13 = *(int *)(iVar13 + 0x28 + (int)fVar1 * 0x30);
    iVar16 = *(int *)*in_ECX;
    piVar2 = (int *)((int *)*in_ECX)[1];
    if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
    }
    *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar16 + iVar13 * 8);
    piVar2[1] = piVar2[1] + 1;
  }
  return 0;
}

