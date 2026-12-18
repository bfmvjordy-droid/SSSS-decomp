// rea decompile_all
// name: FUN_007f5fa0
// address: 0x7f5fa0
// body: available
// range: 0x7f5fa0-0x7f6317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f5fa0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_ac [64];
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
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0xb7c) != '\0') {
    FUN_0080c120();
    FUN_0080c1e0();
    local_24 = *(undefined4 *)(in_ECX + 0xd4);
    local_14 = *(undefined4 *)(in_ECX + 0xdc);
    uVar1 = *(undefined4 *)(in_ECX + 0xd8);
    local_8 = *(float *)(in_ECX + 0xe4);
    local_1c = *(int *)(in_ECX + 0xe0);
    local_28 = *(int *)(in_ECX + 0xe8);
    if (*(int *)(in_ECX + 0xe8) == 0) {
      local_28 = local_1c;
    }
    local_2c = *(undefined4 *)(in_ECX + 0xec);
    iVar3 = *(int *)(in_ECX + 0x3b4);
    iVar2 = *(int *)(in_ECX + 0xa4);
    if (iVar3 == -1) {
      iVar3 = *(int *)(iVar2 + 0x5c);
    }
    if (iVar3 < *(int *)(iVar2 + 0x24)) {
      local_34 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar3 * 4);
    }
    else {
      local_34 = 0;
    }
    iVar3 = *(int *)(in_ECX + 0x3b8);
    if (iVar3 == -1) {
      iVar3 = *(int *)(iVar2 + 0x5c);
    }
    if (iVar3 < *(int *)(iVar2 + 0x24)) {
      local_30 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar3 * 4);
    }
    else {
      local_30 = 0;
    }
    local_38 = 0x3f800000;
    local_3c = 0x3f800000;
    local_40 = 0x3f800000;
    local_44 = 0x3f800000;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    local_5c = uVar1;
    FUN_00851c40(local_24,uVar1,0,&local_44,0,0,1,0,0,1,0,0x3f800000,&local_54,0);
    local_48 = 0x3f800000;
    local_4c = 0x3f800000;
    local_50 = 0x3f800000;
    local_54 = 0x3f800000;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    FUN_00851c40(uVar1,local_14,0,&local_54,0,0,1,0,0,1,0,0x3f800000,&local_44,0);
    iVar3 = *(int *)(in_ECX + 0xa48);
    if (iVar3 < 9) {
      local_18 = 9;
    }
    else {
      local_18 = 0x40;
      if (iVar3 < 0x41) {
        local_18 = iVar3;
      }
    }
    local_64 = *(undefined4 *)(in_ECX + 0xa4c);
    uVar1 = *(undefined4 *)(in_ECX + 0xa6c);
    local_6c = *(undefined4 *)(in_ECX + 0xa50);
    local_58 = *(undefined4 *)(in_ECX + 0xa54);
    local_60 = *(undefined4 *)(in_ECX + 0xa58);
    local_68 = *(undefined4 *)(in_ECX + 0xa5c);
    local_10 = *(undefined4 *)(in_ECX + 0xa60);
    local_c = *(undefined4 *)(in_ECX + 0xa64);
    local_20 = *(float *)(in_ECX + 0xa68);
    FUN_007f09b0(local_ac,1,1,0);
    FUN_0083eea0(local_14,local_1c,local_ac,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),local_18,local_64,local_6c,local_58,local_60,
                 local_68,*(undefined1 *)(in_ECX + 0xb7d),0);
    FUN_00833b90(local_1c,local_14,local_8,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),1,uVar1,0,local_20,local_10,local_c,0);
    FUN_00833b90(local_8,local_14,local_28,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),0,uVar1,0,local_20,local_10,local_c,0);
    local_8 = local_20 * 0.5;
    FUN_00833b90(local_1c,local_5c,local_2c,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),1,uVar1,0,local_8,local_10,local_c,0);
    FUN_00833b90(local_2c,local_24,local_30,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),0,uVar1,local_34,local_8,local_10,local_c,0);
  }
  return 0;
}

