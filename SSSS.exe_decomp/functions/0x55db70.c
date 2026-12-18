// rea decompile_all
// name: FUN_0055db70
// address: 0x55db70
// body: available
// range: 0x55db70-0x55dcb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0055db70(undefined4 param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  FUN_00607c90();
  switch(param_1) {
  case 0:
    FUN_0055d840();
    FUN_0055d860(0x13);
    *(undefined4 *)(in_ECX + 0x178) = 0;
    return 1;
  case 1:
    FUN_0055d860(0xb);
    *(undefined4 *)(in_ECX + 0x178) = 1;
    return 1;
  case 2:
    FUN_0055d860(2);
    uVar1 = 0;
    *(undefined4 *)(in_ECX + 0x178) = 2;
    FUN_005ee3d0(0);
    FUN_005ee150(uVar1);
    return 1;
  case 3:
    FUN_0055d860(4);
    *(undefined4 *)(in_ECX + 0x178) = 3;
    return 1;
  case 4:
    FUN_0055d860(3);
    *(undefined4 *)(in_ECX + 0x178) = 4;
    return 1;
  default:
    return 0;
  case 6:
    *(undefined4 *)(in_ECX + 0x178) = 6;
    return 1;
  case 7:
    FUN_0055d870(1);
    *(undefined4 *)(in_ECX + 0x178) = 7;
    return 1;
  case 8:
    FUN_0055d860(0x13);
    *(undefined4 *)(in_ECX + 0x178) = 8;
    return 1;
  case 9:
    FUN_0055d860(0xf);
    *(undefined4 *)(in_ECX + 0x178) = 9;
    return 1;
  }
}

