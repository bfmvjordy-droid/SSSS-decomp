// rea decompile_all
// name: FUN_004a8b70
// address: 0x4a8b70
// body: available
// range: 0x4a8b70-0x4a8cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a8b70(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION p_Var3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  undefined **local_20;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  puStack_10 = &LAB_00f233b0;
  local_14 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x38U;
  ExceptionList = &local_14;
  local_20 = &PTR_FUN_01a80ebc;
  local_c = 0;
  local_2c = 0;
  piVar4 = (int *)**(int **)(param_1 + 8);
  if (piVar4 != *(int **)(param_1 + 8)) {
    do {
      if (*(int *)(piVar4[2] + 0x10) == 0) {
        (*(code *)local_20[1])(piVar4[2],uVar2);
        local_2c = local_2c + 1;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 8));
  }
  p_Var3 = *(LPCRITICAL_SECTION *)(in_ECX + 0x48);
  if (*(LPCRITICAL_SECTION *)(in_ECX + 0x80) < *(LPCRITICAL_SECTION *)(in_ECX + 0x48)) {
    p_Var3 = *(LPCRITICAL_SECTION *)(in_ECX + 0x80);
  }
  if (p_Var3 != (LPCRITICAL_SECTION)0x0) {
    local_24 = p_Var3;
    do {
      local_28 = 0;
      FUN_004a9850(in_ECX + 0x20,&local_28);
      FUN_004a78d0(&local_28);
      local_24 = (LPCRITICAL_SECTION)((int)&local_24[-1].SpinCount + 3);
    } while (local_24 != (LPCRITICAL_SECTION)0x0);
  }
  if (0 < local_2c) {
    InterlockedExchange((LONG *)(in_ECX + 0x98),0);
    *(undefined4 *)(in_ECX + 0x9c) = 2;
    ResetEvent((HANDLE)**(undefined4 **)(in_ECX + 0x90));
    ReleaseSemaphore((HANDLE)**(undefined4 **)(in_ECX + 0x88),*(LONG *)(in_ECX + 0x80),(LPLONG)0x0);
    puVar1 = *(undefined4 **)(in_ECX + 0x8c);
    for (iVar5 = *(int *)(in_ECX + 0x80); 0 < iVar5; iVar5 = iVar5 + -1) {
      WaitForSingleObject((HANDLE)*puVar1,0xffffffff);
    }
    p_Var3 = (LPCRITICAL_SECTION)(in_ECX + 0x20);
    local_24 = p_Var3;
    EnterCriticalSection(p_Var3);
    local_c._0_1_ = 1;
    FUN_004aa020();
    local_c = (uint)local_c._1_3_ << 8;
    LeaveCriticalSection(p_Var3);
  }
  FUN_004a75f0(param_1);
  ExceptionList = local_14;
  return;
}

