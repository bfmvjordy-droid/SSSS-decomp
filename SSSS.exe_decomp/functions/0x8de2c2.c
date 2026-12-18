// rea decompile_all
// name: FUN_008de2c2
// address: 0x8de2c2
// body: available
// range: 0x8de2c2-0x8de392 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008de2c2(undefined4 param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined1 local_ec [4];
  undefined4 local_e8;
  int local_e0;
  undefined1 local_cc [112];
  undefined1 local_5c [4];
  undefined1 local_58 [28];
  short local_3c;
  short local_3a;
  undefined1 local_27;
  undefined1 local_25;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_58 + 0x54);
  local_27 = 0;
  local_25 = 0;
  iVar1 = FUN_009040b9(unaff_ESI + 0x1a8,param_1,local_ec);
  if (iVar1 != 0) {
    if (local_e0 == 2) {
      FUN_00904446(unaff_ESI + 0x24c,local_e8,local_58,*(undefined4 *)(unaff_ESI + 0x38));
      local_3a = local_3c;
    }
    else {
      if (local_e0 != 3) goto LAB_008de387;
      FUN_00904792(unaff_ESI + 0x324,local_e8,local_5c,*(undefined4 *)(unaff_ESI + 0x38));
    }
    if (local_3a != -1) {
      FUN_00905227(unaff_ESI + 0x520,local_3a,local_cc);
      FUN_00909d88(local_cc);
    }
  }
LAB_008de387:
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}

