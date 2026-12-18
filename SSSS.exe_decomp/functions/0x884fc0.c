// rea decompile_all
// name: FUN_00884fc0
// address: 0x884fc0
// body: available
// range: 0x884fc0-0x88508a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00884fc0(int param_1)

{
  int iVar1;
  void *_Dst;
  int in_ECX;
  int iVar2;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  *(int *)(in_ECX + 0x4c) = param_1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  iVar2 = 0;
  if (0 < (int)(*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) & 0xfffffffcU)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x3c) + iVar2 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + iVar2 * 4);
        if (iVar1 != 0) {
          FUN_008205e0();
          FUN_007e9450(iVar1);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2);
  }
  _Dst = *(void **)(in_ECX + 0x3c);
  if (_Dst != *(void **)(in_ECX + 0x40)) {
    memmove(_Dst,*(void **)(in_ECX + 0x40),0);
    *(void **)(in_ECX + 0x40) = _Dst;
  }
  *(int *)(in_ECX + 0x34) =
       *(int *)(*(int *)(in_ECX + 0x4c) + 400) - *(int *)(*(int *)(in_ECX + 0x4c) + 0x18c) >> 2;
  return 0;
}

