// rea decompile_all
// name: FUN_004a2c00
// address: 0x4a2c00
// body: available
// range: 0x4a2c00-0x4a2dfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004a2c00(int param_1)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f28168;
  local_10 = ExceptionList;
  if ((*(int *)(in_ECX + 0x4c) == 0) || (*(int *)(param_1 + 4) != 0)) {
    return 1;
  }
  ExceptionList = &local_10;
  DVar3 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x7c),0xffffffff);
  if (DVar3 == 0) {
    ResetEvent(*(HANDLE *)(in_ECX + 0x7c));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  param_1 = *(int *)(in_ECX + 0x44);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe0));
  FUN_0043af80(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 200));
  local_8 = 0;
  iVar1 = *(int *)(in_ECX + 0x3c);
  local_14 = 0;
  while ((((iVar1 != 0 && (local_14 < *(uint *)(in_ECX + 0x60))) && (*(int *)(in_ECX + 0x54) == 0))
         && (*(int *)(in_ECX + 0x4c) != 0))) {
    FUN_0043aa10();
    piVar2 = *(int **)(iVar1 + 4);
    if (piVar2 == (int *)0x0) break;
    param_1 = *(int *)(in_ECX + 0x60) - local_14;
    if ((piVar2[0x41] == 0) || (iVar4 = (**(code **)(*(int *)piVar2[0x41] + 0x1c))(), iVar4 != 0)) {
      param_1 = 0;
    }
    else if ((piVar2[0x45] & 0xc0000000U) == 0) {
      FUN_00447900(&param_1);
    }
    else if ((piVar2[0x45] & 0xc0000000U) == 0x40000000) {
      FUN_00447a30(&param_1);
    }
    local_14 = local_14 + param_1;
    *(int *)(in_ECX + 0x68) =
         *(int *)(in_ECX + 0x68) + *(int *)(*(int *)(iVar1 + 4) + 300) * param_1;
    if (piVar2[0x42] == -1) {
      if ((piVar2[0x45] & 0x800U) == 0) {
        uVar5 = (**(code **)(*piVar2 + 0x24))();
        *(undefined4 *)(in_ECX + 0x70) = uVar5;
      }
      iVar1 = *(int *)(iVar1 + 0x11c);
    }
    else if (piVar2[0x42] == 6) {
      (**(code **)(*piVar2 + 0x30))();
      FUN_0043ae40();
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x124));
      if (*(int *)(iVar1 + 0x120) != 0) {
        (**(code **)**(undefined4 **)(iVar1 + 0x120))(iVar1);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x124));
      iVar1 = *(int *)(in_ECX + 0x3c);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 200));
  ExceptionList = local_10;
  return 0;
}

