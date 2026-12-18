// rea decompile_all
// name: FUN_00427e10
// address: 0x427e10
// body: available
// range: 0x427e10-0x427ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00427e10(int param_1,int param_2)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *_Dst;
  int unaff_ESI;
  
  if (*(int *)(*(int *)(unaff_ESI + 0x10) + 4) != 0) {
    *(undefined4 *)(unaff_ESI + 0xb4) = 1;
    piVar1 = (int *)FUN_00497a70();
    _Src = (void *)**(undefined4 **)(param_1 + 0x2c);
    _Dst = *(undefined4 **)(unaff_ESI + 0x20);
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 == 0) {
      iVar2 = 0;
      if (0 < *(int *)(unaff_ESI + 0x44)) {
        do {
          iVar3 = (**(code **)(*piVar1 + 4))(iVar2);
          if (iVar3 < 0) {
            if (param_2 != 1) {
              *_Dst = 0;
              _Dst[1] = 0;
            }
          }
          else {
            memcpy(_Dst,(void *)(iVar3 * 0x40 + (int)_Src),0x40);
          }
          iVar2 = iVar2 + 1;
          _Dst = _Dst + 0x10;
        } while (iVar2 < *(int *)(unaff_ESI + 0x44));
      }
    }
    else {
      memcpy(_Dst,_Src,*(int *)(unaff_ESI + 0x44) << 6);
    }
    FUN_004261b0(unaff_ESI);
    FUN_00426db0();
  }
  return;
}

