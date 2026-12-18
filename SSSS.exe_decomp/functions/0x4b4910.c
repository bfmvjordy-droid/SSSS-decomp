// rea decompile_all
// name: FUN_004b4910
// address: 0x4b4910
// body: available
// range: 0x4b4910-0x4b4aec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b4910(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  char *unaff_ESI;
  _FILETIME local_28;
  FILETIME local_20;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  strncpy(unaff_ESI,(char *)(in_ECX + 0xb),0x103);
  unaff_ESI[0x103] = '\0';
  uVar1 = *in_ECX;
  if (((uVar1 & 6) == 0) && ((uVar1 & 0x100) == 0)) {
    if ((uVar1 & 0x10) != 0) {
      unaff_ESI[0x104] = '\x01';
      unaff_ESI[0x105] = '\0';
      unaff_ESI[0x106] = '\0';
      unaff_ESI[0x107] = '\0';
      goto LAB_004b4972;
    }
    if ((uVar1 & 0xa1) != 0) {
      unaff_ESI[0x104] = '\x02';
      unaff_ESI[0x105] = '\0';
      unaff_ESI[0x106] = '\0';
      unaff_ESI[0x107] = '\0';
      goto LAB_004b4972;
    }
  }
  unaff_ESI[0x104] = '\0';
  unaff_ESI[0x105] = '\0';
  unaff_ESI[0x106] = '\0';
  unaff_ESI[0x107] = '\0';
LAB_004b4972:
  uVar1 = in_ECX[8];
  uVar2 = in_ECX[7];
  unaff_ESI[0x10c] = '\0';
  unaff_ESI[0x10d] = '\0';
  unaff_ESI[0x10e] = '\0';
  unaff_ESI[0x10f] = '\0';
  *(uint *)(unaff_ESI + 0x108) = uVar1 - uVar2;
  FileTimeToLocalFileTime((FILETIME *)(in_ECX + 1),&local_28);
  local_20.dwLowDateTime = local_28.dwLowDateTime;
  local_20.dwHighDateTime = local_28.dwHighDateTime;
  FileTimeToSystemTime(&local_20,&local_18);
  *(WORD *)(unaff_ESI + 0x112) = local_18.wMonth;
  *(WORD *)(unaff_ESI + 0x110) = local_18.wYear;
  *(WORD *)(unaff_ESI + 0x114) = local_18.wDay;
  *(WORD *)(unaff_ESI + 0x118) = local_18.wMinute;
  *(WORD *)(unaff_ESI + 0x116) = local_18.wHour;
  *(WORD *)(unaff_ESI + 0x11a) = local_18.wSecond;
  *(WORD *)(unaff_ESI + 0x11c) = local_18.wMilliseconds;
  FileTimeToLocalFileTime((FILETIME *)(in_ECX + 3),&local_28);
  local_20.dwLowDateTime = local_28.dwLowDateTime;
  local_20.dwHighDateTime = local_28.dwHighDateTime;
  FileTimeToSystemTime(&local_20,&local_18);
  *(WORD *)(unaff_ESI + 0x122) = local_18.wMonth;
  *(WORD *)(unaff_ESI + 0x120) = local_18.wYear;
  *(WORD *)(unaff_ESI + 0x128) = local_18.wMinute;
  *(WORD *)(unaff_ESI + 0x124) = local_18.wDay;
  *(WORD *)(unaff_ESI + 0x126) = local_18.wHour;
  *(WORD *)(unaff_ESI + 0x12a) = local_18.wSecond;
  *(WORD *)(unaff_ESI + 300) = local_18.wMilliseconds;
  FileTimeToLocalFileTime((FILETIME *)(in_ECX + 5),&local_28);
  local_20.dwLowDateTime = local_28.dwLowDateTime;
  local_20.dwHighDateTime = local_28.dwHighDateTime;
  FileTimeToSystemTime(&local_20,&local_18);
  *(WORD *)(unaff_ESI + 0x130) = local_18.wYear;
  *(WORD *)(unaff_ESI + 0x132) = local_18.wMonth;
  *(WORD *)(unaff_ESI + 0x134) = local_18.wDay;
  *(WORD *)(unaff_ESI + 0x136) = local_18.wHour;
  *(WORD *)(unaff_ESI + 0x13c) = local_18.wMilliseconds;
  *(WORD *)(unaff_ESI + 0x138) = local_18.wMinute;
  *(WORD *)(unaff_ESI + 0x13a) = local_18.wSecond;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

