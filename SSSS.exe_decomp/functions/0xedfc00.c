// rea decompile_all
// name: FUN_00edfc00
// address: 0xedfc00
// body: available
// range: 0xedfc00-0xedfe42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00edfc00(int *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  int local_10;
  int local_8;
  
  fVar16 = (float10)0;
  local_8 = 0;
  local_10 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    do {
      uVar9 = (uint)*(byte *)(*(int *)(param_2 + 0x14) + local_10);
      if (uVar9 != 0) {
        puVar1 = (ushort *)(*(int *)(param_2 + 8) + local_8 * 2);
        iVar2 = *param_1;
        pfVar3 = (float *)((uint)*puVar1 * 0x10 + iVar2);
        iVar12 = 1;
        if (1 < (int)(uVar9 - 1)) {
          if (3 < (int)(uVar9 - 2)) {
            fVar13 = (float10)*pfVar3;
            fVar14 = (float10)pfVar3[1];
            fVar15 = (float10)pfVar3[2];
            iVar10 = (uVar9 - 6 >> 2) + 1;
            iVar12 = iVar10 * 4 + 1;
            puVar11 = puVar1 + 3;
            do {
              uVar4 = (uint)puVar11[-2];
              pfVar7 = (float *)((uint)puVar11[-1] * 0x10 + iVar2);
              pfVar5 = (float *)((uint)*puVar11 * 0x10 + iVar2);
              pfVar8 = (float *)((uint)puVar11[1] * 0x10 + iVar2);
              uVar6 = (uint)puVar11[2];
              iVar10 = iVar10 + -1;
              fVar16 = ((float10)pfVar8[2] + fVar15 + (float10)*(float *)(iVar2 + 8 + uVar6 * 0x10))
                       * (((float10)*(float *)(iVar2 + 4 + uVar6 * 0x10) - fVar14) *
                          ((float10)*pfVar8 - fVar13) -
                         ((float10)*(float *)(iVar2 + uVar6 * 0x10) - fVar13) *
                         ((float10)pfVar8[1] - fVar14)) +
                       ((float10)pfVar5[2] + fVar15 + (float10)pfVar8[2]) *
                       (((float10)pfVar8[1] - fVar14) * ((float10)*pfVar5 - fVar13) -
                       ((float10)*pfVar8 - fVar13) * ((float10)pfVar5[1] - fVar14)) +
                       ((float10)pfVar7[2] + fVar15 + (float10)pfVar5[2]) *
                       (((float10)pfVar5[1] - fVar14) * ((float10)*pfVar7 - fVar13) -
                       ((float10)*pfVar5 - fVar13) * ((float10)pfVar7[1] - fVar14)) +
                       ((float10)*(float *)(iVar2 + 8 + uVar4 * 0x10) + fVar15 + (float10)pfVar7[2])
                       * (((float10)pfVar7[1] - fVar14) *
                          ((float10)*(float *)(iVar2 + uVar4 * 0x10) - fVar13) -
                         ((float10)*pfVar7 - fVar13) *
                         ((float10)*(float *)(iVar2 + 4 + uVar4 * 0x10) - fVar14)) + fVar16;
              puVar11 = puVar11 + 4;
            } while (iVar10 != 0);
          }
          if (iVar12 < (int)(uVar9 - 1)) {
            do {
              uVar4 = (uint)puVar1[iVar12];
              uVar6 = (uint)puVar1[iVar12 + 1];
              iVar12 = iVar12 + 1;
              fVar16 = ((float10)*(float *)(iVar2 + 8 + uVar4 * 0x10) + (float10)pfVar3[2] +
                       (float10)*(float *)(iVar2 + 8 + uVar6 * 0x10)) *
                       (((float10)*(float *)(iVar2 + 4 + uVar6 * 0x10) - (float10)pfVar3[1]) *
                        ((float10)*(float *)(iVar2 + uVar4 * 0x10) - (float10)*pfVar3) -
                       ((float10)*(float *)(iVar2 + uVar6 * 0x10) - (float10)*pfVar3) *
                       ((float10)*(float *)(iVar2 + 4 + uVar4 * 0x10) - (float10)pfVar3[1])) +
                       fVar16;
            } while (iVar12 < (int)(uVar9 - 1));
          }
        }
        local_8 = local_8 + uVar9;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_2 + 0x18));
  }
  fVar13 = (float10)_DAT_01b05640;
  fVar14 = (float10)(float)((int)((int)_DAT_01b05640 + 0x7f800000U ^ (uint)_DAT_01b05640) >> 0x1f &
                           0x7f000000U - (int)_DAT_01b05640);
  fVar15 = (float10)2.0;
  fVar14 = (fVar15 - fVar14 * fVar13) * fVar14;
  fVar14 = (fVar15 - fVar14 * fVar13) * fVar14;
  return fVar14 * (fVar15 - fVar14 * fVar13) * fVar16;
}

