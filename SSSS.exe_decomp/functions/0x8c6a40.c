// rea decompile_all
// name: FUN_008c6a40
// address: 0x8c6a40
// body: available
// range: 0x8c6a40-0x8c6b65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c6a40(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  
  iVar2 = FUN_00890810(*(undefined4 *)(*(int *)(param_2 + 0x60) + 4),&DAT_018347a4);
  if (iVar2 == 0) {
    return 2;
  }
  iVar3 = FUN_008914a0(param_1,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(iVar2 + 4))(param_1,param_2,param_3,param_4,param_5);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_2 + 0x94);
  if (((iVar3 != 0x10000) && (iVar3 != 0x20000)) && (iVar3 != 0x74727565)) {
    return 2;
  }
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  if (param_3 < 0) {
    return 0;
  }
  iVar2 = (**(code **)(iVar2 + 8))(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 != 0) {
    return iVar2;
  }
  cVar1 = FUN_008c0070();
  if (cVar1 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  }
  iVar2 = FUN_008bef10(param_2,param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((((*(byte *)(param_2 + 8) & 1) != 0) &&
       ((*(int *)(*(int *)(param_2 + 0x80) + 0x34) != 0 ||
        (iVar2 = FUN_008bec10(param_1), iVar2 == 0)))) && (iVar2 = FUN_008c5c20(), iVar2 == 0)) &&
     (iVar2 = FUN_008bee50(), iVar2 == 0)) {
    FUN_008beeb0();
  }
  FUN_008bfa10();
  return extraout_ECX;
}

