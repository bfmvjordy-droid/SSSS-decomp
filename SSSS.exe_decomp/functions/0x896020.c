// rea decompile_all
// name: FUN_00896020
// address: 0x896020
// body: available
// range: 0x896020-0x896124 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00896020(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *in_EDX;
  int iVar2;
  int local_a4 [9];
  undefined4 local_80;
  int local_74;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [9];
  int local_2c [9];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 10);
  local_58 = *in_EDX;
  local_60 = param_3;
  iVar2 = 0;
  local_54 = 0;
  FUN_00895f50();
  do {
    if (*(int *)((int)local_2c + iVar2) == 0) {
      local_74 = *(int *)((int)local_a4 + iVar2);
      local_80 = 4;
      if (local_74 == 0) {
        local_74 = *(int *)(local_60 + 0xc);
      }
      iVar1 = FUN_00893720();
      if (iVar1 == 0) {
        iVar1 = FUN_00895d70(*(undefined4 *)((int)local_50 + iVar2),param_2,local_5c);
        FUN_008923c0(local_54,0);
        if (iVar1 == 0) break;
      }
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x24);
  iVar2 = 0;
  do {
    if (local_a4[iVar2] != 0) {
      FUN_00891fe0(local_58,local_a4[iVar2]);
      local_a4[iVar2] = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  __security_check_cookie(local_8 ^ (uint)(local_2c + 10));
  return;
}

