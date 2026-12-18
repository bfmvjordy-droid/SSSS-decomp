// rea decompile_all
// name: FUN_0090dc12
// address: 0x90dc12
// body: available
// range: 0x90dc12-0x90dcba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090dc12(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = local_24;
  }
  *param_3 = 0xffffffff;
  param_3[1] = 0xffffffff;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_1c;
  }
  *param_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0091ec08(0,"E2011041807",0xfffffffe);
  }
  else {
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      iVar1 = FUN_00924108(*(undefined4 *)(param_1[1] + 4),*(undefined4 *)(param_1[1] + 8),param_2,
                           local_18);
      if (iVar1 != 0) {
        *param_3 = local_10;
        param_3[1] = local_c;
        *param_4 = local_14;
        goto LAB_0090dcac;
      }
      pcVar2 = "E2011041810:Specified ID is out of range.";
    }
    else {
      pcVar2 = "E2011041808:AWB type mismatch.";
    }
    FUN_0091ebbb(0,pcVar2);
  }
LAB_0090dcac:
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}

