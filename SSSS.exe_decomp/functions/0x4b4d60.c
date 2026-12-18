// rea decompile_all
// name: FUN_004b4d60
// address: 0x4b4d60
// body: available
// range: 0x4b4d60-0x4b4e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b4d60(char *param_1)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  char local_10c [259];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_10c + 0x108);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_004b4df1:
    __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
    return;
  }
  strncpy(local_10c,param_1,0x103);
  local_9 = 0;
  pcVar1 = strrchr(local_10c,0x5c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = FUN_004b4d60(local_10c);
    if (iVar2 == 0) {
      BVar3 = CreateDirectoryA(local_10c,(LPSECURITY_ATTRIBUTES)0x0);
      if (BVar3 == 0) {
        DVar4 = GetLastError();
        if (DVar4 != 0xb7) goto LAB_004b4df1;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
  return;
}

