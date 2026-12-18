// rea decompile_all
// name: FUN_005c4aa0
// address: 0x5c4aa0
// body: available
// range: 0x5c4aa0-0x5c4bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c4aa0(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x174);
  iVar2 = 2;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(0);
  puVar1 = (undefined4 *)(in_ECX + 0x1ac);
  iVar2 = 8;
  do {
    (**(code **)(*(int *)puVar1[-8] + 0x1c))(0);
    (**(code **)(*(int *)*puVar1 + 0x1c))(0);
    (**(code **)(*(int *)puVar1[8] + 0x1c))(0);
    (**(code **)(*(int *)puVar1[0x10] + 0x1c))(0);
    (**(code **)(*(int *)puVar1[0x18] + 0x1c))(0);
    (**(code **)(*(int *)puVar1[0x20] + 0x1c))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 600);
  iVar2 = 0xf;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x2a8);
  iVar2 = 4;
  do {
    (**(code **)(*(int *)puVar1[-4] + 0x1c))(0);
    (**(code **)(*(int *)*puVar1 + 0x1c))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x2b8);
  iVar2 = 7;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(in_ECX + 0x2d8) != 0) {
    FUN_0056b040();
  }
  if (*(int *)(in_ECX + 0x2dc) != 0) {
    FUN_005bc710();
  }
  iVar2 = FUN_0056fc50();
  if (iVar2 == 0) {
    FUN_0056fc40();
  }
  if (*(int *)(in_ECX + 0x164) != 0) {
    FUN_00508350(1);
    *(undefined4 *)(in_ECX + 0x164) = 0;
  }
  return;
}

