// rea decompile_all
// name: FUN_0099a80d
// address: 0x99a80d
// body: available
// range: 0x99a80d-0x99a8be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099a80d(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  undefined1 local_34 [4];
  undefined1 local_30 [32];
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  if ((param_1 == 0) || (param_3 == (void *)0x0)) {
    FUN_0091ec08(0,"E2011020310",0xfffffffe);
  }
  else {
    memset(param_3,0,0x20);
    iVar1 = FUN_0099a665(param_1,param_2,local_30,local_34);
    if (iVar1 == 0) {
      iVar1 = FUN_00997408(local_10);
      if (iVar1 == 0) {
        FUN_0091ebbb(1,"W2011020310:The contents file not found in the binderhn.");
      }
      else {
        FUN_0091eebb(DAT_0229f604);
        FUN_00996d40(param_2,0);
        FUN_0091ef07(DAT_0229f604);
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

