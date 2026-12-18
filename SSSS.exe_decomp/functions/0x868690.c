// rea decompile_all
// name: FUN_00868690
// address: 0x868690
// body: available
// range: 0x868690-0x8686ec inclusive
// range: 0x8686f0-0x86874d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00868690(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  
  if ((((*(uint *)(param_2 + 4) < 0x10) || (*(uint *)(param_2 + 8) < 0x10)) ||
      (*(int *)(param_2 + 0x10) < 1)) || (7 < *(int *)(param_2 + 0x10))) {
    return 0x80070057;
  }
  if ((*(char *)(param_2 + 0x6d) == '\0') && (*(int *)(param_2 + 0x1c) < 0)) {
    if (*(int *)(param_2 + 0x20) < 0) {
      return 0x80070057;
    }
    if (*(int *)(param_2 + 0x24) < 0) {
      return 0x80070057;
    }
    bVar3 = false;
    iVar6 = 1;
    piVar5 = (int *)(param_2 + 0x2c);
    iVar4 = *(int *)(param_2 + 0x20);
    local_c = *(int *)(param_2 + 0x24);
    do {
      iVar1 = piVar5[-1];
      iVar2 = *piVar5;
      if (iVar1 < 0) {
        if (-1 < iVar2) {
          return 0x80070057;
        }
LAB_00868703:
        if (-1 < iVar1) {
          return 0x80070057;
        }
        bVar3 = true;
      }
      else {
        if (iVar2 < 0) goto LAB_00868703;
        if (bVar3) {
          return 0x80070057;
        }
        if ((iVar1 <= iVar4) && (iVar2 <= local_c)) {
          return 0x80070057;
        }
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 2;
      iVar4 = iVar1;
      local_c = iVar2;
    } while (iVar6 < 7);
  }
  if ((*(char *)(param_2 + 0x65) == '\0') || (param_1 != 0)) {
    return 0;
  }
  return 0x80070057;
}

