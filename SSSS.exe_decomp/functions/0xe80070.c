// rea decompile_all
// name: FUN_00e80070
// address: 0xe80070
// body: available
// range: 0xe80070-0xe80287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e80070(int param_1,float *param_2,float *param_3)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar15 = _DAT_01b056e0;
  fVar14 = DAT_01b055f0;
  fVar16 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x2c);
  fVar9 = fVar3 + fVar16;
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x34);
  fVar7 = *(float *)(param_1 + 0x3c);
  *param_3 = fVar9;
  fVar10 = fVar1 + fVar6;
  param_3[1] = fVar10;
  fVar11 = fVar5 + fVar2;
  param_3[2] = fVar11;
  fVar12 = fVar7 + fVar4;
  param_3[3] = fVar12;
  fVar13 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9;
  fVar8 = 0.75 - _DAT_01b05740 * fVar13;
  fVar8 = fVar8 * ((fVar14 + fVar15) - fVar13 * fVar15 * fVar8 * fVar8);
  fVar9 = fVar9 * fVar8;
  *param_3 = fVar9;
  fVar10 = fVar10 * fVar8;
  param_3[1] = fVar10;
  fVar11 = fVar11 * fVar8;
  param_3[2] = fVar11;
  fVar12 = fVar12 * fVar8;
  param_3[3] = fVar12;
  fVar8 = *param_2 + *param_2;
  if (fVar15 <= *param_2) {
    fVar4 = fVar8 - fVar14;
    *param_3 = fVar4 * (fVar3 - fVar9) + fVar9;
    param_3[1] = (fVar6 - fVar10) * fVar4 + fVar10;
    param_3[2] = (fVar5 - fVar11) * fVar4 + fVar11;
    fVar4 = fVar4 * (fVar7 - fVar12);
  }
  else {
    *param_3 = (fVar9 - fVar16) * fVar8 + fVar16;
    param_3[1] = (fVar10 - fVar1) * fVar8 + fVar1;
    param_3[2] = (fVar11 - fVar2) * fVar8 + fVar2;
    fVar12 = (fVar12 - fVar4) * fVar8;
  }
  param_3[3] = fVar4 + fVar12;
  fVar16 = param_3[3] * param_3[3] +
           param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  fVar1 = fVar16 * 0.5;
  fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
  fVar16 = fVar16 * 1.5 - fVar16 * fVar1 * fVar16 * fVar16;
  fVar16 = fVar16 * 1.5 - fVar16 * fVar1 * fVar16 * fVar16;
  fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar1;
  *param_3 = fVar16 * *param_3;
  param_3[1] = param_3[1] * fVar16;
  param_3[2] = param_3[2] * fVar16;
  param_3[3] = fVar16 * param_3[3];
  return;
}

