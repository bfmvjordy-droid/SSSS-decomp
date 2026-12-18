// rea decompile_all
// name: FUN_00d7bdf0
// address: 0xd7bdf0
// body: available
// range: 0xd7bdf0-0xd7c36d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7bdf0(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar1 = *(float *)(param_1 + 0x124);
  fVar34 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
  fVar2 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
  fVar33 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
  fVar22 = (*(float *)(param_4 + 0x50) * fVar34 + *(float *)(param_4 + 0x20)) * fVar1;
  fVar23 = (*(float *)(param_4 + 0x54) * fVar2 + *(float *)(param_4 + 0x24)) * fVar1;
  fVar24 = (fVar33 * *(float *)(param_4 + 0x58) + *(float *)(param_4 + 0x28)) * fVar1;
  fVar25 = (*(float *)(param_5 + 0x50) * fVar34 + *(float *)(param_5 + 0x20)) * fVar1;
  fVar26 = (*(float *)(param_5 + 0x54) * fVar2 + *(float *)(param_5 + 0x24)) * fVar1;
  fVar1 = (*(float *)(param_5 + 0x58) * fVar33 + *(float *)(param_5 + 0x28)) * fVar1;
  fVar33 = fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22 + DAT_01b05600 * DAT_01b05600;
  fVar34 = fVar33 * 0.5;
  fVar33 = (float)(0x5f375a86U - ((int)fVar33 >> 1) & (int)fVar33 + 0x7f800000 >> 0x1f);
  fVar33 = fVar33 * 1.5 - fVar33 * fVar34 * fVar33 * fVar33;
  fVar33 = fVar33 * 1.5 - fVar33 * fVar34 * fVar33 * fVar33;
  fVar27 = fVar33 * 1.5 - fVar33 * fVar33 * fVar33 * fVar34;
  fVar22 = fVar27 * fVar22;
  fVar23 = fVar23 * fVar27;
  fVar24 = fVar24 * fVar27;
  fVar27 = fVar27 * DAT_01b05600;
  fVar34 = DAT_01b05600 * DAT_01b05600 + fVar1 * fVar1 + fVar26 * fVar26 + fVar25 * fVar25;
  fVar33 = fVar34 * 0.5;
  fVar34 = (float)(0x5f375a86U - ((int)fVar34 >> 1) & (int)fVar34 + 0x7f800000 >> 0x1f);
  fVar34 = fVar34 * 1.5 - fVar34 * fVar33 * fVar34 * fVar34;
  fVar34 = fVar34 * 1.5 - fVar34 * fVar33 * fVar34 * fVar34;
  fVar28 = fVar34 * 1.5 - fVar34 * fVar34 * fVar34 * fVar33;
  fVar25 = fVar28 * fVar25;
  fVar26 = fVar26 * fVar28;
  fVar1 = fVar1 * fVar28;
  fVar28 = DAT_01b05600 * fVar28;
  fVar31 = fVar27 * fVar27 - _DAT_01b056e0;
  fVar33 = param_3[1];
  fVar34 = param_3[2];
  fVar2 = param_3[3];
  fVar32 = fVar24 * param_3[2] + fVar23 * param_3[1] + *param_3 * fVar22;
  fVar3 = *param_3;
  fVar4 = param_3[2];
  fVar5 = param_3[1];
  fVar6 = *param_3;
  fVar30 = fVar28 * fVar28 - _DAT_01b056e0;
  fVar7 = param_3[4];
  fVar8 = param_3[5];
  fVar9 = param_3[6];
  fVar10 = param_3[7];
  fVar29 = fVar1 * param_3[6] + fVar26 * param_3[5] + fVar25 * param_3[4];
  fVar11 = param_3[6];
  fVar12 = param_3[5];
  fVar13 = param_3[4];
  fVar14 = param_3[6];
  fVar15 = param_3[5];
  fVar16 = param_3[4];
  fVar21 = *(float *)(param_1 + 0x40) * param_3[10];
  fVar17 = param_3[0xb];
  fVar17 = param_3[7] * param_3[10] -
           (fVar21 * (*(float *)(param_4 + 0x58) * param_3[2] +
                     *(float *)(param_5 + 0x58) * param_3[6]) +
            fVar17 * ((*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) * param_3[2] +
                     (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) * param_3[6]) +
           (*(float *)(param_5 + 0x54) * param_3[5] + *(float *)(param_4 + 0x54) * param_3[1]) *
           fVar21 + ((*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) * param_3[5] +
                    (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54)) * param_3[1]) * fVar17
           + fVar21 * (*(float *)(param_5 + 0x50) * param_3[4] +
                      *param_3 * *(float *)(param_4 + 0x50)) +
             fVar17 * ((*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) * param_3[4] +
                      *param_3 * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50))));
  fVar21 = (fVar17 - param_3[8]) * param_3[3];
  if ((fVar21 <= -*param_6) && (fVar21 = (fVar17 - param_3[9]) * param_3[3], -*param_6 <= fVar21)) {
    return;
  }
  fVar17 = *(float *)(param_5 + 0x30);
  fVar18 = *(float *)(param_5 + 0x34);
  fVar19 = *(float *)(param_5 + 0x38);
  fVar20 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       fVar21 * *(float *)(param_4 + 0x30) *
       (fVar27 * (fVar23 * param_3[2] - fVar24 * param_3[1]) + fVar32 * fVar22 + *param_3 * fVar31)
       * 2.0 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x34) * fVar21 *
       ((fVar24 * fVar3 - fVar22 * fVar4) * fVar27 + fVar23 * fVar32 + fVar31 * fVar33) * 2.0 +
       *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x38) * fVar21 *
       ((fVar22 * fVar5 - fVar23 * fVar6) * fVar27 + fVar24 * fVar32 + fVar31 * fVar34) * 2.0 +
       *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x2c) +
       *(float *)(param_4 + 0x3c) * fVar21 * (fVar27 * 0.0 + fVar27 * fVar32 + fVar31 * fVar2) * 2.0
  ;
  *(float *)(param_5 + 0x20) =
       (fVar28 * (fVar26 * fVar11 - fVar1 * fVar12) + fVar29 * fVar25 + fVar30 * fVar7) * 2.0 *
       fVar21 * fVar17 + *(float *)(param_5 + 0x20);
  *(float *)(param_5 + 0x24) =
       fVar18 * fVar21 *
       ((fVar1 * fVar13 - fVar14 * fVar25) * fVar28 + fVar26 * fVar29 + fVar8 * fVar30) * 2.0 +
       *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) =
       fVar19 * fVar21 *
       ((fVar15 * fVar25 - fVar26 * fVar16) * fVar28 + fVar1 * fVar29 + fVar9 * fVar30) * 2.0 +
       *(float *)(param_5 + 0x28);
  *(float *)(param_5 + 0x2c) =
       fVar20 * fVar21 * (fVar28 * 0.0 + fVar28 * fVar29 + fVar10 * fVar30) * 2.0 +
       *(float *)(param_5 + 0x2c);
  *param_6 = fVar21 + *param_6;
  return;
}

