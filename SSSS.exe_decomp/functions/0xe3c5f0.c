// rea decompile_all
// name: FUN_00e3c5f0
// address: 0xe3c5f0
// body: available
// range: 0xe3c5f0-0xe3c6aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3c5f0(undefined4 *param_1)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  void *_Dst;
  size_t _Size;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar5;
  
  piVar3 = *(int **)(in_ECX + 8);
  uVar1 = (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*piVar3 + 0x14))(uVar1);
  uVar1 = FUN_009bd910();
  pvVar2 = TlsGetValue(DAT_022a13a8);
  _Dst = (void *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(uVar1);
  uVar5 = extraout_ECX;
  if (_Dst != (void *)0x0) {
    _Size = FUN_009bd910();
    memset(_Dst,0,_Size);
    piVar3 = (int *)(**(code **)(*DAT_024804b0 + 0x10))();
    uVar1 = (**(code **)(*(int *)*param_1 + 8))();
    iVar4 = (**(code **)(*piVar3 + 0x20))(uVar1);
    uVar5 = extraout_ECX_00;
    if (iVar4 != 0) {
      FUN_009e9d20(_Dst,0);
      uVar5 = extraout_ECX_01;
    }
  }
  FUN_00e3c1f0(uVar5 & 0xffffff00);
  return;
}

