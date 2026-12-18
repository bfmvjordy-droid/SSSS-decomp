// rea decompile_all
// name: FUN_00c1d350
// address: 0xc1d350
// body: available
// range: 0xc1d350-0xc1d599 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1d350(float *param_1)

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
  float *in_EAX;
  float *in_EDX;
  float *unaff_ESI;
  
  fVar12 = param_1[8] - param_1[4];
  fVar16 = param_1[9] - param_1[5];
  fVar18 = param_1[10] - param_1[6];
  fVar17 = *param_1 - param_1[8];
  fVar19 = param_1[1] - param_1[9];
  fVar20 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = *in_EDX;
  fVar8 = in_EDX[1];
  fVar9 = in_EDX[2];
  fVar10 = in_EDX[3];
  fVar11 = in_EDX[4];
  fVar15 = fVar10 * (fVar20 * fVar16 - fVar19 * fVar18);
  *unaff_ESI = fVar15;
  fVar14 = (fVar18 * fVar17 - fVar20 * fVar12) * fVar10;
  unaff_ESI[1] = fVar14;
  fVar13 = (fVar19 * fVar12 - fVar16 * fVar17) * fVar10;
  unaff_ESI[2] = fVar13;
  unaff_ESI[3] = fVar10 * 0.0;
  fVar1 = (fVar1 - fVar2) * fVar9;
  fVar2 = (fVar3 - fVar4) * fVar9;
  fVar9 = fVar9 * (fVar5 - fVar6);
  *in_EAX = fVar13 * fVar16 * fVar7 - fVar14 * fVar18 * fVar7;
  in_EAX[1] = fVar18 * fVar7 * fVar15 - fVar13 * fVar7 * fVar12;
  in_EAX[2] = fVar7 * fVar12 * fVar14 - fVar16 * fVar7 * fVar15;
  in_EAX[3] = 0.0;
  in_EAX[4] = fVar13 * fVar19 * fVar8 - fVar14 * fVar8 * fVar20;
  in_EAX[5] = fVar8 * fVar20 * fVar15 - fVar13 * fVar17 * fVar8;
  in_EAX[6] = fVar17 * fVar8 * fVar14 - fVar19 * fVar8 * fVar15;
  in_EAX[7] = 0.0;
  in_EAX[8] = fVar13 * fVar2 - fVar14 * fVar9;
  in_EAX[9] = fVar9 * fVar15 - fVar13 * fVar1;
  in_EAX[10] = fVar14 * fVar1 - fVar2 * fVar15;
  in_EAX[0xb] = 0.0;
  in_EAX[0xc] = fVar15;
  in_EAX[0xd] = fVar14;
  in_EAX[0xe] = fVar13;
  in_EAX[0xf] = fVar10 * 0.0;
  fVar1 = in_EAX[1];
  in_EAX[1] = in_EAX[4];
  in_EAX[4] = fVar1;
  fVar1 = in_EAX[2];
  in_EAX[2] = in_EAX[8];
  in_EAX[8] = fVar1;
  fVar1 = in_EAX[3];
  in_EAX[3] = in_EAX[0xc];
  in_EAX[0xc] = fVar1;
  fVar1 = in_EAX[6];
  in_EAX[6] = in_EAX[9];
  in_EAX[9] = fVar1;
  fVar1 = in_EAX[7];
  in_EAX[7] = in_EAX[0xd];
  in_EAX[0xd] = fVar1;
  fVar1 = in_EAX[0xb];
  in_EAX[0xb] = in_EAX[0xe];
  in_EAX[0xe] = fVar1;
  in_EAX[0xd] = 0.0;
  in_EAX[0xe] = 0.0;
  in_EAX[0xf] = 0.0;
  in_EAX[0xc] = -fVar7 * fVar11;
  return;
}

