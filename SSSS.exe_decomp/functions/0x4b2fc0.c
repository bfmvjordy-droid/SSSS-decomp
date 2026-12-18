// rea decompile_all
// name: FUN_004b2fc0
// address: 0x4b2fc0
// body: available
// range: 0x4b2fc0-0x4b30f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004b2fc0(LPCSTR param_1,int param_2)

{
  undefined4 *puVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD dwCreationDisposition;
  LARGE_INTEGER local_c;
  
  if (DAT_026b5e20 == 0) {
    puVar1 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar1 = (undefined4 *)(*DAT_026b62ec)(0x30,0x10,0,0xffffffff,0);
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = &PTR_FUN_01a812d0;
    puVar1[8] = 0xffffffff;
  }
  puVar1[7] = param_2;
  if (param_2 != 0) {
    dwCreationDisposition = 2;
    DVar2 = 0x40000000;
  }
  else {
    dwCreationDisposition = 3;
    DVar2 = 0x80000000;
  }
  hFile = CreateFileA(param_1,DVar2,(uint)(param_2 == 0),(LPSECURITY_ATTRIBUTES)0x0,
                      dwCreationDisposition,0x8000000,(HANDLE)0x0);
  puVar1[8] = hFile;
  if (hFile != (HANDLE)0xffffffff) {
    GetFileSizeEx(hFile,&local_c);
    puVar1[5] = local_c.s.LowPart;
    GetFileTime((HANDLE)puVar1[8],(LPFILETIME)&local_c.s,(LPFILETIME)0x0,(LPFILETIME)0x0);
    puVar1[3] = local_c.s.HighPart;
    puVar1[2] = local_c.s.LowPart;
    return puVar1;
  }
  DVar2 = GetLastError();
  if (DVar2 < 0x16) {
    if (DVar2 == 0x15) {
LAB_004b30ac:
      puVar1[4] = 0xffffff99;
      return puVar1;
    }
    if (1 < DVar2) {
      if (DVar2 < 4) {
        puVar1[4] = 0xfffffff9;
        return puVar1;
      }
      if (DVar2 == 4) {
        puVar1[4] = 0xffffff9a;
        return puVar1;
      }
    }
  }
  else if (DVar2 == 0x3ee) goto LAB_004b30ac;
  puVar1[4] = 0xffffffff;
  return puVar1;
}

