// rea decompile_all
// name: FUN_00447120
// address: 0x447120
// body: available
// range: 0x447120-0x44726a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00447120(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 8))();
  pcVar1 = *(code **)(*in_ECX + 0x2c);
  in_ECX[0x49] = param_3;
  in_ECX[0x4a] = param_4;
  iVar2 = (*pcVar1)(param_1,param_2);
  if (iVar2 == 0) {
    if ((in_ECX[0x45] & 0x800U) != 0) {
      return 0;
    }
    if ((_DAT_026b7b04 & 1) == 0) {
      _DAT_026b7b04 = _DAT_026b7b04 | 1;
      FUN_004397d0();
      _atexit((_func_4879 *)&LAB_01129ba0);
    }
    _DAT_026b77a0 = in_ECX[0x43];
    return 0;
  }
  in_ECX[0x42] = 3;
  while( true ) {
    if (((int *)in_ECX[0x41] != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)in_ECX[0x41] + 0x1c))(), iVar2 == 0)) {
      if ((in_ECX[0x45] & 0xc0000000U) == 0) {
        FUN_00447900(0);
      }
      else if ((in_ECX[0x45] & 0xc0000000U) == 0x40000000) {
        FUN_00447a30(0);
      }
    }
    if (in_ECX[0x42] == 6) break;
    if (in_ECX[0x42] != 4) {
      iVar2 = (**(code **)(*in_ECX + 0x20))();
      if (((iVar2 == -1) || (iVar2 = (**(code **)(*in_ECX + 0x24))(), iVar2 != 0)) &&
         ((in_ECX[0x45] & 0x800U) == 0)) {
        if ((_DAT_026b7b04 & 1) == 0) {
          _DAT_026b7b04 = _DAT_026b7b04 | 1;
          FUN_004397d0();
          _atexit((_func_4879 *)&LAB_01129ba0);
        }
        _DAT_026b77a0 = in_ECX[0x43];
      }
      (**(code **)(*in_ECX + 0x30))();
      return 0;
    }
  }
  (**(code **)(*in_ECX + 0x30))();
  return 1;
}

