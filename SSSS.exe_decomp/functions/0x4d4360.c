// rea decompile_all
// name: FUN_004d4360
// address: 0x4d4360
// body: available
// range: 0x4d4360-0x4d439c inclusive
// range: 0x4d43a0-0x4d45ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d4360(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21518;
  local_10 = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x44) == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x44) + -4);
  }
  while( true ) {
    if (in_ECX == -0x44) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)(in_ECX + 0x40);
    }
    if (puVar9 == puVar7) break;
    puVar7 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      if (puVar9[1] == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(puVar9[1] + -4);
      }
    }
    if (in_ECX == -0x44) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)(in_ECX + 0x40);
    }
    if (puVar9 != puVar8) {
      *(undefined4 *)puVar9[2] = puVar9[1];
      *(undefined4 *)(puVar9[1] + 4) = puVar9[2];
      puVar9[2] = 0;
      puVar9[1] = 0;
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + -1;
    }
    piVar1 = *(int **)(in_ECX + 0x24);
    if (*piVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
      local_8 = 0;
      iVar2 = *piVar1;
      if ((puVar9 != (undefined4 *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
        (**(code **)*puVar9)(0,uVar4);
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
        *(undefined4 **)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x10) * 4) = puVar9;
      }
      local_8 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
    }
    puVar9 = puVar7;
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 != 0) {
    iVar3 = *(int *)(in_ECX + 0x24);
    if (*(int *)(iVar3 + 4) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x20));
      iVar6 = *(int *)(iVar3 + 4);
      if ((iVar2 != 0) && (*(int *)(iVar6 + 0x10) != 0)) {
        iVar5 = *(int *)(iVar6 + 0x10) + -1;
        *(int *)(iVar6 + 0x10) = iVar5;
        *(int *)(*(int *)(iVar6 + 8) + iVar5 * 4) = iVar2;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x20));
    }
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  local_18 = *(int **)(in_ECX + 0x2c);
  while (piVar1 = local_18, piVar1 != (int *)(in_ECX + 0x2c)) {
    local_18 = piVar1;
    if (piVar1 != (int *)0x0) {
      local_18 = (int *)*piVar1;
    }
    if (piVar1 != (int *)(in_ECX + 0x2c)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      piVar1[1] = 0;
      *piVar1 = 0;
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
    }
    iVar2 = *(int *)(in_ECX + 0x24);
    if (*(int *)(iVar2 + 4) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
      iVar3 = *(int *)(iVar2 + 4);
      if ((piVar1 != (int *)0x0) && (*(int *)(iVar3 + 0x10) != 0)) {
        iVar6 = *(int *)(iVar3 + 0x10) + -1;
        *(int *)(iVar3 + 0x10) = iVar6;
        *(int **)(*(int *)(iVar3 + 8) + iVar6 * 4) = piVar1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
    }
  }
  local_18 = *(int **)(in_ECX + 0x38);
  while (piVar1 = local_18, piVar1 != (int *)(in_ECX + 0x38)) {
    local_18 = piVar1;
    if (piVar1 != (int *)0x0) {
      local_18 = (int *)*piVar1;
    }
    if (piVar1 != (int *)(in_ECX + 0x38)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      piVar1[1] = 0;
      *piVar1 = 0;
      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
    }
    iVar2 = *(int *)(in_ECX + 0x24);
    if (*(int *)(iVar2 + 4) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
      iVar3 = *(int *)(iVar2 + 4);
      if ((piVar1 != (int *)0x0) && (*(int *)(iVar3 + 0x10) != 0)) {
        iVar6 = *(int *)(iVar3 + 0x10) + -1;
        *(int *)(iVar3 + 0x10) = iVar6;
        *(int **)(*(int *)(iVar3 + 8) + iVar6 * 4) = piVar1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x20));
    }
  }
  ExceptionList = local_10;
  return;
}

