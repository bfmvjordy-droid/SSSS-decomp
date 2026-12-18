// rea decompile_all
// name: FUN_007d5a20
// address: 0x7d5a20
// body: available
// range: 0x7d5a20-0x7d5acd inclusive
// range: 0x7d5ad0-0x7d5b99 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d5a20(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  
  if ((((*param_1 != '!') && (iVar1 = strncmp(param_1 + 1,"CMS",3), iVar1 == 0)) &&
      (iVar1 = FUN_00428840(*(undefined2 *)(param_1 + 4)), iVar1 != 0)) &&
     (*param_1 = '!', *(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0)) {
    iVar1 = FUN_007d5a10();
    *(char **)(param_1 + 0x10) = param_1 + iVar1;
    local_c = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar1 = FUN_006adea0(local_c);
        if (*(int *)(iVar1 + 0x10) != 0) {
          iVar2 = FUN_007d5a00();
          *(char **)(iVar1 + 0x10) = param_1 + iVar2;
          local_8 = 0;
          if (0 < *(int *)(iVar1 + 0xc)) {
            do {
              piVar3 = (int *)FUN_006ade80(local_8);
              iVar2 = 6;
              piVar5 = piVar3;
              do {
                if (*piVar5 != 0 || piVar5[1] != 0) {
                  iVar4 = FUN_005205c0();
                  *piVar5 = (int)(param_1 + iVar4);
                }
                piVar5 = piVar5 + 2;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              piVar5 = piVar3 + 0xc;
              iVar2 = 0x11;
              do {
                if (*piVar5 != 0 || piVar5[1] != 0) {
                  iVar4 = FUN_005205c0();
                  *piVar5 = (int)(param_1 + iVar4);
                }
                piVar5 = piVar5 + 2;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              if (piVar3[0x2e] != 0 || piVar3[0x2f] != 0) {
                iVar2 = FUN_005205c0();
                piVar3[0x2e] = (int)(param_1 + iVar2);
              }
              if (piVar3[0x30] != 0 || piVar3[0x31] != 0) {
                iVar2 = FUN_005205c0();
                piVar3[0x30] = (int)(param_1 + iVar2);
              }
              local_8 = local_8 + 1;
            } while (local_8 < *(int *)(iVar1 + 0xc));
          }
        }
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 8));
    }
  }
  return;
}

