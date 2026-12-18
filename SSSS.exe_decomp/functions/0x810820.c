// rea decompile_all
// name: FUN_00810820
// address: 0x810820
// body: available
// range: 0x810820-0x810ac0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00810820(int param_1,int param_2,float *param_3,undefined4 *param_4,float *param_5,
                 float param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  
  puVar10 = param_4;
  pfVar9 = param_3;
  fVar5 = (float)param_1;
  if (param_1 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = param_6 / fVar5;
  fVar3 = (float)param_2;
  if (param_2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  param_6 = param_6 / fVar3;
  pfVar1 = param_5 + 1;
  param_4[3] = 0;
  param_4[2] = 0;
  param_4[7] = 0;
  param_4[6] = 0;
  param_4[0xb] = 0;
  param_4[10] = 0;
  param_4[0xf] = 0;
  param_4[0xe] = 0;
  param_4[0x13] = 0;
  param_4[0x12] = 0;
  *param_4 = 0;
  param_4[1] = 0;
  *param_5 = param_3[4];
  fVar7 = fVar5 * 0.0;
  fVar3 = *param_3;
  fVar4 = param_3[1];
  param_3 = (float *)0x0;
  fVar6 = fVar3 + fVar4;
  if (0.0 < fVar6) {
    param_3 = (float *)(fVar3 / fVar6);
  }
  if ((float *)(param_4 + 4) != (float *)0x0) {
    param_4[4] = (fVar5 * -1.0 - fVar7) * (float)param_3 + fVar7;
  }
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = (fVar3 + fVar4) * 0.5;
  }
  param_4[5] = param_6 * -1.0;
  *pfVar1 = *pfVar1 * 2.0;
  pfVar1 = param_5 + 2;
  fVar8 = param_6 * 0.0;
  fVar3 = pfVar9[2];
  fVar4 = pfVar9[5];
  param_3 = (float *)0x0;
  fVar6 = fVar3 + fVar4;
  if (0.0 < fVar6) {
    param_3 = (float *)(fVar3 / fVar6);
  }
  if ((float *)(param_4 + 9) != (float *)0x0) {
    param_4[9] = (param_6 * -1.0 - fVar8) * (float)param_3 + fVar8;
  }
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = (fVar3 + fVar4) * 0.5;
  }
  pfVar2 = (float *)(param_4 + 0xd);
  param_4[8] = fVar5;
  *pfVar1 = *pfVar1 * 2.0;
  pfVar1 = param_5 + 3;
  fVar3 = pfVar9[3];
  fVar4 = pfVar9[6];
  param_4 = (undefined4 *)0x0;
  fVar6 = fVar3 + fVar4;
  if (0.0 < fVar6) {
    param_4 = (undefined4 *)(fVar3 / fVar6);
  }
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = (fVar8 - param_6) * (float)param_4 + param_6;
  }
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = (fVar3 + fVar4) * 0.5;
  }
  puVar10[0xc] = fVar5 * -1.0;
  param_5 = param_5 + 4;
  *pfVar1 = *pfVar1 * 2.0;
  fVar3 = pfVar9[7];
  fVar4 = pfVar9[8];
  param_4 = (undefined4 *)0x0;
  fVar6 = fVar3 + fVar4;
  if (0.0 < fVar6) {
    param_4 = (undefined4 *)(fVar3 / fVar6);
  }
  if ((float *)(puVar10 + 0x10) != (float *)0x0) {
    puVar10[0x10] = (fVar7 - fVar5) * (float)param_4 + fVar5;
  }
  if (param_5 == (float *)0x0) {
    puVar10[0x11] = param_6;
    fRam00000000 = fRam00000000 * 2.0;
    return;
  }
  *param_5 = (fVar3 + fVar4) * 0.5;
  puVar10[0x11] = param_6;
  *param_5 = *param_5 * 2.0;
  return;
}

