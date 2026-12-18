// rea decompile_all
// name: FUN_00a00d30
// address: 0xa00d30
// body: available
// range: 0xa00d30-0xa0104a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a00d30(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_38;
  int local_30;
  int local_28;
  undefined4 local_20;
  undefined4 local_14;
  
  iVar4 = *(int *)(in_ECX + 0x24) + -1;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  iVar5 = local_9c;
  if (5 < iVar4) {
    local_a4 = iVar4 * 0x40 + *(int *)(in_ECX + 0x20);
    local_54 = *(int *)(in_ECX + 0x24) + -6;
    while( true ) {
      FUN_009f5650(local_a4,&local_90,0xe);
      if ((local_8c < 1) && (local_8c < 0)) {
        local_58 = 1;
      }
      else {
        local_58 = 0;
      }
      if ((local_84 < 1) && (local_84 < 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((local_7c < 1) && (local_7c < 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((local_74 < 1) && (local_74 < 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      bVar12 = local_88 != 0;
      local_38 = -local_88;
      bVar13 = local_80 != 0;
      local_30 = -local_80;
      bVar14 = local_78 != 0;
      local_28 = -local_78;
      iVar5 = -local_90;
      iVar4 = -(local_8c + (uint)(local_90 != 0));
      if (local_58 == 0) {
        iVar5 = local_90;
        iVar4 = local_8c;
      }
      if (bVar1) {
        local_88 = local_38;
        local_84 = -(local_84 + (uint)bVar12);
      }
      if (bVar2) {
        local_80 = local_30;
        local_7c = -(local_7c + (uint)bVar13);
      }
      if (bVar3) {
        local_78 = local_28;
        local_74 = -(local_74 + (uint)bVar14);
      }
      local_14 = *(undefined4 *)(local_a4 + 0x14);
      uVar10 = *(uint *)(local_a4 + 0x1c) >> 0xb;
      uVar6 = *(uint *)(local_a4 + 0x10) << 0x15 | uVar10;
      uVar9 = uVar10 << 0xb | *(uint *)(local_a4 + 0x1c) & 0x7ff;
      uVar10 = (int)uVar6 >> 0x1f;
      uVar8 = (uint)((int)uVar6 < 0) * -0x800 | uVar10 >> 0x15;
      uVar6 = uVar10 << 0xb | *(uint *)(local_a4 + 0x10) & 0x7ff;
      uVar10 = ~*(uint *)(local_a4 + 0x18);
      local_70 = uVar10 + 1;
      local_6c = ~uVar9 + (uint)(0xfffffffe < uVar10);
      local_20 = 0;
      uVar7 = ~uVar6;
      uVar10 = (uint)(local_70 == 0 && local_6c == 0);
      local_68 = uVar7 + uVar10;
      local_64 = ~uVar8 + (uint)CARRY4(uVar7,uVar10);
      if (((int)uVar8 >> 0x1f & 0xfU) != 0xf) {
        local_68 = uVar6;
        local_64 = uVar8;
        local_70 = *(uint *)(local_a4 + 0x18);
        local_6c = uVar9;
      }
      local_90 = iVar5;
      local_8c = iVar4;
      FUN_009f8750(&local_50);
      local_44 = FUN_009f5060();
      local_50 = 0x3f - local_50;
      local_44 = 0x7f - local_44;
      local_4c = 0x3f - local_4c;
      local_48 = 0x3f - local_48;
      if (local_a0 <= local_50) {
        local_a0 = local_50;
      }
      iVar5 = local_4c;
      if (local_4c < local_9c) {
        iVar5 = local_9c;
      }
      iVar4 = local_48;
      if (local_48 < local_98) {
        iVar4 = local_98;
      }
      iVar11 = local_44;
      if (local_44 < local_94) {
        iVar11 = local_94;
      }
      local_a4 = local_a4 + -0x40;
      local_54 = local_54 + -1;
      local_98 = iVar4;
      local_94 = iVar11;
      if (local_54 == 0) break;
      local_9c = iVar5;
    }
    local_9c = local_a0;
    if (iVar5 < local_a0) goto LAB_00a01018;
  }
  local_9c = iVar5;
LAB_00a01018:
  if (local_98 < local_9c) {
    *param_1 = local_9c;
    *param_2 = local_94;
    return;
  }
  *param_1 = local_98;
  *param_2 = local_94;
  return;
}

