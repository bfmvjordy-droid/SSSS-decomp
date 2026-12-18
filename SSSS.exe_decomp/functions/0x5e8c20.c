// rea decompile_all
// name: FUN_005e8c20
// address: 0x5e8c20
// body: available
// range: 0x5e8c20-0x5e8e16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e8c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0ea49;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x198) = param_2;
  *(undefined4 *)(in_ECX + 0x194) = param_1;
  *(undefined4 *)(in_ECX + 0x19c) = param_3;
  iVar1 = FUN_005e7ee0();
  if (iVar1 == 0) {
    local_24 = FUN_004046a0(0x1a0,0,0xffffffff,0);
    local_14 = 0;
    if (local_24 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0056af60();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x168) = uVar2;
    FUN_0056b1a0();
    FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
    FUN_004134e0(0,0,0xc0000000,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_0056b140(local_50,local_40);
    local_24 = FUN_004046a0(400,0,0xffffffff,0);
    local_14 = 1;
    if (local_24 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_005bc690();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x16c) = uVar2;
    FUN_005bc700();
    FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
    FUN_00607c90();
    FUN_005141c0();
    uVar2 = FUN_00515250();
    FUN_005bc8c0(uVar2);
    local_24 = FUN_004046a0(0x240,0,0xffffffff,0);
    local_14 = 2;
    if (local_24 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00570260();
    }
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x170) = uVar2;
    FUN_0056fbf0(0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
    FUN_005e8a50(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
    FUN_0056fc10();
    FUN_005e7ed0(1);
  }
  ExceptionList = local_1c;
  return;
}

