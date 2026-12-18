// rea decompile_all
// name: FUN_00405300
// address: 0x405300
// body: available
// range: 0x405300-0x4053e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00405300(void)

{
  int *piVar1;
  int *in_ECX;
  tagMSG local_20;
  
  if ((4 < in_ECX[8]) && (in_ECX[0x36] != 0)) {
    if (in_ECX[9] == 0) {
      FUN_00407520();
    }
    piVar1 = (int *)(**(code **)(*in_ECX + 0x20))();
    (**(code **)(*piVar1 + 0x30))(in_ECX + 0x36);
    FUN_0046b9b0(in_ECX + 0x90);
    FUN_0046b9b0(in_ECX + 0xd2);
  }
  FUN_00469720();
  if (in_ECX[0x1a9] == 0) {
    DestroyWindow((HWND)in_ECX[0x115]);
  }
  PeekMessageW(&local_20,(HWND)0x0,0x12,0x12,1);
  UnregisterClassA((LPCSTR)(uint)*(ushort *)(in_ECX + 0x117),(HINSTANCE)in_ECX[0x114]);
  FUN_0046bdc0();
  UnhookWindowsHookEx(DAT_02490db4);
  if ((HANDLE)in_ECX[0x116] != (HANDLE)0x0) {
    ReleaseMutex((HANDLE)in_ECX[0x116]);
    CloseHandle((HANDLE)in_ECX[0x116]);
    in_ECX[0x116] = 0;
  }
  CoUninitialize();
  return;
}

