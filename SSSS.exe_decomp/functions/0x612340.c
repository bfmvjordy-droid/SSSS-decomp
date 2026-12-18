// rea decompile_all
// name: FUN_00612340
// address: 0x612340
// body: available
// range: 0x612340-0x612486 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00612340(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_210 [512];
  
  uVar1 = FUN_00611090();
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar1 = FUN_0060faf0();
    return uVar1;
  case 9:
    FUN_0060fe40();
    iVar2 = FUN_0060f480();
    if (iVar2 == 0) {
      FUN_006111e0(param_2);
      uVar1 = FUN_0060faf0();
      return uVar1;
    }
    if (iVar2 == 1) goto switchD_00612371_caseD_d;
    break;
  case 10:
    FUN_0060fd30();
    uVar1 = FUN_0060faf0();
    return uVar1;
  case 0xb:
    FUN_0060fd20();
    uVar1 = FUN_0060faf0();
    return uVar1;
  case 0xd:
switchD_00612371_caseD_d:
    iVar2 = FUN_00611160(param_2);
    iVar3 = FUN_0060fd90();
    if (iVar3 == 1) {
      uVar1 = FUN_0060fd70(param_2);
      FUN_0060f660(uVar1);
      thunk_FUN_0060f700();
      uVar1 = FUN_0060faf0();
      return uVar1;
    }
    return *(undefined4 *)(iVar2 + 0x10);
  case 0xe:
    FUN_0060fe50();
    uVar1 = FUN_0060faf0();
    return uVar1;
  case 0x10:
    (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(param_2,local_210);
    uVar1 = FUN_0060faf0();
    return uVar1;
  }
  return 0xffffffff;
}

