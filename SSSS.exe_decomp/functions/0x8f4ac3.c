// rea decompile_all
// name: FUN_008f4ac3
// address: 0x8f4ac3
// body: available
// range: 0x8f4ac3-0x8f4bf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f4ac3(char *param_1,int *param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar3 = (int)param_1;
  iVar6 = *(int *)((int)param_1 + 0x58);
  if (iVar6 == 1) {
    pcVar5 = (char *)FUN_008cef5d(*(undefined4 *)((int)param_1 + 0x5c));
    sVar4 = FUN_008cf826(*(undefined4 *)((int)param_1 + 0x5c),*(undefined4 *)((int)param_1 + 0x60));
    param_1 = pcVar5;
  }
  else if (iVar6 == 2) {
    pcVar5 = (char *)FUN_008cef5d(*(undefined4 *)((int)param_1 + 0x5c));
    sVar4 = FUN_008cf87e(*(undefined4 *)((int)param_1 + 0x5c),*(undefined4 *)((int)param_1 + 0x60));
    param_1 = pcVar5;
  }
  else {
    if (iVar6 != 3) goto LAB_008f4bd1;
    pcVar5 = (char *)FUN_008cef5d(*(undefined4 *)((int)param_1 + 0x5c));
    sVar4 = *(short *)((int)param_1 + 0x60);
    param_1 = pcVar5;
  }
  if (((param_1 != (char *)0x0) && (sVar4 != -1)) &&
     ((param_3 == (char *)0x0 ||
      ((iVar6 = strcmp(param_1,param_3), iVar6 == 0 && (sVar4 == (short)param_4)))))) {
    piVar1 = *(int **)(iVar3 + 0x70);
    if (piVar1 != (int *)0x0) {
      iVar6 = iVar3 + 0x68;
      if (iVar6 == *piVar1) {
        *piVar1 = *(int *)(*piVar1 + 4);
        if (**(int **)(iVar3 + 0x70) == 0) {
          (*(int **)(iVar3 + 0x70))[1] = 0;
        }
      }
      else {
        iVar7 = *piVar1;
        if (*piVar1 != 0) {
          do {
            iVar2 = *(int *)(iVar7 + 4);
            if (iVar2 == iVar6) break;
            iVar7 = iVar2;
          } while (iVar2 != 0);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(*(int *)(iVar7 + 4) + 4);
            if (iVar6 == *(int *)(*(int *)(iVar3 + 0x70) + 4)) {
              *(int *)(*(int *)(iVar3 + 0x70) + 4) = iVar7;
            }
          }
        }
      }
      *(undefined4 *)(iVar3 + 0x6c) = 0;
      piVar1 = (int *)(*(int *)(iVar3 + 0x70) + 8);
      *piVar1 = *piVar1 + -1;
    }
    iVar6 = iVar3 + 0x68;
    if (param_2[1] == 0) {
      *param_2 = iVar6;
    }
    else {
      *(undefined4 *)(iVar3 + 0x6c) = 0;
      *(int *)(param_2[1] + 4) = iVar6;
    }
    param_2[2] = param_2[2] + 1;
    param_2[1] = iVar6;
    *(int **)(iVar3 + 0x70) = param_2;
  }
LAB_008f4bd1:
  for (puVar8 = *(undefined4 **)(iVar3 + 0x38); puVar8 != (undefined4 *)0x0;
      puVar8 = (undefined4 *)puVar8[1]) {
    FUN_008f4ac3(*puVar8,param_2,param_3,param_4);
  }
  return;
}

