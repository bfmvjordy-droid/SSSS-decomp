// rea decompile_all
// name: FUN_00983c70
// address: 0x983c70
// body: available
// range: 0x983c70-0x983ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00983c70(int param_1,int *param_2,int param_3,int *param_4,int param_5,byte param_6,
                 byte param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,undefined4 param_14)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_12 < param_10 * -2) ||
     ((int)((((*(int *)(param_1 + 0x6c4) + 0xfU & 0xfffffff0) - param_8) - param_10) * 2) < param_12
     )) {
    *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xce4) + 1;
  }
  if (param_13 < param_11 * -2) {
    *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xce4) + 1;
  }
  else if (((int)((*(int *)(param_1 + 0x6c8) + 0xfU & 0xfffffff0) * 2 -
                 (param_9 * 2 << (param_7 & 0x1f))) >> (param_6 & 0x1f)) + param_11 * -2 < param_13)
  {
    *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xce4) + 1;
  }
  piVar1 = (int *)(param_1 + 0xc3c);
  iVar2 = *(int *)(param_1 + 0xc40);
  param_8 = (param_8 >> 0x1f & 7U) + param_8;
  param_9 = (param_9 >> 0x1f & 7U) + param_9;
  param_10 = (param_10 >> 0x1f & 7U) + param_10;
  param_1 = (*piVar1 << (param_7 & 0x1f)) >> 1;
  iVar3 = param_1;
  if (param_5 == 0) {
    iVar3 = 0;
  }
  if (param_3 == 0) {
    param_1 = 0;
  }
  FUN_00983210(*param_2 + param_1,*param_4 + iVar3,*piVar1 << (param_6 & 0x1f),param_8 >> 3,
               param_9 >> 3,param_10 >> 3,param_14);
  iVar4 = iVar2 << (param_6 & 0x1f);
  param_8 = param_8 >> 4;
  param_10 = param_10 >> 4;
  param_9 = param_9 >> 4;
  iVar3 = (iVar2 << (param_7 & 0x1f)) >> 1;
  iVar2 = iVar3;
  if (param_5 == 0) {
    iVar2 = 0;
  }
  if (param_3 == 0) {
    _param_6 = 0;
  }
  else {
    _param_6 = iVar3;
  }
  FUN_00983210(param_2[1] + _param_6,param_4[1] + iVar2,iVar4,param_8,param_9,param_10,param_14);
  iVar2 = iVar3;
  if (param_5 == 0) {
    iVar2 = 0;
  }
  if (param_3 == 0) {
    iVar3 = 0;
  }
  FUN_00983210(param_2[2] + iVar3,param_4[2] + iVar2,iVar4,param_8,param_9,param_10,param_14);
  return;
}

