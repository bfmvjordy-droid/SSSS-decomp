// rea decompile_all
// name: FUN_007dc080
// address: 0x7dc080
// body: available
// range: 0x7dc080-0x7dc08c inclusive
// range: 0x7dc090-0x7dc0ac inclusive
// range: 0x7dc0b0-0x7dc0cc inclusive
// range: 0x7dc0d0-0x7dc128 inclusive
// range: 0x7dc130-0x7dc175 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dc080(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(in_ECX + 0x48);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x11c);
    FUN_007dbc00(iVar3);
    iVar3 = iVar1;
  }
  iVar3 = *(int *)(in_ECX + 0x4c);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x11c);
    FUN_007dbc00(iVar3);
    iVar3 = iVar1;
  }
  iVar3 = *(int *)(in_ECX + 0x54);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x11c);
    FUN_007dbc00(iVar3);
    iVar3 = iVar1;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    if (puVar2[-1] == 0) {
      FUN_00404860(puVar2 + -1);
    }
    else {
      (**(code **)*puVar2)(3);
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00999cee(*(int *)(in_ECX + 0x18));
  }
  piVar4 = (int *)(in_ECX + 0x2c);
  iVar3 = 3;
  do {
    piVar4[-3] = 0;
    if (*piVar4 != 0) {
      FUN_00404860(*piVar4);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00418190();
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0099e64a();
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}

