// rea decompile_all
// name: FUN_0044b780
// address: 0x44b780
// body: available
// range: 0x44b780-0x44ba00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44b794 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0044b849) */
/* WARNING: Removing unreachable block (ram,0x0044b859) */
/* WARNING: Removing unreachable block (ram,0x0044b862) */
/* WARNING: Removing unreachable block (ram,0x0044b865) */
/* WARNING: Removing unreachable block (ram,0x0044b855) */
/* WARNING: Removing unreachable block (ram,0x0044b873) */
/* WARNING: Removing unreachable block (ram,0x0044b883) */
/* WARNING: Removing unreachable block (ram,0x0044b88e) */
/* WARNING: Removing unreachable block (ram,0x0044b88a) */
/* WARNING: Removing unreachable block (ram,0x0044b87e) */
/* WARNING: Removing unreachable block (ram,0x0044b891) */

void FUN_0044b780(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  if (*(char *)((int)param_3 + 0x55) != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_0044bd40();
  piVar8 = (int *)*param_3;
  if (*(char *)((int)piVar8 + 0x55) == '\0') {
    if (*(char *)(param_3[2] + 0x55) == '\0') {
      piVar8 = (int *)param_3[2];
    }
  }
  else {
    piVar8 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar8 + 0x55) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == param_3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(param_1 + 4) == param_3) {
    if (*(char *)((int)piVar8 + 0x55) == '\0') {
      cVar1 = *(char *)(*piVar8 + 0x55);
      piVar7 = (int *)*piVar8;
      piVar5 = piVar8;
      while (piVar3 = piVar7, cVar1 == '\0') {
        piVar7 = (int *)*piVar3;
        cVar1 = *(char *)((int)piVar7 + 0x55);
        piVar5 = piVar3;
      }
    }
    else {
      piVar5 = piVar6;
    }
    **(undefined4 **)(param_1 + 4) = piVar5;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar8 + 0x55) == '\0') {
      uVar4 = FUN_0044bce0();
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[0x15] == '\x01') {
    if (piVar8 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar7 = piVar6;
        if ((char)piVar8[0x15] != '\x01') break;
        piVar6 = (int *)*piVar7;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar7[2];
          if ((char)piVar6[0x15] == '\0') {
            *(undefined1 *)(piVar6 + 0x15) = 1;
            *(undefined1 *)(piVar7 + 0x15) = 0;
            FUN_0044bc10(param_1);
            piVar6 = (int *)piVar7[2];
          }
          if (*(char *)((int)piVar6 + 0x55) == '\0') {
            if ((*(char *)(*piVar6 + 0x54) == '\x01') && (*(char *)(piVar6[2] + 0x54) == '\x01'))
            goto LAB_0044b967;
            if (*(char *)(piVar6[2] + 0x54) == '\x01') {
              *(undefined1 *)(*piVar6 + 0x54) = 1;
              *(undefined1 *)(piVar6 + 0x15) = 0;
              FUN_0044bc80(param_1);
              piVar6 = (int *)piVar7[2];
            }
            *(char *)(piVar6 + 0x15) = (char)piVar7[0x15];
            *(undefined1 *)(piVar7 + 0x15) = 1;
            *(undefined1 *)(piVar6[2] + 0x54) = 1;
            FUN_0044bc10(param_1);
            break;
          }
        }
        else {
          if ((char)piVar6[0x15] == '\0') {
            *(undefined1 *)(piVar6 + 0x15) = 1;
            *(undefined1 *)(piVar7 + 0x15) = 0;
            FUN_0044bc80(param_1);
            piVar6 = (int *)*piVar7;
          }
          if (*(char *)((int)piVar6 + 0x55) == '\0') {
            if ((*(char *)(piVar6[2] + 0x54) != '\x01') || (*(char *)(*piVar6 + 0x54) != '\x01')) {
              if (*(char *)(*piVar6 + 0x54) == '\x01') {
                *(undefined1 *)(piVar6[2] + 0x54) = 1;
                *(undefined1 *)(piVar6 + 0x15) = 0;
                FUN_0044bc10(param_1);
                piVar6 = (int *)*piVar7;
              }
              *(char *)(piVar6 + 0x15) = (char)piVar7[0x15];
              *(undefined1 *)(piVar7 + 0x15) = 1;
              *(undefined1 *)(*piVar6 + 0x54) = 1;
              FUN_0044bc80(param_1);
              break;
            }
LAB_0044b967:
            *(undefined1 *)(piVar6 + 0x15) = 0;
          }
        }
        piVar6 = (int *)piVar7[1];
        piVar8 = piVar7;
      } while (piVar7 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 0x15) = 1;
  }
  FUN_0044ac50(param_3 + 3);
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

