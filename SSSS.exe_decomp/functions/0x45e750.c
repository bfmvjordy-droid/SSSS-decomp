// rea decompile_all
// name: FUN_0045e750
// address: 0x45e750
// body: available
// range: 0x45e750-0x45e76c inclusive
// range: 0x45e770-0x45e816 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0045e750(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EDI;
  int local_8;
  
  piVar4 = *(int **)(unaff_EDI + 0x1c);
  local_8 = 0;
  if (piVar4 != (int *)(unaff_EDI + 0x20)) {
    while ((uint)piVar4[1] < param_1) {
      piVar4 = (int *)piVar4[3];
      if (piVar4 == (int *)(unaff_EDI + 0x20)) {
        return 0;
      }
    }
    piVar3 = (int *)FUN_0045e980();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    local_8 = *piVar4;
    *piVar3 = local_8;
    piVar3[1] = param_1;
    iVar1 = *(int *)(unaff_EDI + 0x48);
    iVar2 = *(int *)(iVar1 + 0xc);
    *(int **)(iVar1 + 0xc) = piVar3;
    piVar3[2] = iVar1;
    piVar3[3] = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar3;
    }
    *(int *)(unaff_EDI + 0x54) = *(int *)(unaff_EDI + 0x54) + param_1;
    if (*(uint *)(unaff_EDI + 0x58) < *(uint *)(unaff_EDI + 0x54)) {
      *(uint *)(unaff_EDI + 0x58) = *(uint *)(unaff_EDI + 0x54);
    }
    if (piVar4[1] == param_1) {
      iVar1 = piVar4[2];
      iVar2 = piVar4[3];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xc) = iVar2;
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      return local_8;
    }
    *piVar4 = *piVar4 + param_1 * 0x40;
    piVar4[1] = piVar4[1] - param_1;
  }
  return local_8;
}

