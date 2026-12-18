// rea decompile_all
// name: FUN_0090e16a
// address: 0x90e16a
// body: available
// range: 0x90e16a-0x90e257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0090e16a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  iVar2 = FUN_0099d929(&local_8);
  if (iVar2 != 0) {
    FUN_0091ec08(0,"E2011041802",0xfffffffa);
    return 0;
  }
  iVar2 = FUN_0090d9c7(local_8);
  if (iVar2 < 0) {
    return 0;
  }
  iVar3 = FUN_0090d9fa(local_8,param_4);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar3 + 4);
  if (*(int *)(iVar3 + 0x18) == 0) {
    uVar4 = param_3 + iVar2 + 3U & 0xfffffffc;
    param_4 = (((param_3 + iVar2) - uVar4) - iVar2) + param_4;
    *(uint *)(iVar1 + 4) = uVar4;
    if (param_4 < 5) {
      param_4 = 4;
    }
    *(uint *)(iVar1 + 8) = param_4 + (param_4 >> 0x1f & 3U) & 0xfffffffc;
  }
  else {
    iVar2 = FUN_008dd826(0x14);
    *(int *)(iVar1 + 0x24) = iVar2;
    if (iVar2 == 0) {
      FUN_008e081a(iVar3);
      return 0;
    }
    *(uint *)(iVar1 + 4) = iVar2 + 3U & 0xfffffffc;
    *(undefined4 *)(iVar1 + 8) = 0x10;
  }
  FUN_0091f178(*(undefined4 *)(iVar3 + 8),local_8,param_2);
  iVar2 = FUN_0090db3b(param_2);
  if (iVar2 == 0) {
    FUN_0090e025(iVar3);
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x28) = 2;
  return iVar3;
}

