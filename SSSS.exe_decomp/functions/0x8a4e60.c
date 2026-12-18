// rea decompile_all
// name: FUN_008a4e60
// address: 0x8a4e60
// body: available
// range: 0x8a4e60-0x8a5056 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a4e60(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int local_4c;
  int *local_48;
  int local_44;
  uint local_40;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x18)) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_3 == 2) {
    if (*(undefined **)(param_1 + 0x14) == &DAT_01834d98) {
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  else if (*(undefined **)(param_1 + 0x14) == &DAT_01834d5c) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  iVar1 = param_2 + 0x6c;
  if (param_4 != (undefined4 *)0x0) {
    FUN_00890fe0(iVar1,*param_4,param_4[1]);
  }
  FUN_00890f50(iVar1,&local_18);
  local_c = local_c + 0x3f & 0xffffffc0;
  local_14 = local_14 & 0xffffffc0;
  local_10 = local_10 + 0x3f & 0xffffffc0;
  local_18 = local_18 & 0xffffffc0;
  iVar6 = (int)(local_c - local_14) >> 6;
  iVar3 = (int)(local_10 - local_18) >> 6;
  uVar5 = *(undefined4 *)(param_1 + 8);
  if ((*(byte *)(*(int *)(param_2 + 0x9c) + 4) & 1) != 0) {
    FUN_00891fe0(uVar5,*(undefined4 *)(param_2 + 0x58));
    *(undefined4 *)(param_2 + 0x58) = 0;
    puVar2 = (uint *)(*(int *)(param_2 + 0x9c) + 4);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  if ((param_3 & 2) == 0) {
    uVar4 = iVar3 + 3U & 0xfffffffc;
    *(undefined1 *)(param_2 + 0x5e) = 2;
    *(undefined2 *)(param_2 + 0x5c) = 0x100;
  }
  else {
    uVar4 = iVar3 + 0xfU >> 3 & 0x1ffffffe;
    *(undefined1 *)(param_2 + 0x5e) = 1;
  }
  *(int *)(param_2 + 0x50) = iVar3;
  *(uint *)(param_2 + 0x54) = uVar4;
  *(int *)(param_2 + 0x4c) = iVar6;
  uVar5 = FUN_00894f00(uVar5,iVar6,0,uVar4,0,&local_4c);
  *(undefined4 *)(param_2 + 0x58) = uVar5;
  if (local_4c == 0) {
    puVar2 = (uint *)(*(int *)(param_2 + 0x9c) + 4);
    *puVar2 = *puVar2 | 1;
    FUN_00890fe0(iVar1,-local_18,-local_14);
    local_40 = (uint)(*(char *)(param_2 + 0x5e) == '\x02');
    local_48 = (int *)(param_2 + 0x4c);
    local_44 = iVar1;
    local_4c = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x3c),&local_48);
    FUN_00890fe0(iVar1,local_18,local_14);
    if (local_4c == 0) {
      *(undefined4 *)(param_2 + 0x48) = 0x62697473;
      *(int *)(param_2 + 100) = (int)local_18 >> 6;
      *(int *)(param_2 + 0x68) = (int)local_c >> 6;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

