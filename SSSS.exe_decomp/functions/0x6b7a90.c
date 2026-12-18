// rea decompile_all
// name: FUN_006b7a90
// address: 0x6b7a90
// body: available
// range: 0x6b7a90-0x6b7c50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b7a90(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f14bf9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00607c90();
  local_24 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0056af60();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
  FUN_0056b1a0();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  local_24 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_14 = 1;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00569ce0();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar1;
  uVar1 = FUN_00605240(0);
  FUN_005689e0(uVar1);
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  local_24 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_14 = 2;
  if (local_24 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005d85b0();
  }
  uVar5 = 0;
  uVar4 = 0;
  local_14 = 0xffffffff;
  uVar3 = 7;
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = uVar1;
  uVar1 = FUN_00605240(5);
  FUN_005d8c40(uVar1,uVar2,uVar3,uVar4,uVar5);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  FUN_004134e0(0,0,0xc0000000,0x3f800000);
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_0056b140(local_50,local_40);
  FUN_005ed1c0(2);
  ExceptionList = local_1c;
  return;
}

