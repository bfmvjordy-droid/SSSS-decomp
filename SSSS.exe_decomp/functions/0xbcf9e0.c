// rea decompile_all
// name: FUN_00bcf9e0
// address: 0xbcf9e0
// body: available
// range: 0xbcf9e0-0xbcfc40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bcf9e0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  
  *param_3 = DAT_01b057d0;
  param_3[1] = DAT_01b057d4;
  param_3[2] = DAT_01b057d8;
  param_3[3] = DAT_01b057dc;
  param_3[4] = DAT_01b05820;
  param_3[5] = DAT_01b05824;
  param_3[6] = DAT_01b05828;
  iVar8 = 0;
  param_3[7] = DAT_01b0582c;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    iVar9 = 0;
    do {
      iVar4 = *(int *)(in_ECX + 0x18);
      fVar1 = *(float *)(iVar4 + iVar9);
      fVar2 = *(float *)(iVar4 + 4 + iVar9);
      fVar3 = *(float *)(iVar4 + 8 + iVar9);
      fVar7 = param_1[0xc] + param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1;
      fVar6 = fVar3 * param_1[9] + param_1[5] * fVar2 + param_1[1] * fVar1 + param_1[0xd];
      fVar5 = param_1[10] * fVar3 + param_1[6] * fVar2 + param_1[2] * fVar1 + param_1[0xe];
      fVar1 = fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1 + param_1[0xf];
      fVar2 = fVar7;
      if (*param_3 <= fVar7) {
        fVar2 = *param_3;
      }
      *param_3 = fVar2;
      fVar2 = fVar6;
      if (param_3[1] <= fVar6) {
        fVar2 = param_3[1];
      }
      param_3[1] = fVar2;
      fVar2 = fVar5;
      if (param_3[2] <= fVar5) {
        fVar2 = param_3[2];
      }
      param_3[2] = fVar2;
      fVar2 = fVar1;
      if (param_3[3] <= fVar1) {
        fVar2 = param_3[3];
      }
      param_3[3] = fVar2;
      if (fVar7 < param_3[4]) {
        fVar7 = param_3[4];
      }
      param_3[4] = fVar7;
      if (fVar6 < param_3[5]) {
        fVar6 = param_3[5];
      }
      param_3[5] = fVar6;
      if (fVar5 < param_3[6]) {
        fVar5 = param_3[6];
      }
      param_3[6] = fVar5;
      if (fVar1 < param_3[7]) {
        fVar1 = param_3[7];
      }
      iVar8 = iVar8 + 1;
      param_3[7] = fVar1;
      iVar9 = iVar9 + 0x10;
    } while (iVar8 < *(int *)(in_ECX + 0x1c));
  }
  param_2 = *(float *)(in_ECX + 0x3c) + param_2;
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = param_3[3] - param_2;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_3[5] + param_2;
  param_3[6] = param_3[6] + param_2;
  param_3[7] = param_2 + param_3[7];
  return;
}

