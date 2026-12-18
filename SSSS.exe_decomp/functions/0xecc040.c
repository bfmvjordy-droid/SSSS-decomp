// rea decompile_all
// name: FUN_00ecc040
// address: 0xecc040
// body: available
// range: 0xecc040-0xecc2e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecc040(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStackY_100 [132];
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0xc) + 4;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  if (iVar2 == 0) {
    local_c = 0;
LAB_00ecc0b5:
    local_4 = 0x80000000;
  }
  else {
    param_1 = iVar2 * 0x20;
    local_c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    local_4 = (int)(param_1 + (param_1 >> 0x1f & 0x1fU)) >> 5;
    if (local_4 == 0) goto LAB_00ecc0b5;
  }
  iVar3 = *(int *)(iVar1 + 0xc) + 4;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_8 = iVar2;
  if (iVar3 == 0) {
    local_3c = 0;
LAB_00ecc111:
    local_34 = 0x80000000;
  }
  else {
    param_1 = iVar3 * 8;
    local_3c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    local_34 = (int)(param_1 + (param_1 >> 0x1f & 7U)) >> 3;
    if (local_34 == 0) goto LAB_00ecc111;
  }
  iVar2 = *(int *)(iVar1 + 0xc) + 4;
  uStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0x80000000;
  local_38 = iVar3;
  if (iVar2 == 0) {
    uStack_48 = 0;
  }
  else {
    param_1 = iVar2 * 0x20;
    uStack_48 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    uStack_40 = (int)(param_1 + (param_1 >> 0x1f & 0x1fU)) >> 5;
    if (uStack_40 != 0) goto LAB_00ecc16c;
  }
  uStack_40 = 0x80000000;
LAB_00ecc16c:
  iStack_44 = iVar2;
  FUN_00ec89f0(iVar1,param_2,auStackY_100,&local_18,&local_24,&local_30,&local_c,&local_3c,
               &uStack_48);
  iStack_44 = 0;
  if ((uStack_40 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_48,uStack_40 << 5);
  }
  uStack_48 = 0;
  uStack_40 = 0x80000000;
  local_38 = 0;
  if ((local_34 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 8);
  }
  local_3c = 0;
  local_34 = 0x80000000;
  if ((local_4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 5);
  }
  local_2c = 0;
  if ((local_28 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30,local_28 << 4);
  }
  local_30 = 0;
  local_28 = 0x80000000;
  local_20 = 0;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
  }
  local_24 = 0;
  local_1c = 0x80000000;
  local_14 = 0;
  if ((local_10 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
  }
  return;
}

