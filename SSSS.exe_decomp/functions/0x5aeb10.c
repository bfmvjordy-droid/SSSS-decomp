// rea decompile_all
// name: FUN_005aeb10
// address: 0x5aeb10
// body: available
// range: 0x5aeb10-0x5aec42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005aeb10(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(in_ECX + 0x1cc) = 1;
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x41200000,0);
  if (*(int *)(in_ECX + 0x164) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
    FUN_00542d50(1);
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 0;
    uVar1 = FUN_007dedb0(0x35,0xffffffff);
    FUN_00544e70(uVar1,uVar2,uVar3,uVar4,uVar5);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    FUN_00542d50(0);
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 0;
    uVar1 = FUN_007dedb0(0x26,0xffffffff);
    FUN_00544e70(uVar1,uVar2,uVar3,uVar4,uVar5);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
    FUN_00542d50(0);
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 1;
    uVar2 = 0;
    uVar1 = FUN_007dedb0(0xe0,0xffffffff);
    FUN_00544e70(uVar1,uVar2,uVar3,uVar4,uVar5);
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(0);
  }
  return;
}

