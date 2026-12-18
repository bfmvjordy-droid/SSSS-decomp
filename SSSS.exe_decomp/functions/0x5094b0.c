// rea decompile_all
// name: FUN_005094b0
// address: 0x5094b0
// body: available
// range: 0x5094b0-0x50965c inclusive
// range: 0x509660-0x5096a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005094b0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  puVar4 = (undefined4 *)(in_ECX + 0xfc);
  iVar2 = 0x1e;
  do {
    (**(code **)(*(int *)*puVar4 + 0x10))();
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(short *)(in_ECX + 0x94) == 0) {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x2e4);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    (**(code **)(**(int **)(in_ECX + 0xd4) + 0x10))();
    puVar4 = (undefined4 *)(in_ECX + 0xd8);
    iVar2 = 2;
    do {
      (**(code **)(*(int *)*puVar4 + 0x10))();
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(**(int **)(in_ECX + 0xf4) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xe0) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xe4) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xe8) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x10))();
    piVar1 = *(int **)(in_ECX + 0xf0);
  }
  else {
    if (iVar2 == 3) {
      (**(code **)(**(int **)(in_ECX + 0x294) + 0x10))();
      puVar4 = (undefined4 *)(in_ECX + 0x298);
      iVar2 = 2;
      do {
        (**(code **)(*(int *)*puVar4 + 0x10))();
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar4 = (undefined4 *)(in_ECX + 0x2a0);
      iVar2 = 4;
      do {
        (**(code **)(*(int *)*puVar4 + 0x10))();
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar4 = (undefined4 *)(in_ECX + 0x2b0);
      iVar2 = 6;
      do {
        (**(code **)(*(int *)*puVar4 + 0x10))();
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      goto LAB_005095fd;
    }
    if (iVar2 != 4) goto LAB_005095fd;
    piVar1 = *(int **)(in_ECX + 0x294);
  }
  (**(code **)(*piVar1 + 0x10))();
LAB_005095fd:
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  local_8 = 7;
  do {
    iVar2 = 5;
    do {
      (**(code **)(*(int *)*puVar4 + 0x10))();
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x200);
  iVar2 = 0x16;
  do {
    (**(code **)(*(int *)*puVar4 + 0x10))();
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(in_ECX + 600) + 0x10))();
  puVar4 = (undefined4 *)(in_ECX + 0x268);
  iVar2 = 3;
  do {
    iVar3 = iVar2;
    (**(code **)(*(int *)puVar4[-3] + 0x10))();
    (**(code **)(*(int *)*puVar4 + 0x10))();
    puVar4 = puVar4 + 1;
    iVar2 = iVar3 + -1;
  } while (iVar2 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x284);
  iVar3 = iVar3 + 3;
  do {
    (**(code **)(*(int *)puVar4[-4] + 0x10))();
    (**(code **)(*(int *)*puVar4 + 0x10))();
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

