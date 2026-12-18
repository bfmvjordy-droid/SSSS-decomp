// rea decompile_all
// name: FUN_00d734f0
// address: 0xd734f0
// body: available
// range: 0xd734f0-0xd735b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d734f0(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = *(float *)(param_4 + 0x30);
  fVar4 = *(float *)(param_4 + 0x34);
  fVar5 = *(float *)(param_4 + 0x38);
  fVar6 = *(float *)(param_4 + 0x3c);
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[3];
  fVar10 = param_2[4];
  fVar11 = param_2[5];
  fVar12 = param_2[6];
  fVar13 = param_2[7];
  *(float *)(param_3 + 0x20) =
       *(float *)(param_3 + 0x20) + *param_2 * *(float *)(param_3 + 0x30) * fVar1;
  *(float *)(param_3 + 0x24) =
       *(float *)(param_3 + 0x24) + fVar7 * *(float *)(param_3 + 0x34) * fVar1;
  *(float *)(param_3 + 0x28) =
       *(float *)(param_3 + 0x28) + fVar8 * *(float *)(param_3 + 0x38) * fVar1;
  *(float *)(param_3 + 0x2c) =
       *(float *)(param_3 + 0x2c) + fVar9 * *(float *)(param_3 + 0x3c) * fVar1;
  *(float *)(param_4 + 0x20) = fVar10 * fVar3 * fVar2 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar4 * fVar2 * fVar11 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar12 * fVar5 * fVar2;
  *(float *)(param_4 + 0x2c) = fVar13 * fVar6 * fVar2 + *(float *)(param_4 + 0x2c);
  *param_5 = *param_1 + *param_5;
  return;
}

