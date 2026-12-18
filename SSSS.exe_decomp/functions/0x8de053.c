// rea decompile_all
// name: FUN_008de053
// address: 0x8de053
// body: available
// range: 0x8de053-0x8de10e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008de053(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x44);
  FUN_0091f178(local_48,0x40,"\nACB Format Low/  Ver.0.05.00 Build:\n");
  FUN_0091f178(local_88,0x40,"\nACB Format High/  Ver.1.25.01 Build:\n");
  FUN_0091f259(param_2,param_3);
  piVar2 = (int *)(param_2 + 7U & 0xfffffff8);
  DAT_01ff3f5c = DAT_01ff3f5c + 1;
  if (DAT_01ff3f5c == -1) {
    DAT_01ff3f5c = 0;
  }
  iVar1 = DAT_01ff3f5c;
  piVar2[0x232] = (int)(piVar2 + 0x240);
  *piVar2 = iVar1;
  piVar2[0x231] = 0;
  piVar2[0x233] = 0;
  piVar2[0x234] = 0;
  piVar2[0x235] = 0;
  piVar2[0x236] = 0;
  piVar2[0x239] = 0;
  piVar2[0x23d] = 0;
  piVar2[0x23e] = 0;
  piVar2[0x23f] = 0;
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return;
}

