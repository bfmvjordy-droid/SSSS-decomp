// rea decompile_all
// name: FUN_00ba6c40
// address: 0xba6c40
// body: available
// range: 0xba6c40-0xba6dd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba6c40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = *param_1;
  *(undefined4 *)(in_ECX + 0x74) = param_1[1];
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x80) = *param_2;
  *(undefined4 *)(in_ECX + 0x84) = param_2[1];
  *(undefined4 *)(in_ECX + 0x88) = param_2[2];
  *(undefined4 *)(in_ECX + 0x8c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_3;
  *(undefined4 *)(in_ECX + 0x94) = param_3[1];
  *(undefined4 *)(in_ECX + 0x98) = param_3[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_3[3];
  *(undefined4 *)(in_ECX + 0x40) = *param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_1[1];
  *(undefined4 *)(in_ECX + 0x48) = param_1[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[3];
  fVar11 = DAT_01ed029c;
  fVar10 = DAT_01ed0298;
  fVar9 = DAT_01ed0294;
  fVar8 = DAT_01ed0290;
  fVar7 = DAT_01b055f0;
  fVar1 = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar4 = fVar2 / DAT_01ed0294;
  fVar5 = fVar3 / DAT_01ed0298;
  fVar6 = DAT_01b055f0 / DAT_01ed029c;
  *(float *)(in_ECX + 0x50) = fVar1 / DAT_01ed0290 + *(float *)(in_ECX + 0x40);
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x44) + fVar4;
  *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x48) + fVar5;
  *(float *)(in_ECX + 0x5c) = fVar6 + *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x60) = fVar8 / fVar1;
  *(float *)(in_ECX + 100) = fVar9 / fVar2;
  *(float *)(in_ECX + 0x68) = fVar10 / fVar3;
  *(float *)(in_ECX + 0x6c) = fVar11 / fVar7;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}

