// rea decompile_all
// name: FUN_008b6ed0
// address: 0x8b6ed0
// body: available
// range: 0x8b6ed0-0x8b7034 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b6ed0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_dc;
  int local_d4;
  int local_d0;
  undefined1 local_cc [196];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_cc + 200);
  local_d4 = 0;
  puVar1 = (undefined4 *)FUN_008b6cc0();
  if (puVar1 != (undefined4 *)0x0) {
    local_d0 = *(int *)(*param_1 + 0x2b4);
    iVar2 = FUN_00893520(*(undefined4 *)(*param_1 + 100),0x84,&local_d4);
    if (local_d4 != 0) goto LAB_008b7024;
    FUN_008b6d50();
    local_d4 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),local_cc,iVar2);
    if (local_d4 != 0) goto LAB_008b7024;
    iVar3 = *(int *)(local_d0 + 0x764);
    if (iVar3 != 0) {
      local_dc = iVar2 + iVar3 * 4;
      local_d0 = local_d0 + 0x764 + iVar3 * 4;
      do {
        local_d4 = 0;
        FUN_008b6d50();
        local_d4 = (*(code *)*puVar1)(*(undefined4 *)(*param_1 + 100),local_cc,local_dc);
        if (local_d4 != 0) goto LAB_008b7024;
        local_d0 = local_d0 + -4;
        local_dc = local_dc + -4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    param_1[10] = iVar2;
  }
  param_1[0xb] = -1;
LAB_008b7024:
  __security_check_cookie(local_8 ^ (uint)(local_cc + 200));
  return;
}

