// rea decompile_all
// name: FUN_0044a5d0
// address: 0x44a5d0
// body: available
// range: 0x44a5d0-0x44a68c inclusive
// range: 0x44a690-0x44a6ce inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044a5d0(char *param_1,float param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  undefined1 auStack_f8 [2];
  undefined1 auStack_f6 [18];
  undefined1 local_e4;
  undefined4 local_d4;
  undefined4 local_d0;
  char local_c8 [68];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00f26ccb;
  local_4c = ExceptionList;
  local_84 = DAT_01ed6da0 ^ (uint)auStack_f8;
  ExceptionList = &local_4c;
  if ((param_1 != (char *)0x0) && (*in_ECX != 0)) {
    sprintf(local_c8,"%f",(double)param_2,DAT_01ed6da0 ^ (uint)(auStack_f8 + -8));
    local_d0 = 0xf;
    local_d4 = 0;
    local_e4 = 0;
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(param_1,(int)pcVar2 - (int)(param_1 + 1));
    local_44 = 0;
    FUN_0044a940();
    pcVar2 = local_c8;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(local_c8,(int)pcVar2 - (int)(local_c8 + 1));
    FUN_0040e6c0();
  }
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_f8);
  return;
}

