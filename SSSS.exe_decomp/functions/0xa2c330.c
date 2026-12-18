// rea decompile_all
// name: FUN_00a2c330
// address: 0xa2c330
// body: available
// range: 0xa2c330-0xa2c4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2c330(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined4 local_70 [8];
  undefined1 local_50 [32];
  undefined4 local_30 [4];
  undefined1 local_20 [28];
  
  local_d4 = 0;
  local_70[4] = 0;
  local_70[5] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  FUN_00a16d00(&local_d4,param_1,param_1 + 0x20);
  FUN_00a16d00(&local_d4,local_70,param_1);
  FUN_00a1e310(local_50,0x100);
  puVar2 = local_70;
  puVar3 = local_30;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_009f9820(local_30,0xffffff80);
  FUN_009fb780(local_20,0x100);
  local_d0 = local_a0 | local_b0;
  local_cc = local_9c | local_ac;
  local_c8 = local_98 | local_a8;
  local_c4 = local_94 | local_a4;
  FUN_009f9820(local_20,0xffffff80);
  *(uint *)(in_ECX + 0x30) = local_c0 | local_80;
  *(uint *)(in_ECX + 0x34) = local_bc | local_7c;
  *(uint *)(in_ECX + 0x38) = local_78 | local_b8;
  *(uint *)(in_ECX + 0x3c) = local_74 | local_b4;
  *(uint *)(in_ECX + 0x20) = local_90 | local_d0;
  *(uint *)(in_ECX + 0x24) = local_8c | local_cc;
  *(uint *)(in_ECX + 0x2c) = local_84 | local_c4;
  *(uint *)(in_ECX + 0x28) = local_88 | local_c8;
  FUN_00a1e310(local_70,0x100);
  return;
}

