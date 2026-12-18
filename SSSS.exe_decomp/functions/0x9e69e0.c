// rea decompile_all
// name: FUN_009e69e0
// address: 0x9e69e0
// body: available
// range: 0x9e69e0-0x9e6d2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e69e0(undefined4 *param_1,float *param_2,float *param_3)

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
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  
  fVar34 = *param_2 * param_2[5] - param_2[1] * param_2[4];
  fVar39 = param_2[9] * *param_2 - param_2[1] * param_2[8];
  fVar37 = param_2[0xd] * *param_2 - param_2[0xc] * param_2[1];
  fVar38 = param_2[9] * param_2[4] - param_2[8] * param_2[5];
  fVar36 = param_2[0xd] * param_2[4] - param_2[0xc] * param_2[5];
  fVar42 = param_2[0xd] * param_2[8] - param_2[0xc] * param_2[9];
  fVar43 = param_2[2] * param_2[7] - param_2[3] * param_2[6];
  fVar44 = param_2[2] * param_2[0xb] - param_2[3] * param_2[10];
  fVar45 = param_2[2] * param_2[0xf] - param_2[0xe] * param_2[3];
  fVar46 = param_2[0xb] * param_2[6] - param_2[7] * param_2[10];
  fVar40 = param_2[0xf] * param_2[6] - param_2[0xe] * param_2[7];
  fVar41 = param_2[0xf] * param_2[10] - param_2[0xe] * param_2[0xb];
  fVar35 = fVar43 * fVar42 +
           ((fVar45 * fVar38 + fVar46 * fVar37 + (fVar41 * fVar34 - fVar40 * fVar39)) -
           fVar44 * fVar36);
  fVar2 = ABS(fVar35);
  fVar1 = *param_3;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    fVar35 = 1.0 / fVar35;
    fVar1 = param_2[1];
    fVar2 = param_2[1];
    fVar3 = *param_2;
    fVar4 = param_2[4];
    fVar5 = *param_2;
    fVar6 = param_2[0xc];
    fVar7 = *param_2;
    fVar8 = param_2[4];
    fVar9 = param_2[8];
    fVar10 = param_2[7];
    fVar11 = param_2[0xb];
    fVar12 = param_2[0xf];
    fVar13 = param_2[0xb];
    fVar14 = param_2[3];
    fVar15 = param_2[0xf];
    fVar16 = param_2[3];
    fVar17 = param_2[7];
    fVar18 = param_2[0xf];
    fVar19 = param_2[7];
    fVar20 = param_2[3];
    fVar21 = param_2[0xb];
    fVar22 = param_2[10];
    fVar23 = param_2[6];
    fVar24 = param_2[0xe];
    fVar25 = param_2[2];
    fVar26 = param_2[10];
    fVar27 = param_2[0xe];
    fVar28 = param_2[6];
    fVar29 = param_2[2];
    fVar30 = param_2[0xe];
    fVar31 = param_2[2];
    fVar32 = param_2[6];
    fVar33 = param_2[10];
    *param_2 = (param_2[0xd] * fVar46 + (fVar41 * param_2[5] - param_2[9] * fVar40)) * fVar35;
    param_2[1] = ((param_2[9] * fVar45 - param_2[1] * fVar41) - param_2[0xd] * fVar44) * fVar35;
    param_2[2] = (param_2[0xd] * fVar43 + (fVar1 * fVar40 - fVar45 * param_2[5])) * fVar35;
    param_2[3] = ((fVar44 * param_2[5] - fVar2 * fVar46) - param_2[9] * fVar43) * fVar35;
    param_2[4] = ((param_2[8] * fVar40 - param_2[4] * fVar41) - param_2[0xc] * fVar46) * fVar35;
    param_2[5] = (param_2[0xc] * fVar44 + (fVar3 * fVar41 - param_2[8] * fVar45)) * fVar35;
    *param_1 = 0;
    param_2[6] = ((fVar4 * fVar45 - fVar5 * fVar40) - fVar6 * fVar43) * fVar35;
    param_2[7] = (fVar9 * fVar43 + (fVar7 * fVar46 - fVar8 * fVar44)) * fVar35;
    param_2[8] = (fVar12 * fVar38 + (fVar10 * fVar42 - fVar36 * fVar11)) * fVar35;
    param_2[9] = ((fVar37 * fVar13 - fVar14 * fVar42) - fVar15 * fVar39) * fVar35;
    param_2[10] = (fVar18 * fVar34 + (fVar16 * fVar36 - fVar17 * fVar37)) * fVar35;
    param_2[0xb] = ((fVar19 * fVar39 - fVar20 * fVar38) - fVar34 * fVar21) * fVar35;
    param_2[0xc] = ((fVar36 * fVar22 - fVar42 * fVar23) - fVar24 * fVar38) * fVar35;
    param_2[0xd] = (fVar27 * fVar39 + (fVar25 * fVar42 - fVar37 * fVar26)) * fVar35;
    param_2[0xe] = ((fVar37 * fVar28 - fVar29 * fVar36) - fVar30 * fVar34) * fVar35;
    param_2[0xf] = fVar35 * (fVar34 * fVar33 + (fVar31 * fVar38 - fVar39 * fVar32));
    return;
  }
  *param_1 = 1;
  return;
}

