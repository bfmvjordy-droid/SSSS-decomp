// rea decompile_all
// name: FUN_00b9a0b0
// address: 0xb9a0b0
// body: available
// range: 0xb9a0b0-0xb9a219 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b9a0b0(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x4c) + 8);
  iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 8) * 0x10;
  iVar8 = iVar7 + iVar2;
  iVar9 = *(int *)(*(int *)(param_1 + 8) + 8) * 0x10;
  fVar3 = *(float *)(iVar7 + iVar2) - *(float *)(iVar9 + iVar2);
  pfVar10 = (float *)(iVar9 + iVar2);
  fVar5 = *(float *)(iVar8 + 4) - pfVar10[1];
  pfVar12 = (float *)(*(int *)(*(int *)(param_1 + 0x10) + 8) * 0x10 + iVar2);
  fVar11 = *(float *)(iVar8 + 8) - pfVar10[2];
  pfVar13 = (float *)(*(int *)(param_1 + 0x20) * 0x30 + *(int *)(in_ECX + 0xbc));
  cVar1 = *(char *)(in_ECX + 0x2c);
  fVar4 = (pfVar12[2] - pfVar10[2]) * fVar5 - (pfVar12[1] - pfVar10[1]) * fVar11;
  fVar6 = (*pfVar12 - *pfVar10) * fVar11 - fVar3 * (pfVar12[2] - pfVar10[2]);
  fVar3 = fVar3 * (pfVar12[1] - pfVar10[1]) - (*pfVar12 - *pfVar10) * fVar5;
  fVar11 = fVar3 * fVar3 + fVar6 * fVar6 + fVar4 * fVar4;
  if (0.0 < fVar11) {
    fVar5 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar5;
  }
  else {
    fVar11 = 0.0;
  }
  fVar4 = fVar11 * fVar4;
  fVar6 = fVar11 * fVar6;
  fVar11 = fVar11 * fVar3;
  fVar3 = -(pfVar10[2] * fVar11 + fVar6 * pfVar10[1] + *pfVar10 * fVar4);
  *pfVar13 = fVar4;
  pfVar13[1] = fVar6;
  pfVar13[2] = fVar11;
  pfVar13[3] = fVar3;
  if (cVar1 == '\0') {
    return;
  }
  *pfVar13 = -fVar4;
  pfVar13[1] = -fVar6;
  pfVar13[2] = -fVar11;
  pfVar13[3] = -fVar3;
  return;
}

