// rea decompile_all
// name: FUN_008d88a8
// address: 0x8d88a8
// body: available
// range: 0x8d88a8-0x8d8968 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d88a8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  if (param_1 == (undefined4 *)0x0) {
    local_1c = 0;
    local_18 = 8;
    iVar2 = FUN_008dc624(2,48000);
    local_14 = iVar2 << 3;
    local_10 = 0;
    local_c = 0;
    param_1 = &local_1c;
  }
  if (((int)param_1[1] < 1) || ((int)param_1[2] < 1)) {
    pcVar3 = "E2014072301";
  }
  else {
    iVar2 = param_1[3];
    if ((iVar2 < 0) || (iVar1 = param_1[4], iVar1 < 0)) {
      pcVar3 = "E2014073101";
    }
    else if ((iVar2 == 0) && (iVar1 != 0)) {
      pcVar3 = "E2014073102";
    }
    else {
      if ((iVar2 < 1) || (0 < iVar1)) {
        iVar2 = FUN_008d87d2();
        if (iVar2 != 0) {
          FUN_008d832e(local_2c);
        }
        goto LAB_008d895c;
      }
      pcVar3 = "E2014073103";
    }
  }
  FUN_0091ec08(0,pcVar3,0xfffffffe);
LAB_008d895c:
  __security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return;
}

