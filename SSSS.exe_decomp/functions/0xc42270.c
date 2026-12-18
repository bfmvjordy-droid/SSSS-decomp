// rea decompile_all
// name: FUN_00c42270
// address: 0xc42270
// body: available
// range: 0xc42270-0xc42405 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c42270(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int *in_ECX;
  uint uVar5;
  float fVar6;
  float afStack_28 [9];
  
  (**(code **)(*in_ECX + 0x18))(param_1,afStack_28 + 2);
  if (0.98 <= DAT_01b057a0 * afStack_28[0] + DAT_01b057a4 * afStack_28[1] +
              DAT_01b057a8 * afStack_28[2]) {
    afStack_28[0] = ABS(afStack_28[0]);
    bVar4 = afStack_28[0] <= ABS(afStack_28[1]);
    if (!bVar4) {
      afStack_28[0] = ABS(afStack_28[1]);
    }
    uVar5 = 2;
    if (ABS(afStack_28[2]) < afStack_28[0]) {
      uVar5 = (uint)!bVar4;
    }
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[bVar4] = afStack_28[uVar5];
    param_2[uVar5] = -afStack_28[bVar4];
  }
  else {
    fVar6 = (float)in_ECX[4];
    fVar1 = (float)in_ECX[6];
    fVar2 = (float)in_ECX[5];
    fVar3 = (float)in_ECX[4];
    *param_2 = (float)in_ECX[6] * afStack_28[1] - (float)in_ECX[5] * afStack_28[2];
    param_2[1] = fVar6 * afStack_28[2] - fVar1 * afStack_28[0];
    param_2[2] = fVar2 * afStack_28[0] - fVar3 * afStack_28[1];
    param_2[3] = 0.0;
  }
  fVar6 = 0.0;
  fVar1 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar2 = fVar1 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar2;
  }
  *param_2 = *param_2 * fVar6;
  param_2[1] = param_2[1] * fVar6;
  param_2[2] = param_2[2] * fVar6;
  param_2[3] = fVar6 * param_2[3];
  return;
}

