// rea decompile_all
// name: FUN_007ba3d0
// address: 0x7ba3d0
// body: available
// range: 0x7ba3d0-0x7ba4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007ba3d0(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1 * 0x1c0 + in_ECX;
  if (*(int *)(iVar1 + 0x24) == 0) {
    return 0;
  }
  if (-1 < *(int *)(iVar1 + 0x4c)) {
    return 1;
  }
  if (*(uint *)(in_ECX + 0x2144) < 4) {
    FUN_00732890(*(uint *)(in_ECX + 0x2144));
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(in_ECX + 0x2144);
    *(int *)(in_ECX + 0x2144) = *(int *)(in_ECX + 0x2144) + 1;
    return 1;
  }
  uVar3 = 0;
  piVar4 = (int *)(in_ECX + 0x78);
  do {
    if (((uVar3 != param_1) && (-1 < piVar4[-0xb])) && (*piVar4 != 0)) {
      iVar2 = FUN_00731f20();
      if (iVar2 == 1000) {
        iVar2 = uVar3 * 0x1c0 + in_ECX;
        FUN_00732890(*(undefined4 *)(uVar3 * 0x1c0 + 0x4c + in_ECX));
        *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar2 + 0x4c);
        FUN_00732890(0xffffffff);
        *(undefined4 *)(iVar2 + 0x4c) = 0xffffffff;
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 0x70;
  } while (uVar3 < 0x13);
  return 0;
}

