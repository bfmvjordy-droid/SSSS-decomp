// rea decompile_all
// name: FUN_00d1eba0
// address: 0xd1eba0
// body: available
// range: 0xd1eba0-0xd1ecc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1eba0(int param_1,float *param_2)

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
  char *pcVar17;
  int in_ECX;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(in_ECX + 0x10) = param_1;
  pcVar17 = *(char **)(param_1 + 0x20);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  *(float *)(in_ECX + 0x14) = 1.0 / *(float *)(param_1 + 0x1c);
  local_1c = *(float *)(param_1 + 0x1c) * 1.5258789e-05;
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = param_2[1];
  fVar4 = *(float *)(param_1 + 0x14);
  fVar5 = param_2[2];
  fVar6 = *(float *)(param_1 + 0x18);
  fVar7 = param_2[3];
  fVar8 = *(float *)(param_1 + 0x1c);
  fVar9 = param_2[4];
  fVar10 = *(float *)(param_1 + 0x10);
  fVar11 = param_2[5];
  fVar12 = *(float *)(param_1 + 0x14);
  fVar13 = param_2[6];
  fVar14 = *(float *)(param_1 + 0x18);
  fVar15 = param_2[7];
  fVar16 = *(float *)(param_1 + 0x1c);
  *(float *)(in_ECX + 0x20) = *param_2;
  local_50 = (fVar1 - fVar2) * local_1c;
  *(float *)(in_ECX + 0x24) = param_2[1];
  *(float *)(in_ECX + 0x28) = param_2[2];
  *(float *)(in_ECX + 0x2c) = param_2[3];
  local_4c = (fVar3 - fVar4) * local_1c;
  *(float *)(in_ECX + 0x30) = param_2[4];
  *(float *)(in_ECX + 0x34) = param_2[5];
  local_48 = (fVar5 - fVar6) * local_1c;
  *(float *)(in_ECX + 0x38) = param_2[6];
  *(float *)(in_ECX + 0x3c) = param_2[7];
  *(float *)(in_ECX + 0x40) = param_2[8];
  local_44 = (fVar7 - fVar8) * local_1c;
  *(float *)(in_ECX + 0x44) = param_2[9];
  *(float *)(in_ECX + 0x48) = param_2[10];
  local_40 = (fVar9 - fVar10) * local_1c;
  *(float *)(in_ECX + 0x4c) = param_2[0xb];
  *(undefined1 *)(in_ECX + 0x50) = 0;
  local_18 = 0;
  local_20 = 0;
  local_3c = (fVar11 - fVar12) * local_1c;
  local_38 = (fVar13 - fVar14) * local_1c;
  local_34 = (fVar15 - fVar16) * local_1c;
  local_14 = 0;
  *(uint *)(in_ECX + 0x68) = (*pcVar17 != '\r') - 1;
  FUN_00d1d740(&local_30,pcVar17,&local_50,0);
  return;
}

