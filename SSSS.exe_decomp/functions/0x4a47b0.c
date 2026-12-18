// rea decompile_all
// name: FUN_004a47b0
// address: 0x4a47b0
// body: available
// range: 0x4a47b0-0x4a48da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a47b0(char *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  char *pcVar2;
  size_t _MaxCount;
  int iVar3;
  int unaff_ESI;
  uint local_138;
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
  undefined1 auStack_8 [4];
  
  local_c = DAT_01ed6da0 ^ (uint)(auStack_8 + 4);
  lpCriticalSection = (LPCRITICAL_SECTION)(unaff_ESI + 4);
  EnterCriticalSection(lpCriticalSection);
  pcVar2 = (char *)(unaff_ESI + 0x128);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _MaxCount = (int)pcVar2 - (unaff_ESI + 0x129);
  if (_MaxCount != 0) {
    iVar3 = _strnicmp((char *)(unaff_ESI + 0x128),param_1,_MaxCount);
    if (iVar3 != 0) goto LAB_004a48ba;
  }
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
  pcVar2 = (char *)FUN_004a5c00(**(undefined4 **)(unaff_ESI + 0x24),&local_130,local_138);
  if (pcVar2 != *(char **)(*(int *)(unaff_ESI + 0x24) + 4)) {
    iVar3 = _stricmp(&local_130,pcVar2);
    if (iVar3 == 0) {
      LeaveCriticalSection(lpCriticalSection);
      __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
      return;
    }
  }
LAB_004a48ba:
  LeaveCriticalSection(lpCriticalSection);
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

