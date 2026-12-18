// rea decompile_all
// name: FUN_00bc4a30
// address: 0xbc4a30
// body: available
// range: 0xbc4a30-0xbc4cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bc4a30(undefined4 param_1)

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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar10 = FUN_00bc49a0();
  FUN_00bc68a0(param_1);
  fVar1 = *(float *)(in_ECX + 0xa0) - *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0xa4) - *(float *)(in_ECX + 0x94);
  fVar3 = *(float *)(in_ECX + 0xa8) - *(float *)(in_ECX + 0x98);
  fVar4 = *(float *)(in_ECX + 0xac) - *(float *)(in_ECX + 0x9c);
  fVar5 = *(float *)(in_ECX + 0xa0) + *(float *)(in_ECX + 0x90);
  fVar6 = *(float *)(in_ECX + 0x94) + *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0x98) + *(float *)(in_ECX + 0xa8);
  fVar8 = *(float *)(in_ECX + 0xac) + *(float *)(in_ECX + 0x9c);
  FUN_00bc2680(uVar10,&local_30);
  fVar9 = _DAT_01b056e0;
  if (fVar1 <= local_30) {
    local_30 = fVar1;
  }
  if (fVar2 <= local_2c) {
    local_2c = fVar2;
  }
  if (fVar3 <= local_28) {
    local_28 = fVar3;
  }
  if (fVar4 <= local_24) {
    local_24 = fVar4;
  }
  if (local_20 < fVar5) {
    local_20 = fVar5;
  }
  if (local_1c < fVar6) {
    local_1c = fVar6;
  }
  if (local_18 < fVar7) {
    local_18 = fVar7;
  }
  if (local_14 < fVar8) {
    local_14 = fVar8;
  }
  *(float *)(in_ECX + 0xa0) = _DAT_01b056e0 * (local_20 + local_30);
  *(float *)(in_ECX + 0xa4) = (local_1c + local_2c) * fVar9;
  *(float *)(in_ECX + 0xa8) = (local_18 + local_28) * fVar9;
  *(float *)(in_ECX + 0xac) = (local_14 + local_24) * fVar9;
  fVar1 = _DAT_01b056e0;
  *(float *)(in_ECX + 0x90) = _DAT_01b056e0 * (local_20 - local_30);
  *(float *)(in_ECX + 0x94) = (local_1c - local_2c) * fVar1;
  *(float *)(in_ECX + 0x98) = (local_18 - local_28) * fVar1;
  *(float *)(in_ECX + 0x9c) = (local_14 - local_24) * fVar1;
  iVar11 = FUN_00bc25a0(param_1);
  *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + iVar11;
  return *(int *)(in_ECX + 200) + -1;
}

