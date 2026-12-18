// rea decompile_all
// name: FUN_005dbc40
// address: 0x5dbc40
// body: available
// range: 0x5dbc40-0x5dbd4c inclusive
// range: 0x5dbd50-0x5dbee2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dbc40(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int local_8;
  
  if (*(int *)(in_ECX + 0x3a0) == 0) {
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
    }
    cVar3 = FUN_00509f80();
    if (cVar3 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(1);
    }
    cVar4 = FUN_00509f80();
    if (cVar4 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(1);
    }
    bVar1 = cVar4 == '\0' || (cVar3 == '\0' || cVar2 == '\0');
    puVar6 = (undefined4 *)(in_ECX + 0x1a0);
    iVar5 = 9;
    do {
      cVar2 = FUN_00509f80();
      if (cVar2 == '\0') {
        bVar1 = true;
      }
      else {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        (**(code **)(*(int *)*puVar6 + 0x14))(1);
      }
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar6 = (undefined4 *)(in_ECX + 0x1c4);
    iVar5 = 3;
    do {
      cVar2 = FUN_00509f80();
      if (cVar2 == '\0') {
        bVar1 = true;
      }
      else {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        (**(code **)(*(int *)*puVar6 + 0x14))(1);
      }
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (!bVar1) goto LAB_005dbed5;
  }
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x18))(1);
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x184);
    do {
      (**(code **)(*(int *)*puVar6 + 0x18))(1);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 900));
  }
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x18))(1);
  puVar6 = (undefined4 *)(in_ECX + 0x1a0);
  iVar5 = 9;
  do {
    (**(code **)(*(int *)*puVar6 + 0x18))(1);
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar6 = (undefined4 *)(in_ECX + 0x1c4);
  iVar5 = 3;
  do {
    (**(code **)(*(int *)*puVar6 + 0x18))(1);
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x224);
    local_8 = 0;
    do {
      iVar5 = 3;
      do {
        (**(code **)(*(int *)puVar6[-0x15] + 0x18))(1);
        (**(code **)(*(int *)*puVar6 + 0x18))(1);
        (**(code **)(*(int *)puVar6[0x18] + 0x18))(1);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 900));
  }
  puVar6 = (undefined4 *)(in_ECX + 0x344);
  iVar5 = 6;
  do {
    (**(code **)(*(int *)*puVar6 + 0x18))(1);
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (0 < *(int *)(in_ECX + 900)) {
    puVar6 = (undefined4 *)(in_ECX + 0x2dc);
    iVar5 = 0;
    do {
      (**(code **)(*(int *)puVar6[-1] + 0x18))(1);
      (**(code **)(*(int *)*puVar6 + 0x18))(1);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar5 < *(int *)(in_ECX + 900));
  }
LAB_005dbed5:
  FUN_00545fa0();
  return;
}

