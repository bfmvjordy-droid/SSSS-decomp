// rea decompile_all
// name: FUN_0057e530
// address: 0x57e530
// body: available
// range: 0x57e530-0x57e664 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0057e530(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar2 = *(int *)(in_ECX + 0x698);
  iVar5 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(in_ECX + 0x328);
    do {
      if (*piVar4 != 0) {
        local_8 = 1;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 7;
    } while (iVar5 < iVar2);
  }
  if (iVar2 <= iVar5) {
    return 0;
  }
  piVar4 = (int *)(param_1 + 0x28);
  param_1 = 3;
LAB_0057e590:
  if (piVar4[-1] == 0) {
    iVar6 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(in_ECX + 0x31c);
      do {
        if (((iVar6 != iVar5) && (piVar3[3] != 0)) &&
           ((iVar1 = in_ECX + iVar5 * 0x1c, *piVar4 == *piVar3 - *(int *)(iVar1 + 0x31c) &&
            (piVar4[1] == piVar3[1] - *(int *)(iVar1 + 800))))) goto LAB_0057e638;
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 7;
      } while (iVar6 < iVar2);
    }
  }
  else if ((piVar4[-1] == 1) && (iVar6 = 0, 0 < iVar2)) {
    piVar3 = (int *)(in_ECX + 0x31c);
    do {
      if ((((iVar6 != iVar5) && (piVar3[4] != 0)) &&
          (iVar1 = in_ECX + iVar5 * 0x1c, *piVar4 == *piVar3 - *(int *)(iVar1 + 0x31c))) &&
         (piVar4[1] == piVar3[1] - *(int *)(iVar1 + 800))) goto LAB_0057e638;
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 7;
    } while (iVar6 < iVar2);
  }
  goto LAB_0057e641;
LAB_0057e638:
  local_8 = local_8 + 1;
LAB_0057e641:
  piVar4 = piVar4 + 3;
  param_1 = param_1 + -1;
  if (param_1 == 0) {
    if (local_8 == param_2) {
      return 1;
    }
    return 0;
  }
  goto LAB_0057e590;
}

