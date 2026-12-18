// rea decompile_all
// name: FUN_004b0e50
// address: 0x4b0e50
// body: available
// range: 0x4b0e50-0x4b0f2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b0e50(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = param_1;
  if ((param_1 == (int *)0x0) || (piVar1 = (int *)param_1[7], piVar1 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if ((param_1[1] == 0) && ((uint)piVar1[0xf] < 8)) {
    return 0xfffffffb;
  }
  if (*piVar1 != 0x1d) {
    uVar3 = piVar1[0xf] & 7;
    piVar1[0xe] = piVar1[0xe] << (sbyte)uVar3;
    uVar3 = piVar1[0xf] - uVar3;
    iVar4 = 0;
    *piVar1 = 0x1d;
    piVar1[0xf] = uVar3;
    if (7 < uVar3) {
      uVar5 = piVar1[0xe];
      do {
        uVar3 = uVar3 - 8;
        *(char *)((int)&param_1 + iVar4) = (char)piVar1[0xe];
        uVar5 = uVar5 >> 8;
        iVar4 = iVar4 + 1;
        piVar1[0xe] = uVar5;
        piVar1[0xf] = uVar3;
      } while (7 < uVar3);
    }
    piVar1[0x1a] = 0;
    FUN_004b0df0(piVar1 + 0x1a,iVar4);
  }
  iVar4 = FUN_004b0df0(piVar1 + 0x1a,piVar2[1]);
  piVar2[2] = piVar2[2] + iVar4;
  piVar2[1] = piVar2[1] - iVar4;
  *piVar2 = *piVar2 + iVar4;
  iVar4 = piVar2[2];
  if (piVar1[0x1a] == 4) {
    param_1 = (int *)piVar2[5];
    FUN_004af570();
    piVar2[2] = iVar4;
    piVar2[5] = (int)param_1;
    *piVar1 = 0xb;
    return 0;
  }
  return 0xfffffffd;
}

