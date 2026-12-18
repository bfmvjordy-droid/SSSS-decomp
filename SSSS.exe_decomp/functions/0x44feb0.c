// rea decompile_all
// name: FUN_0044feb0
// address: 0x44feb0
// body: available
// range: 0x44feb0-0x450051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0044feb0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_026b5f40;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f234de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_00450850(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  if (((uVar1 >> 0x18 == *(uint *)(iVar2 + 0x1c)) &&
      ((uint)*(byte *)(*(int *)(iVar2 + 0xc) + (uVar1 & 0xfffff)) == (uVar1 >> 0x14 & 0xf))) &&
     (puVar3 = (undefined4 *)(*(int *)(iVar2 + 4) + (uVar1 & 0xfffff) * 0x44),
     puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = uVar1;
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (uVar1 >> 0x18 == *(uint *)(iVar2 + 0x1c)) {
    if ((uint)*(byte *)(*(int *)(iVar2 + 0xc) + (uVar1 & 0xfffff)) == (uVar1 >> 0x14 & 0xf)) {
      iVar2 = *(int *)(iVar2 + 4) + (uVar1 & 0xfffff) * 0x44;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  uVar1 = DAT_026b9f38 & 1;
  *(undefined4 **)(iVar2 + 0x40) = puVar3;
  if (uVar1 == 0) {
    DAT_026b9f38 = DAT_026b9f38 | 1;
    local_8 = 0;
    _DAT_026b9e88 = &PTR_LAB_01a7f370;
    FUN_004509e0();
    DAT_026b9ebc = 0;
    _atexit((_func_4879 *)&LAB_01129d40);
    local_8 = 0xffffffff;
  }
  if ((DAT_026b9ebc == 1) || ((*(byte *)(param_1 + 0x10) & 8) != 0)) {
    FUN_00450b40();
  }
  else {
    iVar2 = FUN_00402d50(puVar3,param_1);
    if (iVar2 != 0) {
      FUN_00402e60();
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00402f10(puVar3);
        FUN_004508c0();
      }
      ExceptionList = local_10;
      return (undefined4 *)0x0;
    }
  }
  ExceptionList = local_10;
  return puVar3;
}

