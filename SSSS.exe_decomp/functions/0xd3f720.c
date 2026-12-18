// rea decompile_all
// name: FUN_00d3f720
// address: 0xd3f720
// body: available
// range: 0xd3f720-0xd3f9ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00d3f720(int param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  undefined4 *puVar14;
  float fVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int local_1c4;
  int local_1a0 [103];
  
  iVar16 = 0;
  iVar12 = *(int *)(in_ECX + 0xc) + -1;
  iVar13 = param_1;
  if (param_1 != 0) {
    piVar17 = (int *)(in_ECX + 0xde0 + iVar12 * 4);
    do {
      if (iVar12 < 0) break;
      iVar5 = *piVar17;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
      local_1a0[iVar16] = iVar5;
      iVar16 = iVar16 + 1;
      iVar12 = iVar12 + -1;
      piVar17 = piVar17 + -1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  if (0 < iVar13) {
    iVar12 = *(int *)(in_ECX + 0x10);
    piVar17 = local_1a0 + iVar16;
    do {
      *piVar17 = in_ECX + 0xf70 + iVar12 * 0x50;
      iVar12 = iVar12 + 1;
      piVar17 = piVar17 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    *(int *)(in_ECX + 0x10) = iVar12;
  }
  iVar13 = 0;
  puVar14 = param_2;
  puVar18 = param_2;
  if (0 < param_1) {
    do {
      if (puVar14 == (undefined4 *)0x0) {
        return 2;
      }
      pfVar6 = (float *)local_1a0[iVar13];
      iVar12 = iVar13 + 1;
      if (iVar12 < param_1) {
        local_1c4 = local_1a0[iVar13 + 1];
      }
      else {
        local_1c4 = local_1a0[0];
      }
      pfVar6[7] = (float)pfVar6;
      pfVar6[0xb] = (float)pfVar6;
      pfVar6[0xf] = (float)pfVar6;
      pfVar1 = pfVar6 + 0xc;
      pfVar6[9] = (float)pfVar1;
      pfVar6[0xd] = (float)(pfVar6 + 4);
      pfVar6[5] = (float)(pfVar6 + 8);
      pfVar7 = *(float **)puVar14[1];
      pfVar8 = (float *)*puVar14;
      pfVar6[4] = (float)pfVar7;
      *pfVar1 = (float)param_3;
      pfVar6[8] = (float)pfVar8;
      puVar14[2] = pfVar6 + 4;
      pfVar6[6] = (float)puVar14;
      *(float **)(local_1c4 + 0x28) = pfVar1;
      pfVar6[0xe] = (float)(local_1c4 + 0x20);
      fVar10 = (pfVar8[2] - param_3[2]) * (pfVar7[1] - pfVar8[1]) -
               (pfVar8[1] - param_3[1]) * (pfVar7[2] - pfVar8[2]);
      fVar11 = (*pfVar8 - *param_3) * (pfVar7[2] - pfVar8[2]) -
               (*pfVar7 - *pfVar8) * (pfVar8[2] - param_3[2]);
      fVar9 = (*pfVar7 - *pfVar8) * (pfVar8[1] - param_3[1]) -
              (*pfVar8 - *param_3) * (pfVar7[1] - pfVar8[1]);
      fVar15 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
      if (!NAN(fVar15) && fVar15 < 0.0 != (fVar15 == 0.0)) {
        return 2;
      }
      if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
        fVar2 = fVar15 * 0.5;
        fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
        fVar15 = fVar15 * 1.5 - fVar15 * fVar2 * fVar15 * fVar15;
        fVar15 = fVar15 * 1.5 - fVar15 * fVar2 * fVar15 * fVar15;
        fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar2;
      }
      else {
        fVar15 = 0.0;
      }
      fVar2 = *pfVar7;
      fVar3 = pfVar7[1];
      fVar4 = pfVar7[2];
      *pfVar6 = fVar15 * fVar10;
      pfVar6[1] = fVar15 * fVar11;
      pfVar6[2] = fVar15 * fVar9;
      pfVar6[3] = fVar15 * 0.0;
      pfVar6[0x10] = fVar2 * fVar15 * fVar10 + fVar3 * fVar15 * fVar11 + fVar4 * fVar15 * fVar9;
      puVar18 = *(undefined4 **)(*(int *)puVar14[1] + 0x30);
      *(undefined4 *)(*(int *)puVar14[1] + 0x30) = 0;
      iVar13 = iVar12;
      puVar14 = puVar18;
    } while (iVar12 < param_1);
  }
  iVar13 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    puVar14 = (undefined4 *)(in_ECX + 0xfb4);
    do {
      *puVar14 = 0;
      iVar13 = iVar13 + 1;
      puVar14 = puVar14 + 0x14;
    } while (iVar13 < *(int *)(in_ECX + 0x10));
  }
  iVar13 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar14 = (undefined4 *)(in_ECX + 0x50);
    do {
      *puVar14 = 0;
      iVar13 = iVar13 + 1;
      puVar14 = puVar14 + 0x10;
    } while (iVar13 < *(int *)(in_ECX + 8));
  }
  return -(param_2 != puVar18) & 2;
}

