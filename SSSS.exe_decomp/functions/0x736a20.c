// rea decompile_all
// name: FUN_00736a20
// address: 0x736a20
// body: available
// range: 0x736a20-0x736fa5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00736a20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_2 * 0x470 + 0x10 + in_ECX);
  *puVar1 = param_1;
  uVar2 = FUN_00502ff0(param_3,param_4);
  switch(uVar2) {
  case 1:
    FUN_007367a0(param_1,param_2,0,0);
    FUN_007367a0(param_1,param_2,2,1);
    FUN_007367a0(param_1,param_2,4,2);
    FUN_007367a0(param_1,param_2,0x26,3);
    FUN_007367a0(param_1,param_2,0x28,4);
    FUN_007367a0(param_1,param_2,0x2a,5);
    FUN_007367a0(param_1,param_2,0x2c,6);
    FUN_007367a0(param_1,param_2,0x2e,7);
    FUN_007367a0(param_1,param_2,0x30,8);
    FUN_007367a0(param_1,param_2,0x32,9);
    FUN_007367f0(param_1,param_2,1,0);
    FUN_007367f0(param_1,param_2,3,1);
    FUN_007367f0(param_1,param_2,5,2);
    FUN_007367f0(param_1,param_2,0x27,3);
    FUN_007367f0(param_1,param_2,0x29,4);
    FUN_007367f0(param_1,param_2,0x2b,5);
    FUN_007367f0(param_1,param_2,0x2d,6);
    FUN_007367f0(param_1,param_2,0x2f,7);
    FUN_007367f0(param_1,param_2,0x31,8);
    FUN_007367f0(param_1,param_2,0x33,9);
    return puVar1;
  case 2:
  case 3:
  case 7:
    FUN_007367a0(param_1,param_2,6,0);
    FUN_007367a0(param_1,param_2,8,1);
    FUN_007367a0(param_1,param_2,10,2);
    FUN_007367a0(param_1,param_2,0x18,3);
    FUN_007367a0(param_1,param_2,0x1a,4);
    FUN_007367a0(param_1,param_2,0x1c,5);
    FUN_007367a0(param_1,param_2,0x1e,6);
    FUN_007367a0(param_1,param_2,0x20,7);
    FUN_007367a0(param_1,param_2,0x22,8);
    FUN_007367a0(param_1,param_2,0x24,9);
    FUN_007367f0(param_1,param_2,7,0);
    FUN_007367f0(param_1,param_2,9,1);
    FUN_007367f0(param_1,param_2,0xb,2);
    FUN_007367f0(param_1,param_2,0x19,3);
    FUN_007367f0(param_1,param_2,0x1b,4);
    FUN_007367f0(param_1,param_2,0x1d,5);
    FUN_007367f0(param_1,param_2,0x1f,6);
    FUN_007367f0(param_1,param_2,0x21,7);
    FUN_007367f0(param_1,param_2,0x23,8);
    FUN_007367f0(param_1,param_2,0x25,9);
    break;
  case 4:
    FUN_007367a0(param_1,param_2,0x12,0);
    FUN_007367a0(param_1,param_2,0x14,1);
    FUN_007367a0(param_1,param_2,0x16,2);
    FUN_007367a0(param_1,param_2,0x42,3);
    FUN_007367a0(param_1,param_2,0x44,4);
    FUN_007367a0(param_1,param_2,0x46,5);
    FUN_007367a0(param_1,param_2,0x48,6);
    FUN_007367a0(param_1,param_2,0x4a,7);
    FUN_007367a0(param_1,param_2,0x4c,8);
    FUN_007367a0(param_1,param_2,0x4e,9);
    FUN_007367f0(param_1,param_2,0x13,0);
    FUN_007367f0(param_1,param_2,0x15,1);
    FUN_007367f0(param_1,param_2,0x17,2);
    FUN_007367f0(param_1,param_2,0x43,3);
    FUN_007367f0(param_1,param_2,0x45,4);
    FUN_007367f0(param_1,param_2,0x47,5);
    FUN_007367f0(param_1,param_2,0x49,6);
    FUN_007367f0(param_1,param_2,0x4b,7);
    FUN_007367f0(param_1,param_2,0x4d,8);
    FUN_007367f0(param_1,param_2,0x4f,9);
    return puVar1;
  case 5:
    FUN_007367a0(param_1,param_2,0xc,0);
    FUN_007367a0(param_1,param_2,0xe,1);
    FUN_007367a0(param_1,param_2,0x10,2);
    FUN_007367a0(param_1,param_2,0x34,3);
    FUN_007367a0(param_1,param_2,0x36,4);
    FUN_007367a0(param_1,param_2,0x38,5);
    FUN_007367a0(param_1,param_2,0x3a,6);
    FUN_007367a0(param_1,param_2,0x3c,7);
    FUN_007367a0(param_1,param_2,0x3e,8);
    FUN_007367a0(param_1,param_2,0x40,9);
    FUN_007367f0(param_1,param_2,0xd,0);
    FUN_007367f0(param_1,param_2,0xf,1);
    FUN_007367f0(param_1,param_2,0x11,2);
    FUN_007367f0(param_1,param_2,0x35,3);
    FUN_007367f0(param_1,param_2,0x37,4);
    FUN_007367f0(param_1,param_2,0x39,5);
    FUN_007367f0(param_1,param_2,0x3b,6);
    FUN_007367f0(param_1,param_2,0x3d,7);
    FUN_007367f0(param_1,param_2,0x3f,8);
    FUN_007367f0(param_1,param_2,0x41,9);
    return puVar1;
  case 6:
    FUN_007367a0(param_1,param_2,0x54,0);
    FUN_007367a0(param_1,param_2,0x50,1);
    FUN_007367a0(param_1,param_2,0x52,2);
    FUN_007367a0(param_1,param_2,0x56,3);
    FUN_007367a0(param_1,param_2,0x58,4);
    FUN_007367a0(param_1,param_2,0x5a,5);
    FUN_007367a0(param_1,param_2,0x5c,6);
    FUN_007367a0(param_1,param_2,0x5e,7);
    FUN_007367a0(param_1,param_2,0x60,8);
    FUN_007367a0(param_1,param_2,0x62,9);
    FUN_007367f0(param_1,param_2,0x55,0);
    FUN_007367f0(param_1,param_2,0x51,1);
    FUN_007367f0(param_1,param_2,0x53,2);
    FUN_007367f0(param_1,param_2,0x57,3);
    FUN_007367f0(param_1,param_2,0x59,4);
    FUN_007367f0(param_1,param_2,0x5b,5);
    FUN_007367f0(param_1,param_2,0x5d,6);
    FUN_007367f0(param_1,param_2,0x5f,7);
    FUN_007367f0(param_1,param_2,0x61,8);
    FUN_007367f0(param_1,param_2,99,9);
    return puVar1;
  }
  return puVar1;
}

