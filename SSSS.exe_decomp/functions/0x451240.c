// rea decompile_all
// name: FUN_00451240
// address: 0x451240
// body: available
// range: 0x451240-0x45130c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00451240(float *param_1,float *param_2)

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
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = in_EAX[3];
  fVar5 = in_ECX[1];
  fVar6 = in_ECX[2];
  fVar7 = in_ECX[3];
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar10 = param_2[3];
  fVar11 = unaff_ESI[1];
  fVar2 = in_EAX[2];
  fVar12 = unaff_ESI[2];
  fVar13 = unaff_ESI[3];
  fVar3 = in_EAX[1];
  fVar14 = unaff_EDI[1];
  fVar4 = *in_EAX;
  fVar15 = unaff_EDI[2];
  fVar16 = unaff_EDI[3];
  *param_1 = fVar4 * *unaff_EDI + *unaff_ESI * fVar3 + *param_2 * fVar2 + *in_ECX * fVar1;
  param_1[1] = fVar4 * fVar14 + fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1;
  param_1[2] = fVar4 * fVar15 + fVar12 * fVar3 + fVar9 * fVar2 + fVar6 * fVar1;
  param_1[3] = fVar4 * fVar16 + fVar13 * fVar3 + fVar10 * fVar2 + fVar7 * fVar1;
  return;
}

