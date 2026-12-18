// rea decompile_all
// name: FUN_009d87e0
// address: 0x9d87e0
// body: available
// range: 0x9d87e0-0x9d8920 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d87e0(void)

{
  char cVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  PRTL_CRITICAL_SECTION_DEBUG p_Var4;
  uint uVar5;
  HANDLE pvVar6;
  LPCRITICAL_SECTION in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(char *)((int)&in_ECX[1].DebugInfo + 2) == '\0') {
    EnterCriticalSection(in_ECX);
    if (*(char *)((int)&in_ECX[1].DebugInfo + 2) == '\0') {
      pHVar2 = LoadLibraryA(PTR_s_dbghelp_dll_01b06860);
      in_ECX[1].LockCount = (LONG)pHVar2;
      if (pHVar2 == (HMODULE)0x0) {
        OutputDebugStringA("Havok StackTracer: hkStackTracer: Unable to load dbghelp.dll\r\n");
      }
      if (in_ECX[1].LockCount != 0) {
        pHVar2 = LoadLibraryA("kernel32.dll");
        in_ECX[1].RecursionCount = (LONG)pHVar2;
        if (pHVar2 == (HMODULE)0x0) {
          OutputDebugStringA("Havok StackTracer: hkStackTracer: Unable to load kernel32.dll\r\n");
        }
        pFVar3 = GetProcAddress((HMODULE)in_ECX[1].LockCount,"SymInitialize");
        in_ECX[1].OwningThread = pFVar3;
        pFVar3 = GetProcAddress((HMODULE)in_ECX[1].LockCount,"SymRefreshModuleList");
        in_ECX[1].LockSemaphore = pFVar3;
        if (pFVar3 == (FARPROC)0x0) {
          OutputDebugStringA(
                            "Havok StackTracer: Could not load symbol SymRefreshModuleList from dbghelp.dll, version too old, but will continue without it.\r\n"
                            );
        }
        pFVar3 = GetProcAddress((HMODULE)in_ECX[1].LockCount,"SymGetOptions");
        in_ECX[1].SpinCount = (ULONG_PTR)pFVar3;
        p_Var4 = (PRTL_CRITICAL_SECTION_DEBUG)
                 GetProcAddress((HMODULE)in_ECX[1].LockCount,"SymSetOptions");
        pHVar2 = (HMODULE)in_ECX[1].LockCount;
        in_ECX[2].DebugInfo = p_Var4;
        pFVar3 = GetProcAddress(pHVar2,"SymFromAddr");
        in_ECX[2].LockCount = (LONG)pFVar3;
        pFVar3 = GetProcAddress((HMODULE)in_ECX[1].LockCount,"StackWalk64");
        pHVar2 = (HMODULE)in_ECX[1].LockCount;
        in_ECX[2].RecursionCount = (LONG)pFVar3;
        pFVar3 = GetProcAddress(pHVar2,"SymFunctionTableAccess64");
        pHVar2 = (HMODULE)in_ECX[1].LockCount;
        in_ECX[2].OwningThread = pFVar3;
        pFVar3 = GetProcAddress(pHVar2,"SymGetModuleBase64");
        in_ECX[2].LockSemaphore = pFVar3;
        pFVar3 = GetProcAddress((HMODULE)in_ECX[1].LockCount,"SymGetLineFromAddr64");
        pHVar2 = (HMODULE)in_ECX[1].RecursionCount;
        in_ECX[2].SpinCount = (ULONG_PTR)pFVar3;
        p_Var4 = (PRTL_CRITICAL_SECTION_DEBUG)GetProcAddress(pHVar2,"RtlCaptureContext");
        pHVar2 = (HMODULE)in_ECX[1].RecursionCount;
        in_ECX[3].DebugInfo = p_Var4;
        pFVar3 = GetProcAddress(pHVar2,"RtlCaptureStackBackTrace");
        cVar1 = *(char *)((int)&in_ECX[1].DebugInfo + 1);
        in_ECX[3].LockCount = (LONG)pFVar3;
        if (cVar1 != '\0') {
          uVar5 = (*(code *)in_ECX[1].SpinCount)();
          (*(code *)in_ECX[2].DebugInfo)(uVar5 | 0x80000014);
          uVar8 = 1;
          uVar7 = 0;
          pvVar6 = GetCurrentProcess();
          (*in_ECX[1].OwningThread)(pvVar6,uVar7,uVar8);
        }
        *(undefined1 *)((int)&in_ECX[1].DebugInfo + 2) = 1;
      }
    }
    LeaveCriticalSection(in_ECX);
  }
  return;
}

