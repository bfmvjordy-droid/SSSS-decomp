// rea decompile_all
// name: FUN_00897470
// address: 0x897470
// body: available
// range: 0x897470-0x8975c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00897470(int param_1)

{
  char cVar1;
  char *_Src;
  char *pcVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_118;
  int local_110;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x104);
  if (((in_ECX == (undefined4 *)0x0) || ((char *)*in_ECX == (char *)0x0)) ||
     (*(char *)*in_ECX == '\0')) {
    __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
    return;
  }
  FUN_00896a60(in_ECX[0x1022]);
  in_ECX[7] = *(undefined4 *)(param_1 + 0xc);
  _Src = (char *)*in_ECX;
  pcVar2 = _Src;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (1 - (int)(_Src + 1));
  if ((char *)0xff < pcVar2) {
    __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
    return;
  }
  memcpy(local_108,_Src,(size_t)pcVar2);
  iVar3 = FUN_00896bd0(local_108,pcVar2);
  if ((iVar3 == 0) && (local_110 == 0xf)) {
    switch(**(undefined1 **)(local_118 + 0x2c)) {
    case 0x43:
    case 99:
      in_ECX[7] = 0x20;
      FUN_00896a80();
      __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
      return;
    case 0x4d:
    case 0x6d:
      in_ECX[7] = 0x10;
      FUN_00896a80();
      __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
      return;
    case 0x50:
    case 0x70:
      in_ECX[7] = 8;
    }
  }
  FUN_00896a80();
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

