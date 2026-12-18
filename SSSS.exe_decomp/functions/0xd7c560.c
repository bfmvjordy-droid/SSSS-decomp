// rea decompile_all
// name: FUN_00d7c560
// address: 0xd7c560
// body: available
// range: 0xd7c560-0xd7ca05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7c560(int param_1,int param_2,float *param_3,float *param_4,int param_5,float *param_6,
                 float *param_7,float *param_8,float *param_9)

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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  fVar38 = DAT_01b055f0;
  fVar34 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
  fVar35 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
  fVar36 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
  fVar37 = *(float *)(param_1 + 0x4c) - DAT_01b055f0;
  fVar1 = *(float *)(param_2 + 0x44);
  fVar39 = *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_2 + 0x48);
  fVar3 = *(float *)(param_2 + 0x18);
  fVar4 = *(float *)(param_2 + 0x4c);
  fVar5 = *(float *)(param_2 + 0x1c);
  fVar6 = *(float *)(param_5 + 0x40);
  fVar7 = *(float *)(param_5 + 0x10);
  fVar8 = *(float *)(param_5 + 0x44);
  fVar9 = *(float *)(param_5 + 0x14);
  fVar10 = *(float *)(param_5 + 0x48);
  fVar11 = *(float *)(param_5 + 0x18);
  fVar12 = *(float *)(param_5 + 0x4c);
  fVar13 = *(float *)(param_5 + 0x1c);
  fVar14 = *(float *)(param_2 + 0x50);
  fVar15 = *(float *)(param_2 + 0x20);
  fVar16 = *(float *)(param_2 + 0x54);
  fVar17 = *(float *)(param_2 + 0x24);
  fVar18 = *(float *)(param_2 + 0x58);
  fVar19 = *(float *)(param_2 + 0x28);
  fVar20 = *(float *)(param_5 + 0x50);
  fVar21 = *(float *)(param_5 + 0x20);
  fVar22 = *(float *)(param_5 + 0x54);
  fVar23 = *(float *)(param_5 + 0x24);
  fVar24 = *(float *)(param_5 + 0x58);
  fVar25 = *(float *)(param_5 + 0x28);
  fVar26 = *(float *)(param_1 + 0x124);
  fVar27 = param_3[1];
  fVar28 = param_3[2];
  fVar29 = param_3[3];
  fVar30 = *param_6;
  fVar31 = param_6[1];
  fVar32 = param_6[2];
  fVar33 = param_6[3];
  param_8[4] = fVar26 * (*(float *)(param_2 + 0x40) * fVar34 + *(float *)(param_2 + 0x10)) +
               *param_3;
  param_8[5] = (fVar1 * fVar35 + fVar39) * fVar26 + fVar27;
  fVar27 = fVar26 * _DAT_01b056e0;
  param_8[6] = (fVar2 * fVar36 + fVar3) * fVar26 + fVar28;
  param_8[7] = (fVar4 * fVar37 + fVar5) * fVar26 + fVar29;
  fVar14 = (fVar34 * fVar14 + fVar15) * fVar27;
  param_9[4] = fVar26 * (fVar6 * fVar34 + fVar7) + fVar30;
  fVar15 = (fVar16 * fVar35 + fVar17) * fVar27;
  param_9[5] = (fVar8 * fVar35 + fVar9) * fVar26 + fVar31;
  fVar9 = (fVar18 * fVar36 + fVar19) * fVar27;
  param_9[6] = (fVar10 * fVar36 + fVar11) * fVar26 + fVar32;
  fVar8 = fVar27 * (fVar20 * fVar34 + fVar21);
  param_9[7] = (fVar12 * fVar37 + fVar13) * fVar26 + fVar33;
  fVar10 = (fVar22 * fVar35 + fVar23) * fVar27;
  fVar39 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar27 = (fVar36 * fVar24 + fVar25) * fVar27;
  fVar1 = param_4[3];
  fVar4 = *param_7;
  fVar5 = param_7[1];
  fVar6 = param_7[2];
  fVar16 = (fVar1 * fVar14 + (fVar3 * fVar15 - fVar2 * fVar9)) - fVar39 * fVar38;
  fVar13 = (fVar15 * fVar1 + (fVar9 * fVar39 - fVar3 * fVar14)) - fVar2 * fVar38;
  fVar7 = (fVar1 * fVar9 + (fVar2 * fVar14 - fVar15 * fVar39)) - fVar3 * fVar38;
  fVar9 = param_4[3] * fVar38 + fVar9 * fVar3 + fVar39 * fVar14 + fVar2 * fVar15;
  fVar1 = param_7[3];
  fVar12 = (fVar1 * fVar8 + (fVar6 * fVar10 - fVar5 * fVar27)) - fVar4 * fVar38;
  fVar11 = (fVar10 * fVar1 + (fVar27 * fVar4 - fVar6 * fVar8)) - fVar5 * fVar38;
  fVar2 = (fVar1 * fVar27 + (fVar5 * fVar8 - fVar10 * fVar4)) - fVar6 * fVar38;
  fVar1 = fVar27 * fVar6 + fVar10 * fVar5 + fVar4 * fVar8 + param_7[3] * fVar38;
  fVar39 = fVar9 * fVar9 + fVar7 * fVar7 + fVar13 * fVar13 + fVar16 * fVar16;
  fVar3 = fVar39 * 0.5;
  fVar39 = (float)(0x5f375a86U - ((int)fVar39 >> 1) & (int)fVar39 + 0x7f800000 >> 0x1f);
  fVar39 = fVar39 * 1.5 - fVar39 * fVar3 * fVar39 * fVar39;
  fVar39 = fVar39 * 1.5 - fVar39 * fVar3 * fVar39 * fVar39;
  fVar4 = fVar39 * 1.5 - fVar39 * fVar39 * fVar39 * fVar3;
  fVar39 = fVar1 * fVar1 + fVar2 * fVar2 + fVar11 * fVar11 + fVar12 * fVar12;
  fVar3 = fVar39 * 0.5;
  fVar39 = (float)(0x5f375a86U - ((int)fVar39 >> 1) & (int)fVar39 + 0x7f800000 >> 0x1f);
  *param_8 = fVar4 * fVar16;
  param_8[1] = fVar13 * fVar4;
  param_8[2] = fVar7 * fVar4;
  param_8[3] = fVar4 * fVar9;
  fVar39 = fVar39 * 1.5 - fVar39 * fVar3 * fVar39 * fVar39;
  fVar39 = fVar39 * 1.5 - fVar39 * fVar3 * fVar39 * fVar39;
  fVar39 = fVar39 * 1.5 - fVar39 * fVar39 * fVar39 * fVar3;
  *param_9 = fVar12 * fVar39;
  param_9[1] = fVar11 * fVar39;
  param_9[2] = fVar2 * fVar39;
  param_9[3] = fVar39 * fVar1;
  return;
}

