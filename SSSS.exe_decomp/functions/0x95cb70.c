// rea decompile_all
// name: FUN_0095cb70
// address: 0x95cb70
// body: available
// range: 0x95cb70-0x95cbe6 inclusive
// range: 0x95cbf0-0x95cc35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095cb70(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double local_408 [64];
  double local_208 [64];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)local_208 + 0x204U;
  memset(&DAT_0229ab98,0,0x4000);
  FUN_00985360();
  iVar4 = 0;
  do {
    iVar2 = 0;
    do {
      if (iVar2 == iVar4) {
        local_208[iVar2] = 1.0 / (double)(&DAT_0229a998)[iVar2];
      }
      else {
        local_208[iVar2] = 0.0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x40);
    FUN_00985570(local_208,local_408);
    iVar2 = 0;
    do {
      dVar1 = local_408[iVar2];
      iVar3 = FUN_0095c570();
      iVar3 = iVar3 * 0x40 + iVar2;
      iVar2 = iVar2 + 1;
      *(float *)(&DAT_0229ab98 + iVar3 * 4) = (float)dVar1;
    } while (iVar2 < 0x40);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x40);
  __security_check_cookie(local_8 ^ (int)local_208 + 0x204U);
  return;
}

