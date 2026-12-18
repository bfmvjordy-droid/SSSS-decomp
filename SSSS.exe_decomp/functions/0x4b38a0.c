// rea decompile_all
// name: FUN_004b38a0
// address: 0x4b38a0
// body: available
// range: 0x4b38a0-0x4b39c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b38a0(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_434 [1024];
  byte local_34;
  uint local_1c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_434 + 0x430);
  if (*(int *)(in_ECX + 4) == 0) {
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))(*(int **)(in_ECX + 4),0,local_434);
  uVar1 = 0;
  if ((local_34 & 8) != 0) {
    if (0x3f < local_1c) {
      if (local_1c < 0x610) {
        if (local_1c == 0x60f) goto LAB_004b398a;
        if (local_1c == 0xff) goto LAB_004b39b6;
        if (local_1c != 0x107) goto switchD_004b390a_caseD_5;
        goto switchD_004b390a_caseD_33;
      }
      if (local_1c == 0x63f) {
LAB_004b39b6:
        __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
        return;
      }
      goto switchD_004b390a_caseD_5;
    }
    uVar1 = local_1c;
    if (local_1c == 0x3f) {
LAB_004b398a:
      __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
      return;
    }
  }
  switch(uVar1) {
  case 3:
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  case 4:
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  case 0xb:
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  case 0x33:
switchD_004b390a_caseD_33:
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  case 0x3b:
    __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
    return;
  }
switchD_004b390a_caseD_5:
  __security_check_cookie(local_8 ^ (uint)(local_434 + 0x430));
  return;
}

