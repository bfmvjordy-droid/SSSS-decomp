// rea decompile_all
// name: FUN_0040ab30
// address: 0x40ab30
// body: available
// range: 0x40ab30-0x40ade2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ab44 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0040abf9) */
/* WARNING: Removing unreachable block (ram,0x0040ac09) */
/* WARNING: Removing unreachable block (ram,0x0040ac12) */
/* WARNING: Removing unreachable block (ram,0x0040ac15) */
/* WARNING: Removing unreachable block (ram,0x0040ac05) */
/* WARNING: Removing unreachable block (ram,0x0040ac23) */
/* WARNING: Removing unreachable block (ram,0x0040ac33) */
/* WARNING: Removing unreachable block (ram,0x0040ac3e) */
/* WARNING: Removing unreachable block (ram,0x0040ac3a) */
/* WARNING: Removing unreachable block (ram,0x0040ac2e) */
/* WARNING: Removing unreachable block (ram,0x0040ac41) */

void FUN_0040ab30(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  if (*(char *)((int)param_3 + 0x2d) != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_0040bba0();
  piVar9 = (int *)*param_3;
  if (*(char *)((int)piVar9 + 0x2d) == '\0') {
    if (*(char *)(param_3[2] + 0x2d) == '\0') {
      piVar9 = (int *)param_3[2];
    }
  }
  else {
    piVar9 = (int *)param_3[2];
  }
  piVar7 = (int *)param_3[1];
  if (*(char *)((int)piVar9 + 0x2d) == '\0') {
    piVar9[1] = (int)piVar7;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar9;
  }
  else if ((int *)*piVar7 == param_3) {
    *piVar7 = (int)piVar9;
  }
  else {
    piVar7[2] = (int)piVar9;
  }
  if ((int *)**(undefined4 **)(param_1 + 4) == param_3) {
    if (*(char *)((int)piVar9 + 0x2d) == '\0') {
      cVar1 = *(char *)(*piVar9 + 0x2d);
      piVar8 = (int *)*piVar9;
      piVar6 = piVar9;
      while (piVar4 = piVar8, cVar1 == '\0') {
        piVar8 = (int *)*piVar4;
        cVar1 = *(char *)((int)piVar8 + 0x2d);
        piVar6 = piVar4;
      }
    }
    else {
      piVar6 = piVar7;
    }
    **(undefined4 **)(param_1 + 4) = piVar6;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar9 + 0x2d) == '\0') {
      uVar5 = FUN_0040b810();
      *(undefined4 *)(iVar2 + 8) = uVar5;
    }
    else {
      *(int **)(iVar2 + 8) = piVar7;
    }
  }
  if ((char)param_3[0xb] == '\x01') {
    if (piVar9 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar8 = piVar7;
        if ((char)piVar9[0xb] != '\x01') break;
        piVar7 = (int *)*piVar8;
        if (piVar9 == piVar7) {
          piVar7 = (int *)piVar8[2];
          if ((char)piVar7[0xb] == '\0') {
            *(undefined1 *)(piVar7 + 0xb) = 1;
            *(undefined1 *)(piVar8 + 0xb) = 0;
            FUN_0040b740(param_1);
            piVar7 = (int *)piVar8[2];
          }
          if (*(char *)((int)piVar7 + 0x2d) == '\0') {
            if ((*(char *)(*piVar7 + 0x2c) == '\x01') && (*(char *)(piVar7[2] + 0x2c) == '\x01'))
            goto LAB_0040ad17;
            if (*(char *)(piVar7[2] + 0x2c) == '\x01') {
              *(undefined1 *)(*piVar7 + 0x2c) = 1;
              *(undefined1 *)(piVar7 + 0xb) = 0;
              FUN_0040b7b0(param_1);
              piVar7 = (int *)piVar8[2];
            }
            *(char *)(piVar7 + 0xb) = (char)piVar8[0xb];
            *(undefined1 *)(piVar8 + 0xb) = 1;
            *(undefined1 *)(piVar7[2] + 0x2c) = 1;
            FUN_0040b740(param_1);
            break;
          }
        }
        else {
          if ((char)piVar7[0xb] == '\0') {
            *(undefined1 *)(piVar7 + 0xb) = 1;
            *(undefined1 *)(piVar8 + 0xb) = 0;
            FUN_0040b7b0(param_1);
            piVar7 = (int *)*piVar8;
          }
          if (*(char *)((int)piVar7 + 0x2d) == '\0') {
            if ((*(char *)(piVar7[2] + 0x2c) != '\x01') || (*(char *)(*piVar7 + 0x2c) != '\x01')) {
              if (*(char *)(*piVar7 + 0x2c) == '\x01') {
                *(undefined1 *)(piVar7[2] + 0x2c) = 1;
                *(undefined1 *)(piVar7 + 0xb) = 0;
                FUN_0040b740(param_1);
                piVar7 = (int *)*piVar8;
              }
              *(char *)(piVar7 + 0xb) = (char)piVar8[0xb];
              *(undefined1 *)(piVar8 + 0xb) = 1;
              *(undefined1 *)(*piVar7 + 0x2c) = 1;
              FUN_0040b7b0(param_1);
              break;
            }
LAB_0040ad17:
            *(undefined1 *)(piVar7 + 0xb) = 0;
          }
        }
        piVar7 = (int *)piVar8[1];
        piVar9 = piVar8;
      } while (piVar8 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar9 + 0xb) = 1;
  }
  if (0xf < (uint)param_3[8]) {
    uVar3 = param_3[3];
    if ((&DAT_02480db0)[uVar3 >> 0x10] == '\0') {
      FUN_00402b90(uVar3);
    }
    else {
      FUN_00402af0(uVar3);
    }
  }
  param_3[8] = 0xf;
  param_3[7] = 0;
  *(undefined1 *)(param_3 + 3) = 0;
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

