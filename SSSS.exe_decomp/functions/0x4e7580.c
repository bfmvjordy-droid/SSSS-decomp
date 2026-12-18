// rea decompile_all
// name: FUN_004e7580
// address: 0x4e7580
// body: available
// range: 0x4e7580-0x4e765a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e7580(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int *in_ECX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_40;
  undefined1 local_34 [4];
  int local_30;
  undefined1 *local_2c;
  undefined4 *local_24;
  undefined4 local_20;
  uint local_1c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f27998;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)local_34;
  uStack_40 = DAT_01ed6da0 ^ (uint)(local_34 + -8);
  ExceptionList = &local_c;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_30 = param_3;
  local_2c = param_4;
  local_34[0] = 0;
  local_4 = 3;
  uVar1 = FUN_004eb700(&local_1c,local_34);
  local_4 = CONCAT31(local_4._1_3_,4);
  (**(code **)(*in_ECX + 0x18))(param_1,param_2,uVar1);
  local_10 = CONCAT31(local_10._1_3_,3);
  if (local_24 != (undefined4 *)0x0) {
    (**(code **)*local_24)(1);
  }
  puVar3 = local_2c;
  for (iVar2 = local_30; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  free(local_2c);
  ExceptionList = pvStack_18;
  __security_check_cookie(local_1c ^ (uint)&uStack_40);
  return;
}

