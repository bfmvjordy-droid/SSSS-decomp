// rea decompile_all
// name: FUN_007ab770
// address: 0x7ab770
// body: available
// range: 0x7ab770-0x7ab880 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007ab770(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  FUN_007a78d0();
  iVar3 = FUN_007a3d50(*puVar2);
  FUN_00412980();
  uVar4 = FUN_00404980(0);
  local_14 = FUN_00404940();
  FUN_00414670();
  FUN_00414670();
  iVar5 = thunk_FUN_005bc7f0();
  if (iVar5 != 0) {
    cVar1 = FUN_006db940();
    if (cVar1 == '\0') {
      uVar6 = 0x34;
    }
    else {
      uVar6 = FUN_004142b0(&DAT_011c5cbc);
    }
    FUN_0041c560(uVar4,uVar6);
  }
  puVar2 = &local_10;
  puVar7 = &local_c;
  FUN_0041c5f0(puVar7,puVar2);
  FUN_00434bd0(puVar7,puVar2);
  FUN_007a2f60(&local_8,&param_1,&local_1c,&local_18,iVar3 + 0x30);
  local_2c = local_8;
  local_28 = param_1;
  local_24 = local_c;
  local_20 = local_10;
  FUN_00410be0(0x2d,&local_2c,1);
  FUN_007a8230(uVar4,local_8,param_1,local_1c,local_18,0xbf000000,0xbf000000);
  return 0;
}

