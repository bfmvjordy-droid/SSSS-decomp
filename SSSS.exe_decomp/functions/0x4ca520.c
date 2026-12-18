// rea decompile_all
// name: FUN_004ca520
// address: 0x4ca520
// body: available
// range: 0x4ca520-0x4ca611 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004ca5dc) */
/* WARNING: Removing unreachable block (ram,0x004ca5e0) */

void FUN_004ca520(int param_1)

{
  int iVar1;
  int iVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  LPCRITICAL_SECTION lpCriticalSection;
  LONG LVar4;
  int *local_8;
  
  local_8 = *(int **)(param_1 + 4);
  if (local_8 != *(int **)(param_1 + 8)) {
    do {
      iVar1 = *local_8;
      LVar4 = InterlockedDecrement((LONG *)(iVar1 + 8));
      lpCriticalSection = DAT_026b68e4;
      if (LVar4 == 0) {
        EnterCriticalSection(DAT_026b68e4);
        if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
          *(int *)(*(int *)(iVar1 + 0xc) + 0x10) = *(int *)(iVar1 + 0x10);
          *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        if (*(int *)(iVar1 + 0xc) == 0) {
          iVar2 = *(int *)(iVar1 + 0x10);
          lpCriticalSection[1].LockCount = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
          }
        }
        if (*(int *)(iVar1 + 0x10) == 0) {
          p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar1 + 0xc);
          lpCriticalSection[1].DebugInfo = p_Var3;
          if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
            p_Var3->EntryCount = 0;
          }
        }
        *(LONG *)(iVar1 + 0xc) = lpCriticalSection[1].RecursionCount;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        lpCriticalSection[1].OwningThread = (HANDLE)((int)lpCriticalSection[1].OwningThread + -1);
        lpCriticalSection[1].RecursionCount = iVar1;
        LeaveCriticalSection(lpCriticalSection);
      }
      local_8 = local_8 + 5;
    } while (local_8 != *(int **)(param_1 + 8));
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

