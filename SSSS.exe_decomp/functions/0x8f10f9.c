// rea decompile_all
// name: FUN_008f10f9
// address: 0x8f10f9
// body: available
// range: 0x8f10f9-0x8f1241 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f10f9(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    piVar5 = *(int **)(iVar1 + 0x8f4);
    piVar4 = piVar5;
    if (param_1 == *piVar5) {
      piVar3 = piVar5 + 1;
      iVar2 = *piVar3;
      *(int *)(iVar1 + 0x8f4) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x8f8) = 0;
      }
    }
    else {
      while ((piVar4 != (int *)0x0 && (*(int *)piVar4[1] != param_1))) {
        piVar4 = (int *)piVar4[1];
      }
      piVar5 = (int *)piVar4[1];
      piVar3 = piVar5 + 1;
      piVar4[1] = *piVar3;
      if (piVar5 == *(int **)(iVar1 + 0x8f8)) {
        *(int **)(iVar1 + 0x8f8) = piVar4;
      }
    }
    if (piVar5 != (int *)0x0) {
      *piVar3 = 0;
      *(int *)(iVar1 + 0x8fc) = *(int *)(iVar1 + 0x8fc) + -1;
    }
    piVar5 = *(int **)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (piVar5 != (int *)0x0) {
      piVar4 = (int *)*piVar5;
      if (param_1 == *piVar4) {
        piVar6 = piVar4 + 1;
        iVar1 = *piVar6;
        *piVar5 = iVar1;
        if (iVar1 == 0) {
          piVar5[1] = 0;
        }
      }
      else {
        do {
          piVar3 = piVar4;
          if (piVar3 == (int *)0x0) break;
          piVar4 = (int *)piVar3[1];
        } while (*(int *)piVar3[1] != param_1);
        piVar4 = (int *)piVar3[1];
        piVar6 = piVar4 + 1;
        piVar3[1] = *piVar6;
        if (piVar4 == (int *)piVar5[1]) {
          piVar5[1] = (int)piVar3;
        }
      }
      if (piVar4 != (int *)0x0) {
        *piVar6 = 0;
        piVar5[2] = piVar5[2] + -1;
        *piVar4 = 0;
        if (piVar5[4] == 0) {
          piVar5[3] = (int)piVar4;
        }
        else {
          *piVar6 = 0;
          *(int **)(piVar5[4] + 4) = piVar4;
        }
        piVar5[5] = piVar5[5] + 1;
        piVar5[4] = (int)piVar4;
      }
      *(undefined4 *)(param_1 + 8) = 0;
    }
    piVar5 = *(int **)(param_1 + 0xc);
    if (piVar5 != (int *)0x0) {
      piVar4 = (int *)*piVar5;
      if (param_1 == *piVar4) {
        piVar6 = piVar4 + 1;
        iVar1 = *piVar6;
        *piVar5 = iVar1;
        if (iVar1 == 0) {
          piVar5[1] = 0;
        }
      }
      else {
        do {
          piVar3 = piVar4;
          if (piVar3 == (int *)0x0) break;
          piVar4 = (int *)piVar3[1];
        } while (*(int *)piVar3[1] != param_1);
        piVar4 = (int *)piVar3[1];
        piVar6 = piVar4 + 1;
        piVar3[1] = *piVar6;
        if (piVar4 == (int *)piVar5[1]) {
          piVar5[1] = (int)piVar3;
        }
      }
      if (piVar4 != (int *)0x0) {
        *piVar6 = 0;
        piVar5[2] = piVar5[2] + -1;
        *piVar4 = 0;
        if (piVar5[4] == 0) {
          piVar5[3] = (int)piVar4;
        }
        else {
          *piVar6 = 0;
          *(int **)(piVar5[4] + 4) = piVar4;
        }
        piVar5[5] = piVar5[5] + 1;
        piVar5[4] = (int)piVar4;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}

