// rea decompile_all
// name: FUN_009a9472
// address: 0x9a9472
// body: available
// range: 0x9a9472-0x9a9540 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a9472(void)

{
  size_t sVar1;
  DWORD DVar2;
  BOOL BVar3;
  char *pcVar4;
  char *unaff_EDI;
  int local_218;
  CHAR local_210;
  char local_20f [519];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20f + 0x20b);
  local_210 = '\0';
  memset(local_20f,0,0x207);
  sVar1 = strlen(unaff_EDI);
  if (sVar1 != 0) {
    local_210 = *unaff_EDI;
    local_218 = 1;
    if (1 < (int)sVar1) {
      pcVar4 = unaff_EDI;
      do {
        pcVar4 = pcVar4 + 1;
        if ((((*pcVar4 == '\\') && (unaff_EDI[local_218 + -1] != ':')) &&
            (DVar2 = GetFileAttributesA(&local_210), DVar2 == 0xffffffff)) &&
           (BVar3 = CreateDirectoryA(&local_210,(LPSECURITY_ATTRIBUTES)0x0), BVar3 == 0)) break;
        pcVar4[(int)(local_20f + (-1 - (int)unaff_EDI))] = *pcVar4;
        local_218 = local_218 + 1;
      } while (local_218 < (int)sVar1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20f + 0x20b));
  return;
}

