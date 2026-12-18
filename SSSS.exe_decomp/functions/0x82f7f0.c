// rea decompile_all
// name: FUN_0082f7f0
// address: 0x82f7f0
// body: available
// range: 0x82f7f0-0x82fdc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0082f7f0(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int local_10;
  int local_c;
  int local_8;
  
  pfVar7 = param_2;
  if (param_3 == 0) {
    param_3 = param_1;
  }
  piVar8 = &param_1;
  if (param_4 <= param_1) {
    piVar8 = &param_4;
  }
  iVar11 = *piVar8;
  param_1 = param_1 - param_4;
  local_8 = 0;
  piVar8 = &param_1;
  if (param_1 < 1) {
    piVar8 = &local_8;
  }
  iVar13 = *piVar8;
  local_8 = iVar13;
  piVar8 = &param_3;
  if (param_4 <= param_3) {
    piVar8 = &param_4;
  }
  param_1 = *piVar8;
  param_3 = param_3 - param_4;
  local_10 = 0;
  piVar8 = &param_3;
  if (param_3 < 1) {
    piVar8 = &local_10;
  }
  local_10 = *piVar8;
  if (param_2 == (float *)0x0) {
    if (0 < iVar11) {
      puVar9 = &DAT_01ff3080;
      iVar14 = iVar11;
      do {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9 = puVar9 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  else if (0 < iVar11) {
    puVar9 = &DAT_01ff3080;
    param_3 = iVar11;
    do {
      *puVar9 = *(undefined4 *)((int)(param_2 + -0x7fcc20) + (int)puVar9);
      puVar9[1] = *(undefined4 *)((int)(param_2 + -0x7fcc1f) + (int)puVar9);
      puVar9[2] = *(undefined4 *)((int)(param_2 + -0x7fcc1e) + (int)puVar9);
      puVar9[3] = *(undefined4 *)((int)(param_2 + -0x7fcc1d) + (int)puVar9);
      puVar9 = puVar9 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    param_3 = 0;
  }
  if (iVar11 < param_1) {
    puVar9 = &DAT_01ff3080 + iVar11 * 4;
    iVar11 = param_1 - iVar11;
    do {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9 = puVar9 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  local_c = in_ECX;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xe0),&DAT_01ff3080,param_1);
  if (pfVar7 == (float *)0x0) {
    iVar11 = 0;
    if (3 < iVar13) {
      iVar13 = (iVar13 - 4U >> 2) + 1;
      iVar11 = iVar13 * 4;
      pfVar10 = (float *)&DAT_01ff3090;
      do {
        fVar1 = 0.0 - _DAT_00000004;
        fVar2 = 0.0 - _DAT_00000008;
        fVar3 = 0.0 - _DAT_0000000c;
        pfVar10[-4] = 0.0 - fRam00000000;
        pfVar10[-3] = fVar1;
        pfVar10[-2] = fVar2;
        pfVar10[-1] = fVar3;
        fVar1 = 0.0 - _DAT_00000004;
        fVar2 = 0.0 - _DAT_00000008;
        fVar3 = 0.0 - _DAT_0000000c;
        *pfVar10 = 0.0 - fRam00000000;
        pfVar10[1] = fVar1;
        pfVar10[2] = fVar2;
        pfVar10[3] = fVar3;
        fVar3 = _DAT_0000000c;
        fVar1 = 0.0 - _DAT_00000004;
        fVar2 = 0.0 - _DAT_00000008;
        pfVar10[4] = 0.0 - fRam00000000;
        pfVar10[5] = fVar1;
        pfVar10[6] = fVar2;
        pfVar10[7] = 0.0 - fVar3;
        fVar3 = _DAT_0000000c;
        fVar1 = 0.0 - _DAT_00000004;
        fVar2 = 0.0 - _DAT_00000008;
        pfVar10[8] = 0.0 - fRam00000000;
        pfVar10[9] = fVar1;
        pfVar10[10] = fVar2;
        pfVar10[0xb] = 0.0 - fVar3;
        pfVar10 = pfVar10 + 0x10;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      iVar13 = local_8;
      param_4 = iVar11;
    }
    if (iVar11 < iVar13) {
      param_4 = 8;
      iVar14 = iVar13 - iVar11;
      pfVar10 = (float *)(&DAT_01ff3080 + iVar11 * 4);
      do {
        fVar3 = _DAT_0000000c;
        iVar14 = iVar14 + -1;
        fVar1 = 0.0 - _DAT_00000004;
        fVar2 = 0.0 - _DAT_00000008;
        *pfVar10 = 0.0 - fRam00000000;
        pfVar10[1] = fVar1;
        pfVar10[2] = fVar2;
        pfVar10[3] = 0.0 - fVar3;
        pfVar10 = pfVar10 + 4;
      } while (iVar14 != 0);
    }
  }
  else {
    iVar11 = 0;
    if (3 < iVar13) {
      iVar13 = (iVar13 - 4U >> 2) + 1;
      pfVar12 = (float *)&DAT_01ff3090;
      iVar11 = iVar13 * 4;
      pfVar10 = pfVar7 + param_4 * 4 + 6;
      do {
        fVar1 = pfVar10[-5];
        fVar2 = pfVar7[1];
        fVar3 = pfVar10[-4];
        fVar4 = pfVar7[2];
        fVar5 = pfVar10[-3];
        fVar6 = pfVar7[3];
        pfVar12[-4] = pfVar10[-6] - *pfVar7;
        pfVar12[-3] = fVar1 - fVar2;
        pfVar12[-2] = fVar3 - fVar4;
        pfVar12[-1] = fVar5 - fVar6;
        fVar1 = pfVar10[-1];
        fVar2 = pfVar7[1];
        fVar3 = *pfVar10;
        fVar4 = pfVar7[2];
        fVar5 = pfVar10[1];
        fVar6 = pfVar7[3];
        *pfVar12 = pfVar10[-2] - *pfVar7;
        pfVar12[1] = fVar1 - fVar2;
        pfVar12[2] = fVar3 - fVar4;
        pfVar12[3] = fVar5 - fVar6;
        fVar1 = pfVar10[3];
        fVar2 = pfVar7[1];
        fVar3 = pfVar10[4];
        fVar4 = pfVar7[2];
        fVar5 = pfVar10[5];
        fVar6 = pfVar7[3];
        pfVar12[4] = pfVar10[2] - *pfVar7;
        pfVar12[5] = fVar1 - fVar2;
        pfVar12[6] = fVar3 - fVar4;
        pfVar12[7] = fVar5 - fVar6;
        fVar1 = pfVar10[7];
        fVar2 = pfVar7[1];
        fVar3 = pfVar10[8];
        fVar4 = pfVar7[2];
        fVar5 = pfVar10[9];
        fVar6 = pfVar7[3];
        pfVar12[8] = pfVar10[6] - *pfVar7;
        pfVar12[9] = fVar1 - fVar2;
        pfVar12[10] = fVar3 - fVar4;
        pfVar12[0xb] = fVar5 - fVar6;
        pfVar12 = pfVar12 + 0x10;
        iVar13 = iVar13 + -1;
        pfVar10 = pfVar10 + 0x10;
      } while (iVar13 != 0);
      iVar13 = local_8;
    }
    if (iVar11 < iVar13) {
      iVar14 = iVar13 - iVar11;
      pfVar10 = (float *)(&DAT_01ff3080 + iVar11 * 4);
      pfVar12 = pfVar7 + (iVar11 + param_4) * 4 + 2;
      do {
        iVar14 = iVar14 + -1;
        fVar1 = pfVar12[-1];
        fVar2 = pfVar7[1];
        fVar3 = *pfVar12;
        fVar4 = pfVar7[2];
        fVar5 = pfVar12[1];
        fVar6 = pfVar7[3];
        *pfVar10 = pfVar12[-2] - *pfVar7;
        pfVar10[1] = fVar1 - fVar2;
        pfVar10[2] = fVar3 - fVar4;
        pfVar10[3] = fVar5 - fVar6;
        pfVar10 = pfVar10 + 4;
        pfVar12 = pfVar12 + 4;
      } while (iVar14 != 0);
    }
  }
  if (iVar13 < local_10) {
    if (3 < local_10 - iVar13) {
      iVar11 = iVar13 * 4;
      iVar14 = ((local_10 - iVar13) - 4U >> 2) + 1;
      iVar13 = iVar13 + iVar14 * 4;
      pfVar10 = (float *)(&DAT_01ff3090 + iVar11);
      do {
        fVar1 = pfVar7[1];
        fVar2 = pfVar7[2];
        fVar3 = pfVar7[3];
        pfVar10[-4] = 0.0 - *pfVar7;
        pfVar10[-3] = 0.0 - fVar1;
        pfVar10[-2] = 0.0 - fVar2;
        pfVar10[-1] = 0.0 - fVar3;
        fVar1 = pfVar7[1];
        fVar2 = pfVar7[2];
        fVar3 = pfVar7[3];
        *pfVar10 = 0.0 - *pfVar7;
        pfVar10[1] = 0.0 - fVar1;
        pfVar10[2] = 0.0 - fVar2;
        pfVar10[3] = 0.0 - fVar3;
        fVar1 = pfVar7[1];
        fVar2 = pfVar7[2];
        fVar3 = pfVar7[3];
        pfVar10[4] = 0.0 - *pfVar7;
        pfVar10[5] = 0.0 - fVar1;
        pfVar10[6] = 0.0 - fVar2;
        pfVar10[7] = 0.0 - fVar3;
        fVar1 = pfVar7[1];
        fVar2 = pfVar7[2];
        fVar3 = pfVar7[3];
        pfVar10[8] = 0.0 - *pfVar7;
        pfVar10[9] = 0.0 - fVar1;
        pfVar10[10] = 0.0 - fVar2;
        pfVar10[0xb] = 0.0 - fVar3;
        iVar14 = iVar14 + -1;
        pfVar10 = pfVar10 + 0x10;
      } while (iVar14 != 0);
    }
    if (iVar13 < local_10) {
      iVar11 = local_10 - iVar13;
      pfVar10 = (float *)(&DAT_01ff3080 + iVar13 * 4);
      do {
        iVar11 = iVar11 + -1;
        fVar1 = pfVar7[1];
        fVar2 = pfVar7[2];
        fVar3 = pfVar7[3];
        *pfVar10 = 0.0 - *pfVar7;
        pfVar10[1] = 0.0 - fVar1;
        pfVar10[2] = 0.0 - fVar2;
        pfVar10[3] = 0.0 - fVar3;
        pfVar10 = pfVar10 + 4;
      } while (iVar11 != 0);
    }
  }
  (**(code **)(**(int **)(local_c + 0x20) + 0x48))
            (*(undefined4 *)(local_c + 0xe4),&DAT_01ff3080,local_10);
  return;
}

