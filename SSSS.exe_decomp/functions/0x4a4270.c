// rea decompile_all
// name: FUN_004a4270
// address: 0x4a4270
// body: available
// range: 0x4a4270-0x4a4428 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a4270(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *local_13c;
  uint local_138;
  LPCRITICAL_SECTION local_134;
  char local_130;
  undefined1 local_12f [255];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)&local_13c;
  local_134 = (LPCRITICAL_SECTION)(in_ECX + 4);
  local_13c = param_2;
  EnterCriticalSection(local_134);
  iVar4 = *(int *)(in_ECX + 0x2c);
  if (iVar4 != 0) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar4 + 4));
      pcVar2 = (char *)(iVar4 + 0x128);
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _MaxCount = (int)pcVar2 - (iVar4 + 0x129);
      if (_MaxCount == 0) {
LAB_004a42f3:
        if (param_1[_MaxCount] == '\\') {
          _MaxCount = _MaxCount + 1;
        }
        local_130 = '\0';
        memset(local_12f,0,0xff);
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        strncpy(&local_130,param_1 + _MaxCount,0xff);
        local_138 = local_138 & 0xffffff00;
        pcVar2 = (char *)FUN_004a5c00(**(undefined4 **)(iVar4 + 0x24),&local_130,local_138);
        if (pcVar2 == *(char **)(*(int *)(iVar4 + 0x24) + 4)) goto LAB_004a42e4;
        iVar3 = _stricmp(&local_130,pcVar2);
        if (iVar3 != 0) goto LAB_004a42e4;
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 4));
        if (pcVar2 != (char *)0x0) {
          *local_13c = *(undefined4 *)(pcVar2 + 0x100);
          local_13c[1] = *(undefined4 *)(pcVar2 + 0x104);
          local_13c[3] = *(undefined4 *)(pcVar2 + 0x108);
          local_13c[2] = *(undefined4 *)(iVar4 + 0x1c);
          goto LAB_004a43da;
        }
      }
      else {
        iVar3 = _strnicmp((char *)(iVar4 + 0x128),param_1,_MaxCount);
        if (iVar3 == 0) goto LAB_004a42f3;
LAB_004a42e4:
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 4));
      }
      iVar4 = *(int *)(iVar4 + 0x22c);
    } while (iVar4 != 0);
    param_2 = local_13c;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[3] = 0;
  param_2[2] = 0xffffffff;
LAB_004a43da:
  LeaveCriticalSection(local_134);
  __security_check_cookie(local_c ^ (uint)&local_13c);
  return;
}

