// rea decompile_all
// name: FUN_007d9740
// address: 0x7d9740
// body: available
// range: 0x7d9740-0x7d996e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007d9740(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  
  iVar2 = FUN_007d75e0(in_ECX + 0x28,&DAT_01fe4af8);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = &DAT_01fe35d8;
  uVar5 = 0x1520;
  while (*(int *)(in_ECX + -0x1fe34c4 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fe3538;
  uVar5 = 0xa0;
  while (*(int *)(in_ECX + -0x1fe1f04 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fe14f8;
  uVar5 = 0x2040;
  while (*(int *)(in_ECX + -0x1fdfe24 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fe13e0;
  uVar5 = 0xdc;
  while (*(int *)(in_ECX + -0x1fddc90 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fe4be8;
  uVar5 = 0x300;
  while (*(int *)(in_ECX + -0x1fe13b8 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fe0370;
  uVar5 = 0x106c;
  while (*(int *)(in_ECX + -0x1fdc840 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fdfdd8;
  uVar5 = 0x598;
  while (*(int *)(in_ECX + -0x1fdb23c + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  piVar3 = &DAT_01fdf638;
  uVar5 = 0x9c;
  while (*(int *)(in_ECX + -0x1fd9e08 + (int)piVar3) == *piVar3) {
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
    if (uVar5 < 4) {
      return 0;
    }
  }
  uVar5 = 10;
  piVar3 = &DAT_01fdf628;
  piVar1 = (int *)(in_ECX + 0x58cc);
  do {
    piVar6 = piVar1;
    piVar4 = piVar3;
    if (*piVar6 != *piVar4) goto LAB_007d990d;
    uVar5 = uVar5 - 4;
    piVar3 = piVar4 + 1;
    piVar1 = piVar6 + 1;
  } while (3 < uVar5);
  if (((char)piVar4[1] == (char)piVar6[1]) &&
     (*(char *)((int)piVar4 + 5) == *(char *)((int)piVar6 + 5))) {
    return 0;
  }
LAB_007d990d:
  piVar3 = &DAT_01fdf620;
  uVar5 = 8;
  do {
    if (*(int *)(in_ECX + -0x1fd9d4a + (int)piVar3) != *piVar3) {
      piVar3 = &DAT_01fded48;
      uVar5 = 0x8d8;
      do {
        if (*(int *)(in_ECX + -0x1fd9468 + (int)piVar3) != *piVar3) {
          return 1;
        }
        uVar5 = uVar5 - 4;
        piVar3 = piVar3 + 1;
      } while (3 < uVar5);
      return 0;
    }
    uVar5 = uVar5 - 4;
    piVar3 = piVar3 + 1;
  } while (3 < uVar5);
  return 0;
}

