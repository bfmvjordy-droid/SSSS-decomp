// rea decompile_all
// name: FUN_00b2c250
// address: 0xb2c250
// body: available
// range: 0xb2c250-0xb2c438 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2c250(undefined4 *param_1,int *param_2,float param_3,float param_4,float param_5,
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
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
  float *pfVar34;
  float fVar35;
  float *pfVar36;
  
  iVar25 = *param_2;
  pfVar36 = (float *)((int)param_4 * 0x10 + iVar25);
  pfVar34 = (float *)((int)param_5 * 0x10 + iVar25);
  pfVar33 = (float *)((int)param_3 * 0x10 + iVar25);
  fVar26 = *(float *)((int)param_4 * 0x10 + 4 + iVar25) *
           *(float *)((int)param_5 * 0x10 + 8 + iVar25) - pfVar36[2] * pfVar34[1];
  fVar32 = *pfVar34 * pfVar36[2] - *pfVar36 * pfVar34[2];
  fVar31 = *pfVar36 * pfVar34[1] - *pfVar34 * pfVar36[1];
  fVar1 = pfVar34[1];
  fVar2 = pfVar33[2];
  fVar3 = pfVar33[1];
  fVar4 = pfVar34[2];
  fVar5 = *pfVar33;
  fVar6 = pfVar34[2];
  fVar7 = *pfVar34;
  fVar8 = pfVar33[2];
  fVar9 = pfVar33[1];
  fVar10 = *pfVar34;
  fVar11 = pfVar34[1];
  fVar12 = *pfVar33;
  fVar13 = pfVar33[1];
  fVar14 = pfVar36[2];
  fVar15 = pfVar33[2];
  fVar16 = pfVar36[1];
  fVar17 = pfVar33[2];
  fVar18 = *pfVar36;
  fVar19 = *pfVar33;
  fVar20 = pfVar36[2];
  fVar21 = *pfVar33;
  fVar22 = pfVar36[1];
  fVar23 = pfVar33[1];
  fVar24 = *pfVar36;
  fVar27 = *pfVar33 * fVar26 + pfVar33[1] * fVar32 + pfVar33[2] * fVar31;
  if (ABS(fVar27) < DAT_01b057f0) {
    *param_1 = 1;
    return;
  }
  fVar30 = -pfVar33[3];
  fVar29 = -pfVar36[3];
  fVar28 = -pfVar34[3];
  fVar35 = (float)((int)((int)fVar27 + 0x7f800000U ^ (uint)fVar27) >> 0x1f &
                  0x7f000000U - (int)fVar27);
  param_6[4] = param_3;
  param_6[5] = param_4;
  param_6[6] = param_5;
  fVar35 = (2.0 - fVar35 * fVar27) * fVar35;
  fVar35 = (2.0 - fVar35 * fVar27) * fVar35;
  fVar35 = fVar35 * (2.0 - fVar35 * fVar27);
  *param_6 = (fVar28 * (fVar13 * fVar14 - fVar15 * fVar16) +
             fVar30 * fVar26 + fVar29 * (fVar1 * fVar2 - fVar3 * fVar4)) * fVar35;
  param_6[1] = (fVar28 * (fVar17 * fVar18 - fVar19 * fVar20) +
               fVar32 * fVar30 + fVar29 * (fVar5 * fVar6 - fVar7 * fVar8)) * fVar35;
  param_6[2] = (fVar28 * (fVar21 * fVar22 - fVar23 * fVar24) +
               fVar30 * fVar31 + fVar29 * (fVar9 * fVar10 - fVar11 * fVar12)) * fVar35;
  param_6[3] = (fVar29 + fVar30 + fVar28) * 0.0 * fVar35;
  if ((int)param_4 < (int)param_3) {
    param_6[4] = param_4;
    param_6[5] = param_3;
  }
  *param_1 = 0;
  return;
}

