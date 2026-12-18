// rea decompile_all
// name: FUN_00422640
// address: 0x422640
// body: available
// range: 0x422640-0x4226e6 inclusive
// range: 0x4226f0-0x4227a6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00422640(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int in_EAX;
  uint uVar2;
  void *_Dst;
  int *piVar3;
  int iVar4;
  uint uStack_10;
  
  *(int *)(param_1 + 4) = in_EAX;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_EAX + 0x10);
  lVar1 = (ulonglong)*(uint *)(in_EAX + 0xc) * 4;
  *(uint *)(param_1 + 0x10) = *(uint *)(in_EAX + 0xc);
  uVar2 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
  if (uVar2 < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = uVar2 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    _Dst = (void *)FUN_00401290();
  }
  else {
    _Dst = (void *)(*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  }
  *(void **)(param_1 + 8) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0xfffffffa;
  }
  memset(_Dst,0,*(int *)(param_1 + 0x10) * 4);
  uStack_10 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      if ((_DAT_026b9e80 & 1) == 0) {
        _DAT_026b9e80 = _DAT_026b9e80 | 1;
        FUN_0045f1f0();
        _atexit((_func_4879 *)&LAB_01129db0);
      }
      piVar3 = (int *)FUN_00422930();
      if (piVar3 == (int *)0x0) {
        return 0xfffffffc;
      }
      iVar4 = FUN_00422290(param_2);
      if (iVar4 < 0) {
        (**(code **)*piVar3)();
        return 0xfffffffc;
      }
      iVar4 = (**(code **)(*piVar3 + 0x58))();
      *(int **)(*(int *)(param_1 + 8) + *(int *)(iVar4 + 0x14) * 4) = piVar3;
      for (piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(0); piVar3 != (int *)0x0;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x30))()) {
        FUN_00422830(piVar3);
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < *(uint *)(param_1 + 0xc));
  }
  return 0;
}

