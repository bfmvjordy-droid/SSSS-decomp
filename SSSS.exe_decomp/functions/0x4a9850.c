// rea decompile_all
// name: FUN_004a9850
// address: 0x4a9850
// body: available
// range: 0x4a9850-0x4a992d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004a9850(LPCRITICAL_SECTION param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  HANDLE pvVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e368;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  EnterCriticalSection(param_1);
  local_8 = 0;
  if (param_1[1].LockSemaphore == (HANDLE)0x0) {
    LeaveCriticalSection(param_1);
    ExceptionList = local_10;
    return 0;
  }
  piVar2 = (int *)FUN_004a9d10(uVar1);
  if ((int *)*piVar2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)*piVar2;
  }
  uVar1 = (uint)piVar2[2] >> 2;
  if (*(uint *)(iVar4 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(iVar4 + 8);
  }
  *param_2 = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + uVar1 * 4) + (piVar2[2] & 3U) * 4);
  if (param_1[1].LockSemaphore != (HANDLE)0x0) {
    param_1[1].OwningThread = (HANDLE)((int)param_1[1].OwningThread + 1);
    if ((HANDLE)(param_1[1].RecursionCount * 4) <= param_1[1].OwningThread) {
      param_1[1].OwningThread = (HANDLE)0x0;
    }
    pvVar3 = (HANDLE)((int)param_1[1].LockSemaphore + -1);
    param_1[1].LockSemaphore = pvVar3;
    if (pvVar3 == (HANDLE)0x0) {
      param_1[1].OwningThread = (HANDLE)0x0;
    }
  }
  LeaveCriticalSection(param_1);
  ExceptionList = local_10;
  return 1;
}

