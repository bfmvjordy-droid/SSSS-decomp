// rea decompile_all
// name: FUN_007fa290
// address: 0x7fa290
// body: available
// range: 0x7fa290-0x7fa67a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007fa290(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_f8 [64];
  undefined1 local_b8 [64];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_39;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (*(char *)(in_ECX + 0xb55) == '\0') {
    return 0;
  }
  local_1c = FUN_0080c120();
  FUN_0080c1e0();
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  FUN_00858a20(1,0x7fffffff);
  FUN_007f09b0(local_b8,1,1,0);
  FUN_007f09b0(local_f8,0,1,0);
  local_28 = *(undefined4 *)(in_ECX + 0x8e8);
  local_20 = *(undefined4 *)(in_ECX + 0x8ec);
  local_2c = FUN_007edc00();
  iVar4 = *(int *)(in_ECX + 0x3d0);
  local_34 = *(undefined4 *)(in_ECX + 0x8f8);
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar1 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar1 + 0x24)) {
    uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
  }
  else {
    uVar7 = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x3d8);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar1 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar1 + 0x24)) {
    local_10 = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
  }
  else {
    local_10 = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x3d4);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar1 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar1 + 0x24)) {
    local_30 = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
  }
  else {
    local_30 = 0;
  }
  uVar6 = local_30;
  local_c = 0;
  cVar2 = FUN_007eecb0();
  if (cVar2 != '\0') {
    local_c = in_ECX + 0xb64;
  }
  iVar4 = *(int *)(in_ECX + 0xb58);
  if (iVar4 == 0) {
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    FUN_00844c10(uVar7,local_10,uVar6,in_ECX + 0x4a4,in_ECX + 0x524,local_b8,local_28,local_20,
                 local_2c,local_34,&local_18,0,&local_58,0);
    return 0;
  }
  if (iVar4 == 1) {
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    FUN_00855400(uVar7,local_10,uVar6,in_ECX + 0x4a4,in_ECX + 0x524,local_b8,local_f8,local_c,
                 local_28,local_20,local_2c,local_34,&local_18,0,&local_58,0);
    return 0;
  }
  if (iVar4 != 2) {
    return 0;
  }
  FUN_007f92f0();
  FUN_007f3000(&local_35,&local_22,&local_21);
  FUN_007f5190(&local_70,0,1,0);
  local_18 = local_70;
  local_14 = local_6c;
  local_48 = FUN_007eedb0(uVar7,0,1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)(in_ECX + 0x924) == 0) {
    uVar6 = 0xfffffffe;
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 0x928);
    if (*(int *)(in_ECX + 0x924) != 1) {
      local_8 = (uint)local_8._1_3_ << 8;
    }
  }
  local_50 = 0x3f800000;
  local_5c = *(undefined4 *)(in_ECX + 0x940);
  uVar3 = *(undefined4 *)(in_ECX + 0x944);
  local_4c = 0;
  local_78 = *(undefined4 *)(in_ECX + 0x91c);
  local_39 = CONCAT31(local_39._1_3_,*(undefined1 *)(in_ECX + 0x930));
  local_44 = *(undefined4 *)(in_ECX + 0x934);
  local_74 = *(undefined4 *)(in_ECX + 0x920);
  local_40 = *(undefined4 *)(in_ECX + 0x938);
  if (*(char *)(in_ECX + 0xb79) == '\0') {
    uVar5 = local_5c;
    if ((char)local_8 == '\0') goto LAB_007fa5d9;
    FUN_00852440(uVar7,local_5c,uVar3,in_ECX + 0x4a4,in_ECX + 0x524,local_b8,local_f8,local_48,
                 &local_18,local_c,uVar6,&local_44,*(undefined4 *)(in_ECX + 0xb6c),0,in_ECX + 0x93c)
    ;
    local_44 = *(undefined4 *)(in_ECX + 0x934);
    *(undefined1 *)(in_ECX + 0xb79) = 1;
  }
  else {
    local_44 = *(undefined4 *)(in_ECX + 0x934);
  }
  local_40 = *(undefined4 *)(in_ECX + 0x938);
  uVar3 = 0;
  local_39 = local_39 & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  uVar5 = local_5c;
LAB_007fa5d9:
  local_70 = 0x3f800000;
  local_6c = 0x3f800000;
  local_68 = 0x3f800000;
  local_64 = 0x3f800000;
  local_60 = 0x3f800000;
  local_5c = 0x3f800000;
  FUN_00855bf0(uVar7,local_10,local_30,uVar5,uVar3,local_8,in_ECX + 0x4a4,in_ECX + 0x524,local_b8,
               local_f8,uVar7,local_48,&local_18,local_c,uVar6,&local_44,local_28,local_20,1,
               local_39,*(undefined4 *)(in_ECX + 0x918),&local_78,local_2c,local_34,&local_60,0,
               &local_70,0);
  *(undefined1 *)(in_ECX + 0xb79) = 1;
  return 0;
}

