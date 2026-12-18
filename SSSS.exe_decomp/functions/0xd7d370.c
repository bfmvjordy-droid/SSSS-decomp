// rea decompile_all
// name: FUN_00d7d370
// address: 0xd7d370
// body: available
// range: 0xd7d370-0xd7d711 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7d370(int param_1,float *param_2,int param_3,float *param_4,int param_5,float *param_6,
                 float *param_7,float *param_8)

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
  
  fVar15 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
  fVar3 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
  fVar4 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
  fVar14 = *(float *)(param_1 + 0x124) * *param_2;
  fVar1 = *param_4;
  fVar16 = param_4[1];
  fVar10 = fVar14 * (*(float *)(param_3 + 0x50) * fVar15 + *(float *)(param_3 + 0x20));
  fVar2 = param_4[2];
  fVar13 = (*(float *)(param_3 + 0x54) * fVar3 + *(float *)(param_3 + 0x24)) * fVar14;
  fVar6 = (*(float *)(param_3 + 0x58) * fVar4 + *(float *)(param_3 + 0x28)) * fVar14;
  fVar9 = fVar14 * (*(float *)(param_5 + 0x50) * fVar15 + *(float *)(param_5 + 0x20));
  fVar8 = (*(float *)(param_5 + 0x54) * fVar3 + *(float *)(param_5 + 0x24)) * fVar14;
  fVar14 = fVar14 * (*(float *)(param_5 + 0x58) * fVar4 + *(float *)(param_5 + 0x28));
  fVar15 = param_4[3];
  fVar3 = *param_6;
  fVar4 = param_6[1];
  fVar5 = param_6[2];
  fVar12 = (fVar15 * fVar10 + (fVar2 * fVar13 - fVar16 * fVar6)) - DAT_01b05600 * fVar1;
  fVar11 = (fVar13 * fVar15 + (fVar6 * fVar1 - fVar2 * fVar10)) - fVar16 * DAT_01b05600;
  fVar7 = (fVar15 * fVar6 + (fVar16 * fVar10 - fVar13 * fVar1)) - fVar2 * DAT_01b05600;
  fVar1 = DAT_01b05600 * param_4[3] + fVar1 * fVar10 + fVar16 * fVar13 + fVar2 * fVar6;
  fVar15 = param_6[3];
  fVar10 = (fVar15 * fVar9 + (fVar5 * fVar8 - fVar4 * fVar14)) - DAT_01b05600 * fVar3;
  fVar6 = (fVar8 * fVar15 + (fVar14 * fVar3 - fVar5 * fVar9)) - fVar4 * DAT_01b05600;
  fVar2 = (fVar15 * fVar14 + (fVar4 * fVar9 - fVar8 * fVar3)) - fVar5 * DAT_01b05600;
  fVar4 = DAT_01b05600 * param_6[3] + fVar14 * fVar5 + fVar3 * fVar9 + fVar4 * fVar8;
  fVar15 = fVar1 * fVar1 + fVar7 * fVar7 + fVar11 * fVar11 + fVar12 * fVar12;
  fVar16 = fVar15 * 0.5;
  fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
  fVar15 = fVar15 * 1.5 - fVar15 * fVar16 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar16 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar16;
  fVar16 = fVar4 * fVar4 + fVar2 * fVar2 + fVar6 * fVar6 + fVar10 * fVar10;
  fVar3 = fVar16 * 0.5;
  fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
  *param_7 = fVar15 * fVar12;
  param_7[1] = fVar11 * fVar15;
  param_7[2] = fVar7 * fVar15;
  param_7[3] = fVar15 * fVar1;
  fVar15 = fVar16 * 1.5 - fVar16 * fVar3 * fVar16 * fVar16;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar3 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar3;
  *param_8 = fVar15 * fVar10;
  param_8[1] = fVar6 * fVar15;
  param_8[2] = fVar2 * fVar15;
  param_8[3] = fVar15 * fVar4;
  return;
}

