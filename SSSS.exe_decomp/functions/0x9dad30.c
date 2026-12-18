// rea decompile_all
// name: FUN_009dad30
// address: 0x9dad30
// body: available
// range: 0x9dad30-0x9daf6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009dad30(float *param_1,float *param_2)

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
  float *in_ECX;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar14 = param_2[3];
  fVar15 = *param_2 - *param_1;
  fVar18 = param_2[1] - param_1[1];
  fVar16 = param_2[2] - param_1[2];
  fVar1 = param_1[3];
  fVar2 = param_1[7];
  fVar19 = fVar2 * fVar2 - _DAT_01b056e0;
  fVar17 = param_1[6] * fVar16 + fVar18 * param_1[5] + param_1[4] * fVar15;
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[7];
  fVar6 = param_1[4];
  fVar7 = param_1[6];
  fVar8 = param_1[5];
  fVar9 = param_1[4];
  fVar10 = param_1[8];
  fVar21 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  fVar21 = (2.0 - fVar21 * fVar10) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar10) * fVar21;
  fVar11 = param_1[9];
  fVar22 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                  0x7f000000U - (int)fVar11);
  fVar22 = (2.0 - fVar22 * fVar11) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar11) * fVar22;
  fVar12 = param_1[10];
  fVar23 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar23 = (2.0 - fVar23 * fVar12) * fVar23;
  fVar23 = (2.0 - fVar23 * fVar12) * fVar23;
  fVar13 = param_1[0xb];
  fVar20 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar20 = (2.0 - fVar20 * fVar13) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar13) * fVar20;
  *in_ECX = fVar21 * (2.0 - fVar21 * fVar10) *
            ((param_1[6] * fVar18 - fVar16 * param_1[5]) * fVar2 +
            param_1[4] * fVar17 + fVar19 * fVar15) * 2.0;
  in_ECX[1] = fVar22 * (2.0 - fVar22 * fVar11) *
              ((fVar6 * fVar16 - fVar7 * fVar15) * fVar2 + fVar17 * fVar3 + fVar19 * fVar18) * 2.0;
  in_ECX[2] = fVar23 * (2.0 - fVar23 * fVar12) *
              ((fVar15 * fVar8 - fVar9 * fVar18) * fVar2 + fVar4 * fVar17 + fVar19 * fVar16) * 2.0;
  in_ECX[3] = (2.0 - fVar20 * fVar13) * fVar20 *
              (fVar2 * 0.0 + fVar17 * fVar5 + fVar19 * (fVar14 - fVar1)) * 2.0;
  return;
}

