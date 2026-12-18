// rea decompile_all
// name: FUN_00e7ce80
// address: 0xe7ce80
// body: available
// range: 0xe7ce80-0xe7d0ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00e7ce80(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  
  fVar1 = *param_4;
  fVar14 = *param_2;
  fVar2 = param_4[1];
  fVar3 = param_2[1];
  fVar4 = param_4[2];
  fVar5 = param_2[2];
  fVar11 = param_3[2] * param_5[2] + param_3[1] * param_5[1] + *param_3 * *param_5;
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_5 * (fVar1 - fVar14) + param_5[1] * (fVar2 - fVar3) + param_5[2] * (fVar4 - fVar5);
  fVar12 = param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1];
  fVar13 = fVar12 * (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1]);
  fVar10 = fVar13 - fVar11 * fVar11;
  if (ABS(fVar10) <= DAT_01b057f0 * _DAT_01b05660 * (ABS(fVar13) + fVar11 * fVar11)) {
    *param_1 = 1;
    fVar1 = 0.0;
  }
  else {
    fVar13 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                    0x7f000000U - (int)fVar10);
    *param_1 = 0;
    fVar13 = (2.0 - fVar13 * fVar10) * fVar13;
    fVar13 = (2.0 - fVar13 * fVar10) * fVar13;
    fVar1 = fVar13 * (2.0 - fVar13 * fVar10) *
            (fVar12 * (fVar8 * (fVar4 - fVar5) + fVar7 * (fVar2 - fVar3) + fVar6 * (fVar1 - fVar14))
            - fVar9 * fVar11);
  }
  fVar14 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar14 = (2.0 - fVar14 * fVar12) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar12) * fVar14;
  fVar5 = (fVar11 * fVar1 - fVar9) * (2.0 - fVar14 * fVar12) * fVar14;
  fVar10 = *param_3 * fVar1 + *param_2;
  fVar8 = param_3[1] * fVar1 + param_2[1];
  fVar9 = param_3[2] * fVar1 + param_2[2];
  fVar14 = param_3[3];
  fVar2 = param_2[3];
  fVar11 = *param_5 * fVar5 + *param_4;
  fVar7 = param_5[1] * fVar5 + param_4[1];
  fVar6 = param_5[2] * fVar5 + param_4[2];
  fVar3 = param_5[3];
  fVar4 = param_4[3];
  param_6[4] = fVar10;
  param_6[5] = fVar8;
  param_6[6] = fVar9;
  fVar10 = fVar10 - fVar11;
  param_6[7] = fVar14 * fVar1 + fVar2;
  fVar8 = fVar8 - fVar7;
  param_6[8] = fVar11;
  fVar9 = fVar9 - fVar6;
  param_6[9] = fVar7;
  param_6[10] = fVar6;
  param_6[0xb] = fVar3 * fVar5 + fVar4;
  *param_6 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
  param_6[1] = fVar1;
  param_6[2] = fVar5;
  return param_1;
}

