// rea decompile_all
// name: FUN_0070e400
// address: 0x70e400
// body: available
// range: 0x70e400-0x70e6ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070e400(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    FUN_0056a8c0(0x200f,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,6,uVar1,uVar3);
    uVar2 = 0;
    uVar1 = FUN_00547b90(0);
    uVar3 = 5;
    break;
  case 1:
    FUN_0056a8c0(0x200f,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,6,uVar1,uVar3);
    uVar2 = 0;
    uVar1 = FUN_00547b90(0);
    uVar3 = 0xb;
    break;
  case 2:
  case 3:
    FUN_0056a8c0(0x200b,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,6,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xe,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(8,0xc,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,4,uVar1,uVar3);
    FUN_0056a980(0xc0,0,0);
    goto LAB_0070e4f4;
  case 4:
  case 6:
    FUN_0056a8c0(0x2003,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,7,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,4,uVar1,uVar3);
    return;
  case 5:
    FUN_0056a8c0(0x4003,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,7,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x4000,4,uVar1,uVar3);
    return;
  default:
    return;
  }
  FUN_0056aeb0(1,uVar3,uVar1,uVar2);
  uVar3 = 0;
  uVar1 = FUN_00547b90(0);
  FUN_0056aeb0(8,0xc,uVar1,uVar3);
  uVar3 = 0;
  uVar1 = FUN_00547b90(0);
  FUN_0056aeb0(4,0xd,uVar1,uVar3);
  uVar3 = 0;
  uVar1 = FUN_00547b90(0);
  FUN_0056aeb0(0x2000,4,uVar1,uVar3);
  FUN_0056a980(0xf0,0,0);
  uVar3 = 1;
  uVar1 = FUN_00547b90(1);
  FUN_0056aeb0(0x20,0x2e,uVar1,uVar3);
LAB_0070e4f4:
  uVar3 = 1;
  uVar1 = FUN_00547b90(1);
  FUN_0056aeb0(0x80,0x2f,uVar1,uVar3);
  return;
}

