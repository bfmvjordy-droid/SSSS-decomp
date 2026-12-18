// rea decompile_all
// name: FUN_00d7f1a0
// address: 0xd7f1a0
// body: available
// range: 0xd7f1a0-0xd7f6f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7f1a0(int param_1,int param_2,float *param_3,float *param_4,int param_5,float *param_6,
                 float *param_7,float *param_8,float *param_9,float *param_10)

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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar22 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
  fVar3 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
  fVar4 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
  fVar5 = *(float *)(param_1 + 0x4c) - DAT_01b055f0;
  fVar19 = *(float *)(param_2 + 0x40) * fVar22 + *(float *)(param_2 + 0x10);
  fVar18 = *(float *)(param_2 + 0x44) * fVar3 + *(float *)(param_2 + 0x14);
  fVar13 = *(float *)(param_2 + 0x48) * fVar4 + *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x4c) * fVar5 + *(float *)(param_2 + 0x1c);
  fVar21 = *(float *)(param_5 + 0x40) * fVar22 + *(float *)(param_5 + 0x10);
  fVar20 = *(float *)(param_5 + 0x44) * fVar3 + *(float *)(param_5 + 0x14);
  fVar12 = *(float *)(param_5 + 0x48) * fVar4 + *(float *)(param_5 + 0x18);
  fVar8 = *(float *)(param_5 + 0x4c) * fVar5 + *(float *)(param_5 + 0x1c);
  fVar14 = fVar22 * *(float *)(param_2 + 0x50) + *(float *)(param_2 + 0x20);
  fVar15 = *(float *)(param_2 + 0x54) * fVar3 + *(float *)(param_2 + 0x24);
  fVar11 = *(float *)(param_2 + 0x58) * fVar4 + *(float *)(param_2 + 0x28);
  fVar1 = *(float *)(param_2 + 0x5c);
  fVar2 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_5 + 0x50) * fVar22 + *(float *)(param_5 + 0x20);
  fVar17 = *(float *)(param_5 + 0x54) * fVar3 + *(float *)(param_5 + 0x24);
  fVar10 = *(float *)(param_5 + 0x58) * fVar4 + *(float *)(param_5 + 0x28);
  fVar22 = *(float *)(param_5 + 0x5c);
  fVar3 = *(float *)(param_5 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x124);
  *param_10 = fVar19;
  param_10[1] = fVar18;
  param_10[2] = fVar13;
  param_10[3] = fVar9;
  param_10[4] = fVar21;
  param_10[5] = fVar20;
  param_10[6] = fVar12;
  param_10[7] = fVar8;
  param_10[8] = fVar14;
  param_10[9] = fVar15;
  param_10[10] = fVar11;
  param_10[0xb] = fVar1 * fVar5 + fVar2;
  param_10[0xc] = fVar16;
  param_10[0xd] = fVar17;
  param_10[0xe] = fVar10;
  param_10[0xf] = fVar22 * fVar5 + fVar3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar22 = param_3[3];
  fVar3 = *param_6;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar7 = param_6[3];
  param_8[4] = fVar4 * fVar19 + *param_3;
  param_8[5] = fVar18 * fVar4 + fVar1;
  param_8[6] = fVar13 * fVar4 + fVar2;
  param_8[7] = fVar9 * fVar4 + fVar22;
  param_9[4] = fVar4 * fVar21 + fVar3;
  fVar14 = fVar4 * fVar14;
  param_9[5] = fVar20 * fVar4 + fVar5;
  fVar15 = fVar15 * fVar4;
  param_9[6] = fVar12 * fVar4 + fVar6;
  fVar11 = fVar11 * fVar4;
  param_9[7] = fVar8 * fVar4 + fVar7;
  fVar16 = fVar4 * fVar16;
  fVar2 = *param_4;
  fVar17 = fVar17 * fVar4;
  fVar22 = param_4[1];
  fVar10 = fVar10 * fVar4;
  fVar3 = param_4[2];
  fVar1 = param_4[3];
  fVar12 = (fVar1 * fVar14 + (fVar3 * fVar15 - fVar22 * fVar11)) - DAT_01b05600 * fVar2;
  fVar9 = (fVar15 * fVar1 + (fVar11 * fVar2 - fVar3 * fVar14)) - fVar22 * DAT_01b05600;
  fVar8 = (fVar1 * fVar11 + (fVar22 * fVar14 - fVar15 * fVar2)) - fVar3 * DAT_01b05600;
  fVar4 = *param_7;
  fVar5 = param_7[1];
  fVar6 = param_7[2];
  fVar7 = fVar2 * fVar14 + fVar22 * fVar15 + fVar3 * fVar11 + param_4[3] * DAT_01b05600;
  fVar1 = param_7[3];
  fVar13 = (fVar1 * fVar16 + (fVar6 * fVar17 - fVar5 * fVar10)) - DAT_01b05600 * fVar4;
  fVar11 = (fVar17 * fVar1 + (fVar10 * fVar4 - fVar6 * fVar16)) - fVar5 * DAT_01b05600;
  fVar2 = (fVar1 * fVar10 + (fVar5 * fVar16 - fVar17 * fVar4)) - fVar6 * DAT_01b05600;
  fVar1 = DAT_01b05600 * param_7[3] + fVar10 * fVar6 + fVar4 * fVar16 + fVar5 * fVar17;
  fVar22 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 + fVar12 * fVar12;
  fVar3 = fVar22 * 0.5;
  fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
  fVar22 = fVar22 * 1.5 - fVar22 * fVar3 * fVar22 * fVar22;
  fVar22 = fVar22 * 1.5 - fVar22 * fVar3 * fVar22 * fVar22;
  fVar4 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar3;
  fVar22 = fVar1 * fVar1 + fVar2 * fVar2 + fVar11 * fVar11 + fVar13 * fVar13;
  fVar3 = fVar22 * 0.5;
  fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
  *param_8 = fVar4 * fVar12;
  param_8[1] = fVar9 * fVar4;
  param_8[2] = fVar8 * fVar4;
  param_8[3] = fVar4 * fVar7;
  fVar22 = fVar22 * 1.5 - fVar22 * fVar3 * fVar22 * fVar22;
  fVar22 = fVar22 * 1.5 - fVar22 * fVar3 * fVar22 * fVar22;
  fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar3;
  *param_9 = fVar22 * fVar13;
  param_9[1] = fVar11 * fVar22;
  param_9[2] = fVar2 * fVar22;
  param_9[3] = fVar22 * fVar1;
  return;
}

