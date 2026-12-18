// rea decompile_all
// name: FUN_00d7fb40
// address: 0xd7fb40
// body: available
// range: 0xd7fb40-0xd80025 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7fb40(int param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
                 float *param_7)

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
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar21 = *(float *)(param_1 + 0x40);
  fVar22 = *(float *)(param_1 + 0x44);
  fVar23 = *(float *)(param_1 + 0x48);
  fVar24 = *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar25 = *(float *)(param_2 + 0x4c);
  fVar3 = *(float *)(param_3 + 0x40);
  fVar4 = *(float *)(param_3 + 0x44);
  fVar5 = *(float *)(param_3 + 0x48);
  fVar6 = *(float *)(param_3 + 0x4c);
  fVar7 = *(float *)(param_2 + 0x50);
  fVar8 = *(float *)(param_2 + 0x54);
  fVar9 = *(float *)(param_2 + 0x58);
  fVar10 = *(float *)(param_3 + 0x50);
  fVar11 = *(float *)(param_3 + 0x54);
  fVar12 = *(float *)(param_3 + 0x58);
  fVar13 = *(float *)(param_1 + 0x124);
  fVar14 = *(float *)(param_2 + 0x74);
  fVar15 = *(float *)(param_2 + 0x78);
  fVar16 = *(float *)(param_2 + 0x7c);
  fVar17 = *(float *)(param_3 + 0x70);
  fVar18 = *(float *)(param_3 + 0x74);
  fVar19 = *(float *)(param_3 + 0x78);
  fVar20 = *(float *)(param_3 + 0x7c);
  param_4[4] = fVar13 * *(float *)(param_2 + 0x40) * fVar21 + *(float *)(param_2 + 0x70);
  param_4[5] = fVar1 * fVar22 * fVar13 + fVar14;
  param_4[6] = fVar2 * fVar23 * fVar13 + fVar15;
  fVar14 = fVar13 * fVar7 * fVar21;
  param_4[7] = fVar25 * fVar24 * fVar13 + fVar16;
  param_6[4] = fVar13 * fVar3 * fVar21 + fVar17;
  fVar7 = fVar8 * fVar22 * fVar13;
  param_6[5] = fVar4 * fVar22 * fVar13 + fVar18;
  param_6[6] = fVar5 * fVar23 * fVar13 + fVar19;
  fVar8 = fVar9 * fVar23 * fVar13;
  param_6[7] = fVar24 * fVar6 * fVar13 + fVar20;
  fVar16 = DAT_01b05600;
  fVar15 = fVar13 * fVar10 * fVar21;
  fVar9 = fVar11 * fVar22 * fVar13;
  fVar13 = fVar23 * fVar12 * fVar13;
  *param_5 = fVar14;
  param_5[1] = fVar7;
  param_5[2] = fVar8;
  param_5[3] = fVar16;
  *param_7 = fVar15;
  param_7[1] = fVar9;
  param_7[2] = fVar13;
  param_7[3] = fVar16;
  fVar2 = *(float *)(param_2 + 0x60);
  fVar25 = *(float *)(param_2 + 100);
  fVar3 = *(float *)(param_2 + 0x68);
  fVar1 = *(float *)(param_2 + 0x6c);
  fVar4 = *(float *)(param_3 + 0x60);
  fVar5 = *(float *)(param_3 + 100);
  fVar6 = *(float *)(param_3 + 0x68);
  fVar11 = (fVar1 * fVar14 + (fVar3 * fVar7 - fVar25 * fVar8)) - fVar16 * fVar2;
  fVar12 = (fVar7 * fVar1 + (fVar8 * fVar2 - fVar3 * fVar14)) - fVar25 * fVar16;
  fVar10 = (fVar1 * fVar8 + (fVar25 * fVar14 - fVar7 * fVar2)) - fVar3 * fVar16;
  fVar7 = fVar2 * fVar14 + fVar25 * fVar7 + fVar3 * fVar8 + *(float *)(param_2 + 0x6c) * fVar16;
  fVar1 = *(float *)(param_3 + 0x6c);
  fVar14 = (fVar1 * fVar15 + (fVar6 * fVar9 - fVar5 * fVar13)) - fVar16 * fVar4;
  fVar8 = (fVar9 * fVar1 + (fVar13 * fVar4 - fVar6 * fVar15)) - fVar5 * fVar16;
  fVar2 = (fVar1 * fVar13 + (fVar5 * fVar15 - fVar9 * fVar4)) - fVar6 * fVar16;
  fVar1 = fVar16 * *(float *)(param_3 + 0x6c) + fVar13 * fVar6 + fVar4 * fVar15 + fVar5 * fVar9;
  fVar25 = fVar7 * fVar7 + fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
  fVar3 = fVar25 * 0.5;
  fVar25 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
  fVar25 = fVar25 * 1.5 - fVar25 * fVar3 * fVar25 * fVar25;
  fVar25 = fVar25 * 1.5 - fVar25 * fVar3 * fVar25 * fVar25;
  fVar4 = fVar25 * 1.5 - fVar25 * fVar25 * fVar25 * fVar3;
  fVar25 = fVar1 * fVar1 + fVar2 * fVar2 + fVar8 * fVar8 + fVar14 * fVar14;
  fVar3 = fVar25 * 0.5;
  fVar25 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
  fVar25 = fVar25 * 1.5 - fVar25 * fVar3 * fVar25 * fVar25;
  fVar25 = fVar25 * 1.5 - fVar25 * fVar3 * fVar25 * fVar25;
  fVar25 = fVar25 * 1.5 - fVar25 * fVar25 * fVar25 * fVar3;
  *param_4 = fVar4 * fVar11;
  param_4[1] = fVar12 * fVar4;
  param_4[2] = fVar10 * fVar4;
  param_4[3] = fVar4 * fVar7;
  *param_6 = fVar25 * fVar14;
  param_6[1] = fVar8 * fVar25;
  param_6[2] = fVar2 * fVar25;
  param_6[3] = fVar25 * fVar1;
  return;
}

