// rea decompile_all
// name: FUN_00ebe200
// address: 0xebe200
// body: available
// range: 0xebe200-0xebe49c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ebe200(float *param_1)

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
  float *in_ECX;
  float *in_EDX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar6 = param_1[3];
  fVar7 = param_1[5];
  fVar8 = param_1[6];
  fVar9 = param_1[7];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = *in_EDX;
  fVar14 = in_EDX[1];
  fVar15 = in_EDX[2];
  fVar16 = *unaff_ESI;
  fVar17 = unaff_ESI[1];
  fVar18 = unaff_ESI[2];
  fVar19 = param_1[1];
  fVar20 = param_1[2];
  fVar21 = param_1[3];
  fVar22 = param_1[5];
  fVar23 = param_1[6];
  fVar24 = param_1[7];
  fVar25 = param_1[9];
  fVar26 = param_1[10];
  fVar27 = param_1[0xb];
  *in_ECX = (param_1[8] - fVar18) * ((param_1[4] - fVar2) * fVar13 - fVar14 * (*param_1 - fVar1)) +
            (param_1[4] - fVar17) * (fVar15 * (*param_1 - fVar1) - (param_1[8] - fVar3) * fVar13) +
            ((param_1[8] - fVar3) * fVar14 - (param_1[4] - fVar2) * fVar15) * (*param_1 - fVar16);
  in_ECX[1] = (fVar25 - fVar18) * ((fVar7 - fVar2) * fVar13 - fVar14 * (fVar4 - fVar1)) +
              (fVar22 - fVar17) * (fVar15 * (fVar4 - fVar1) - (fVar10 - fVar3) * fVar13) +
              ((fVar10 - fVar3) * fVar14 - (fVar7 - fVar2) * fVar15) * (fVar19 - fVar16);
  in_ECX[2] = (fVar26 - fVar18) * ((fVar8 - fVar2) * fVar13 - fVar14 * (fVar5 - fVar1)) +
              (fVar23 - fVar17) * (fVar15 * (fVar5 - fVar1) - (fVar11 - fVar3) * fVar13) +
              ((fVar11 - fVar3) * fVar14 - (fVar8 - fVar2) * fVar15) * (fVar20 - fVar16);
  in_ECX[3] = (fVar27 - fVar18) * ((fVar9 - fVar2) * fVar13 - fVar14 * (fVar6 - fVar1)) +
              (fVar24 - fVar17) * (fVar15 * (fVar6 - fVar1) - (fVar12 - fVar3) * fVar13) +
              ((fVar12 - fVar3) * fVar14 - (fVar9 - fVar2) * fVar15) * (fVar21 - fVar16);
  return;
}

