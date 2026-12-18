// rea decompile_all
// name: FUN_0053d060
// address: 0x53d060
// body: available
// range: 0x53d060-0x53d16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0053d060(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((((*param_1 != '!') && (iVar1 = strncmp(param_1 + 1,"EVD",3), iVar1 == 0)) &&
      (iVar1 = FUN_00428840(*(undefined2 *)(param_1 + 4)), iVar1 != 0)) &&
     (*param_1 = '!', *(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0)) {
    iVar1 = FUN_0053d050();
    iVar3 = 0;
    *(char **)(param_1 + 0x10) = param_1 + iVar1;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        piVar2 = (int *)FUN_0053d030(iVar3);
        if (*piVar2 != 0) {
          *piVar2 = (int)(param_1 + *piVar2);
        }
        if (piVar2[2] != 0) {
          piVar2[2] = (int)(param_1 + piVar2[2]);
        }
        if (piVar2[4] != 0) {
          piVar2[4] = (int)(param_1 + piVar2[4]);
        }
        if (piVar2[6] != 0) {
          piVar2[6] = (int)(param_1 + piVar2[6]);
        }
        if (piVar2[8] != 0) {
          piVar2[8] = (int)(param_1 + piVar2[8]);
        }
        if (piVar2[10] != 0) {
          piVar2[10] = (int)(param_1 + piVar2[10]);
        }
        if (piVar2[0xc] != 0) {
          piVar2[0xc] = (int)(param_1 + piVar2[0xc]);
        }
        if (piVar2[0xe] != 0) {
          piVar2[0xe] = (int)(param_1 + piVar2[0xe]);
        }
        if (piVar2[0x10] != 0) {
          piVar2[0x10] = (int)(param_1 + piVar2[0x10]);
        }
        if (piVar2[0x12] != 0) {
          piVar2[0x12] = (int)(param_1 + piVar2[0x12]);
        }
        if (piVar2[0x14] != 0) {
          piVar2[0x14] = (int)(param_1 + piVar2[0x14]);
        }
        if (piVar2[0x16] != 0) {
          piVar2[0x16] = (int)(param_1 + piVar2[0x16]);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 8));
    }
  }
  return;
}

