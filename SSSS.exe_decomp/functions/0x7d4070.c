// rea decompile_all
// name: FUN_007d4070
// address: 0x7d4070
// body: available
// range: 0x7d4070-0x7d4164 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d4070(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  int in_ECX;
  wchar_t local_a4 [32];
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  ulong local_54;
  ulong local_50;
  ulong local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a4e8;
  local_10 = ExceptionList;
  iVar1 = in_ECX + 4;
  ExceptionList = &local_10;
  uVar2 = FUN_007cbe60(local_a4,0x20,iVar1,param_1,0x3d,0x2c,0);
  uVar3 = wcstoul(local_a4,(wchar_t **)0x0,0);
  local_14 = FUN_007cbe60(local_a4,0x20,iVar1,uVar2,0x2c,0x3e,0);
  local_18 = wcstoul(local_a4,(wchar_t **)0x0,0);
  uVar2 = FUN_007cbf20(iVar1,uVar2,2,1);
  FUN_007d0c90();
  local_5c = local_14 + 1;
  local_8 = 0;
  local_64 = 2;
  local_60 = 1;
  local_50 = local_18;
  local_58 = uVar2;
  local_54 = uVar3;
  FUN_007d3f90(&local_64);
  FUN_007cee30();
  ExceptionList = local_10;
  return;
}

