// rea decompile_all
// name: FUN_00e6edf5
// address: 0xe6edf5
// body: available
// range: 0xe6edf5-0xe6eea1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00e6edf5(uint param_1,uint param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *local_18;
  
  iVar1 = param_1;
  piVar4 = (int *)(param_2 * 0x28 + *(int *)(param_1 + 0x34));
  if ((*(char *)((int)piVar4 + 9) == '\0') || (*piVar4 != 10)) {
    param_2 = 0xffffffff;
  }
  else {
    param_1 = 0;
    piVar4 = (int *)(iVar1 + 0x38);
    do {
      if (*piVar4 == param_2) break;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 2;
    } while (param_1 < 4);
    if (param_1 < 4) {
      uVar2 = FUN_00e6ec7a(iVar1,param_1,param_3);
      return uVar2;
    }
    param_2 = 0;
    if (*(int *)(iVar1 + 0x30) != 0) {
      do {
        FUN_00e6e757();
        iVar3 = strcmp(param_3,local_18);
        if (iVar3 == 0) {
          return param_2;
        }
        param_2 = param_2 + 1;
      } while (param_2 < *(uint *)(iVar1 + 0x30));
    }
  }
  return param_2;
}

