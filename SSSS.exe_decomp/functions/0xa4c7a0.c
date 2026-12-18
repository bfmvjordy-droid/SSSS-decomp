// rea decompile_all
// name: FUN_00a4c7a0
// address: 0xa4c7a0
// body: available
// range: 0xa4c7a0-0xa4c9c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a4c7a0(uint param_1,float *param_2)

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
  int *in_ECX;
  float *pfVar12;
  uint uVar13;
  
  uVar13 = in_ECX[3] & param_1;
  iVar11 = (param_1 >> ((byte)in_ECX[2] & 0x1f)) * 0x10;
  pfVar12 = (float *)((*(uint *)(iVar11 + 0xc + in_ECX[1]) & 0xc0ffffff) * 0x10 + *in_ECX);
  fVar1 = pfVar12[3];
  *param_2 = *pfVar12 - fVar1;
  param_2[1] = pfVar12[1] - fVar1;
  param_2[2] = pfVar12[2] - fVar1;
  param_2[3] = pfVar12[3] - fVar1;
  fVar1 = pfVar12[3];
  param_2[4] = *pfVar12 + fVar1;
  param_2[5] = pfVar12[1] + fVar1;
  param_2[6] = pfVar12[2] + fVar1;
  param_2[7] = fVar1 + pfVar12[3];
  if (1 < (int)(uVar13 + 1)) {
    do {
      pfVar12 = (float *)((*(uint *)(iVar11 + 0x1c + in_ECX[1]) & 0xc0ffffff) * 0x10 + *in_ECX);
      fVar1 = pfVar12[3];
      fVar2 = pfVar12[1];
      fVar3 = pfVar12[2];
      fVar4 = pfVar12[3];
      fVar5 = pfVar12[3];
      fVar6 = *pfVar12;
      fVar7 = pfVar12[1];
      fVar8 = pfVar12[2];
      fVar9 = pfVar12[3];
      fVar10 = *pfVar12 - fVar1;
      if (*param_2 <= *pfVar12 - fVar1) {
        fVar10 = *param_2;
      }
      *param_2 = fVar10;
      fVar10 = fVar2 - fVar1;
      if (param_2[1] <= fVar2 - fVar1) {
        fVar10 = param_2[1];
      }
      param_2[1] = fVar10;
      fVar2 = fVar3 - fVar1;
      if (param_2[2] <= fVar3 - fVar1) {
        fVar2 = param_2[2];
      }
      param_2[2] = fVar2;
      fVar2 = fVar4 - fVar1;
      if (param_2[3] <= fVar4 - fVar1) {
        fVar2 = param_2[3];
      }
      param_2[3] = fVar2;
      fVar1 = fVar6 + fVar5;
      if (fVar6 + fVar5 < param_2[4]) {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      fVar1 = fVar5 + fVar7;
      if (fVar5 + fVar7 < param_2[5]) {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      fVar1 = fVar5 + fVar8;
      if (fVar5 + fVar8 < param_2[6]) {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      fVar1 = fVar5 + fVar9;
      if (fVar5 + fVar9 < param_2[7]) {
        fVar1 = param_2[7];
      }
      uVar13 = uVar13 - 1;
      param_2[7] = fVar1;
      iVar11 = iVar11 + 0x10;
    } while (uVar13 != 0);
  }
  return;
}

