// rea decompile_all
// name: FUN_005e74b0
// address: 0x5e74b0
// body: available
// range: 0x5e74b0-0x5e75a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e74b0(byte param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  FUN_005ee3d0(0,0);
  iVar1 = FUN_005edb40(uVar2,uVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_005e7220(), iVar1 == 0)) {
    FUN_005bd630();
    FUN_005e7230();
    iVar1 = FUN_005e7200();
    if ((iVar1 == 0) && (iVar1 = FUN_005bcc90(extraout_ECX), iVar1 != 0)) {
      uVar2 = FUN_005bd4a0();
      *(undefined4 *)(in_ECX + 0x19c) = uVar2;
    }
  }
  if ((param_1 & 4) == 0) {
    if ((param_1 & 8) == 0) goto LAB_005e755d;
    FUN_005e7270();
  }
  else {
    FUN_005e7260();
  }
  iVar1 = FUN_007e1f90();
  if (iVar1 != 0) {
    FUN_007e3510(0,0,0,0,0,0,0);
  }
LAB_005e755d:
  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      return;
    }
    FUN_005e7250();
  }
  else {
    FUN_005e7240();
  }
  iVar1 = FUN_007e1f90();
  if (iVar1 != 0) {
    FUN_007e3510(0,0,0,0,0,0,0);
  }
  return;
}

