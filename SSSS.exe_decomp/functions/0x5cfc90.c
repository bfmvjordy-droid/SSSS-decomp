// rea decompile_all
// name: FUN_005cfc90
// address: 0x5cfc90
// body: available
// range: 0x5cfc90-0x5cfe28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cfc90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  FUN_00607c90();
  FUN_005141c0();
  if (*(int *)(in_ECX + 0x170) != 0) {
    FUN_005cef90();
  }
  uVar4 = 1;
  uVar1 = FUN_005541e0(0);
  uVar2 = FUN_005541c0(0);
  FUN_005cf7f0(param_1,uVar2,uVar1,uVar4);
  uVar4 = 1;
  uVar1 = FUN_005541e0(1);
  uVar2 = FUN_005541c0(1);
  FUN_005cf7f0(param_2,uVar2,uVar1,uVar4);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  uVar1 = FUN_00601ad0();
  switch(uVar1) {
  case 0:
  case 5:
    if (*(int *)(in_ECX + 0x16c) != 0) {
      uVar1 = FUN_005ccab0();
      FUN_005cbea0(uVar1);
    }
    FUN_005ce490();
    FUN_005ce490();
    break;
  case 1:
    FUN_005cdd10();
    FUN_005cdd10();
    break;
  case 2:
    iVar3 = FUN_005c6d30();
    if ((iVar3 == 1) || (iVar3 != 2)) {
      if (*(int *)(in_ECX + 0x16c) != 0) {
        uVar1 = FUN_005c6d50();
        FUN_005cbea0(uVar1);
      }
    }
    else if (*(int *)(in_ECX + 0x16c) != 0) {
      FUN_005cbea0(0);
    }
    break;
  case 3:
    if (*(int *)(in_ECX + 0x16c) != 0) {
      iVar3 = FUN_005b06b0();
      FUN_005cbea0(iVar3 + 1);
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x194);
    goto LAB_005cfdf6;
  case 9:
  case 10:
    uVar1 = *(undefined4 *)(in_ECX + 0x194);
LAB_005cfdf6:
    FUN_005ce7a0(uVar1);
  }
  iVar3 = FUN_00601c90();
  if (iVar3 != 0) {
    FUN_005cf910();
    FUN_005cf910();
  }
  return;
}

