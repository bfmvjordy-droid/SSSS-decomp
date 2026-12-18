// rea decompile_all
// name: FUN_005c4c00
// address: 0x5c4c00
// body: available
// range: 0x5c4c00-0x5c4e40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c4c00(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  puVar1 = (undefined4 *)(in_ECX + 0x174);
  iVar3 = 2;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(1);
    FUN_00540c50(0);
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
  FUN_00540c50(0);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x1c))(1);
  puVar1 = (undefined4 *)(in_ECX + 0x1ac);
  local_8 = 0;
  do {
    FUN_00540c90(0,0x42820000,0);
    (**(code **)(*(int *)*puVar1 + 0x1c))(1);
    (**(code **)(*(int *)puVar1[8] + 0x1c))(1);
    (**(code **)(*(int *)puVar1[0x10] + 0x1c))(1);
    iVar3 = FUN_005c2e50(local_8);
    FUN_00541ae0(*(undefined4 *)(iVar3 + 4));
    uVar4 = 0;
    do {
      iVar3 = FUN_005c2e50(local_8);
      if (*(int *)((int)&DAT_01ae6d80 + uVar4) == *(int *)(iVar3 + 0x10)) {
        iVar3 = FUN_005c2e50(local_8);
        if (*(int *)((int)&DAT_01ae6d84 + uVar4) == *(int *)(iVar3 + 0x14)) {
          (**(code **)(*(int *)puVar1[0x18] + 0x1c))(1);
          FUN_00541ae0(*(undefined4 *)((int)&DAT_01ae6d8c + uVar4));
          (**(code **)(*(int *)puVar1[0x20] + 0x1c))(1);
          FUN_00541ae0(*(undefined4 *)((int)&DAT_01ae6d88 + uVar4));
        }
      }
      uVar4 = uVar4 + 0x18;
    } while (uVar4 < 0xdc8);
    local_8 = local_8 + 1;
    puVar1 = puVar1 + 1;
  } while (local_8 < 8);
  FUN_00540c50(0);
  FUN_00540c50(0);
  FUN_00540c50(0);
  FUN_00540c50(0);
  puVar1 = (undefined4 *)(in_ECX + 600);
  iVar3 = 0xf;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(1);
    FUN_00540c50(0);
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x2a8);
  iVar3 = 4;
  do {
    iVar2 = iVar3;
    (**(code **)(*(int *)puVar1[-4] + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(*(int *)*puVar1 + 0x1c))(1);
    FUN_00540c50(0);
    puVar1 = puVar1 + 1;
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x2b8);
  iVar2 = iVar2 + 6;
  do {
    (**(code **)(*(int *)*puVar1 + 0x1c))(1);
    FUN_00540c50(0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

