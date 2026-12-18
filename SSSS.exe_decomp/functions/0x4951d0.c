// rea decompile_all
// name: FUN_004951d0
// address: 0x4951d0
// body: available
// range: 0x4951d0-0x495322 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004951d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  float *pfVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  
  if (*(int *)(in_ECX + 0x140) == 0) {
    pfVar9 = (float *)&DAT_019f4fe0;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *param_1 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  iVar10 = *(int *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + 0x24 + *(int *)(in_ECX + 4)) +
           *(int *)(in_ECX + 4);
  sVar8 = *(short *)(*(int *)(in_ECX + 0x140) + 2 + *(int *)(in_ECX + 0x154) * 4);
  if (sVar8 == 0) {
    sVar8 = FUN_00497360(0);
    pfVar9 = (float *)(sVar8 * 0x20 + iVar10);
    for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
      *param_1 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    if (sVar8 == 1) {
      sVar8 = FUN_00497360(0);
      pfVar9 = (float *)(sVar8 * 0x20 + iVar10);
      fVar12 = (float10)FUN_00497290();
      fVar4 = *pfVar9;
      fVar5 = pfVar9[1];
      fVar6 = pfVar9[2];
      fVar7 = pfVar9[3];
      fVar13 = (float)fVar12;
      sVar8 = FUN_00497360(1);
      pfVar9 = (float *)(sVar8 * 0x20 + iVar10);
      fVar1 = pfVar9[1];
      fVar2 = pfVar9[2];
      fVar3 = pfVar9[3];
      *param_1 = (*pfVar9 - fVar4) * fVar13 + fVar4;
      param_1[1] = (fVar1 - fVar5) * fVar13 + fVar5;
      param_1[2] = (fVar2 - fVar6) * fVar13 + fVar6;
      param_1[3] = (fVar3 - fVar7) * fVar13 + fVar7;
      return;
    }
    if (sVar8 == 2) {
      fVar12 = (float10)FUN_00497290();
      fVar13 = (float)fVar12;
      FUN_00497360(2);
      FUN_00497360(1);
      FUN_00497360(0);
      FUN_00497360(0xffffffff);
      FUN_00497180(param_1,fVar13);
      return;
    }
  }
  return;
}

