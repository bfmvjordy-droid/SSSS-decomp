// rea decompile_all
// name: FUN_00a2c170
// address: 0xa2c170
// body: available
// range: 0xa2c170-0xa2c27c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2c170(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [44];
  
  iVar1 = param_2 + -0x100;
  if (param_2 < 0x101) {
    iVar1 = param_2;
  }
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_94 = (param_2 <= iVar1) - 1 & 0xf;
  local_34 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  FUN_00a16d00(&local_94,param_1,param_1 + 0x20);
  FUN_00a16d00(&local_94,&local_50,param_1);
  FUN_00a1e310(local_30,iVar1);
  FUN_00a1e240(&local_50,0x100 - iVar1);
  *(uint *)(in_ECX + 0x30) = local_60 | local_80;
  *(uint *)(in_ECX + 0x34) = local_5c | local_7c;
  *(uint *)(in_ECX + 0x38) = local_58 | local_78;
  *(uint *)(in_ECX + 0x3c) = local_54 | local_74;
  *(uint *)(in_ECX + 0x20) = local_70 | local_90;
  *(uint *)(in_ECX + 0x24) = local_6c | local_8c;
  *(uint *)(in_ECX + 0x2c) = local_84 | local_64;
  *(uint *)(in_ECX + 0x28) = local_88 | local_68;
  FUN_00a1e310(&local_50,iVar1);
  return;
}

