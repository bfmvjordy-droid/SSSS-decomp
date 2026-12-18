// rea decompile_all
// name: FUN_00d92f30
// address: 0xd92f30
// body: available
// range: 0xd92f30-0xd930de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d92f30(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = param_2[4];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_2[5];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_2[6];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_3[4];
  fVar14 = param_1[0x21];
  fVar15 = param_1[0x22];
  fVar16 = param_1[0x23];
  fVar17 = param_3[5];
  fVar18 = param_1[0x25];
  fVar19 = param_1[0x26];
  fVar20 = param_1[0x27];
  fVar21 = param_3[6];
  fVar22 = param_1[0x29];
  fVar23 = param_1[0x2a];
  fVar24 = param_1[0x2b];
  fVar31 = *param_2 - *param_3;
  fVar30 = param_2[1] - param_3[1];
  fVar29 = param_2[2] - param_3[2];
  fVar25 = param_1[0x45];
  fVar26 = param_1[0x44];
  fVar28 = param_1[0x4a] * fVar29 + fVar31 * param_1[0x48] + param_1[0x49] * fVar30;
  fVar27 = param_1[0x46];
  *param_4 = param_1[0x42] * fVar29 + param_1[0x41] * fVar30 + param_1[0x40] * fVar31 +
             ((param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1) -
             (fVar21 * param_1[0x28] + param_1[0x24] * fVar17 + param_1[0x20] * fVar13));
  param_4[1] = ((fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1) -
               (fVar22 * fVar21 + fVar18 * fVar17 + fVar14 * fVar13)) +
               fVar27 * fVar29 + fVar26 * fVar31 + fVar25 * fVar30;
  param_4[2] = fVar28 + ((fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1) -
                        (fVar23 * fVar21 + fVar19 * fVar17 + fVar15 * fVar13));
  param_4[3] = fVar28 + ((fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1) -
                        (fVar24 * fVar21 + fVar17 * fVar20 + fVar16 * fVar13));
  return;
}

