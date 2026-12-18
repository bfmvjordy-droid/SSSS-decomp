// rea decompile_all
// name: FUN_008b4450
// address: 0x8b4450
// body: available
// range: 0x8b4450-0x8b47bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b4450(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  void *local_28;
  size_t local_24;
  int local_1c;
  int local_18 [3];
  uint local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 5);
  iVar8 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(iVar8 + 0x148);
  local_1c = 0;
  uVar2 = *(undefined4 *)(iVar8 + 100);
  iVar3 = *(int *)(iVar8 + 0x88);
  piVar4 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
  local_28 = (void *)0x0;
  local_24 = 0;
  if (piVar4 == (int *)0x0) {
    iVar7 = *(int *)(iVar8 + 0x124) + *(int *)(iVar8 + 0x120);
    local_1c = FUN_008914a0(uVar1,iVar7 * param_2 + *(int *)(iVar8 + 0x11c) +
                                  *(int *)(iVar8 + 0x134));
    if ((local_1c != 0) || (local_1c = FUN_00893220(uVar1,iVar7 * 2), local_1c != 0))
    goto LAB_008b47ab;
    local_c = FUN_008b3410();
    iVar7 = FUN_008b3410();
    iVar6 = FUN_008b3410();
    local_24 = iVar6 - iVar7;
    FUN_008932e0(uVar1);
    if (*(uint *)(iVar8 + 300) <= local_c) {
      __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
      return;
    }
    if (((local_24 == 0) ||
        (local_28 = (void *)FUN_00893520(uVar2,local_24,&local_1c), local_1c != 0)) ||
       (local_1c = FUN_00891520(uVar1,*(int *)(iVar8 + 0x134) + iVar7,local_28,local_24),
       local_1c != 0)) goto LAB_008b47ab;
    local_1c = 0;
    uVar5 = local_c;
  }
  else {
    local_1c = (**(code **)*piVar4)(piVar4[1],param_2,local_18 + 2);
    if (local_1c != 0) goto LAB_008b47ab;
    uVar5 = FUN_008b3410();
    if (local_c != 0) {
      local_24 = local_c - *(int *)(iVar8 + 0x120);
      local_28 = (void *)FUN_00893520(uVar2,local_24,&local_1c);
      if (local_1c == 0) {
        memcpy(local_28,(void *)(*(int *)(iVar8 + 0x120) + local_18[2]),local_24);
      }
    }
    (**(code **)(*piVar4 + 4))(piVar4[1],local_18 + 2);
    if (local_1c != 0) goto LAB_008b47ab;
  }
  iVar7 = *(int *)(iVar8 + 0x13c);
  *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(iVar7 + uVar5 * 8);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(iVar7 + uVar5 * 8 + 4);
  *(undefined4 *)(param_1 + 0x55c) = 0;
  iVar8 = uVar5 * 0xfc + *(int *)(iVar8 + 0x130);
  *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(iVar8 + 0xd8);
  *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(iVar8 + 0xdc);
  *(undefined4 *)(param_1 + 0x568) = *(undefined4 *)(iVar8 + 0xe0);
  *(undefined4 *)(param_1 + 0x56c) = *(undefined4 *)(iVar8 + 0xe4);
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(iVar8 + 0xe8);
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(iVar8 + 0xec);
  uVar5 = *(uint *)(iVar8 + 4);
  *(uint *)(param_1 + 0x550) = uVar5;
  uVar9 = ((int)uVar5 < 0) - 1 & uVar5;
  if (-1 < (int)uVar5) {
    (**(code **)(iVar3 + 0x10))(local_28,local_24,0x10ea);
  }
  local_1c = (**(code **)(param_1 + 0x5cc))(param_1,uVar9 + (int)local_28,local_24 - uVar9);
  FUN_00891fe0(uVar2,local_28);
  if (((local_1c == 0) && (piVar4 != (int *)0x0)) && (*(int *)(*piVar4 + 8) != 0)) {
    local_18[0] = FUN_0088ee50(*(undefined4 *)(param_1 + 0x20));
    local_18[0] = local_18[0] >> 0x10;
    local_18[1] = 0;
    local_18[2] = FUN_0088ee50(*(undefined4 *)(param_1 + 0x28));
    local_18[2] = local_18[2] >> 0x10;
    iVar8 = FUN_0088ee50(*(undefined4 *)(param_1 + 0x2c));
    local_c = iVar8 >> 0x10;
    (**(code **)(*piVar4 + 8))(piVar4[1],param_2,0,local_18);
    *(int *)(param_1 + 0x20) = local_18[0] << 0x10;
    *(int *)(param_1 + 0x28) = local_18[2] << 0x10;
    *(uint *)(param_1 + 0x2c) = local_c << 0x10;
    __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
    return;
  }
LAB_008b47ab:
  __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return;
}

