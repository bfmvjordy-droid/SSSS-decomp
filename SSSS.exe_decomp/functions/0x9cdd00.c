// rea decompile_all
// name: FUN_009cdd00
// address: 0x9cdd00
// body: available
// range: 0x9cdd00-0x9cdd99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


DWORD FUN_009cdd00(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  uint uVar2;
  DWORD DVar3;
  uint local_c28;
  _SYSTEM_INFO local_c24;
  undefined1 auStack_c00 [4];
  int aiStack_bfc [767];
  
  GetSystemInfo(&local_c24);
  DVar3 = local_c24.dwNumberOfProcessors;
  if (0xb < (int)local_c24.dwNumberOfProcessors) {
    DVar3 = 0xc;
  }
  hModule = LoadLibraryA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"GetLogicalProcessorInformation");
    if (pFVar1 != (FARPROC)0x0) {
      local_c28 = 0;
      (*pFVar1)(0,&local_c28);
      if (local_c28 < 0xc01) {
        (*pFVar1)(auStack_c00,&local_c28);
        uVar2 = 0;
        DVar3 = 0;
        if (local_c28 != 0) {
          do {
            if (*(int *)((int)aiStack_bfc + uVar2) == 0) {
              DVar3 = DVar3 + 1;
            }
            uVar2 = uVar2 + 0x18;
          } while (uVar2 < local_c28);
        }
      }
    }
    FreeLibrary(hModule);
  }
  return DVar3;
}

