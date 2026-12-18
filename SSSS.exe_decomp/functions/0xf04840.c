// rea decompile_all
// name: FUN_00f04840
// address: 0xf04840
// body: available
// range: 0xf04840-0xf04896 inclusive
// range: 0xf048a0-0xf04a76 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 *
FUN_00f04840(undefined1 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char local_8a;
  undefined1 local_89;
  undefined4 local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_88 = *(undefined4 *)(param_2 + 0x14);
  local_8a = '\0';
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x80000000;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < param_4) {
    while( true ) {
      if (local_80 == (local_7c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_84,0x10);
      }
      puVar1 = (undefined4 *)(local_80 * 0x10 + local_84);
      *puVar1 = *param_3;
      puVar1[1] = param_3[1];
      puVar1[2] = param_3[2];
      puVar1[3] = param_3[3];
      local_80 = local_80 + 1;
      param_4 = param_4 + -1;
      if (param_4 == 0) break;
      param_3 = param_3 + 4;
    }
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_00ef9c40(param_6,local_50,local_60);
    FUN_00ef9c40(&local_84,local_30,local_40);
  }
  *param_1 = 1;
  FUN_00efd500(&local_89,param_2,param_5,param_6,local_20,&local_8a,&local_78,&local_6c);
  if (local_8a == '\0') {
    puVar2 = (undefined1 *)
             FUN_00f045e0(&local_89,&local_84,param_5,param_6,&local_78,&local_6c,local_88);
    *param_1 = *puVar2;
  }
  else {
    puVar2 = (undefined1 *)FUN_00f04500(&local_89,&local_84,param_5,param_6,&local_78,&local_6c);
    *param_1 = *puVar2;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_00efa030(param_6,local_50,local_60);
    FUN_00efa030(&local_84,local_30,local_40);
  }
  local_80 = 0;
  if ((local_7c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_84,local_7c << 4);
  }
  local_84 = 0;
  local_7c = 0x80000000;
  local_74 = 0;
  if ((local_70 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_78,local_70 << 4);
  }
  local_78 = 0;
  local_70 = 0x80000000;
  local_68 = 0;
  if ((local_64 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 << 5);
  }
  return param_1;
}

