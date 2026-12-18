// rea decompile_all
// name: FUN_009262c0
// address: 0x9262c0
// body: available
// range: 0x9262c0-0x92641f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009262c0(int param_1,byte *param_2,uint param_3,byte *param_4,uint param_5,uint *param_6)

{
  uint uVar1;
  void *_Dst;
  byte *pbVar2;
  int iVar3;
  uint _MaxCount;
  uint local_60 [22];
  uint local_8;
  
  pbVar2 = param_4;
  if (param_6 == (uint *)0x0) {
    param_6 = &local_8;
  }
  *param_6 = 0;
  if (((param_1 == 0) || ((param_2 == (byte *)0x0 && (param_3 != 0)))) ||
     ((param_4 == (byte *)0x0 && (param_5 != 0)))) {
    return 1;
  }
  _MaxCount = param_5;
  if (param_2 == (byte *)0x0) {
    param_4 = param_2;
    param_2 = pbVar2;
    _MaxCount = 0;
    param_3 = param_5;
  }
  if (param_3 == 0) {
    return 9;
  }
  if ((*param_2 & 0x7f) != 0x48) goto LAB_00926337;
  uVar1 = *(uint *)(param_1 + 0xa8);
  local_8 = param_3 + _MaxCount;
  if (param_3 < uVar1) {
    if (uVar1 < local_8) {
      _MaxCount = uVar1 - param_3;
      goto LAB_00926373;
    }
  }
  else {
    _MaxCount = 0;
    param_3 = uVar1;
LAB_00926373:
    local_8 = uVar1;
  }
  iVar3 = FUN_00926e70(param_2,param_3,local_60);
  if (iVar3 == 1) {
    _Dst = *(void **)(param_1 + 0xa4);
    memcpy_s(_Dst,*(rsize_t *)(param_1 + 0xa8),param_2,param_3);
    if (param_4 != (byte *)0x0) {
      memcpy_s((void *)((int)_Dst + param_3),*(int *)(param_1 + 0xa8) - param_3,param_4,_MaxCount);
    }
    iVar3 = FUN_00926e70(_Dst,local_8,local_60);
    if (iVar3 == 1) {
      return 9;
    }
  }
  if (iVar3 == 0) {
    iVar3 = FUN_009247c0();
    if (iVar3 == 0) {
      *param_6 = local_60[0];
      *(uint *)(param_1 + 0x28) = local_60[0];
      return 0;
    }
    return iVar3;
  }
LAB_00926337:
  iVar3 = FUN_00926b20(param_2 + 1,param_3 - 1);
  *param_6 = iVar3 + 1;
  return 10;
}

