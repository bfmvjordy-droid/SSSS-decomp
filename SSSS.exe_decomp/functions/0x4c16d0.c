// rea decompile_all
// name: FUN_004c16d0
// address: 0x4c16d0
// body: available
// range: 0x4c16d0-0x4c1801 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004c16d0(int param_1,undefined4 *param_2,void *param_3,undefined4 param_4,undefined4 param_5
                ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  void *_Dst;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar2 = 1;
  if (*(int *)(param_1 + 4) == 1) {
    uVar4 = *(uint *)(param_1 + 0x60);
    if (uVar4 != 0) {
      if ((&DAT_02480db0)[uVar4 >> 0x10] == '\0') {
        FUN_00402b90(uVar4);
      }
      else {
        FUN_00402af0(uVar4);
      }
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    if (*(ushort *)((int)param_3 + 0x10) + 0x12 < 0x10) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = *(ushort *)((int)param_3 + 0x10) + 0x21 & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      _Dst = (void *)FUN_00401290();
    }
    else {
      _Dst = (void *)(*DAT_026b62ec)(uVar4,0x10,0,0xffffffff,0);
    }
    *(void **)(param_1 + 0x60) = _Dst;
    memcpy(_Dst,param_3,*(ushort *)((int)param_3 + 0x10) + 0x12);
    *(undefined4 *)(param_1 + 0x68) = param_5;
    *(undefined4 *)(param_1 + 0x1c) = param_6;
    *(undefined4 *)(param_1 + 100) = param_4;
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
                      (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,0,param_8);
    if (-1 < iVar2) {
      if (DAT_026b5e20 == 0) {
        puVar3 = (undefined4 *)FUN_00401290();
      }
      else {
        puVar3 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
      }
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = *param_2;
        puVar3[2] = param_1;
        *puVar3 = &PTR_FUN_01a81628;
        puVar3[1] = uVar1;
        *(undefined4 **)(param_1 + 0x10) = puVar3;
        *param_2 = puVar3;
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *param_2 = 0;
    }
  }
  return iVar2;
}

