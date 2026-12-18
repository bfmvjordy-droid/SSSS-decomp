// rea decompile_all
// name: FUN_00666ed0
// address: 0x666ed0
// body: available
// range: 0x666ed0-0x6670c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00666ed0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined8 uVar3;
  
  if (*(int *)(in_ECX + 0x4a0) == 0) {
    iVar1 = FUN_00663f00();
    if (iVar1 == 1) {
      iVar1 = FUN_00663ea0();
      if (iVar1 == 1) {
        iVar1 = FUN_006676f0();
        if (iVar1 == 0) {
          uVar2 = FUN_00667b20();
          *(undefined4 *)(in_ECX + 0x4a0) = uVar2;
        }
      }
    }
    uVar3 = FUN_006723c0();
    if (((int)((ulonglong)uVar3 >> 0x20) - *(int *)(in_ECX + 0x9a4) !=
         (uint)((uint)uVar3 < *(uint *)(in_ECX + 0x9a0))) ||
       (&DAT_02625a00 < (undefined *)((uint)uVar3 - *(uint *)(in_ECX + 0x9a0)))) {
      FUN_00677f30();
      FUN_00676f10();
    }
  }
  (**(code **)(*(int *)(in_ECX + 0x86c) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x888) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x89c) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x8b0) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x910) + 4))(*(undefined4 *)(in_ECX + 8));
  FUN_006663d0(*(undefined4 *)(in_ECX + 8),in_ECX);
  (**(code **)(*(int *)(in_ECX + 0x8c8) + 4))(*(undefined4 *)(in_ECX + 8));
  FUN_00664830(*(undefined4 *)(in_ECX + 8),in_ECX);
  (**(code **)(*(int *)(in_ECX + 0x8e0) + 4))(*(undefined4 *)(in_ECX + 8));
  FUN_00666680(*(undefined4 *)(in_ECX + 8),in_ECX);
  (**(code **)(*(int *)(in_ECX + 0x8f8) + 4))(*(undefined4 *)(in_ECX + 8));
  FUN_00666820(*(undefined4 *)(in_ECX + 8),in_ECX);
  (**(code **)(*(int *)(in_ECX + 0x928) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x988) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x968) + 4))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*(int *)(in_ECX + 0x954) + 4))(*(undefined4 *)(in_ECX + 8));
  if (*(short *)(in_ECX + 0x494) != 0) {
    iVar1 = FUN_006679b0(*(undefined1 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x490),
                         *(short *)(in_ECX + 0x494));
    if (iVar1 == 1) {
      *(undefined2 *)(in_ECX + 0x494) = 0;
      *(undefined4 *)(in_ECX + 0x498) = 0xffffffff;
    }
  }
  return 1;
}

