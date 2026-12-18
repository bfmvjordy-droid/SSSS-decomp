// rea decompile_all
// name: FUN_00af86f0
// address: 0xaf86f0
// body: available
// range: 0xaf86f0-0xaf8c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af86f0(undefined4 *param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_44;
  int local_40;
  
  pfVar12 = (float *)*param_1;
  iVar11 = param_1[1];
  switch(*(undefined1 *)((int)param_1 + 10)) {
  case 1:
    iVar14 = 0;
    if (3 < param_4) {
      iVar13 = (param_4 - 4U >> 2) + 1;
      iVar14 = iVar13 * 4;
      do {
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar1 = param_2[1];
        fVar2 = param_2[0xd];
        fVar3 = param_2[2];
        fVar4 = param_2[0xe];
        fVar5 = param_2[5];
        fVar6 = param_2[6];
        fVar7 = param_2[9];
        fVar8 = param_2[10];
        *pfVar12 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9 + param_2[0xc];
        pfVar12[1] = fVar7 * fVar10 + fVar5 * fVar15 + fVar1 * fVar9 + fVar2;
        pfVar12[2] = fVar8 * fVar10 + fVar3 * fVar9 + fVar4 + fVar6 * fVar15;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar1 = param_2[1];
        fVar2 = param_2[0xd];
        fVar3 = param_2[2];
        fVar4 = param_2[0xe];
        fVar5 = param_2[5];
        fVar6 = param_2[6];
        fVar7 = param_2[9];
        fVar8 = param_2[10];
        *pfVar12 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9 + param_2[0xc];
        pfVar12[1] = fVar7 * fVar10 + fVar5 * fVar15 + fVar1 * fVar9 + fVar2;
        pfVar12[2] = fVar8 * fVar10 + fVar3 * fVar9 + fVar4 + fVar6 * fVar15;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar1 = param_2[1];
        fVar2 = param_2[0xd];
        fVar3 = param_2[2];
        fVar4 = param_2[0xe];
        fVar5 = param_2[5];
        fVar6 = param_2[6];
        fVar7 = param_2[9];
        fVar8 = param_2[10];
        *pfVar12 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9 + param_2[0xc];
        pfVar12[1] = fVar7 * fVar10 + fVar5 * fVar15 + fVar1 * fVar9 + fVar2;
        pfVar12[2] = fVar8 * fVar10 + fVar3 * fVar9 + fVar4 + fVar6 * fVar15;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar1 = param_2[1];
        fVar2 = param_2[0xd];
        fVar3 = param_2[2];
        fVar4 = param_2[0xe];
        fVar5 = param_2[5];
        fVar6 = param_2[6];
        fVar7 = param_2[9];
        fVar8 = param_2[10];
        *pfVar12 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9 + param_2[0xc];
        pfVar12[1] = fVar7 * fVar10 + fVar5 * fVar15 + fVar1 * fVar9 + fVar2;
        pfVar12[2] = fVar8 * fVar10 + fVar3 * fVar9 + fVar4 + fVar6 * fVar15;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (iVar14 < param_4) {
      param_4 = param_4 - iVar14;
      do {
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar1 = param_2[1];
        fVar2 = param_2[0xd];
        fVar3 = param_2[2];
        fVar4 = param_2[0xe];
        fVar5 = param_2[5];
        fVar6 = param_2[6];
        fVar7 = param_2[9];
        fVar8 = param_2[10];
        *pfVar12 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9 + param_2[0xc];
        pfVar12[1] = fVar7 * fVar10 + fVar5 * fVar15 + fVar1 * fVar9 + fVar2;
        pfVar12[2] = fVar8 * fVar10 + fVar3 * fVar9 + fVar4 + fVar6 * fVar15;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 2:
  case 5:
    if (0 < param_4) {
      local_44 = param_4;
      do {
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        if ((param_3 & 2) != 0) {
          fVar9 = -fVar9;
          fVar15 = -fVar15;
          fVar10 = -fVar10;
        }
        fVar2 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9;
        fVar1 = param_2[9] * fVar10 + param_2[5] * fVar15 + param_2[1] * fVar9;
        fVar9 = fVar10 * param_2[10] + fVar15 * param_2[6] + param_2[2] * fVar9;
        if ((param_3 & 4) != 0) {
          fVar2 = -fVar2;
          fVar1 = -fVar1;
          fVar9 = -fVar9;
        }
        if (((param_3 & 1) != 0) &&
           (fVar15 = fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2, -fVar15 < 0.0)) {
          if (0.0 < fVar15) {
            fVar10 = fVar15 * 0.5;
            fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
            fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar10;
            fVar2 = fVar15 * fVar2;
            fVar1 = fVar1 * fVar15;
            fVar9 = fVar15 * fVar9;
          }
          else {
            fVar2 = fVar2 * 0.0;
            fVar1 = fVar1 * 0.0;
            fVar9 = fVar9 * 0.0;
          }
        }
        *pfVar12 = fVar2;
        pfVar12[1] = fVar1;
        pfVar12[2] = fVar9;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
    break;
  case 4:
    if (0 < param_4) {
      local_40 = param_4;
      do {
        fVar9 = *pfVar12;
        fVar15 = pfVar12[1];
        fVar10 = pfVar12[2];
        fVar2 = param_2[8] * fVar10 + param_2[4] * fVar15 + *param_2 * fVar9;
        fVar1 = param_2[9] * fVar10 + param_2[5] * fVar15 + param_2[1] * fVar9;
        fVar9 = fVar10 * param_2[10] + fVar15 * param_2[6] + param_2[2] * fVar9;
        if (((param_3 & 1) != 0) &&
           (fVar15 = fVar9 * fVar9 + fVar2 * fVar2 + fVar1 * fVar1, -fVar15 < 0.0)) {
          if (0.0 < fVar15) {
            fVar10 = fVar15 * 0.5;
            fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
            fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar10 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar10;
          }
          else {
            fVar15 = 0.0;
          }
          fVar2 = fVar15 * fVar2;
          fVar1 = fVar1 * fVar15;
          fVar9 = fVar9 * fVar15;
        }
        *pfVar12 = fVar2;
        pfVar12[1] = fVar1;
        pfVar12[2] = fVar9;
        pfVar12 = (float *)((int)pfVar12 + iVar11);
        local_40 = local_40 + -1;
      } while (local_40 != 0);
      return;
    }
  }
  return;
}

