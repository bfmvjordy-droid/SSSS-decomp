// rea decompile_all
// name: FUN_00d405f0
// address: 0xd405f0
// body: available
// range: 0xd405f0-0xd4077a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d405f0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short *psVar7;
  int in_EAX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_1a4;
  undefined4 local_170 [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_f0 [12];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_70 [12];
  undefined4 *local_40;
  undefined4 *local_3c;
  
  fVar2 = *(float *)(in_EAX + 0x24);
  puVar9 = param_1;
  puVar10 = local_70;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  fVar3 = *(float *)(in_EAX + 0x20);
  fVar4 = *(float *)(in_EAX + 0x28);
  fVar5 = *(float *)(in_EAX + 0x30);
  fVar6 = *(float *)(in_EAX + 0x38);
  psVar7 = *(short **)(in_EAX + 0x14);
  puVar9 = (undefined4 *)param_1[0xc];
  puVar10 = local_170;
  for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_140 = fVar3 * local_140;
  fVar3 = *(float *)(in_EAX + 0x2c);
  puVar9 = (undefined4 *)param_1[0xd];
  puVar10 = local_f0;
  for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_13c = fVar2 * local_13c;
  local_138 = fVar4 * local_138;
  local_134 = local_134 * fVar3;
  uVar1 = *(undefined2 *)(in_EAX + 0x12);
  local_c0 = fVar5 * local_c0;
  local_40 = local_170;
  local_bc = *(float *)(in_EAX + 0x34) * local_bc;
  local_3c = local_f0;
  local_b8 = fVar6 * local_b8;
  local_b4 = *(float *)(in_EAX + 0x3c) * local_b4;
  FUN_00c429d0(&local_140,&local_c0,param_2);
  if (*psVar7 == 0x1e) {
    local_1a4 = CONCAT31((int3)((uint)psVar7 >> 8),1);
    FUN_00d8e7d0(psVar7,local_70,local_1a4);
  }
  else {
    FUN_00d4a1b0(psVar7,uVar1,local_70,param_2);
  }
  FUN_00c429d0(param_1[0xc] + 0x30,param_1[0xd] + 0x30,param_2);
  return;
}

