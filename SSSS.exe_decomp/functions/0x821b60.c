// rea decompile_all
// name: FUN_00821b60
// address: 0x821b60
// body: available
// range: 0x821b60-0x821c0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00821b60(FILE *param_1)

{
  char cVar1;
  char *_Src;
  char *pcVar2;
  int iVar3;
  int *in_ECX;
  char local_4008 [16384];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_4008 + 0x4004);
  _Src = fgets(local_4008,0x4000,param_1);
  if (_Src != (char *)0x0) {
    do {
      pcVar2 = _Src;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = (int)pcVar2 - (int)(_Src + 1);
      if (iVar3 != 0) {
        FUN_00820610(*in_ECX + iVar3,1);
        memcpy((void *)(in_ECX[2] + *in_ECX),_Src,iVar3 + 1);
        *in_ECX = *in_ECX + iVar3;
      }
      _Src = fgets(local_4008,0x4000,param_1);
    } while (_Src != (char *)0x0);
  }
  __security_check_cookie(local_8 ^ (uint)(local_4008 + 0x4004));
  return;
}

