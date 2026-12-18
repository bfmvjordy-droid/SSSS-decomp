// rea decompile_all
// name: FUN_008a5bf0
// address: 0x8a5bf0
// body: available
// range: 0x8a5bf0-0x8a5c2c inclusive
// range: 0x8a5c30-0x8a5c65 inclusive
// range: 0x8a5c70-0x8a5cf4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a5bf0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_88 [32];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x21);
  iVar5 = 0;
  for (iVar3 = param_3; 0 < iVar3; iVar3 = iVar3 - param_3) {
    param_3 = iVar3;
    if (0x10 < iVar3) {
      param_3 = 0x10;
    }
    iVar1 = param_3 * 2;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar5 = iVar5 + *(int *)(param_4 + iVar4 * 4);
        iVar2 = FUN_0088ee50(iVar5);
        local_88[iVar4] = iVar2 >> 0x10;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        local_88[iVar4 + 1] = local_88[iVar4 + 1] - local_88[iVar4];
        iVar4 = iVar4 + 2;
      } while (iVar4 < iVar1);
    }
    FUN_008a5880(param_3);
  }
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x21));
  return;
}

