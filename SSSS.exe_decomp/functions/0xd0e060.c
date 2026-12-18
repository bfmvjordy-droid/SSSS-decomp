// rea decompile_all
// name: FUN_00d0e060
// address: 0xd0e060
// body: available
// range: 0xd0e060-0xd0e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0e060(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar30 = *param_2 * param_1[8];
  fVar32 = param_2[1] * param_1[9];
  fVar31 = param_2[2] * param_1[10];
  fVar1 = param_2[3];
  fVar2 = param_1[0xb];
  fVar3 = param_1[7];
  fVar34 = fVar3 * fVar3 - _DAT_01b056e0;
  fVar33 = param_1[6] * fVar31 + param_1[5] * fVar32 + param_1[4] * fVar30;
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  fVar6 = param_1[7];
  fVar7 = param_1[6];
  fVar8 = param_1[4];
  fVar9 = param_1[4];
  fVar10 = param_1[5];
  fVar24 = param_1[4];
  fVar25 = param_1[5];
  fVar26 = param_1[6];
  fVar11 = param_1[1];
  fVar27 = param_2[4];
  fVar12 = param_1[2];
  fVar28 = param_2[5];
  fVar29 = param_2[6];
  fVar13 = param_1[3];
  fVar14 = param_1[7];
  fVar15 = param_2[7];
  fVar16 = param_2[8];
  fVar17 = param_1[8];
  fVar18 = param_2[9];
  fVar19 = param_1[9];
  fVar20 = param_2[10];
  fVar21 = param_1[10];
  fVar22 = param_2[0xb];
  fVar23 = param_1[0xb];
  *in_ECX = *param_1 +
            ((param_1[5] * fVar31 - param_1[6] * fVar32) * fVar3 +
            param_1[4] * fVar33 + fVar34 * fVar30) * 2.0;
  in_ECX[1] = fVar11 + ((fVar7 * fVar30 - fVar8 * fVar31) * fVar3 + fVar4 * fVar33 + fVar32 * fVar34
                       ) * 2.0;
  in_ECX[2] = fVar12 + ((fVar9 * fVar32 - fVar10 * fVar30) * fVar3 +
                       fVar5 * fVar33 + fVar34 * fVar31) * 2.0;
  in_ECX[3] = (fVar3 * 0.0 + fVar33 * fVar6 + fVar1 * fVar2 * fVar34) * 2.0 + fVar13;
  in_ECX[4] = fVar24 * fVar15 + fVar27 * fVar14 + (fVar29 * fVar25 - fVar28 * fVar26);
  in_ECX[5] = fVar25 * fVar15 + fVar28 * fVar14 + (fVar26 * fVar27 - fVar29 * fVar24);
  in_ECX[6] = fVar26 * fVar15 + fVar29 * fVar14 + (fVar24 * fVar28 - fVar25 * fVar27);
  in_ECX[7] = fVar15 * fVar14 - (fVar29 * fVar26 + fVar25 * fVar28 + fVar24 * fVar27);
  in_ECX[8] = fVar16 * fVar17;
  in_ECX[9] = fVar18 * fVar19;
  in_ECX[10] = fVar20 * fVar21;
  in_ECX[0xb] = fVar22 * fVar23;
  return;
}

