// rea decompile_all
// name: FUN_0062e290
// address: 0x62e290
// body: available
// range: 0x62e290-0x62e476 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062e290(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_00620890();
  if (iVar1 != 0) {
    do {
      puVar2 = (undefined4 *)FUN_006208a0(uVar5);
      (*(code *)**(undefined4 **)*puVar2)();
      uVar5 = uVar5 + 1;
      uVar3 = FUN_00620890();
    } while (uVar5 < uVar3);
  }
  uVar5 = 0;
  iVar1 = FUN_006208b0();
  if (iVar1 != 0) {
    do {
      piVar4 = (int *)FUN_006208c0(uVar5);
      if (*piVar4 != 0) {
        FUN_0042b260(1);
      }
      uVar5 = uVar5 + 1;
      uVar3 = FUN_006208b0();
    } while (uVar5 < uVar3);
  }
  if (*(undefined4 **)(in_ECX + 0x54) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x54))();
  }
  if (*(int *)(in_ECX + 0x58) != 0) {
    FUN_0042b260(1);
  }
  uVar5 = 0;
  iVar1 = FUN_00622de0();
  if (iVar1 != 0) {
    do {
      FUN_00620870(uVar5);
      FUN_00630190();
      uVar5 = uVar5 + 1;
      uVar3 = FUN_00622de0();
    } while (uVar5 < uVar3);
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    FUN_00630190();
  }
  uVar5 = 0;
  iVar1 = FUN_00622e20();
  if (iVar1 != 0) {
    do {
      FUN_00620880(uVar5);
      FUN_00630190();
      uVar5 = uVar5 + 1;
      uVar3 = FUN_00622e20();
    } while (uVar5 < uVar3);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_00630190();
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    FUN_00630190();
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_00630190();
  }
  FUN_006288c0();
  FUN_00628970();
  FUN_006289c0();
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  FUN_0063a8f0();
  FUN_0063a8f0();
  FUN_00628900();
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  FUN_0062d590();
  FUN_0062add0();
  FUN_0062d1e0();
  FUN_0062e020();
  FUN_00628a10();
  *(undefined4 *)(in_ECX + 0x104) = 0x42700000;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0x42700000;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0x42700000;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0x42700000;
  return;
}

