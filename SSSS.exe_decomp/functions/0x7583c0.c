// rea decompile_all
// name: FUN_007583c0
// address: 0x7583c0
// body: available
// range: 0x7583c0-0x75842d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007583c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00739d40();
  iVar2 = thunk_FUN_004181e0();
  switch(*(undefined2 *)(param_2 + 0x18c)) {
  case 0xb:
  case 0x24:
    *(undefined4 *)(iVar1 + 0x1c + *(int *)(iVar2 + 8) * 8) = 0;
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0x11:
  case 0x1a:
  case 0x1c:
  case 0x20:
  case 0x21:
  case 0x26:
    *(undefined4 *)(iVar1 + 0x18 + *(int *)(iVar2 + 8) * 8) = 0;
  default:
    *(uint *)(param_2 + 0x134) = *(uint *)(param_2 + 0x134) | 4;
    FUN_00418190();
    uVar4 = 0;
    uVar3 = 0x27;
    FUN_00607c90(0x27,0);
    FUN_0051d630(uVar3,uVar4);
    return;
  }
}

