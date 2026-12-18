// rea decompile_all
// name: FUN_00405b40
// address: 0x405b40
// body: available
// range: 0x405b40-0x405c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00405b40(void)

{
  int iVar1;
  int unaff_ESI;
  undefined1 auStack_320 [4];
  char local_31c [4];
  CHAR local_318 [264];
  char local_210 [256];
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_320;
  iVar1 = FUN_0044a0c0("$Windows/SystemProfile");
  if (iVar1 != 0) {
    GetModuleFileNameA((HMODULE)0x0,local_318,0x104);
    _splitpath(local_318,local_31c,local_110,local_210,(char *)0x0);
    _makepath(local_318,local_31c,local_110,local_210,"ini");
    *(uint *)(unaff_ESI + 0x44c) = *(uint *)(unaff_ESI + 0x44c) | 1;
    *(uint *)(unaff_ESI + 0x44c) = *(uint *)(unaff_ESI + 0x44c) & 0xfffffffd;
    FUN_0046b140();
    FUN_0046b2b0(unaff_ESI + 0x348);
  }
  __security_check_cookie(local_c ^ (uint)auStack_320);
  return;
}

