// rea decompile_all
// name: FUN_00c26340
// address: 0xc26340
// body: available
// range: 0xc26340-0xc2657b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c26492) */
/* WARNING: Removing unreachable block (ram,0x00c26488) */
/* WARNING: Removing unreachable block (ram,0x00c2649c) */

void FUN_00c26340(float *param_1,int param_2)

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
  float fVar11;
  float *pfVar12;
  float fVar13;
  int in_ECX;
  
  param_1[0xe] = (float)(param_2 + 4);
  pfVar12 = (float *)((param_2 + 2) * 0x10 + in_ECX);
  fVar5 = *pfVar12;
  fVar6 = pfVar12[1];
  fVar7 = pfVar12[2];
  fVar8 = pfVar12[3];
  if (0.0 <= *(float *)(in_ECX + 0xd0 + param_2 * 4)) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = 2.10195e-44;
  }
  param_1[0xc] = fVar13;
  fVar1 = *(float *)(in_ECX + 0x60);
  if (((uint)fVar13 & 1) != 0) {
    fVar1 = -fVar1;
  }
  *param_1 = fVar1;
  fVar2 = *(float *)(in_ECX + 100);
  if (((uint)fVar13 & 2) != 0) {
    fVar2 = -fVar2;
  }
  param_1[1] = fVar2;
  fVar3 = *(float *)(in_ECX + 0x68);
  if (((uint)fVar13 & 4) != 0) {
    fVar3 = -fVar3;
  }
  param_1[2] = fVar3;
  fVar4 = *(float *)(in_ECX + 0x6c);
  if (((uint)fVar13 & 8) != 0) {
    fVar4 = -fVar4;
  }
  param_1[3] = fVar4;
  fVar11 = -1e-05;
  if (((uint)fVar13 & 1) != 0) {
    fVar11 = 1e-05;
  }
  fVar10 = -1e-05;
  if (((uint)fVar13 & 2) != 0) {
    fVar10 = 1e-05;
  }
  fVar9 = -1e-05;
  if (((uint)fVar13 & 4) != 0) {
    fVar9 = 1e-05;
  }
  if (((uint)fVar13 & 8) == 0) {
    fVar13 = -1e-05;
  }
  else {
    fVar13 = 1e-05;
  }
  if (*(float *)(in_ECX + 0xd0) <= 0.0) {
    fVar11 = -fVar11;
  }
  if ((int)(fVar5 + fVar11) < 0) {
    fVar1 = -fVar1;
  }
  *param_1 = fVar1;
  if ((int)(fVar6 + fVar10) < 0) {
    fVar2 = -fVar2;
  }
  param_1[1] = fVar2;
  if ((int)(fVar9 + fVar7) < 0) {
    fVar3 = -fVar3;
  }
  param_1[2] = fVar3;
  if ((int)(fVar8 + fVar13) < 0) {
    fVar4 = -fVar4;
  }
  param_1[3] = fVar4;
  fVar1 = fVar1 - *(float *)(in_ECX + 0x50);
  fVar2 = fVar2 - *(float *)(in_ECX + 0x54);
  fVar3 = fVar3 - *(float *)(in_ECX + 0x58);
  fVar5 = *(float *)(in_ECX + 0x30);
  fVar6 = *(float *)(in_ECX + 0x34);
  fVar7 = *(float *)(in_ECX + 0x38);
  fVar8 = *(float *)(in_ECX + 0x48) * fVar3 +
          *(float *)(in_ECX + 0x40) * fVar1 + *(float *)(in_ECX + 0x44) * fVar2;
  param_1[4] = *(float *)(in_ECX + 0x20) * fVar1 + *(float *)(in_ECX + 0x24) * fVar2 +
               *(float *)(in_ECX + 0x28) * fVar3;
  param_1[5] = fVar7 * fVar3 + fVar6 * fVar2 + fVar5 * fVar1;
  param_1[6] = fVar8;
  param_1[7] = fVar8;
  return;
}

