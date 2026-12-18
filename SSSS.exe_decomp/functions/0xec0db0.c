// rea decompile_all
// name: FUN_00ec0db0
// address: 0xec0db0
// body: available
// range: 0xec0db0-0xec118c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec0db0(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 uint param_6,float *param_7,float *param_8)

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
  uint uVar33;
  uint uVar34;
  float fVar35;
  
  fVar26 = *param_4 - *param_3;
  fVar32 = param_4[1] - param_3[1];
  fVar28 = param_4[2] - param_3[2];
  fVar30 = *param_3 - *param_5;
  fVar31 = param_3[1] - param_5[1];
  fVar27 = param_3[2] - param_5[2];
  fVar3 = fVar27 * fVar32 - fVar31 * fVar28;
  fVar2 = fVar30 * fVar28 - fVar26 * fVar27;
  fVar4 = fVar26 * fVar31 - fVar30 * fVar32;
  fVar1 = *param_7;
  fVar29 = (param_2[2] - param_3[2]) * fVar4 +
           (param_2[1] - param_3[1]) * fVar2 + fVar3 * (*param_2 - *param_3);
  fVar1 = (fVar1 * param_2[6] + (param_2[2] - param_3[2])) * fVar4 +
          (param_2[5] * fVar1 + (param_2[1] - param_3[1])) * fVar2 +
          fVar3 * (param_2[4] * fVar1 + (*param_2 - *param_3));
  if (0.0 <= fVar1 * fVar29) {
    *param_1 = 0;
    return;
  }
  fVar1 = fVar29 - fVar1;
  fVar35 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar35 = (2.0 - fVar1 * fVar35) * fVar35;
  fVar35 = (2.0 - fVar35 * fVar1) * fVar35;
  if ((int)fVar29 < 0) {
    *param_8 = -fVar3;
    param_8[1] = -fVar2;
    param_8[2] = -fVar4;
  }
  else {
    *param_8 = fVar3;
    param_8[1] = fVar2;
    param_8[2] = fVar4;
  }
  param_8[3] = 0.0;
  fVar2 = *param_5;
  fVar3 = *param_4;
  fVar4 = param_5[1];
  fVar5 = param_4[1];
  fVar6 = param_5[2];
  fVar7 = param_4[2];
  fVar8 = param_2[6];
  fVar9 = param_2[5];
  fVar10 = param_2[4];
  fVar11 = param_2[6];
  fVar12 = param_2[5];
  fVar13 = param_2[4];
  fVar14 = param_2[6];
  fVar15 = param_2[5];
  fVar16 = param_2[4];
  fVar17 = param_2[6];
  fVar18 = param_2[5];
  fVar19 = param_2[4];
  fVar20 = param_2[6];
  fVar21 = param_2[5];
  fVar22 = param_2[4];
  fVar23 = param_2[6];
  fVar24 = param_2[5];
  fVar25 = param_2[4];
  *param_7 = (2.0 - fVar35 * fVar1) * fVar35 * fVar29 * *param_7;
  fVar35 = *param_2 * 2.0;
  fVar29 = param_2[1] * 2.0;
  fVar1 = param_2[2] * 2.0;
  if (0.0 <= (fVar1 - (param_5[2] + param_4[2])) *
             ((fVar2 - fVar3) * fVar18 - (fVar4 - fVar5) * fVar19) +
             (fVar35 - (*param_4 + *param_5)) *
             ((fVar4 - fVar5) * fVar14 - fVar15 * (fVar6 - fVar7)) +
             (fVar29 - (param_5[1] + param_4[1])) *
             ((fVar6 - fVar7) * fVar16 - (fVar2 - fVar3) * fVar17)) {
    uVar34 = 0;
  }
  else {
    uVar34 = 2;
  }
  if (0.0 <= (fVar1 - (param_5[2] + param_3[2])) * (fVar24 * fVar30 - fVar25 * fVar31) +
             (fVar29 - (param_3[1] + param_5[1])) * (fVar22 * fVar27 - fVar23 * fVar30) +
             (fVar35 - (*param_3 + *param_5)) * (fVar20 * fVar31 - fVar21 * fVar27)) {
    uVar33 = 0;
  }
  else {
    uVar33 = 4;
  }
  *param_1 = (int)*(char *)((uVar33 | uVar34 |
                            (uint)((fVar1 - (param_3[2] + param_4[2])) *
                                   (fVar12 * fVar26 - fVar13 * fVar32) +
                                   (fVar29 - (param_3[1] + param_4[1])) *
                                   (fVar10 * fVar28 - fVar11 * fVar26) +
                                   (fVar35 - (*param_3 + *param_4)) *
                                   (fVar8 * fVar32 - fVar9 * fVar28) < 0.0)) + 0x1ed74a0 +
                           (param_6 & 3) * 0x10);
  return;
}

