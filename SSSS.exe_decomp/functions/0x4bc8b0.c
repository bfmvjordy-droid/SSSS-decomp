// rea decompile_all
// name: FUN_004bc8b0
// address: 0x4bc8b0
// body: available
// range: 0x4bc8b0-0x4bca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bc8b0(float *param_1,float *param_2)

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
  float *in_EAX;
  float *unaff_EDI;
  
  fVar1 = *in_EAX - *param_1;
  fVar2 = in_EAX[1] - param_1[1];
  fVar3 = in_EAX[2] - param_1[2];
  FUN_004c0000();
  fVar4 = fVar3 * param_2[1] - fVar2 * param_2[2];
  fVar6 = fVar1 * param_2[2] - *param_2 * fVar3;
  fVar5 = *param_2 * fVar2 - fVar1 * param_2[1];
  FUN_004c0000();
  fVar9 = fVar5 * fVar2 - fVar6 * fVar3;
  fVar7 = fVar3 * fVar4 - fVar1 * fVar5;
  fVar8 = fVar1 * fVar6 - fVar2 * fVar4;
  unaff_EDI[0xf] = 1.0;
  unaff_EDI[0xe] = 0.0;
  unaff_EDI[0xd] = 0.0;
  unaff_EDI[0xc] = 0.0;
  unaff_EDI[0xb] = 0.0;
  unaff_EDI[7] = 0.0;
  unaff_EDI[3] = 0.0;
  *unaff_EDI = fVar4;
  unaff_EDI[4] = fVar6;
  unaff_EDI[8] = fVar5;
  unaff_EDI[1] = fVar9;
  unaff_EDI[5] = fVar7;
  unaff_EDI[9] = fVar8;
  unaff_EDI[2] = fVar1;
  unaff_EDI[6] = fVar2;
  unaff_EDI[10] = fVar3;
  unaff_EDI[0xc] = -(fVar5 * param_1[2] + *param_1 * fVar4 + param_1[1] * fVar6);
  unaff_EDI[0xd] = -(param_1[2] * fVar8 + fVar7 * param_1[1] + *param_1 * fVar9);
  unaff_EDI[0xe] = -(fVar3 * param_1[2] + fVar2 * param_1[1] + *param_1 * fVar1);
  return;
}

