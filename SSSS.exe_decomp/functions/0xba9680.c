// rea decompile_all
// name: FUN_00ba9680
// address: 0xba9680
// body: available
// range: 0xba9680-0xba9905 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba9680(undefined4 *param_1,uint *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_20 = param_2[4] >> 0xf;
  if (local_20 != 0xffff) {
    local_20 = local_20 + 1;
  }
  local_20 = local_20 | 1;
  local_1c = param_2[5] >> 0xf;
  if (local_1c != 0xffff) {
    local_1c = local_1c + 1;
  }
  local_1c = local_1c | 1;
  local_18 = param_2[6] >> 0xf;
  if (local_18 != 0xffff) {
    local_18 = local_18 + 1;
  }
  local_28 = param_2[2] >> 0xf & 0xfffe;
  local_18 = local_18 | 1;
  local_30 = *param_2 >> 0xf & 0xfffe;
  local_2c = param_2[1] >> 0xf & 0xfffe;
  if (param_4 != '\0') {
    local_30 = (-(uint)(local_30 < 0x7ffe) & 0xffff0004) + 0xfffc;
    local_20 = (-(uint)(local_20 < 0x7ffe) & 0xffff0004) + 0xfffd;
    local_2c = (-(uint)(local_2c < 0x7ffe) & 0xffff0004) + 0xfffc;
    local_1c = (-(uint)(local_1c < 0x7ffe) & 0xffff0004) + 0xfffd;
    local_28 = (-(uint)(local_28 < 0x7ffe) & 0xffff0004) + 0xfffc;
    local_18 = (-(uint)(local_18 < 0x7ffe) & 0xffff0004) + 0xfffd;
  }
  uVar1 = *(undefined4 *)(in_ECX + 0xa4);
  if (*(uint *)(in_ECX + 0xa4) == (*(uint *)(in_ECX + 0xa8) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xa0,0x10);
  }
  iVar4 = *(int *)(in_ECX + 0xa4) * 0x10 + *(int *)(in_ECX + 0xa0);
  *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + 1;
  uVar2 = *(undefined4 *)(in_ECX + 0xa0);
  FUN_00ba7040(uVar2,uVar1,local_30,local_20,iVar4 + 8,iVar4 + 10);
  FUN_00ba7040(uVar2,uVar1,local_2c,local_1c,iVar4,iVar4 + 4);
  FUN_00ba7040(uVar2,uVar1,local_28,local_18,iVar4 + 2,iVar4 + 6);
  FUN_00ba5b60(uVar2,uVar1,iVar4);
  *(undefined4 **)(iVar4 + 0xc) = param_1;
  *param_1 = uVar1;
  local_34 = *(int *)(in_ECX + 0xa4);
  iVar3 = (local_34 >> 5) + 8;
  if (iVar3 == 0) {
    local_40 = 0;
  }
  else {
    local_3c = iVar3 * 4;
    local_40 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_3c);
    local_38 = (int)(local_3c + (local_3c >> 0x1f & 3U)) >> 2;
    if (local_38 != 0) goto LAB_00ba98a2;
  }
  local_38 = -0x80000000;
LAB_00ba98a2:
  FUN_00ba6090(local_34,local_30,iVar4,uVar1,local_40);
  FUN_00ba83d0(param_1,uVar1,local_40,iVar4,param_3);
  if (-1 < local_38) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_40,local_38 * 4);
  }
  return;
}

