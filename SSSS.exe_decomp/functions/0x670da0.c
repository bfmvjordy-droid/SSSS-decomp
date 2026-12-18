// rea decompile_all
// name: FUN_00670da0
// address: 0x670da0
// body: available
// range: 0x670da0-0x670fba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00670da0(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  *(undefined4 *)(in_ECX + 8) = 2;
  FUN_00677f30();
  iVar4 = FUN_00677230();
  if (iVar4 == 0) {
    return 1;
  }
  if (*(char *)(in_ECX + 0x24) == '\0') {
    *(undefined1 *)(in_ECX + 0x24) = 1;
  }
  else if ((*(char *)(in_ECX + 0x24) == '\x01') && (*(int *)(in_ECX + 0x1c) != 1)) {
    cVar3 = FUN_006685d0();
    if (cVar3 != '\0') {
      FUN_0066e6e0(0xe);
      return 0;
    }
    iVar4 = FUN_00667a10();
    if ((((iVar4 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) ||
       ((iVar4 = FUN_0066f1d0(), iVar4 == 1 && (iVar4 = FUN_0066f170(), iVar4 == 1)))) {
      FUN_0066e6e0(5);
      return 0;
    }
    iVar4 = FUN_0065c6a0();
    if (iVar4 != 0) {
      FUN_0066e6e0(0x13);
      return 0;
    }
    uVar2 = *(uint *)(in_ECX + 0x1f0);
    if ((uVar2 & 0x10) != 0) {
      piVar1 = (int *)(in_ECX + 0x22c);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *(undefined4 *)(in_ECX + 0x22c) = 5;
      }
      FUN_0066f8a0(1);
      return 1;
    }
    if ((uVar2 & 0x20) != 0) {
      *(int *)(in_ECX + 0x22c) = *(int *)(in_ECX + 0x22c) + 1;
      if (5 < *(int *)(in_ECX + 0x22c)) {
        *(undefined4 *)(in_ECX + 0x22c) = 0;
      }
      FUN_0066f8a0(0);
      return 1;
    }
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 2) == 0) {
        FUN_0066f8a0(0);
        return 1;
      }
      FUN_0066e6e0(7);
      return 0;
    }
    switch(*(undefined4 *)(in_ECX + 0x22c)) {
    case 0:
      if ((*(int *)(in_ECX + 0x1dc) < 2) && (1 < *(int *)(in_ECX + 0x1d8))) {
        *(undefined1 *)(in_ECX + 500) = 1;
        *(undefined2 *)(in_ECX + 0x1f6) = *(undefined2 *)(in_ECX + 0x244);
        if (*(int *)(in_ECX + 0x1dc) == 0) {
          *(undefined1 *)(in_ECX + 0x1f5) = 0;
          uVar5 = *(undefined4 *)(in_ECX + 0x9c);
        }
        else {
          uVar5 = *(undefined4 *)(in_ECX + 0x30);
          *(undefined1 *)(in_ECX + 0x1f5) = 1;
        }
        *(undefined4 *)(in_ECX + 0x1f8) = uVar5;
        FUN_00668420((undefined1 *)(in_ECX + 500));
        FUN_0066e6e0(3);
        return 0;
      }
      break;
    case 1:
      FUN_0066e6e0(9);
      return 0;
    case 2:
      FUN_0066e6e0(10);
      return 0;
    case 3:
      FUN_0066e6e0(0x11);
      return 0;
    case 4:
      if (*(int *)(in_ECX + 0x14) == 1) {
        FUN_0066e6e0(0xb);
        return 0;
      }
      break;
    case 5:
      if (*(int *)(in_ECX + 0x14) == 1) {
        FUN_0066e6e0(0xc);
        return 0;
      }
    }
  }
  return 1;
}

