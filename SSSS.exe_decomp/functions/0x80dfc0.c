// rea decompile_all
// name: FUN_0080dfc0
// address: 0x80dfc0
// body: available
// range: 0x80dfc0-0x80e0f9 inclusive
// range: 0x80e100-0x80e215 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x80dfda to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0080e081) */
/* WARNING: Removing unreachable block (ram,0x0080e091) */
/* WARNING: Removing unreachable block (ram,0x0080e09a) */
/* WARNING: Removing unreachable block (ram,0x0080e09d) */
/* WARNING: Removing unreachable block (ram,0x0080e08d) */
/* WARNING: Removing unreachable block (ram,0x0080e0ab) */
/* WARNING: Removing unreachable block (ram,0x0080e0bb) */
/* WARNING: Removing unreachable block (ram,0x0080e0c6) */
/* WARNING: Removing unreachable block (ram,0x0080e0c2) */
/* WARNING: Removing unreachable block (ram,0x0080e0b6) */
/* WARNING: Removing unreachable block (ram,0x0080e0c9) */

void FUN_0080dfc0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  if (*(char *)((int)param_2 + 0x15) != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_00808ea0();
  piVar5 = (int *)*param_2;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar5 = (int *)param_2[2];
    }
  }
  else {
    piVar5 = (int *)param_2[2];
  }
  piVar4 = (int *)param_2[1];
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar5[1] = (int)piVar4;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar4 == param_2) {
    *piVar4 = (int)piVar5;
  }
  else {
    piVar4[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(in_ECX + 4) == param_2) {
    if (*(char *)((int)piVar5 + 0x15) == '\0') {
      piVar2 = (int *)FUN_00808b00(piVar5);
    }
    else {
      piVar2 = piVar4;
    }
    **(undefined4 **)(in_ECX + 4) = piVar2;
  }
  iVar1 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar1 + 8) == param_2) {
    if (*(char *)((int)piVar5 + 0x15) == '\0') {
      uVar3 = FUN_00808ae0(piVar5);
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
    else {
      *(int **)(iVar1 + 8) = piVar4;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar5 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar2 = piVar4;
        if ((char)piVar5[5] != '\x01') break;
        piVar4 = (int *)*piVar2;
        if (piVar5 == piVar4) {
          piVar4 = (int *)piVar2[2];
          if ((char)piVar4[5] == '\0') {
            *(undefined1 *)(piVar4 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_0080ced0(piVar2);
            piVar4 = (int *)piVar2[2];
          }
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            if ((*(char *)(*piVar4 + 0x14) == '\x01') && (*(char *)(piVar4[2] + 0x14) == '\x01'))
            goto LAB_0080e1a1;
            if (*(char *)(piVar4[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar4 + 0x14) = 1;
              *(undefined1 *)(piVar4 + 5) = 0;
              FUN_0080b4e0(piVar4);
              piVar4 = (int *)piVar2[2];
            }
            *(char *)(piVar4 + 5) = (char)piVar2[5];
            *(undefined1 *)(piVar2 + 5) = 1;
            *(undefined1 *)(piVar4[2] + 0x14) = 1;
            FUN_0080ced0(piVar2);
            break;
          }
        }
        else {
          if ((char)piVar4[5] == '\0') {
            *(undefined1 *)(piVar4 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_0080b4e0(piVar2);
            piVar4 = (int *)*piVar2;
          }
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            if ((*(char *)(piVar4[2] + 0x14) != '\x01') || (*(char *)(*piVar4 + 0x14) != '\x01')) {
              if (*(char *)(*piVar4 + 0x14) == '\x01') {
                *(undefined1 *)(piVar4[2] + 0x14) = 1;
                *(undefined1 *)(piVar4 + 5) = 0;
                FUN_0080ced0(piVar4);
                piVar4 = (int *)*piVar2;
              }
              *(char *)(piVar4 + 5) = (char)piVar2[5];
              *(undefined1 *)(piVar2 + 5) = 1;
              *(undefined1 *)(*piVar4 + 0x14) = 1;
              FUN_0080b4e0(piVar2);
              break;
            }
LAB_0080e1a1:
            *(undefined1 *)(piVar4 + 5) = 0;
          }
        }
        piVar4 = (int *)piVar2[1];
        piVar5 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar5 + 5) = 1;
  }
  FUN_00404200(param_2);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  return;
}

