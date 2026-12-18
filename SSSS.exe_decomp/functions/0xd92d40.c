// rea decompile_all
// name: FUN_00d92d40
// address: 0xd92d40
// body: available
// range: 0xd92d40-0xd92f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d92d40(int param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x120) * fVar3 +
          *(float *)(param_1 + 0x110) * fVar2 + *(float *)(param_1 + 0x100) * fVar1;
  fVar6 = *(float *)(param_1 + 0x124) * fVar3 +
          *(float *)(param_1 + 0x114) * fVar2 + *(float *)(param_1 + 0x104) * fVar1;
  fVar5 = *(float *)(param_1 + 0x128) * fVar3 +
          *(float *)(param_1 + 0x118) * fVar2 + *(float *)(param_1 + 0x108) * fVar1;
  fVar2 = fVar3 * *(float *)(param_1 + 300) +
          fVar2 * *(float *)(param_1 + 0x11c) + *(float *)(param_1 + 0x10c) * fVar1;
  fVar1 = *(float *)(param_1 + 0x6c);
  *param_3 = fVar1 * fVar4 + *param_3;
  param_3[1] = fVar1 * fVar6 + param_3[1];
  param_3[2] = fVar5 * fVar1 + param_3[2];
  param_3[3] = fVar1 * fVar2 + param_3[3];
  fVar1 = *(float *)(param_1 + 0xec);
  *param_4 = *param_4 - fVar1 * fVar4;
  param_4[1] = param_4[1] - fVar1 * fVar6;
  param_4[2] = param_4[2] - fVar5 * fVar1;
  param_4[3] = param_4[3] - fVar1 * fVar2;
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = param_2[1];
  fVar6 = *(float *)(param_1 + 0x44);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x4c);
  fVar9 = param_2[2];
  fVar10 = *(float *)(param_1 + 0x54);
  fVar11 = *(float *)(param_1 + 0x58);
  fVar12 = *(float *)(param_1 + 0x5c);
  param_3[4] = param_3[4] +
               *(float *)(param_1 + 0x50) * fVar9 +
               *(float *)(param_1 + 0x40) * fVar5 + fVar1 * *(float *)(param_1 + 0x30);
  param_3[5] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_3[5];
  param_3[6] = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + param_3[6];
  param_3[7] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_3[7];
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 0xb4);
  fVar3 = *(float *)(param_1 + 0xb8);
  fVar4 = *(float *)(param_1 + 0xbc);
  fVar5 = param_2[1];
  fVar6 = *(float *)(param_1 + 0xc4);
  fVar7 = *(float *)(param_1 + 200);
  fVar8 = *(float *)(param_1 + 0xcc);
  fVar9 = param_2[2];
  fVar10 = *(float *)(param_1 + 0xd4);
  fVar11 = *(float *)(param_1 + 0xd8);
  fVar12 = *(float *)(param_1 + 0xdc);
  param_4[4] = param_4[4] -
               (*(float *)(param_1 + 0xd0) * fVar9 +
               fVar5 * *(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xb0) * fVar1);
  param_4[5] = param_4[5] - (fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1);
  param_4[6] = param_4[6] - (fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1);
  param_4[7] = param_4[7] - (fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1);
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}

