// rea decompile_all
// name: FUN_007827b0
// address: 0x7827b0
// body: available
// range: 0x7827b0-0x7828bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_007827b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  int iVar4;
  int iVar5;
  
  if (param_8 == 0) {
    return true;
  }
  if (param_7 == 0) {
    return false;
  }
  iVar5 = *(int *)(param_8 + 0x44) + param_1 * 0x58;
  if (iVar5 == 0) {
    return true;
  }
  iVar4 = *(int *)(param_7 + 0x44) + param_1 * 0x58;
  if (iVar4 == 0) {
    return false;
  }
  if ((*(uint *)(iVar5 + 0x28) & 0x40000) == 0) {
    if (*(int *)(param_8 + 0x28) != 0x1c) {
      param_3 = param_4;
    }
  }
  else {
    param_3 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x28);
  if ((uVar1 & 0x40000) == 0) {
    if (*(int *)(param_7 + 0x28) != 0x1c) {
      param_5 = param_6;
    }
  }
  else {
    param_5 = 0;
  }
  if (param_3 == 0) {
    if (param_5 != 0) {
      return false;
    }
  }
  else if (param_5 == 0) {
    return true;
  }
  if (((*(uint *)(iVar5 + 0x28) & 0x20000) != 0) || ((uVar1 & 0x20000) == 0)) {
    FUN_0077c0f0(*(undefined4 *)(iVar5 + param_2 * 4));
    iVar3 = FUN_0077c0f0(*(undefined4 *)(iVar4 + extraout_EDX * 4));
    if (extraout_ECX != iVar3) {
      return extraout_ECX < iVar3;
    }
    uVar2 = *(uint *)(iVar5 + 0x28);
    if ((((uVar2 & 0x10000) == 0) || ((uVar1 & 0x10000) != 0)) &&
       ((((uVar2 & 2) == 0 || ((uVar2 & 0x2000) == 0)) ||
        (((uVar1 & 2) != 0 && ((uVar1 & 0x2000) != 0)))))) {
      return *(short *)(iVar5 + 0x54) < *(short *)(iVar4 + 0x54);
    }
  }
  return true;
}

