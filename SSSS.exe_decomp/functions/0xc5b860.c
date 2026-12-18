// rea decompile_all
// name: FUN_00c5b860
// address: 0xc5b860
// body: available
// range: 0xc5b860-0xc5b9a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c5b860(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint3 in_ECX;
  undefined1 auStackY_94 [128];
  
  switch(*param_2) {
  case 0:
    uVar1 = FUN_00c93ec0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2,auStackY_94 + 0x93);
    return uVar1;
  case 1:
    uVar1 = FUN_00c92d30(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  default:
    return 1;
  case 3:
    uVar1 = FUN_00c92b70(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 4:
    uVar1 = FUN_00c92990(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 5:
    uVar1 = FUN_00c92090(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 6:
    uVar1 = FUN_00c92590(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 7:
    uVar1 = FUN_00c92270(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 8:
    uVar1 = FUN_00c92310(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 9:
    uVar1 = FUN_00c92420(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 10:
    uVar1 = FUN_00c924e0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xb:
    uVar1 = FUN_00c92120(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xc:
    uVar1 = FUN_00c91540(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xd:
  case 0xf:
    uVar1 = FUN_00c90450(*(undefined4 *)(param_2 + 0x1c),param_1,param_2);
    return uVar1;
  case 0xe:
    uVar1 = FUN_00c901d0(*(undefined4 *)(param_2 + 0x1c),param_1,param_2,(uint)in_ECX);
    return uVar1;
  }
}

