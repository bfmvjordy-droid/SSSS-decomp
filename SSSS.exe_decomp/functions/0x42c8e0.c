// rea decompile_all
// name: FUN_0042c8e0
// address: 0x42c8e0
// body: available
// range: 0x42c8e0-0x42ca1c inclusive
// range: 0x42ca20-0x42cb54 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42c8f4 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0042c9a4) */
/* WARNING: Removing unreachable block (ram,0x0042c9b4) */
/* WARNING: Removing unreachable block (ram,0x0042c9bd) */
/* WARNING: Removing unreachable block (ram,0x0042c9c0) */
/* WARNING: Removing unreachable block (ram,0x0042c9b0) */
/* WARNING: Removing unreachable block (ram,0x0042c9ce) */
/* WARNING: Removing unreachable block (ram,0x0042c9de) */
/* WARNING: Removing unreachable block (ram,0x0042c9e9) */
/* WARNING: Removing unreachable block (ram,0x0042c9e5) */
/* WARNING: Removing unreachable block (ram,0x0042c9d9) */
/* WARNING: Removing unreachable block (ram,0x0042c9ec) */

void FUN_0042c8e0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(char *)((int)param_3 + 0x19) != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_0042d350();
  piVar6 = (int *)*param_3;
  if (*(char *)((int)piVar6 + 0x19) == '\0') {
    if (*(char *)(param_3[2] + 0x19) == '\0') {
      piVar6 = (int *)param_3[2];
    }
  }
  else {
    piVar6 = (int *)param_3[2];
  }
  piVar5 = (int *)param_3[1];
  if (*(char *)((int)piVar6 + 0x19) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_3) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar1 == param_3) {
    if (*(char *)((int)piVar6 + 0x19) == '\0') {
      piVar3 = (int *)FUN_0042d0c0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar6 + 0x19) == '\0') {
      uVar4 = FUN_0042d0a0();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_3[6] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[6] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar3 + 6) = 0;
            FUN_0042cf00(param_1);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(*piVar5 + 0x18) == '\x01') && (*(char *)(piVar5[2] + 0x18) == '\x01'))
            goto LAB_0042cac7;
            if (*(char *)(piVar5[2] + 0x18) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x18) = 1;
              *(undefined1 *)(piVar5 + 6) = 0;
              FUN_0042cf80(param_1);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 6) = (char)piVar3[6];
            *(undefined1 *)(piVar3 + 6) = 1;
            *(undefined1 *)(piVar5[2] + 0x18) = 1;
            FUN_0042cf00(param_1);
            break;
          }
        }
        else {
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar3 + 6) = 0;
            FUN_0042cf80(param_1);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(piVar5[2] + 0x18) != '\x01') || (*(char *)(*piVar5 + 0x18) != '\x01')) {
              if (*(char *)(*piVar5 + 0x18) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x18) = 1;
                *(undefined1 *)(piVar5 + 6) = 0;
                FUN_0042cf00(param_1);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 6) = (char)piVar3[6];
              *(undefined1 *)(piVar3 + 6) = 1;
              *(undefined1 *)(*piVar5 + 0x18) = 1;
              FUN_0042cf80(param_1);
              break;
            }
LAB_0042cac7:
            *(undefined1 *)(piVar5 + 6) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 6) = 1;
  }
  if ((&DAT_02480db0)[(uint)param_3 >> 0x10] == '\0') {
    FUN_00402b90(param_3);
  }
  else {
    FUN_00402af0(param_3);
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = param_3;
  return;
}

