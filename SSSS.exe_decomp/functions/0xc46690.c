// rea decompile_all
// name: FUN_00c46690
// address: 0xc46690
// body: available
// range: 0xc46690-0xc469bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c46690(uint param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = param_1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(in_ECX + 0x368);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(in_ECX + 0x344);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(in_ECX + 0x348);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(in_ECX + 0x34c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(in_ECX + 0x350);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0x354);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x358);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x35c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0xc);
  iVar4 = *(int *)(in_ECX + 0x74);
  if (iVar4 != 0) {
    FUN_0060bc10();
  }
  if (*(int *)(uVar1 + 0x54) != 0) {
    FUN_00536040();
  }
  *(int *)(uVar1 + 0x54) = iVar4;
  iVar4 = *(int *)(in_ECX + 0x7c);
  if (iVar4 != 0) {
    FUN_0060bc10();
  }
  if (*(int *)(uVar1 + 0x58) != 0) {
    FUN_00536040();
  }
  *(int *)(uVar1 + 0x58) = iVar4;
  *(undefined1 *)(uVar1 + 0x28) = *(undefined1 *)(in_ECX + 0x55);
  if (*(int *)(in_ECX + 0x1cc) == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = (undefined1)*(undefined4 *)(*(int *)(in_ECX + 0x1cc) + 0x30);
  }
  *(undefined1 *)(uVar1 + 0x29) = uVar2;
  if (*(int *)(in_ECX + 0x1cc) == 0) {
    param_1 = param_1 & 0xffffff00;
    puVar3 = &param_1;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x1cc) + 0x34);
  }
  *(undefined1 *)(uVar1 + 0x2a) = *(undefined1 *)puVar3;
  *(undefined4 *)(uVar1 + 0x5c) = *(undefined4 *)(*(int *)(in_ECX + 0x78) + 0x20f0);
  *(undefined4 *)(uVar1 + 100) = *(undefined4 *)(*(int *)(in_ECX + 0x78) + 0x20f4);
  *(undefined4 *)(uVar1 + 0x8c) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(uVar1 + 0x8c) = *(undefined4 *)(in_ECX + 0xcc);
  *(undefined1 *)(uVar1 + 0x94) = *(undefined1 *)(in_ECX + 0xd0);
  if (*(int *)(in_ECX + 0x50) != 0) {
    FUN_0060bc10();
  }
  if (*(int *)(uVar1 + 0x68) != 0) {
    FUN_00536040();
  }
  *(undefined4 *)(uVar1 + 0x68) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(uVar1 + 0x6c) = *(undefined4 *)(in_ECX + 0x360);
  *(undefined4 *)(uVar1 + 0x60) = *(undefined4 *)(in_ECX + 0x364);
  *(undefined1 *)(uVar1 + 0x70) = *(undefined1 *)(in_ECX + 0x370);
  *(undefined1 *)(uVar1 + 0x71) = *(undefined1 *)(*(int *)(in_ECX + 0x70) + 0x6d);
  *(undefined4 *)(uVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x250);
  *(undefined4 *)(uVar1 + 0x74) = *(undefined4 *)(in_ECX + 500);
  *(undefined4 *)(uVar1 + 0x78) = *(undefined4 *)(in_ECX + 0x1f8);
  *(undefined4 *)(uVar1 + 0x7c) = *(undefined4 *)(in_ECX + 0x31c);
  *(undefined4 *)(uVar1 + 0x80) = *(undefined4 *)(in_ECX + 800);
  *(float *)(uVar1 + 0x84) = SQRT(*(float *)(in_ECX + 0x330));
  *(undefined1 *)(uVar1 + 0x88) = *(undefined1 *)(in_ECX + 0x32c);
  *(undefined1 *)(uVar1 + 0xa0) = *(undefined1 *)(in_ECX + 0x32d);
  *(undefined1 *)(uVar1 + 0xa1) = *(undefined1 *)(in_ECX + 0x32e);
  *(undefined1 *)(uVar1 + 0xa2) = *(undefined1 *)(in_ECX + 0x32f);
  *(undefined4 *)(uVar1 + 0x98) = **(undefined4 **)(*(int *)(in_ECX + 0x70) + 0x70);
  *(undefined4 *)(uVar1 + 0x9c) = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x70) + 0x70) + 4);
  *(undefined1 *)(uVar1 + 0x95) = *(undefined1 *)(*(int *)(in_ECX + 0x70) + 0x6c);
  *(undefined1 *)(uVar1 + 0xa3) = *(undefined1 *)(in_ECX + 0xd2);
  *(undefined4 *)(uVar1 + 0xa8) = *(undefined4 *)(in_ECX + 0xd8);
  *(undefined1 *)(uVar1 + 0xac) = *(undefined1 *)(in_ECX + 0x371);
  *(undefined4 *)(uVar1 + 0xb0) = *(undefined4 *)(in_ECX + 0xdc);
  *(undefined4 *)(uVar1 + 0xb4) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined1 *)(uVar1 + 0xb8) = *(undefined1 *)(in_ECX + 0xe4);
  *(undefined4 *)(uVar1 + 0xbc) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(uVar1 + 0xc0) = *(undefined4 *)(in_ECX + 0xec);
  *(undefined4 *)(uVar1 + 0xc4) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(uVar1 + 0xa4) = *(undefined4 *)(in_ECX + 0xd4);
  *(undefined4 *)(uVar1 + 200) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(uVar1 + 0xcc) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(uVar1 + 0xd0) = *(undefined4 *)(in_ECX + 0x100);
  *(undefined4 *)(uVar1 + 0xd4) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined1 *)(uVar1 + 0xd8) = *(undefined1 *)(in_ECX + 0xd1);
  *(undefined1 *)(uVar1 + 0xd9) = *(undefined1 *)(in_ECX + 0xf4);
  *(undefined4 *)(uVar1 + 0xe4) = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x24);
  *(undefined1 *)(uVar1 + 0xda) = *(undefined1 *)(in_ECX + 0xc4);
  *(undefined1 *)(uVar1 + 0xe0) = *(undefined1 *)(in_ECX + 0xac);
  *(undefined1 *)(uVar1 + 0xe1) = *(undefined1 *)(in_ECX + 0xad);
  *(undefined4 *)(uVar1 + 0xdc) = *(undefined4 *)(in_ECX + 0xb0);
  iVar4 = FUN_00c45c00(0x3e9);
  *(bool *)(uVar1 + 0xe8) = iVar4 != 0;
  return;
}

