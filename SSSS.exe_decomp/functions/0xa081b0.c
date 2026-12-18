// rea decompile_all
// name: FUN_00a081b0
// address: 0xa081b0
// body: available
// range: 0xa081b0-0xa083c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a081b0(int *param_1,float *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  int iVar10;
  double *pdVar11;
  int *piVar12;
  float local_14;
  
  *param_2 = DAT_01b057d0;
  param_2[1] = DAT_01b057d4;
  param_2[2] = DAT_01b057d8;
  param_2[3] = DAT_01b057dc;
  param_2[4] = -*param_2;
  param_2[5] = -param_2[1];
  param_2[6] = -param_2[2];
  param_2[7] = -param_2[3];
  iVar2 = param_1[1];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = *(int *)(*param_1 + iVar2 * 4);
    iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
    puVar1 = (uint *)(iVar4 + 8 + iVar3 * 4);
    iVar10 = 0;
    uVar5 = *puVar1;
    while ((uVar5 & 0x20000000) == 0) {
      iVar10 = iVar10 + 2;
      uVar5 = puVar1[iVar10];
    }
    iVar10 = iVar10 >> 1;
    if (0 < iVar10) {
      piVar12 = (int *)(iVar4 + 0x10 + iVar3 * 4);
      do {
        pdVar11 = (double *)(*piVar12 * 0x20 + *(int *)(*(int *)(in_ECX + 0x14) + 8));
        fVar6 = (float)*pdVar11;
        fVar7 = (float)pdVar11[1];
        fVar8 = (float)pdVar11[2];
        fVar9 = fVar6;
        if (*param_2 <= fVar6) {
          fVar9 = *param_2;
        }
        *param_2 = fVar9;
        fVar9 = fVar7;
        if (param_2[1] <= fVar7) {
          fVar9 = param_2[1];
        }
        param_2[1] = fVar9;
        fVar9 = fVar8;
        if (param_2[2] <= fVar8) {
          fVar9 = param_2[2];
        }
        param_2[2] = fVar9;
        fVar9 = local_14;
        if (param_2[3] <= local_14) {
          fVar9 = param_2[3];
        }
        param_2[3] = fVar9;
        if (fVar6 < param_2[4]) {
          fVar6 = param_2[4];
        }
        param_2[4] = fVar6;
        if (fVar7 < param_2[5]) {
          fVar7 = param_2[5];
        }
        param_2[5] = fVar7;
        if (fVar8 < param_2[6]) {
          fVar8 = param_2[6];
        }
        param_2[6] = fVar8;
        fVar6 = local_14;
        if (local_14 < param_2[7]) {
          fVar6 = param_2[7];
        }
        piVar12 = piVar12 + 2;
        iVar10 = iVar10 + -1;
        param_2[7] = fVar6;
      } while (iVar10 != 0);
    }
  }
  return;
}

