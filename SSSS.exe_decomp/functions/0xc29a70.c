// rea decompile_all
// name: FUN_00c29a70
// address: 0xc29a70
// body: available
// range: 0xc29a70-0xc29cb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c29a70(float *param_1,float param_2)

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
  float fVar12;
  uint uVar13;
  int in_ECX;
  float local_40 [15];
  
  param_1[0xe] = param_2;
  FUN_009cb020((float *)(in_ECX + 0x20));
  fVar8 = local_40[(int)param_2 * 4];
  fVar9 = local_40[(int)param_2 * 4 + 1];
  fVar10 = local_40[(int)param_2 * 4 + 2];
  fVar11 = local_40[(int)param_2 * 4 + 3];
  if (0.0 <= *(float *)(in_ECX + 0xc0 + (int)param_2 * 4)) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = 2.10195e-44;
  }
  fVar2 = 1e-05;
  param_1[0xc] = fVar12;
  if (((uint)fVar12 & 1) != 0) {
    fVar2 = -1e-05;
  }
  fVar3 = 1e-05;
  if (((uint)fVar12 & 2) != 0) {
    fVar3 = -1e-05;
  }
  fVar4 = 1e-05;
  if (((uint)fVar12 & 4) != 0) {
    fVar4 = -1e-05;
  }
  if (((uint)fVar12 & 8) == 0) {
    fVar5 = 1e-05;
  }
  else {
    fVar5 = -1e-05;
  }
  fVar1 = *(float *)(in_ECX + 0x70);
  uVar13 = ~(uint)fVar12;
  if ((uVar13 & 1) != 0) {
    fVar1 = -fVar1;
  }
  param_1[4] = fVar1;
  fVar12 = *(float *)(in_ECX + 0x74);
  if ((uVar13 & 2) != 0) {
    fVar12 = -fVar12;
  }
  param_1[5] = fVar12;
  fVar12 = *(float *)(in_ECX + 0x78);
  if ((uVar13 & 4) != 0) {
    fVar12 = -fVar12;
  }
  param_1[6] = fVar12;
  fVar12 = *(float *)(in_ECX + 0x7c);
  if ((uVar13 & 8) != 0) {
    fVar12 = -fVar12;
  }
  param_1[7] = fVar12;
  if (*(float *)(in_ECX + 0xd0) <= 0.0) {
    fVar2 = -fVar2;
  }
  if (*(float *)(in_ECX + 0xd4) <= 0.0) {
    fVar3 = -fVar3;
  }
  if (*(float *)(in_ECX + 0xd8) <= 0.0) {
    fVar4 = -fVar4;
  }
  if (*(float *)(in_ECX + 0xdc) <= 0.0) {
    fVar5 = -fVar5;
  }
  fVar12 = param_1[4];
  if ((int)(fVar8 + fVar2) < 0) {
    fVar12 = -fVar12;
  }
  param_1[4] = fVar12;
  fVar8 = param_1[5];
  if ((int)(fVar3 + fVar9) < 0) {
    fVar8 = -fVar8;
  }
  param_1[5] = fVar8;
  fVar8 = param_1[6];
  if ((int)(fVar4 + fVar10) < 0) {
    fVar8 = -fVar8;
  }
  param_1[6] = fVar8;
  fVar8 = param_1[7];
  if ((int)(fVar5 + fVar11) < 0) {
    fVar8 = -fVar8;
  }
  param_1[7] = fVar8;
  fVar8 = param_1[4];
  fVar9 = *(float *)(in_ECX + 0x24);
  fVar10 = *(float *)(in_ECX + 0x28);
  fVar11 = *(float *)(in_ECX + 0x2c);
  fVar12 = param_1[5];
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  fVar4 = *(float *)(in_ECX + 0x3c);
  fVar5 = param_1[6];
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar6 = *(float *)(in_ECX + 0x48);
  fVar7 = *(float *)(in_ECX + 0x4c);
  *param_1 = *(float *)(in_ECX + 0x50) +
             *(float *)(in_ECX + 0x40) * fVar5 +
             fVar12 * *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x20) * fVar8;
  param_1[1] = fVar1 * fVar5 + fVar2 * fVar12 + fVar9 * fVar8 + *(float *)(in_ECX + 0x54);
  param_1[2] = fVar6 * fVar5 + fVar3 * fVar12 + fVar10 * fVar8 + *(float *)(in_ECX + 0x58);
  param_1[3] = fVar5 * fVar7 + fVar12 * fVar4 + fVar11 * fVar8 + *(float *)(in_ECX + 0x5c);
  return;
}

