// rea decompile_all
// name: FUN_00d56b20
// address: 0xd56b20
// body: available
// range: 0xd56b20-0xd56d9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d56b20(int param_1,int param_2,float *param_3,float *param_4,float *param_5)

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
  
  *param_5 = *(float *)(param_1 + 0x10) - *(float *)(param_2 + 0x10);
  param_5[1] = *(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x14);
  param_5[2] = *(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18);
  param_5[3] = *(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar18 = param_3[2] * *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28) * param_3[1];
  fVar24 = *(float *)(param_1 + 0x28) * *param_3 - param_3[2] * *(float *)(param_1 + 0x20);
  fVar23 = param_3[1] * *(float *)(param_1 + 0x20) - *param_3 * *(float *)(param_1 + 0x24);
  fVar20 = *(float *)(param_2 + 0x24) * param_4[2] - *(float *)(param_2 + 0x28) * param_4[1];
  fVar21 = *(float *)(param_2 + 0x28) * *param_4 - param_4[2] * *(float *)(param_2 + 0x20);
  fVar17 = param_4[1] * *(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x24) * *param_4;
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar26 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar25 = *(float *)(param_1 + 0x68) * fVar23 +
           *(float *)(param_1 + 100) * fVar24 + *(float *)(param_1 + 0x60) * fVar18;
  fVar2 = *(float *)(param_1 + 100);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar5 = *(float *)(param_1 + 0x60);
  fVar6 = *(float *)(param_1 + 0x68);
  fVar7 = *(float *)(param_1 + 100);
  fVar8 = *(float *)(param_1 + 0x60);
  fVar9 = *(float *)(param_2 + 0x6c);
  fVar22 = fVar9 * fVar9 - _DAT_01b056e0;
  fVar19 = fVar17 * *(float *)(param_2 + 0x68) +
           *(float *)(param_2 + 100) * fVar21 + fVar20 * *(float *)(param_2 + 0x60);
  fVar10 = *(float *)(param_2 + 100);
  fVar11 = *(float *)(param_2 + 0x68);
  fVar12 = *(float *)(param_2 + 0x6c);
  fVar13 = *(float *)(param_2 + 0x60);
  fVar14 = *(float *)(param_2 + 0x68);
  fVar15 = *(float *)(param_2 + 100);
  fVar16 = *(float *)(param_2 + 0x60);
  *param_5 = (*param_5 +
             ((*(float *)(param_1 + 0x68) * fVar24 - *(float *)(param_1 + 100) * fVar23) * fVar1 +
             fVar25 * *(float *)(param_1 + 0x60) + fVar26 * fVar18) * 2.0) -
             ((fVar21 * *(float *)(param_2 + 0x68) - *(float *)(param_2 + 100) * fVar17) * fVar9 +
             fVar19 * *(float *)(param_2 + 0x60) + fVar22 * fVar20) * 2.0;
  param_5[1] = (param_5[1] +
               ((fVar5 * fVar23 - fVar6 * fVar18) * fVar1 + fVar2 * fVar25 + fVar26 * fVar24) * 2.0)
               - ((fVar17 * fVar13 - fVar20 * fVar14) * fVar9 + fVar10 * fVar19 + fVar22 * fVar21) *
                 2.0;
  param_5[2] = (((fVar7 * fVar18 - fVar8 * fVar24) * fVar1 + fVar3 * fVar25 + fVar26 * fVar23) * 2.0
               + param_5[2]) -
               ((fVar15 * fVar20 - fVar21 * fVar16) * fVar9 + fVar19 * fVar11 + fVar22 * fVar17) *
               2.0;
  param_5[3] = (param_5[3] + (fVar1 * 0.0 + fVar25 * fVar4 + fVar26 * 0.0) * 2.0) -
               (fVar9 * 0.0 + fVar19 * fVar12 + fVar22 * 0.0) * 2.0;
  return;
}

