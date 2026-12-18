// rea decompile_all
// name: FUN_00a4ac40
// address: 0xa4ac40
// body: available
// range: 0xa4ac40-0xa4ae28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4ac40(int param_1,int *param_2,int param_3,float param_4,int param_5,int *param_6,
                 int *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar2 = *param_2;
  iVar3 = param_2[1];
  puVar10 = (undefined4 *)(iVar2 * 0x10 + *(int *)(param_1 + 0x18));
  puVar12 = puVar10 + iVar3 * 4 + -4;
  puVar11 = puVar10;
  if (puVar10 <= puVar12) {
    iVar9 = (int)puVar12 + (0x10 - (int)puVar10);
    if (3 < (int)(iVar9 + (iVar9 >> 0x1f & 0xfU)) >> 4) {
      do {
        if (param_4 <= (float)puVar11[param_3]) goto LAB_00a4aced;
        if (param_4 <= (float)puVar11[param_3 + 4]) {
          puVar11 = puVar11 + 4;
          goto LAB_00a4aced;
        }
        if (param_4 <= (float)puVar11[param_3 + 8]) {
          puVar11 = puVar11 + 8;
          goto LAB_00a4aced;
        }
        if (param_4 <= (float)puVar11[param_3 + 0xc]) {
          puVar11 = puVar11 + 0xc;
          goto LAB_00a4aced;
        }
        puVar11 = puVar11 + 0x10;
      } while ((int)puVar11 <= (int)(puVar12 + -0xc));
    }
    if (puVar12 < puVar11) goto LAB_00a4addc;
    do {
      if (param_4 <= (float)puVar11[param_3]) break;
      puVar11 = puVar11 + 4;
    } while (puVar11 <= puVar12);
  }
LAB_00a4aced:
  if (puVar11 < puVar12) {
    iVar9 = (int)puVar12 + (0xf - (int)puVar11);
    if (3 < (int)(iVar9 + (iVar9 >> 0x1f & 0xfU)) >> 4) {
      do {
        fVar1 = (float)puVar12[param_3];
        if ((NAN(param_4) || NAN(fVar1)) || param_4 < fVar1 == (param_4 == fVar1))
        goto LAB_00a4ad7a;
        fVar1 = (float)puVar12[param_3 + -4];
        if ((NAN(param_4) || NAN(fVar1)) || param_4 < fVar1 == (param_4 == fVar1)) {
          puVar12 = puVar12 + -4;
          goto LAB_00a4ad7a;
        }
        fVar1 = (float)puVar12[param_3 + -8];
        if ((NAN(param_4) || NAN(fVar1)) || param_4 < fVar1 == (param_4 == fVar1)) {
          puVar12 = puVar12 + -8;
          goto LAB_00a4ad7a;
        }
        fVar1 = (float)puVar12[param_3 + -0xc];
        if ((NAN(param_4) || NAN(fVar1)) || param_4 < fVar1 == (param_4 == fVar1)) {
          puVar12 = puVar12 + -0xc;
          goto LAB_00a4ad7a;
        }
        puVar12 = puVar12 + -0x10;
      } while ((int)(puVar11 + 0xc) < (int)puVar12);
    }
    for (; puVar11 < puVar12; puVar12 = puVar12 + -4) {
      fVar1 = (float)puVar12[param_3];
      if ((NAN(param_4) || NAN(fVar1)) || param_4 < fVar1 == (param_4 == fVar1)) goto LAB_00a4ad7a;
    }
  }
  goto LAB_00a4addc;
LAB_00a4ad7a:
  if (puVar11 < puVar12) {
    do {
      uVar4 = puVar11[3];
      uVar5 = puVar11[1];
      uVar6 = *puVar11;
      uVar7 = puVar11[2];
      *puVar11 = *puVar12;
      puVar11[1] = puVar12[1];
      puVar11[2] = puVar12[2];
      uVar8 = puVar12[3];
      *puVar12 = uVar6;
      puVar12[1] = uVar5;
      puVar12[2] = uVar7;
      puVar12[3] = uVar4;
      puVar11[3] = uVar8;
      do {
        puVar11 = puVar11 + 4;
        if (puVar12 <= puVar11) break;
      } while ((float)puVar11[param_3] < param_4);
      do {
        puVar12 = puVar12 + -4;
        if (puVar12 <= puVar11) goto LAB_00a4addc;
        fVar1 = (float)puVar12[param_3];
      } while ((!NAN(param_4) && !NAN(fVar1)) && param_4 < fVar1 != (param_4 == fVar1));
    } while (puVar11 < puVar12);
  }
LAB_00a4addc:
  iVar9 = (int)puVar11 - (int)puVar10 >> 4;
  *param_6 = iVar2;
  *param_7 = iVar2 + iVar9;
  param_6[1] = iVar9;
  param_7[1] = iVar3 - iVar9;
  if ((iVar9 < param_5) || (iVar3 - iVar9 < param_5)) {
    iVar9 = iVar3 >> 1;
    param_6[1] = iVar9;
    *param_7 = iVar2 + iVar9;
    param_7[1] = iVar3 - iVar9;
  }
  return;
}

