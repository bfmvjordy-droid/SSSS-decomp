// rea decompile_all
// name: FUN_004053f0
// address: 0x4053f0
// body: available
// range: 0x4053f0-0x405524 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004053f0(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  tagMSG local_28;
  LARGE_INTEGER local_c;
  
  if (in_ECX[0x1a9] == 0) {
    iVar1 = PeekMessageW(&local_28,(HWND)0x0,0,0,1);
    while (iVar1 != 0) {
      if (local_28.message == 0x12) {
        (**(code **)(*in_ECX + 0x30))(0);
        break;
      }
      piVar2 = (int *)(**(code **)(*in_ECX + 0x20))();
      iVar1 = (**(code **)(*piVar2 + 0x38))(&local_28);
      if (iVar1 == 0) {
        TranslateMessage(&local_28);
        DispatchMessageW(&local_28);
      }
      iVar1 = PeekMessageW(&local_28,(HWND)0x0,0,0,1);
    }
  }
  iVar1 = (**(code **)(*in_ECX + 0xac))();
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x30))(iVar1);
  }
  iVar1 = (**(code **)(*in_ECX + 0x74))();
  if (iVar1 != 0) {
    SetEvent((HANDLE)in_ECX[6]);
  }
  FUN_00469980();
  iVar1 = (**(code **)(*in_ECX + 0x74))();
  if (iVar1 != 0) {
    WaitForSingleObject((HANDLE)in_ECX[7],0xffffffff);
  }
  QueryPerformanceCounter(&local_c);
  iVar1 = in_ECX[0x8e];
  in_ECX[iVar1 * 0x20 + 0x66] = local_c.s.LowPart;
  in_ECX[iVar1 * 0x20 + 0x67] = local_c.s.HighPart;
  piVar2 = (int *)(**(code **)(*in_ECX + 0x20))();
  (**(code **)(*piVar2 + 0x14))();
  QueryPerformanceCounter(&local_c);
  iVar1 = in_ECX[0x8e];
  in_ECX[iVar1 * 0x20 + 0x68] = local_c.s.LowPart;
  in_ECX[iVar1 * 0x20 + 0x69] = local_c.s.HighPart;
  return;
}

