// rea decompile_all
// name: FUN_00927610
// address: 0x927610
// body: available
// range: 0x927610-0x9276d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00927610(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar2 = param_1;
  if (param_3 == (int *)0x0) {
    param_3 = &local_8;
  }
  *param_3 = -1;
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  iVar6 = *(int *)(param_1 + 0x48);
  piVar1 = *(int **)(param_1 + 0x50);
  iVar5 = 0;
  param_1 = 0;
  if (0 < iVar6) {
    piVar4 = piVar1;
    do {
      if (*piVar4 == 0) {
        piVar1[iVar5 * 6] = param_2;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar5 < iVar6);
    param_1 = iVar5;
  }
  if (param_1 == iVar6) {
    return 7;
  }
  piVar1[param_1 * 6 + 2] = 0x3f800000;
  iVar6 = 0;
  piVar1[param_1 * 6 + 4] = 0;
  piVar1[param_1 * 6 + 5] = 0x80;
  if (0 < *(int *)(iVar2 + 0x40)) {
    iVar5 = *(int *)(iVar2 + 0x44);
    do {
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          iVar5 = iVar5 * iVar6 + iVar3;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(piVar1[param_1 * 6 + 3] + iVar5 * 4) = 0;
          iVar5 = *(int *)(iVar2 + 0x44);
        } while (iVar3 < iVar5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar2 + 0x40));
  }
  *param_3 = param_1;
  return 0;
}

