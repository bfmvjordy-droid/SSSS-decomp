// rea decompile_all
// name: FUN_007b2b60
// address: 0x7b2b60
// body: available
// range: 0x7b2b60-0x7b2c75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007b2b60(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19618;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007af790();
  FUN_0040ef70(*(int *)(param_2 + 0x40) + **(int **)(param_2 + 0x58));
  local_8 = 0;
  FUN_007e0240();
  FUN_007e00e0();
  uVar1 = FUN_0040e6b0();
  FUN_007e0240(uVar1);
  FUN_007df480(uVar1);
  uVar1 = _DAT_01fe4ba0;
  FUN_007e0240(_DAT_01fe4ba0);
  FUN_007df530(uVar1);
  FUN_00729a10();
  piVar2 = (int *)FUN_005ef120(0);
  uVar1 = (**(code **)(*piVar2 + 8))
                    (&param_2,0x1000000,*(undefined4 *)(*param_1 + 0x14),
                     *(uint *)(*param_1 + 0x18) | 0x40);
  FUN_005f5c60(uVar1);
  FUN_004181b0("Script::LoadWait");
  FUN_007af1a0(FUN_007b1db0);
  FUN_007af1f0(&LAB_007af8f0);
  uVar1 = 1;
  _DAT_01fde5a4 = 1;
  FUN_007c2860(1);
  FUN_007c23f0(uVar1);
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

