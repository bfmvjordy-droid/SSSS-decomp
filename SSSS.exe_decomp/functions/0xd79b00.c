// rea decompile_all
// name: FUN_00d79b00
// address: 0xd79b00
// body: available
// range: 0xd79b00-0xd79d4c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d79b00(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[3];
  fVar6 = param_2[1];
  fVar7 = param_1[4];
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[7];
  fVar11 = param_2[2];
  fVar12 = param_1[8];
  fVar13 = param_1[9];
  fVar14 = param_1[10];
  fVar15 = param_1[0xb];
  fVar16 = param_2[5];
  fVar17 = param_2[6];
  fVar18 = param_2[4];
  *in_ECX = param_1[0xc] * fVar18;
  in_ECX[1] = param_1[0xd] * fVar18;
  in_ECX[2] = param_1[0xe] * fVar18;
  in_ECX[3] = fVar18 * param_1[0xf];
  *in_ECX = param_1[0x10] * fVar16 + *in_ECX;
  in_ECX[1] = param_1[0x11] * fVar16 + in_ECX[1];
  in_ECX[2] = param_1[0x12] * fVar16 + in_ECX[2];
  in_ECX[3] = param_1[0x13] * fVar16 + in_ECX[3];
  *in_ECX = param_1[0x14] * fVar17 + *in_ECX;
  in_ECX[1] = param_1[0x15] * fVar17 + in_ECX[1];
  in_ECX[2] = param_1[0x16] * fVar17 + in_ECX[2];
  in_ECX[3] = fVar17 * param_1[0x17] + in_ECX[3];
  fVar16 = *param_2;
  fVar17 = param_1[0x18];
  fVar18 = param_1[0x19];
  fVar19 = param_1[0x1a];
  fVar20 = param_1[0x1b];
  fVar21 = param_2[1];
  fVar22 = param_1[0x1c];
  fVar23 = param_1[0x1d];
  fVar24 = param_1[0x1e];
  fVar25 = param_1[0x1f];
  fVar26 = param_2[2];
  fVar27 = param_1[0x20];
  fVar28 = param_1[0x21];
  fVar29 = param_1[0x22];
  fVar30 = param_1[0x23];
  fVar31 = param_2[5];
  fVar32 = param_2[6];
  fVar33 = param_2[4];
  in_ECX[4] = param_1[0x24] * fVar33;
  in_ECX[5] = param_1[0x25] * fVar33;
  in_ECX[6] = param_1[0x26] * fVar33;
  in_ECX[7] = fVar33 * param_1[0x27];
  in_ECX[4] = param_1[0x28] * fVar31 + in_ECX[4];
  in_ECX[5] = param_1[0x29] * fVar31 + in_ECX[5];
  in_ECX[6] = param_1[0x2a] * fVar31 + in_ECX[6];
  in_ECX[7] = param_1[0x2b] * fVar31 + in_ECX[7];
  in_ECX[4] = fVar32 * param_1[0x2c] + in_ECX[4];
  in_ECX[5] = param_1[0x2d] * fVar32 + in_ECX[5];
  in_ECX[6] = param_1[0x2e] * fVar32 + in_ECX[6];
  in_ECX[7] = fVar32 * param_1[0x2f] + in_ECX[7];
  *in_ECX = *in_ECX + fVar12 * fVar11 + fVar7 * fVar6 + fVar2 * fVar1;
  in_ECX[1] = fVar13 * fVar11 + fVar8 * fVar6 + fVar3 * fVar1 + in_ECX[1];
  in_ECX[2] = fVar14 * fVar11 + fVar9 * fVar6 + fVar4 * fVar1 + in_ECX[2];
  in_ECX[3] = fVar11 * fVar15 + fVar6 * fVar10 + fVar5 * fVar1 + in_ECX[3];
  in_ECX[4] = in_ECX[4] + fVar27 * fVar26 + fVar21 * fVar22 + fVar17 * fVar16;
  in_ECX[5] = in_ECX[5] + fVar28 * fVar26 + fVar23 * fVar21 + fVar18 * fVar16;
  in_ECX[6] = in_ECX[6] + fVar29 * fVar26 + fVar24 * fVar21 + fVar19 * fVar16;
  in_ECX[7] = in_ECX[7] + fVar26 * fVar30 + fVar21 * fVar25 + fVar20 * fVar16;
  return;
}

