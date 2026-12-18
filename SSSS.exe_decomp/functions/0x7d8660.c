// rea decompile_all
// name: FUN_007d8660
// address: 0x7d8660
// body: available
// range: 0x7d8660-0x7d870c inclusive
// range: 0x7d8710-0x7d8722 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d8660(char *param_1)

{
  char *_Dest;
  char cVar1;
  char *_Str;
  char *pcVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_8 [4];
  
  _Dest = param_1;
  sprintf(param_1,"SSSS-%s",in_ECX + 0x94);
  FUN_0044a810(&param_1);
  FUN_0044a820(local_8);
  cVar1 = FUN_0044bab0(local_8);
  while( true ) {
    if (cVar1 == '\0') {
      sprintf(_Dest,"SSSS-%s0",in_ECX + 0x94);
      return;
    }
    pcVar2 = _Dest;
    FUN_0046bbc0();
    _Str = (char *)FUN_0040e6b0();
    pcVar2 = strstr(_Str,pcVar2);
    if (pcVar2 != (char *)0x0) break;
    FUN_0046bbe0();
    cVar1 = FUN_0044bab0(local_8);
  }
  FUN_0046bbc0();
  pcVar2 = (char *)FUN_0040e6b0();
  iVar3 = (int)_Dest - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar3] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

