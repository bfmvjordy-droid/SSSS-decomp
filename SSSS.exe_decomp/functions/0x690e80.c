// rea decompile_all
// name: FUN_00690e80
// address: 0x690e80
// body: available
// range: 0x690e80-0x690f39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00690e80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10 [2];
  undefined4 local_8;
  
  if (DAT_01ee7a4c == 0) {
    return 0;
  }
  *(char *)(in_ECX + 0x1c8) = (char)param_1;
  FUN_007e5370(DAT_01ee7a4c,param_1);
  param_1 = 0;
  local_8 = 0;
  local_10[0] = 0;
  local_14 = 0;
  uVar1 = FUN_0068f8f0(&local_8,&param_1);
  uVar2 = FUN_0068f8f0(&local_14,local_10);
  FUN_007e53a0(DAT_01ee7a4c,3,uVar2,uVar1);
  param_1 = 0;
  local_14 = 0;
  local_10[0] = 0x3ca3d70a;
  local_8 = 0x3ca3d70a;
  uVar1 = FUN_0068f8f0(&local_14,&param_1);
  uVar2 = FUN_0068f8f0(&local_8,local_10);
  FUN_007e53a0(DAT_01ee7a4c,3,uVar2,uVar1);
  return 1;
}

