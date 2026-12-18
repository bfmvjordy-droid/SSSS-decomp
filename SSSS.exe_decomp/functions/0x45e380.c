// rea decompile_all
// name: FUN_0045e380
// address: 0x45e380
// body: available
// range: 0x45e380-0x45e446 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0045e380(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  
  piVar6 = *(int **)(param_1 + 0x1c);
  uVar3 = 0;
  if (piVar6 != (int *)(param_1 + 0x20)) {
    while (piVar6[1] == 0) {
      piVar6 = (int *)piVar6[3];
      if (piVar6 == (int *)(param_1 + 0x20)) {
        return uVar3;
      }
    }
    uVar4 = FUN_0045e8c0();
    if (uVar4 == 0) {
      return 0;
    }
    if (*piVar6 == 0) {
      lVar7 = (ulonglong)uVar4 << 0x20;
    }
    else {
      lVar7 = FUN_004b14b0();
    }
    piVar5 = (int *)((ulonglong)lVar7 >> 0x20);
    uVar3 = (undefined4)lVar7;
    *piVar5 = *piVar6;
    piVar5[1] = 1;
    iVar1 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(iVar1 + 0xc);
    *(int **)(iVar1 + 0xc) = piVar5;
    piVar5[2] = iVar1;
    piVar5[3] = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar5;
    }
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    if (*(uint *)(param_1 + 0x58) < *(uint *)(param_1 + 0x54)) {
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x54);
    }
    if (piVar6[1] == 1) {
      iVar1 = piVar6[2];
      iVar2 = piVar6[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xc) = iVar2;
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar6[2] = 0;
      piVar6[3] = 0;
      return uVar3;
    }
    *piVar6 = *piVar6 + 0xb0;
    piVar6[1] = piVar6[1] + -1;
  }
  return uVar3;
}

