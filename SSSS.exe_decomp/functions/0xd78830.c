// rea decompile_all
// name: FUN_00d78830
// address: 0xd78830
// body: available
// range: 0xd78830-0xd78988 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d78830(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = *param_1;
  fVar2 = *(float *)(param_3 + 0x30);
  fVar3 = *(float *)(param_3 + 0x34);
  fVar4 = *(float *)(param_3 + 0x38);
  fVar16 = *(float *)(param_3 + 0x3c) * fVar1;
  fVar5 = *param_1;
  fVar6 = *(float *)(param_4 + 0x30);
  fVar7 = *(float *)(param_4 + 0x34);
  fVar8 = *(float *)(param_4 + 0x38);
  fVar17 = *(float *)(param_4 + 0x3c) * fVar5;
  fVar9 = param_2[1];
  fVar10 = param_2[2];
  fVar11 = param_2[3];
  fVar12 = param_2[4];
  fVar13 = param_2[5];
  fVar14 = param_2[6];
  fVar15 = param_2[7];
  *(float *)(param_3 + 0x10) = *param_2 * fVar16 + *(float *)(param_3 + 0x10);
  *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) + fVar9 * fVar16;
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar10 * fVar16;
  *(float *)(param_3 + 0x1c) = *(float *)(param_3 + 0x1c) + fVar11 * fVar16;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar12 * fVar17;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar13 * fVar17;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar14 * fVar17;
  *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) - fVar15 * fVar17;
  fVar9 = param_2[9];
  fVar10 = param_2[10];
  fVar11 = param_2[0xb];
  fVar12 = param_2[0xc];
  fVar13 = param_2[0xd];
  fVar14 = param_2[0xe];
  fVar15 = param_2[0xf];
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_2[8] * fVar2 * fVar1;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar9 * fVar3 * fVar1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) + fVar10 * fVar4 * fVar1;
  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) + fVar11 * fVar16;
  *(float *)(param_4 + 0x20) = fVar6 * fVar5 * fVar12 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar13 * fVar7 * fVar5 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar14 * fVar8 * fVar5;
  *(float *)(param_4 + 0x2c) = fVar15 * fVar17 + *(float *)(param_4 + 0x2c);
  *param_5 = *param_1 + *param_5;
  return;
}

