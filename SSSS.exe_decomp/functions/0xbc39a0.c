// rea decompile_all
// name: FUN_00bc39a0
// address: 0xbc39a0
// body: available
// range: 0xbc39a0-0xbc3a16 inclusive
// range: 0xbc3a20-0xbc3dd6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc39a0(void)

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
  int in_ECX;
  int iVar10;
  int iVar11;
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
  
  fVar1 = *(float *)(in_ECX + 0xe8);
  local_50 = DAT_01b057d0;
  local_4c = DAT_01b057d4;
  local_48 = DAT_01b057d8;
  local_44 = DAT_01b057dc;
  local_40 = DAT_01b05820;
  iVar11 = 0;
  local_3c = DAT_01b05824;
  local_38 = DAT_01b05828;
  local_34 = DAT_01b0582c;
  if (0 < *(int *)(in_ECX + 0xbc)) {
    iVar10 = 0;
    do {
      FUN_00bc38a0(*(int *)(in_ECX + 0xb8) + iVar10,&local_30);
      local_30 = local_30 - fVar1;
      local_2c = local_2c - fVar1;
      local_28 = local_28 - fVar1;
      local_24 = local_24 - fVar1;
      local_20 = local_20 + fVar1;
      local_1c = local_1c + fVar1;
      local_18 = local_18 + fVar1;
      local_14 = fVar1 + local_14;
      fVar2 = local_30;
      if (local_50 <= local_30) {
        fVar2 = local_50;
      }
      fVar3 = local_2c;
      if (local_4c <= local_2c) {
        fVar3 = local_4c;
      }
      fVar4 = local_28;
      if (local_48 <= local_28) {
        fVar4 = local_48;
      }
      fVar5 = local_24;
      if (local_44 <= local_24) {
        fVar5 = local_44;
      }
      fVar6 = local_20;
      if (local_20 < local_40) {
        fVar6 = local_40;
      }
      fVar7 = local_1c;
      if (local_1c < local_3c) {
        fVar7 = local_3c;
      }
      fVar8 = local_18;
      if (local_18 < local_38) {
        fVar8 = local_38;
      }
      fVar9 = local_14;
      if (local_14 < local_34) {
        fVar9 = local_34;
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0x70;
      local_50 = fVar2;
      local_4c = fVar3;
      local_48 = fVar4;
      local_44 = fVar5;
      local_40 = fVar6;
      local_3c = fVar7;
      local_38 = fVar8;
      local_34 = fVar9;
    } while (iVar11 < *(int *)(in_ECX + 0xbc));
  }
  iVar11 = 0;
  fVar1 = local_34;
  if (0 < *(int *)(in_ECX + 200)) {
    iVar10 = 0;
    do {
      FUN_00bc2680(*(int *)(in_ECX + 0xc4) + iVar10,&local_30);
      fVar2 = local_30;
      if (local_50 <= local_30) {
        fVar2 = local_50;
      }
      fVar3 = local_2c;
      if (local_4c <= local_2c) {
        fVar3 = local_4c;
      }
      fVar4 = local_28;
      if (local_48 <= local_28) {
        fVar4 = local_48;
      }
      fVar5 = local_24;
      if (local_44 <= local_24) {
        fVar5 = local_44;
      }
      fVar6 = local_20;
      if (local_20 < local_40) {
        fVar6 = local_40;
      }
      fVar7 = local_1c;
      if (local_1c < local_3c) {
        fVar7 = local_3c;
      }
      fVar8 = local_18;
      if (local_18 < local_38) {
        fVar8 = local_38;
      }
      fVar1 = local_14;
      if (local_14 < local_34) {
        fVar1 = local_34;
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0x40;
      local_50 = fVar2;
      local_4c = fVar3;
      local_48 = fVar4;
      local_44 = fVar5;
      local_40 = fVar6;
      local_3c = fVar7;
      local_38 = fVar8;
      local_34 = fVar1;
    } while (iVar11 < *(int *)(in_ECX + 200));
  }
  fVar2 = _DAT_01b056e0;
  *(float *)(in_ECX + 0xa0) = _DAT_01b056e0 * (local_40 + local_50);
  *(float *)(in_ECX + 0xa4) = (local_3c + local_4c) * fVar2;
  *(float *)(in_ECX + 0xa8) = (local_38 + local_48) * fVar2;
  *(float *)(in_ECX + 0xac) = (fVar1 + local_44) * fVar2;
  fVar2 = _DAT_01b056e0;
  *(float *)(in_ECX + 0x90) = _DAT_01b056e0 * (local_40 - local_50);
  *(float *)(in_ECX + 0x94) = (local_3c - local_4c) * fVar2;
  *(float *)(in_ECX + 0x98) = (local_38 - local_48) * fVar2;
  *(float *)(in_ECX + 0x9c) = fVar2 * (fVar1 - local_44);
  return;
}

