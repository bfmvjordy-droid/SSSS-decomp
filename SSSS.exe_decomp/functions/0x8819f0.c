// rea decompile_all
// name: FUN_008819f0
// address: 0x8819f0
// body: available
// range: 0x8819f0-0x881b10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008819f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *_Dst;
  undefined1 local_28 [12];
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = DAT_01ff3c6c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1cf9d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  DAT_01ff3c64 = DAT_01ff3c64 + -1;
  piVar1 = (int *)DAT_01ff3c6c[1];
  _Dst = (int *)*DAT_01ff3c6c;
  ExceptionList = &local_10;
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      memmove(_Dst,_Dst + 1,((int)piVar1 - (int)(_Dst + 1) >> 2) * 4);
      piVar2[1] = piVar2[1] + -4;
      goto LAB_00881ae9;
    }
  }
  FUN_00823160(local_28,"WORN: \"",param_1 + 0xc,DAT_01ed6da0 ^ (uint)(local_1c + 0x18));
  local_8 = 0;
  FUN_00823010(local_1c,"\" is not registered.\n");
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_008205e0();
  if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUResourceManage.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x1c8);
    FUN_007e7290(local_14);
  }
  local_8 = 0xffffffff;
  FUN_008205e0();
LAB_00881ae9:
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (DAT_01ff3c64 < 1) {
    FUN_00881740();
  }
  ExceptionList = local_10;
  return DAT_01ff3c64;
}

