// rea decompile_all
// name: FUN_00bc4010
// address: 0xbc4010
// body: available
// range: 0xbc4010-0xbc42fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc4010(undefined4 param_1)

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
  undefined4 uVar10;
  int iVar11;
  int in_ECX;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar10 = FUN_00bc3de0();
  FUN_00612150(param_1);
  local_30 = *(float *)(in_ECX + 0xa0) - *(float *)(in_ECX + 0x90);
  local_2c = *(float *)(in_ECX + 0xa4) - *(float *)(in_ECX + 0x94);
  local_28 = *(float *)(in_ECX + 0xa8) - *(float *)(in_ECX + 0x98);
  local_24 = *(float *)(in_ECX + 0xac) - *(float *)(in_ECX + 0x9c);
  local_20 = *(float *)(in_ECX + 0xa0) + *(float *)(in_ECX + 0x90);
  local_1c = *(float *)(in_ECX + 0xa4) + *(float *)(in_ECX + 0x94);
  local_18 = *(float *)(in_ECX + 0x98) + *(float *)(in_ECX + 0xa8);
  local_14 = *(float *)(in_ECX + 0x9c) + *(float *)(in_ECX + 0xac);
  FUN_00bc38a0(uVar10,&local_50);
  fVar9 = _DAT_01b056e0;
  fVar1 = *(float *)(in_ECX + 0xe8);
  local_50 = local_50 - fVar1;
  local_40 = local_40 + fVar1;
  local_3c = local_3c + fVar1;
  local_38 = local_38 + fVar1;
  local_34 = fVar1 + local_34;
  fVar2 = local_50;
  if (local_30 <= local_50) {
    fVar2 = local_30;
  }
  fVar3 = local_4c - fVar1;
  if (local_2c <= local_4c - fVar1) {
    fVar3 = local_2c;
  }
  fVar4 = local_48 - fVar1;
  if (local_28 <= local_48 - fVar1) {
    fVar4 = local_28;
  }
  fVar5 = local_44 - fVar1;
  if (local_24 <= local_44 - fVar1) {
    fVar5 = local_24;
  }
  fVar1 = local_40;
  if (local_40 < local_20) {
    fVar1 = local_20;
  }
  fVar6 = local_3c;
  if (local_3c < local_1c) {
    fVar6 = local_1c;
  }
  fVar7 = local_38;
  if (local_38 < local_18) {
    fVar7 = local_18;
  }
  fVar8 = local_34;
  if (local_34 < local_14) {
    fVar8 = local_14;
  }
  local_4c = fVar6 + fVar3;
  local_48 = fVar7 + fVar4;
  local_44 = fVar8 + fVar5;
  *(float *)(in_ECX + 0xa0) = _DAT_01b056e0 * (fVar1 + fVar2);
  *(float *)(in_ECX + 0xa4) = local_4c * fVar9;
  *(float *)(in_ECX + 0xa8) = local_48 * fVar9;
  *(float *)(in_ECX + 0xac) = local_44 * fVar9;
  fVar9 = _DAT_01b056e0;
  *(float *)(in_ECX + 0x90) = _DAT_01b056e0 * (fVar1 - fVar2);
  *(float *)(in_ECX + 0x94) = (fVar6 - fVar3) * fVar9;
  *(float *)(in_ECX + 0x98) = (fVar7 - fVar4) * fVar9;
  *(float *)(in_ECX + 0x9c) = (fVar8 - fVar5) * fVar9;
  local_30 = fVar2;
  local_2c = fVar3;
  local_28 = fVar4;
  local_24 = fVar5;
  iVar11 = FUN_00bc3f80(param_1,*(int *)(in_ECX + 0xbc) + -1);
  *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + iVar11;
  return;
}

