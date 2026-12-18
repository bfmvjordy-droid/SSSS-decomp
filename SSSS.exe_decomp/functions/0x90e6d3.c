// rea decompile_all
// name: FUN_0090e6d3
// address: 0x90e6d3
// body: available
// range: 0x90e6d3-0x90e783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090e6d3(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_3c [2];
  int local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = local_3c;
  }
  *param_3 = 0xffffffff;
  param_3[1] = 0xffffffff;
  if (param_4 == (int *)0x0) {
    param_4 = &local_34;
  }
  *param_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0091ec08(0,"E2011020801",0xfffffffe);
  }
  else {
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
      uVar2 = FUN_0090dd1a(param_1,0);
      FUN_00999903(uVar2,param_2,local_30,&local_34);
      if (local_34 != 0) {
        *param_3 = local_28;
        param_3[1] = local_24;
        *param_4 = local_18;
        goto LAB_0090e775;
      }
      pcVar3 = "E2010012701:Specified ID is out of range.";
    }
    else {
      pcVar3 = "E2010020401:AWB type mismatch.";
    }
    FUN_0091ebbb(0,pcVar3);
  }
LAB_0090e775:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

