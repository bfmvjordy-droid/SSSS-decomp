// rea decompile_all
// name: FUN_00606da0
// address: 0x606da0
// body: available
// range: 0x606da0-0x606f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00606da0(void)

{
  int in_ECX;
  int iVar1;
  
  if (*(undefined4 **)(in_ECX + 0x19c4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x19c4))();
    *(undefined4 *)(in_ECX + 0x19c4) = 0;
  }
  FUN_005ff100();
  FUN_00602ac0(7,0);
  FUN_00603d70();
  FUN_005f9630();
  FUN_005ff2d0();
  iVar1 = 0;
  do {
    FUN_006050a0(iVar1);
    FUN_006051a0(iVar1);
    FUN_00570200(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  FUN_005fefb0();
  FUN_00603c90();
  FUN_00602a70();
  FUN_005ff540();
  FUN_005ff340();
  FUN_006040b0();
  FUN_005ff090();
  FUN_005ff020();
  FUN_005ff170();
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 100) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x68) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x6c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x70) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x78) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x7c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  FUN_00505f00();
  FUN_00505f00();
  FUN_005f05e0();
  thunk_FUN_00606c10();
  FUN_005f4d20();
  FUN_005f46b0();
  FUN_005ef2e0();
  thunk_FUN_005f3dc0();
  thunk_FUN_005f42d0();
  if (*(int *)(in_ECX + 0x3b40) != 0) {
    FUN_00404200(*(int *)(in_ECX + 0x3b40));
    *(undefined4 *)(in_ECX + 0x3b40) = 0;
  }
  return;
}

