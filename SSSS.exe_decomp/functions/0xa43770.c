// rea decompile_all
// name: FUN_00a43770
// address: 0xa43770
// body: available
// range: 0xa43770-0xa43951 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a43770(float *param_1,byte *param_2,byte *param_3,float *param_4,float *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  
  bVar10 = *param_2 & 0xf;
  fVar7 = _DAT_01b05770 * (param_1[4] - *param_1);
  bVar11 = param_2[1] & 0xf;
  fVar8 = _DAT_01b05770 * (param_1[5] - param_1[1]);
  bVar1 = param_2[2];
  fVar9 = _DAT_01b05770 * (param_1[6] - param_1[2]);
  bVar12 = bVar1 & 0xf;
  bVar13 = *param_3 & 0xf;
  bVar3 = *param_3 >> 4;
  bVar14 = param_3[1] & 0xf;
  bVar2 = param_3[2];
  bVar4 = param_3[1] >> 4;
  bVar5 = *param_2 >> 4;
  bVar15 = bVar2 & 0xf;
  bVar6 = param_2[1] >> 4;
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  bVar1 = bVar1 >> 4;
  bVar2 = bVar2 >> 4;
  *param_4 = (float)(byte)(bVar5 * bVar5) * fVar7 + *param_1;
  param_4[1] = (float)(byte)(bVar6 * bVar6) * fVar8 + param_1[1];
  param_4[2] = (float)(byte)(bVar1 * bVar1) * fVar9 + param_1[2];
  param_4[4] = param_1[4] - (float)(byte)(bVar10 * bVar10) * fVar7;
  param_4[5] = param_1[5] - (float)(byte)(bVar11 * bVar11) * fVar8;
  param_4[6] = param_1[6] - (float)(byte)(bVar12 * bVar12) * fVar9;
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  param_5[4] = 0.0;
  param_5[5] = 0.0;
  param_5[6] = 0.0;
  param_5[7] = 0.0;
  *param_5 = (float)(byte)(bVar3 * bVar3) * fVar7 + *param_1;
  param_5[1] = (float)(byte)(bVar4 * bVar4) * fVar8 + param_1[1];
  param_5[2] = (float)(byte)(bVar2 * bVar2) * fVar9 + param_1[2];
  param_5[4] = param_1[4] - (float)(byte)(bVar13 * bVar13) * fVar7;
  param_5[5] = param_1[5] - fVar8 * (float)(byte)(bVar14 * bVar14);
  param_5[6] = param_1[6] - fVar9 * (float)(byte)(bVar15 * bVar15);
  return;
}

