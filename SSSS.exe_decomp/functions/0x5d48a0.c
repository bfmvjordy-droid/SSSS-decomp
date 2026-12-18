// rea decompile_all
// name: FUN_005d48a0
// address: 0x5d48a0
// body: available
// range: 0x5d48a0-0x5d4ad4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d48a0(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_14;
  int local_10;
  undefined4 *local_c;
  
  if (*(int *)(in_ECX + 0x34c) == 0) {
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
    }
    cVar3 = FUN_00509f80();
    if (cVar3 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
    }
    bVar1 = cVar3 == '\0' || cVar2 == '\0';
    puVar5 = (undefined4 *)(in_ECX + 0x198);
    iVar4 = 9;
    do {
      cVar2 = FUN_00509f80();
      if (cVar2 == '\0') {
        bVar1 = true;
      }
      else {
        (**(code **)(*(int *)*puVar5 + 0x1c))(0);
        (**(code **)(*(int *)*puVar5 + 0x14))(1);
      }
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
    local_c = (undefined4 *)(in_ECX + 0x178);
    puVar5 = (undefined4 *)(in_ECX + 0x2e0);
    puVar6 = (undefined4 *)(in_ECX + 0x1bc);
    local_14 = 8;
    do {
      local_10 = 3;
      do {
        (**(code **)(*(int *)*puVar6 + 0x14))(1);
        puVar6 = puVar6 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      (**(code **)(*(int *)*local_c + 0x14))(1);
      (**(code **)(*(int *)puVar5[-1] + 0x14))(1);
      (**(code **)(*(int *)*puVar5 + 0x14))(1);
      local_c = local_c + 1;
      puVar5 = puVar5 + 2;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (!bVar1) goto LAB_005d4ac7;
  }
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x18))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x18))(1);
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    puVar5 = (undefined4 *)(in_ECX + 0x178);
    do {
      (**(code **)(*(int *)*puVar5 + 0x18))(1);
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x338));
  }
  puVar5 = (undefined4 *)(in_ECX + 0x198);
  iVar4 = 9;
  do {
    (**(code **)(*(int *)*puVar5 + 0x18))(1);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar5 = (undefined4 *)(in_ECX + 0x21c);
  local_14 = 8;
  do {
    iVar4 = 3;
    do {
      (**(code **)(*(int *)puVar5[-0x18] + 0x18))(1);
      (**(code **)(*(int *)*puVar5 + 0x18))(1);
      (**(code **)(*(int *)puVar5[0x18] + 0x18))(1);
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (0 < *(int *)(in_ECX + 0x338)) {
    puVar5 = (undefined4 *)(in_ECX + 0x2e0);
    iVar4 = 0;
    do {
      (**(code **)(*(int *)puVar5[-1] + 0x18))(1);
      (**(code **)(*(int *)*puVar5 + 0x18))(1);
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar4 < *(int *)(in_ECX + 0x338));
  }
LAB_005d4ac7:
  FUN_00545fa0();
  return;
}

