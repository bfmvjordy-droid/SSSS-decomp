// rea decompile_all
// name: FUN_005485f0
// address: 0x5485f0
// body: available
// range: 0x5485f0-0x54883b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_005485f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_10;
  int local_c;
  
  FUN_00607c90();
  iVar2 = FUN_00502d80(2);
  local_c = 0;
  local_10 = 0;
  if ((iVar2 != 0) && (param_1 < 0x6f)) {
    local_c = FUN_007d5cb0(iVar2,param_1,param_2,1);
  }
  if ((param_1 == 0x18) || (param_1 == 0x4f)) {
    local_10 = 2;
  }
  if (*(int *)(in_ECX + 0x1a4) == 2) {
    if ((param_1 < 0x6f) && (iVar2 = FUN_00723330(param_1,param_2), iVar2 != 0)) goto LAB_0054866d;
    goto LAB_0054881d;
  }
  bVar1 = false;
  if (local_c != 0) {
    if (*(int *)(in_ECX + 0x248) == 0) {
      iVar2 = FUN_00723330(param_1,param_2);
      if (iVar2 != 0) goto LAB_00548746;
    }
    else if ((*(int *)(in_ECX + 0x248) == 1) &&
            (iVar2 = FUN_00723170(param_1,param_2,param_3), iVar2 == 0)) {
LAB_00548746:
      bVar1 = true;
    }
  }
  if ((param_1 < 0x6f) && (bVar1)) {
    if (*(int *)(in_ECX + 0x1c0) != param_5) {
      if (local_c == 0) {
        local_10 = 0;
      }
      FUN_0056fcf0(param_1,param_2,1,local_10,0xffffffff,0,2);
      FUN_00546e50(1);
      FUN_00546e60(1);
      FUN_005475b0(*(undefined4 *)(in_ECX + 0x1a0),param_1,param_2);
      FUN_00547670(*(undefined4 *)(in_ECX + 0x1a0),param_1,param_2);
      *(undefined4 *)(in_ECX + 0x264) = param_4;
      *(undefined4 *)(in_ECX + 0x260) = param_2;
      *(int *)(in_ECX + 0x25c) = param_1;
      if (param_1 == 0x5f) {
        FUN_0056fe80(0,0);
        return 1;
      }
      return 1;
    }
LAB_0054866d:
    if (local_c == 0) {
      local_10 = 0;
    }
    FUN_0056fcf0(param_1,param_2,1,local_10,0xffffffff,0,2);
    FUN_00546e50(1);
    FUN_005475b0(*(undefined4 *)(in_ECX + 0x19c),param_1,param_2);
    FUN_00547670(*(undefined4 *)(in_ECX + 0x19c),param_1,param_2);
    *(undefined4 *)(in_ECX + 0x264) = param_4;
    *(undefined4 *)(in_ECX + 0x260) = param_2;
    *(int *)(in_ECX + 0x25c) = param_1;
    if (param_1 == 0x5f) {
      FUN_0056fe80(0,0);
      return 1;
    }
    return 1;
  }
LAB_0054881d:
  FUN_0056fcf0(0x6f,0,0,0,0xffffffff,0,2);
  return 0;
}

