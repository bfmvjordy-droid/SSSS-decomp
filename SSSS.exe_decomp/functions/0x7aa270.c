// rea decompile_all
// name: FUN_007aa270
// address: 0x7aa270
// body: available
// range: 0x7aa270-0x7aa3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007aa270(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_00412980();
  uVar1 = FUN_00404980(0);
  FUN_00404940();
  param_1 = (undefined4 *)thunk_FUN_004181e0();
  local_8 = (float)FUN_007a78d0();
  iVar2 = FUN_007a9ba0();
  local_8 = (float)FUN_007a3d50(*param_1);
  param_1 = (undefined4 *)FUN_00414670();
  uVar3 = FUN_007a24c0(0x40);
  FUN_0041c560(uVar1,uVar3);
  FUN_007a2f60(&local_18,&local_14,&local_10,&local_c,(int)local_8 + 0x30);
  local_28 = *(undefined4 *)(iVar2 + 0xb4);
  local_24 = *(undefined4 *)(iVar2 + 0xb4);
  local_20 = -(*(float *)(iVar2 + 0xb4) - *(float *)(iVar2 + 0xb0));
  local_1c = 0;
  FUN_00410ce0(0x88,&local_28,1);
  pfVar5 = &local_8;
  puVar4 = &param_1;
  FUN_0041c5f0(puVar4,pfVar5);
  FUN_00434bd0(puVar4,pfVar5);
  local_38 = (float)param_1;
  local_34 = local_8 / (local_8 - (float)param_1);
  local_30 = 0;
  local_2c = 0;
  FUN_00410ce0(0x89,&local_38,1);
  FUN_007a8c90(uVar1,local_18,local_14,local_10,local_c,0xbf000000,0xbf000000);
  return 0;
}

