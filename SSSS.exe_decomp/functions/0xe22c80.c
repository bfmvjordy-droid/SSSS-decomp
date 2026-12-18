// rea decompile_all
// name: FUN_00e22c80
// address: 0xe22c80
// body: available
// range: 0xe22c80-0xe22e8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e22c80(undefined4 param_1,int param_2,float *param_3)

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
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  int *in_ECX;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float fStack_3c;
  float fStack_34;
  
  iVar19 = *(int *)(param_2 + 0x18);
  iVar20 = *(int *)(param_2 + 0x1c);
  fVar1 = *(float *)(iVar20 + 0x40);
  fVar2 = *(float *)(iVar20 + 0x44);
  fVar3 = *(float *)(iVar20 + 0x48);
  fVar22 = *(float *)(iVar19 + 0x110) * fVar3 +
           *(float *)(iVar19 + 0x100) * fVar2 + *(float *)(iVar19 + 0xf0) * fVar1;
  fVar21 = fVar3 * *(float *)(iVar19 + 0x114) +
           fVar2 * *(float *)(iVar19 + 0x104) + *(float *)(iVar19 + 0xf4) * fVar1;
  fVar4 = *(float *)(iVar20 + 0x30);
  fVar5 = *(float *)(iVar19 + 0xf0);
  fVar6 = *(float *)(iVar19 + 0xf4);
  fVar7 = *(float *)(iVar19 + 0xf8);
  fVar8 = *(float *)(iVar19 + 0xfc);
  fVar9 = *(float *)(iVar20 + 0x34);
  fVar10 = *(float *)(iVar19 + 0x100);
  fVar11 = *(float *)(iVar19 + 0x104);
  fVar12 = *(float *)(iVar19 + 0x108);
  fVar13 = *(float *)(iVar19 + 0x10c);
  fVar14 = *(float *)(iVar20 + 0x38);
  fVar15 = *(float *)(iVar19 + 0x110);
  fVar16 = *(float *)(iVar19 + 0x114);
  fVar17 = *(float *)(iVar19 + 0x118);
  fVar18 = *(float *)(iVar19 + 0x11c);
  fVar23 = (float10)(**(code **)(*in_ECX + 0x14))
                              ((*(float *)(iVar19 + 0x118) * fVar3 +
                               *(float *)(iVar19 + 0x108) * fVar2 +
                               *(float *)(iVar19 + 0xf8) * fVar1) * *(float *)(iVar19 + 0x1b8) +
                               fVar22 * *(float *)(iVar19 + 0x1b0) +
                               *(float *)(iVar19 + 0x1b4) * fVar21);
  fVar24 = (float10)(**(code **)(*in_ECX + 0x18))(fStack_3c);
  fVar25 = (float10)fStack_3c;
  *param_3 = (float)((float10)(float)fVar23 * fVar24 +
                    (float10)(fVar17 * fVar14 + fVar12 * fVar9 + fVar7 * fVar4) * fVar25);
  param_3[1] = (float)((float10)(fVar14 * fVar18 + fVar9 * fVar13 + fVar8 * fVar4) * fVar25 +
                      (float10)fStack_34 * fVar24);
  param_3[2] = (float)((float10)fVar22 * fVar25 +
                      (float10)(fVar15 * fVar14 + fVar10 * fVar9 + fVar5 * fVar4) * fVar24);
  param_3[3] = (float)(fVar25 * (float10)fVar21 +
                      (float10)(fVar14 * fVar16 + fVar9 * fVar11 + fVar6 * fVar4) * fVar24);
  fVar23 = (float10)FUN_00c8bab0();
  *param_3 = (float)((float10)(float)in_ECX[8] * fVar23 + (float10)*param_3);
  param_3[1] = (float)((float10)(float)in_ECX[9] * fVar23 + (float10)param_3[1]);
  param_3[2] = (float)((float10)(float)in_ECX[10] * fVar23 + (float10)param_3[2]);
  param_3[3] = (float)(fVar23 * (float10)(float)in_ECX[0xb] + (float10)param_3[3]);
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  return;
}

