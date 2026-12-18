// rea decompile_all
// name: FUN_008c1c80
// address: 0x8c1c80
// body: available
// range: 0x8c1c80-0x8c1d89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c1c80(ushort *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  if ((*(ushort *)(unaff_ESI + 0x2c) <= *param_1) || (*(ushort *)(unaff_ESI + 0x50) <= param_1[2]))
  {
    if (*(char *)(unaff_ESI + 0x231) == '\0') {
      param_1[0] = 0;
      param_1[1] = 0;
      return;
    }
    *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
    return;
  }
  if ((*(byte *)(unaff_ESI + 0x170) & 1) != 0) {
    uVar3 = (**(code **)(unaff_ESI + 0x23c))();
    *(undefined4 *)param_1 = uVar3;
    return;
  }
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x38) + (uint)*param_1 * 8);
  piVar2 = (int *)(*(int *)(unaff_ESI + 0x5c) + (uint)param_1[2] * 8);
  if (*(int *)(unaff_ESI + 0xdc) == *(int *)(unaff_ESI + 0xe0)) {
    uVar3 = (**(code **)(unaff_ESI + 0x240))();
    uVar3 = FUN_0088f110(uVar3,*(undefined4 *)(unaff_ESI + 0xdc));
    *(undefined4 *)param_1 = uVar3;
    return;
  }
  FUN_0088f110(*piVar1 - *piVar2,*(int *)(unaff_ESI + 0xdc));
  FUN_0088f110(piVar1[1] - piVar2[1],*(undefined4 *)(unaff_ESI + 0xe0));
  uVar3 = (**(code **)(unaff_ESI + 0x240))();
  *(undefined4 *)param_1 = uVar3;
  return;
}

