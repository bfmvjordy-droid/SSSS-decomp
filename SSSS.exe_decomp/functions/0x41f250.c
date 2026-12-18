// rea decompile_all
// name: FUN_0041f250
// address: 0x41f250
// body: available
// range: 0x41f250-0x41f3b6 inclusive
// range: 0x41f3c0-0x41f598 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41f267 to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0041f32c) */
/* WARNING: Removing unreachable block (ram,0x0041f33c) */
/* WARNING: Removing unreachable block (ram,0x0041f348) */
/* WARNING: Removing unreachable block (ram,0x0041f34b) */
/* WARNING: Removing unreachable block (ram,0x0041f338) */
/* WARNING: Removing unreachable block (ram,0x0041f359) */
/* WARNING: Removing unreachable block (ram,0x0041f369) */
/* WARNING: Removing unreachable block (ram,0x0041f374) */
/* WARNING: Removing unreachable block (ram,0x0041f370) */
/* WARNING: Removing unreachable block (ram,0x0041f364) */
/* WARNING: Removing unreachable block (ram,0x0041f377) */

void FUN_0041f250(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(char *)((int)param_3 + 0xa9) != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_00420070();
  piVar7 = (int *)*param_3;
  if (*(char *)((int)piVar7 + 0xa9) == '\0') {
    if (*(char *)(param_3[2] + 0xa9) == '\0') {
      piVar7 = (int *)param_3[2];
    }
  }
  else {
    piVar7 = (int *)param_3[2];
  }
  piVar6 = (int *)param_3[1];
  if (*(char *)((int)piVar7 + 0xa9) == '\0') {
    piVar7[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar6 == param_3) {
    *piVar6 = (int)piVar7;
  }
  else {
    piVar6[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar1 == param_3) {
    if (*(char *)((int)piVar7 + 0xa9) == '\0') {
      piVar4 = (int *)FUN_0041fd30();
    }
    else {
      piVar4 = piVar6;
    }
    *puVar1 = piVar4;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar7 + 0xa9) == '\0') {
      uVar5 = FUN_0041fd10();
      *(undefined4 *)(iVar2 + 8) = uVar5;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_3[0x2a] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar4 = piVar6;
        if ((char)piVar7[0x2a] != '\x01') break;
        piVar6 = (int *)*piVar4;
        if (piVar7 == piVar6) {
          piVar6 = (int *)piVar4[2];
          if ((char)piVar6[0x2a] == '\0') {
            *(undefined1 *)(piVar6 + 0x2a) = 1;
            *(undefined1 *)(piVar4 + 0x2a) = 0;
            FUN_0041fc20(param_1);
            piVar6 = (int *)piVar4[2];
          }
          if (*(char *)((int)piVar6 + 0xa9) == '\0') {
            if ((*(char *)(*piVar6 + 0xa8) == '\x01') && (*(char *)(piVar6[2] + 0xa8) == '\x01'))
            goto LAB_0041f4b2;
            if (*(char *)(piVar6[2] + 0xa8) == '\x01') {
              *(undefined1 *)(*piVar6 + 0xa8) = 1;
              *(undefined1 *)(piVar6 + 0x2a) = 0;
              FUN_0041fca0(param_1);
              piVar6 = (int *)piVar4[2];
            }
            *(char *)(piVar6 + 0x2a) = (char)piVar4[0x2a];
            *(undefined1 *)(piVar4 + 0x2a) = 1;
            *(undefined1 *)(piVar6[2] + 0xa8) = 1;
            FUN_0041fc20(param_1);
            break;
          }
        }
        else {
          if ((char)piVar6[0x2a] == '\0') {
            *(undefined1 *)(piVar6 + 0x2a) = 1;
            *(undefined1 *)(piVar4 + 0x2a) = 0;
            FUN_0041fca0(param_1);
            piVar6 = (int *)*piVar4;
          }
          if (*(char *)((int)piVar6 + 0xa9) == '\0') {
            if ((*(char *)(piVar6[2] + 0xa8) != '\x01') || (*(char *)(*piVar6 + 0xa8) != '\x01')) {
              if (*(char *)(*piVar6 + 0xa8) == '\x01') {
                *(undefined1 *)(piVar6[2] + 0xa8) = 1;
                *(undefined1 *)(piVar6 + 0x2a) = 0;
                FUN_0041fc20(param_1);
                piVar6 = (int *)*piVar4;
              }
              *(char *)(piVar6 + 0x2a) = (char)piVar4[0x2a];
              *(undefined1 *)(piVar4 + 0x2a) = 1;
              *(undefined1 *)(*piVar6 + 0xa8) = 1;
              FUN_0041fca0(param_1);
              break;
            }
LAB_0041f4b2:
            *(undefined1 *)(piVar6 + 0x2a) = 0;
          }
        }
        piVar6 = (int *)piVar4[1];
        piVar7 = piVar4;
      } while (piVar4 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0x2a) = 1;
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

