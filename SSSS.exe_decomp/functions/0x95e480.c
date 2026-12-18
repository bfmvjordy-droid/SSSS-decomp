// rea decompile_all
// name: FUN_0095e480
// address: 0x95e480
// body: available
// range: 0x95e480-0x95e56c inclusive
// range: 0x95e570-0x95e59b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0095e480(uint param_1)

{
  int in_EAX;
  HANDLE pvVar1;
  int iVar2;
  uintptr_t uVar3;
  undefined4 *_Dst;
  uint local_8;
  
  if (in_EAX == 0) {
    FUN_0095e1f0();
    return (undefined4 *)0x0;
  }
  if (param_1 < 0x50) {
    FUN_0095e1f0();
    return (undefined4 *)0x0;
  }
  _Dst = (undefined4 *)(in_EAX + 3U & 0xfffffffc);
  memset(_Dst,0,0x4c);
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  _Dst[3] = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    FUN_0095e1f0();
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_0095e810(_Dst + 5,0x1c);
  _Dst[4] = iVar2;
  if (iVar2 == 0) {
    FUN_0095e1f0();
    CloseHandle((HANDLE)_Dst[3]);
    return (undefined4 *)0x0;
  }
  uVar3 = _beginthreadex((void *)0x0,0,FUN_0095e420,_Dst,0,&local_8);
  _Dst[2] = uVar3;
  if (uVar3 == 0) {
    FUN_0095e1f0();
    CloseHandle((HANDLE)_Dst[3]);
    FUN_0095e910(_Dst[4]);
    return (undefined4 *)0x0;
  }
  iVar2 = _Dst[0xf];
  while (iVar2 == 0) {
    Sleep(10);
    iVar2 = _Dst[0xf];
  }
  iVar2 = GetThreadPriority((HANDLE)_Dst[2]);
  _Dst[0x11] = iVar2;
  _Dst[0x12] = 0xffffffff;
  *_Dst = 1;
  return _Dst;
}

