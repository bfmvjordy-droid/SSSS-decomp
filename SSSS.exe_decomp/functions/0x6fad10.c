// rea decompile_all
// name: FUN_006fad10
// address: 0x6fad10
// body: available
// range: 0x6fad10-0x6faeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fad10(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  FUN_006f9ff0(0);
  if ((*(byte *)(in_ECX + 0x22c) & 3) == 0) {
    return;
  }
  uVar1 = FUN_006f9dc0();
  switch(uVar1) {
  case 1:
    if (*(int *)(in_ECX + 0x220) == 0) {
      uVar1 = FUN_00597ad0();
      *(undefined4 *)(in_ECX + 0x2c0) = uVar1;
      switch(uVar1) {
      case 0:
        FUN_006f9e70(1,0x13b3,0);
        return;
      case 1:
        FUN_006f9e70(1,0x13b6,0);
        return;
      case 2:
        FUN_006f9e70(1,0x13b9,0);
        return;
      case 3:
        FUN_006f9e70(1,0x13bb,0);
        return;
      case 4:
        FUN_006f9e70(1,0x13ba,0);
        return;
      }
    }
    break;
  case 5:
    iVar2 = FUN_00597ad0();
    *(int *)(in_ECX + 0x2c4) = iVar2;
    if (iVar2 == 0) {
      FUN_006f9e70(1,0x13b4,0);
      return;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_006f9e70(1,0x13b5,0);
      return;
    }
    goto LAB_006fadee;
  case 6:
    iVar2 = FUN_00597ad0();
    *(int *)(in_ECX + 0x2c8) = iVar2;
    if (iVar2 == 0) {
      FUN_006f9e70(1,0x13b7,0);
      return;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_006f9e70(1,0x13b8,0);
      return;
    }
LAB_006fadee:
    if (iVar2 == 1) {
      FUN_006f9e70(1,0x13b2,0);
      return;
    }
    break;
  case 10:
    iVar2 = FUN_00597ad0();
    *(int *)(in_ECX + 0x2cc) = iVar2;
    if (iVar2 == 0) {
      FUN_006f9e70(1,0x13c1,1);
    }
    else if (iVar2 == 1) {
      FUN_006f9e70(1,0x13c2,1);
      return;
    }
  }
  return;
}

