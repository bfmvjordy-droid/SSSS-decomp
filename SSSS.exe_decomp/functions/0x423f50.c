// rea decompile_all
// name: FUN_00423f50
// address: 0x423f50
// body: available
// range: 0x423f50-0x42401a inclusive
// range: 0x424031-0x4240bc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00423f50(undefined4 *param_1,_StartAddress *param_2,void *param_3,uintptr_t *param_4)

{
  undefined4 *puVar1;
  uintptr_t *puVar2;
  uintptr_t uVar3;
  HANDLE hProcess;
  uint uStack_6c;
  _SYSTEM_INFO local_58;
  ULONG_PTR local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  ULONG_PTR local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0xfffffffe;
  pcStack_10 = FUN_00e6c889;
  local_14 = ExceptionList;
  local_c = DAT_01ed6da0 ^ 0x1ac19d0;
  uStack_6c = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_1c = (undefined1 *)&uStack_6c;
  if (((int)param_1[3] < 0) || (4 < (int)param_1[3])) {
    return 0xfffffffd;
  }
  local_20 = 0;
  ExceptionList = &local_14;
  uVar3 = _beginthreadex((void *)0x0,param_1[1],param_2,param_3,4,&local_20);
  puVar2 = param_4;
  *param_4 = uVar3;
  if (uVar3 == 0) {
    ExceptionList = local_14;
    return 0xffffffff;
  }
  local_34 = 0x1000;
  local_30 = *puVar1;
  local_2c = local_20;
  local_28 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_34);
  local_8 = 0xfffffffe;
  if ((uint)puVar1[3] < 5) {
    SetThreadPriority((HANDLE)*puVar2,(&DAT_019f8260)[puVar1[3]]);
  }
  if ((*(byte *)(puVar1 + 2) & 1) == 0) {
    if (puVar1[4] != 0) {
      hProcess = GetCurrentProcess();
      param_1 = (undefined4 *)0x0;
      local_24 = 0;
      GetProcessAffinityMask(hProcess,(PDWORD_PTR)&param_1,&local_24);
      if (((uint)param_1 & puVar1[4]) != 0) {
        SetThreadAffinityMask((HANDLE)*puVar2,(uint)param_1 & puVar1[4]);
      }
    }
  }
  else {
    GetSystemInfo(&local_58);
    SetThreadIdealProcessor((HANDLE)*puVar2,(uint)puVar1[4] % local_58.dwNumberOfProcessors);
  }
  ResumeThread((HANDLE)*puVar2);
  ExceptionList = local_14;
  return 0;
}

