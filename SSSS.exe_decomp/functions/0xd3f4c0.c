// rea decompile_all
// name: FUN_00d3f4c0
// address: 0xd3f4c0
// body: available
// range: 0xd3f4c0-0xd3f6b8 inclusive
// range: 0xd3f6c0-0xd3f71b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00d3f4c0(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int in_ECX;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  int local_34;
  
  iVar12 = 0;
  puVar14 = param_3;
  if (0 < param_2) {
    do {
      if (puVar14 == (undefined4 *)0x0) {
        return 2;
      }
      pfVar5 = (float *)param_1[iVar12];
      iVar1 = iVar12 + 1;
      if (iVar1 < param_2) {
        local_34 = param_1[iVar12 + 1];
      }
      else {
        local_34 = *param_1;
      }
      pfVar5[7] = (float)pfVar5;
      pfVar5[0xb] = (float)pfVar5;
      pfVar5[0xf] = (float)pfVar5;
      pfVar5[5] = (float)(pfVar5 + 8);
      pfVar5[0xd] = (float)(pfVar5 + 4);
      pfVar5[9] = (float)(pfVar5 + 0xc);
      pfVar6 = *(float **)puVar14[1];
      pfVar7 = (float *)*puVar14;
      pfVar8 = (float *)*param_4;
      pfVar5[4] = (float)pfVar6;
      pfVar5[8] = (float)pfVar7;
      pfVar5[0xc] = (float)pfVar8;
      puVar14[2] = pfVar5 + 4;
      pfVar5[6] = (float)puVar14;
      *(float **)(local_34 + 0x28) = pfVar5 + 0xc;
      pfVar5[0xe] = (float)(local_34 + 0x20);
      fVar10 = (pfVar7[2] - pfVar8[2]) * (pfVar6[1] - pfVar7[1]) -
               (pfVar7[1] - pfVar8[1]) * (pfVar6[2] - pfVar7[2]);
      fVar11 = (*pfVar7 - *pfVar8) * (pfVar6[2] - pfVar7[2]) -
               (pfVar7[2] - pfVar8[2]) * (*pfVar6 - *pfVar7);
      fVar9 = (pfVar7[1] - pfVar8[1]) * (*pfVar6 - *pfVar7) -
              (*pfVar7 - *pfVar8) * (pfVar6[1] - pfVar7[1]);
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
      fVar2 = *pfVar6;
      fVar3 = pfVar6[1];
      fVar4 = pfVar6[2];
      *pfVar5 = fVar15 * fVar10;
      pfVar5[1] = fVar11 * fVar15;
      pfVar5[2] = fVar9 * fVar15;
      pfVar5[3] = fVar15 * 0.0;
      pfVar5[0x10] = fVar15 * fVar10 * fVar2 + fVar3 * fVar11 * fVar15 + fVar4 * fVar9 * fVar15;
      puVar13 = puVar14 + 1;
      puVar14 = *(undefined4 **)(*(int *)*puVar13 + 0x30);
      *(undefined4 *)(*(int *)*puVar13 + 0x30) = 0;
      iVar12 = iVar1;
    } while (iVar1 < param_2);
  }
  iVar12 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    puVar13 = (undefined4 *)(in_ECX + 0xfb4);
    do {
      *puVar13 = 0;
      iVar12 = iVar12 + 1;
      puVar13 = puVar13 + 0x14;
    } while (iVar12 < *(int *)(in_ECX + 0x10));
  }
  iVar12 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar13 = (undefined4 *)(in_ECX + 0x50);
    do {
      *puVar13 = 0;
      iVar12 = iVar12 + 1;
      puVar13 = puVar13 + 0x10;
    } while (iVar12 < *(int *)(in_ECX + 8));
  }
  return -(param_3 != puVar14) & 2;
}

