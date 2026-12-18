// rea decompile_all
// name: FUN_0077b950
// address: 0x77b950
// body: available
// range: 0x77b950-0x77baec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0077b950(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (((*param_1 != '!') && (iVar2 = strncmp(param_1 + 1,"FST",3), iVar2 == 0)) &&
     (iVar2 = FUN_00428840(*(undefined2 *)(param_1 + 4)), iVar2 != 0)) {
    *param_1 = '!';
    cVar1 = FUN_0077b880();
    if (cVar1 != '\0') {
      iVar2 = FUN_0077b870();
      iVar5 = 0;
      *(char **)(param_1 + 0x10) = param_1 + iVar2;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          iVar2 = FUN_0077b850(iVar5);
          cVar1 = FUN_00503180();
          if (cVar1 != '\0') {
            iVar3 = FUN_005205c0();
            *(char **)(iVar2 + 0x10) = param_1 + iVar3;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 8));
      }
    }
    cVar1 = FUN_0077b8b0();
    if (cVar1 != '\0') {
      iVar2 = FUN_0077b8a0();
      *(char **)(param_1 + 0x20) = param_1 + iVar2;
      if (0 < *(int *)(param_1 + 0x18)) {
        iVar2 = 0;
        do {
          uVar4 = FUN_0077b890(iVar2);
          FUN_0077b8f0(param_1,uVar4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x18));
      }
    }
    cVar1 = FUN_0077b8b0();
    if (cVar1 != '\0') {
      iVar2 = FUN_0077b8a0();
      iVar5 = 0;
      *(char **)(param_1 + 0x30) = param_1 + iVar2;
      if (0 < *(int *)(param_1 + 0x28)) {
        do {
          uVar4 = FUN_0077b890(iVar5);
          FUN_0077b8f0(param_1,uVar4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x28));
      }
    }
    cVar1 = FUN_0077b8b0();
    if (cVar1 != '\0') {
      iVar2 = FUN_0077b8a0();
      iVar5 = 0;
      *(char **)(param_1 + 0x40) = param_1 + iVar2;
      if (0 < *(int *)(param_1 + 0x38)) {
        do {
          uVar4 = FUN_0077b890(iVar5);
          FUN_0077b8f0(param_1,uVar4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x38));
      }
    }
    cVar1 = FUN_0077b8e0();
    if (cVar1 != '\0') {
      iVar2 = FUN_0077b8d0();
      iVar5 = 0;
      *(char **)(param_1 + 0x50) = param_1 + iVar2;
      if (0 < *(int *)(param_1 + 0x48)) {
        do {
          iVar2 = FUN_0077b8c0(iVar5);
          cVar1 = FUN_0077b840();
          if (cVar1 != '\0') {
            iVar3 = FUN_0077b830();
            *(char **)(iVar2 + 8) = param_1 + iVar3;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x48));
      }
    }
  }
  return;
}

