// rea decompile_all
// name: FUN_005c3150
// address: 0x5c3150
// body: available
// range: 0x5c3150-0x5c3493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c3150(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 0x294) == 0) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
    puVar2 = (undefined4 *)(in_ECX + 0x188);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x1a8);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x1c8);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x1e8);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x208);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x228);
    iVar1 = 8;
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))(0);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(**(int **)(in_ECX + 0x248) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x24c) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x184) + 0x14))(0);
    *(undefined4 *)(in_ECX + 0x2a0) = param_1;
    *(undefined4 *)(in_ECX + 0x254) = 0x4b;
    *(undefined4 *)(in_ECX + 600) = 0x4b;
    *(undefined4 *)(in_ECX + 0x25c) = 0x4b;
    *(undefined4 *)(in_ECX + 0x260) = 0x4b;
    *(undefined4 *)(in_ECX + 0x264) = 0x4b;
    *(undefined4 *)(in_ECX + 0x268) = 0x4b;
    *(undefined4 *)(in_ECX + 0x26c) = 0x4b;
    *(undefined4 *)(in_ECX + 0x270) = 0x4b;
    *(undefined4 *)(in_ECX + 0x274) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x278) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x27c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x280) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x284) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x288) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x28c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x290) = 0xffffffff;
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    *(undefined4 *)(in_ECX + 0x29c) = 0xffffffff;
    if (*(int *)(in_ECX + 0x298) == 0) {
      (**(code **)(**(int **)(in_ECX + 0x248) + 0x1c))(0);
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x24c) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x250) + 0x1c))(1);
      FUN_00540c50(0);
      FUN_00509f90(1);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x184) + 0x1c))(1);
    }
    FUN_005c2ff0(param_2);
    *(undefined4 *)(in_ECX + 0x294) = 1;
  }
  return;
}

