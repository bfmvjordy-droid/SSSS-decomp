// rea decompile_all
// name: FUN_00e6f7bc
// address: 0xe6f7bc
// body: available
// range: 0xe6f7bc-0xe6f88e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e6f7bc(undefined4 param_1,int param_2)

{
  undefined4 *_Dst;
  void *_Dst_00;
  int iVar1;
  int iVar2;
  size_t _Size;
  
  _Dst = (undefined4 *)FUN_00e6da91(param_1,0x24,"CriUsfDmx",0);
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x24);
    *_Dst = param_1;
    _Dst[2] = param_2;
    _Size = (param_2 + 1) * 0xc;
    *(undefined1 *)((int)_Dst + 5) = 0;
    _Dst[3] = 0;
    _Dst_00 = (void *)FUN_00e6da91(param_1,_Size,"CriUsfDmxOut",0);
    _Dst[4] = _Dst_00;
    if (_Dst_00 != (void *)0x0) {
      memset(_Dst_00,0,_Size);
      *(undefined1 *)((int)_Dst + 6) = 0;
      iVar1 = FUN_00e70974(param_1,0,0x80);
      _Dst[5] = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_00e70974(param_1,0,0x80);
        _Dst[6] = iVar1;
        if (iVar1 != 0) {
          iVar2 = _Dst[2] * 0xc;
          *(int *)(iVar2 + _Dst[4]) = iVar1;
          *(undefined4 *)(_Dst[4] + 4 + iVar2) = 0;
          *(undefined4 *)(_Dst[4] + 8 + iVar2) = 0xffffffff;
          *(undefined1 *)(_Dst + 1) = 1;
          memset(_Dst + 7,0,8);
          return _Dst;
        }
      }
    }
    FUN_00e6f418(_Dst);
  }
  return (undefined4 *)0x0;
}

