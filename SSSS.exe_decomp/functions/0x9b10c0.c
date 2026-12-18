// rea decompile_all
// name: FUN_009b10c0
// address: 0x9b10c0
// body: available
// range: 0x9b10c0-0x9b11b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b10c0(void)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPVOID pvVar2;
  LPCRITICAL_SECTION in_ECX;
  int iVar3;
  code *pcVar4;
  LPCRITICAL_SECTION p_Var5;
  int local_4;
  
  p_Var1 = in_ECX[1].DebugInfo;
  if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    pcVar4 = TlsGetValue_exref;
  }
  else {
    iVar3 = 0x13;
    do {
      FUN_009b1b70();
      pcVar4 = TlsGetValue_exref;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(p_Var1,0x1d0);
  }
  if ((char)in_ECX[4].SpinCount != '\0') {
    p_Var5 = in_ECX + 5;
    local_4 = 5;
    do {
      p_Var1 = p_Var5->DebugInfo;
      if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        FUN_009b6c60();
        iVar3 = (*pcVar4)(DAT_022a13a8);
        (**(code **)(**(int **)(iVar3 + 0x2c) + 8))(p_Var1,4);
      }
      p_Var5 = (LPCRITICAL_SECTION)&p_Var5->LockCount;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  in_ECX[0x15].OwningThread = (HANDLE)0x0;
  if (-1 < (int)in_ECX[0x15].LockSemaphore) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (in_ECX[0x15].RecursionCount,((uint)in_ECX[0x15].LockSemaphore & 0x3fffffff) * 0xc);
  }
  in_ECX[0x15].RecursionCount = 0;
  in_ECX[0x15].LockSemaphore = (HANDLE)0x80000000;
  FUN_0060ec20();
  DeleteCriticalSection(in_ECX);
  return;
}

