// rea decompile_all
// name: FUN_00596ae0
// address: 0x596ae0
// body: available
// range: 0x596ae0-0x596cc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00596ae0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  switch(param_1) {
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 0x3f800000;
    break;
  case 2:
    uVar1 = 0x41200000;
    break;
  case 3:
    uVar1 = 0x40400000;
    break;
  case 5:
    uVar1 = 0x41980000;
    break;
  case 6:
    uVar1 = 0x41d00000;
    break;
  case 8:
    uVar1 = 0x40000000;
    break;
  case 9:
    uVar1 = 0x41a00000;
    break;
  case 10:
    uVar1 = 0x41a80000;
    break;
  case 0xd:
    uVar1 = 0x41b80000;
    break;
  case 0xe:
    uVar1 = 0x41000000;
    break;
  case 0xf:
  case 0x27:
    uVar1 = 0x41100000;
    break;
  case 0x11:
    uVar1 = 0x40a00000;
    break;
  case 0x13:
    uVar1 = 0x42000000;
    break;
  case 0x14:
    uVar1 = 0x40800000;
    break;
  case 0x15:
    uVar1 = 0x41880000;
    break;
  case 0x17:
    uVar1 = 0x41300000;
    break;
  case 0x18:
    uVar1 = 0x41400000;
    break;
  case 0x19:
    uVar1 = 0x41500000;
    break;
  case 0x1a:
    uVar1 = 0x41600000;
    break;
  case 0x1b:
    uVar1 = 0x41700000;
    break;
  case 0x1c:
    uVar1 = 0x41800000;
    break;
  case 0x1f:
    uVar1 = 0x41f00000;
    break;
  case 0x20:
    uVar1 = 0x40c00000;
    break;
  case 0x21:
    uVar1 = 0x40e00000;
    break;
  case 0x22:
    uVar1 = 0x41d80000;
    break;
  case 0x23:
    uVar1 = 0x41e00000;
    break;
  case 0x24:
    uVar1 = 0x41e80000;
    break;
  case 0x26:
    uVar1 = 0x41f80000;
    break;
  case 0x28:
    uVar1 = 0x41b00000;
    break;
  case 0x29:
    uVar1 = 0x41900000;
    break;
  case 0x2a:
    uVar1 = 0x41c00000;
    break;
  case 0x2b:
    uVar1 = 0x41c80000;
    break;
  case 0x2c:
    uVar1 = 0x42040000;
    break;
  case 0x2d:
    uVar1 = 0x42080000;
    break;
  case 0x2e:
    uVar1 = 0x420c0000;
    break;
  case 0x2f:
    uVar1 = 0x42100000;
    break;
  case 0x30:
    uVar1 = 0x42140000;
  }
  FUN_00541ae0(uVar1);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  return;
}

