// rea decompile_all
// name: FUN_0092bab0
// address: 0x92bab0
// body: available
// range: 0x92bab0-0x92bc5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092bab0(int param_1)

{
  int iVar1;
  int local_84 [18];
  undefined1 local_3c [44];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = DAT_01ed6da0 ^ (uint)(local_3c + 0x38);
  if ((*(int *)(param_1 + 0x7c) == 1) || (*(int *)(param_1 + 0x80) == 1)) {
    FUN_0092abd0(param_1,local_84,local_3c,*(undefined4 *)(param_1 + 0x30));
    iVar1 = FUN_0092bc60(param_1,local_84,local_3c);
    if (iVar1 == 1) {
      iVar1 = FUN_0092bd40(param_1);
      if (iVar1 != 1) {
        FUN_0091ebbb(0,"E2012082201M:Can\'t play this movie with same playback work.");
        *(undefined4 *)(param_1 + 0x84) = 1;
        goto LAB_0092bc51;
      }
      FUN_0092a650(param_1);
    }
    local_c = FUN_0092a360(param_1,local_84,local_3c);
    iVar1 = FUN_0092bd20(param_1);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x78) == 0)) {
      if (local_84[0] != -1) {
        FUN_00931eb0(local_84[0],&DAT_01ffd4b8);
      }
      iVar1 = FUN_0092bd70(param_1,*(undefined4 *)(param_1 + 0x2c),local_c);
      if (iVar1 == 0) {
        FUN_0092a750(param_1,local_84,local_3c,0,0);
      }
    }
    else if (*(int *)(param_1 + 0x2c) < local_c) {
      FUN_0091ebbb(0,
                   "E2010122901M:Playback work memory set by application is not enough to play the movie."
                  );
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    local_8 = FUN_0092bdc0(param_1);
    if (local_8 == 1) {
      FUN_0092fbd0(*(undefined4 *)(param_1 + 0x40));
      FUN_0092fb60(*(undefined4 *)(param_1 + 0x40),2);
      iVar1 = FUN_0092fc20(*(undefined4 *)(param_1 + 0x40));
      if (iVar1 != 1) {
        *(undefined4 *)(param_1 + 0x84) = 1;
      }
    }
  }
LAB_0092bc51:
  __security_check_cookie(local_10 ^ (uint)(local_3c + 0x38));
  return;
}

