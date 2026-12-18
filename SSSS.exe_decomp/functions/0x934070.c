// rea decompile_all
// name: FUN_00934070
// address: 0x934070
// body: available
// range: 0x934070-0x934172 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00934070(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6a0) = 0;
  *(undefined4 *)(in_ECX + 0x774) = 0;
  *(undefined4 *)(in_ECX + 0x77c) = 0;
  *(undefined4 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x474) = 0;
  *(undefined4 *)(in_ECX + 0x478) = 1;
  *(undefined4 *)(in_ECX + 0x47c) = 0;
  memset((void *)(in_ECX + 0x528),0,0x38);
  *(undefined4 *)(in_ECX + 0x560) = 0;
  *(undefined4 *)(in_ECX + 0x564) = 0;
  if (*(int *)(in_ECX + 0x6a8) == 0) {
    if (*(code **)(in_ECX + 0x6ac) != (code *)0x0) {
      (**(code **)(in_ECX + 0x6ac))();
    }
    if (*(int *)(in_ECX + 0x6a8) == 0) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,"E09031805M: Movie data was not set.");
      return 0;
    }
  }
  if (*(int *)(in_ECX + 0x57c) == 2) {
    FUN_0093d9f0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x698),
                 *(undefined4 *)(in_ECX + 0x69c));
    *(undefined4 *)(in_ECX + 0x6a8) = 0;
  }
  else if (*(int *)(in_ECX + 0x57c) == 1) {
    *(undefined4 *)(in_ECX + 0x584) = 1;
    *(undefined4 *)(in_ECX + 0x580) = 1;
    iVar1 = FUN_0093ec50(*(undefined4 *)(in_ECX + 8));
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_00930b90(&DAT_01ffd4b8);
  *(undefined4 *)(in_ECX + 0x458) = uVar2;
  return 1;
}

