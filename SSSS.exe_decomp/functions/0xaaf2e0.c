// rea decompile_all
// name: FUN_00aaf2e0
// address: 0xaaf2e0
// body: available
// range: 0xaaf2e0-0xaaf4a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aaf2e0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  LPVOID pvVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  uVar14 = 0;
  FUN_00e737c0(param_1,"bufferIdx_A");
  piVar4 = (int *)FUN_00e738a0(uVar14);
  iVar12 = *piVar4;
  uVar14 = 0;
  FUN_00e737c0(param_1,"bufferIdx_B");
  puVar5 = (undefined4 *)FUN_00e738a0(uVar14);
  uVar14 = *puVar5;
  uVar15 = 0;
  FUN_00e737c0(param_1,"bufferIdx_C");
  piVar4 = (int *)FUN_00e738a0(uVar15);
  bVar13 = iVar12 != *piVar4;
  if (!bVar13) {
    uVar15 = 0;
    FUN_00e737c0(param_2,"bufferIdx_A");
    puVar5 = (undefined4 *)FUN_00e738a0(uVar15);
    uVar15 = 0;
    *puVar5 = uVar14;
    FUN_00e737c0(param_2,"bufferIdx_B");
    piVar4 = (int *)FUN_00e738a0(uVar15);
    *piVar4 = iVar12;
  }
  FUN_00e737c0(param_1,"vertexTriples");
  FUN_00e737c0(param_2,"blendEntries");
  piVar4 = (int *)FUN_00e73960(0);
  piVar6 = (int *)FUN_00e73810();
  iVar2 = piVar4[1];
  pvVar7 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(iVar2 * 8);
  iVar3 = *piVar4;
  *piVar6 = iVar8;
  piVar6[1] = iVar2;
  piVar6[2] = iVar2;
  iVar12 = 0;
  if (3 < iVar2) {
    pfVar10 = (float *)(iVar3 + 0xc);
    iVar11 = (iVar2 - 4U >> 2) + 1;
    pfVar9 = (float *)(iVar8 + 8);
    iVar12 = iVar11 * 4;
    do {
      pfVar9[-2] = pfVar10[-3];
      if (bVar13) {
        fVar1 = *pfVar10;
      }
      else {
        fVar1 = 1.0 - *pfVar10;
      }
      pfVar9[-1] = fVar1;
      *pfVar9 = pfVar10[1];
      if (bVar13) {
        fVar1 = pfVar10[4];
      }
      else {
        fVar1 = 1.0 - pfVar10[4];
      }
      pfVar9[1] = fVar1;
      pfVar9[2] = pfVar10[5];
      if (bVar13) {
        fVar1 = pfVar10[8];
      }
      else {
        fVar1 = 1.0 - pfVar10[8];
      }
      pfVar9[3] = fVar1;
      pfVar9[4] = pfVar10[9];
      if (bVar13) {
        fVar1 = pfVar10[0xc];
      }
      else {
        fVar1 = 1.0 - pfVar10[0xc];
      }
      pfVar9[5] = fVar1;
      pfVar10 = pfVar10 + 0x10;
      pfVar9 = pfVar9 + 8;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (iVar12 < iVar2) {
    pfVar9 = (float *)(iVar3 + 0xc + iVar12 * 0x10);
    do {
      *(float *)(iVar8 + iVar12 * 8) = pfVar9[-3];
      if (bVar13) {
        fVar1 = *pfVar9;
      }
      else {
        fVar1 = 1.0 - *pfVar9;
      }
      *(float *)(iVar8 + 4 + iVar12 * 8) = fVar1;
      iVar12 = iVar12 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar12 < iVar2);
  }
  return;
}

