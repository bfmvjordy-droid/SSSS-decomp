// rea decompile_all
// name: FUN_00e2e8e0
// address: 0xe2e8e0
// body: available
// range: 0xe2e8e0-0xe2eae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2e8e0(int *param_1,int param_2)

{
  int **ppiVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *local_20;
  int local_1c;
  int *local_c;
  int *local_8;
  int *local_4;
  
  local_1c = 0;
  if (0 < param_2) {
    local_20 = param_1;
    do {
      iVar5 = *local_20;
      if ((iVar5 != 0) && (*(short *)(iVar5 + 6) != 0)) {
        do {
          uVar2 = *(uint *)(iVar5 + 4);
          LOCK();
          uVar4 = *(uint *)(iVar5 + 4);
          if (uVar2 == uVar4) {
            *(uint *)(iVar5 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar4 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar2);
      }
      piVar8 = (int *)*local_20;
      piVar7 = (int *)local_20[1];
      local_4 = (int *)local_20[2];
      iVar5 = local_1c;
      local_c = piVar8;
      local_8 = piVar7;
      if (0 < local_1c) {
        piVar9 = local_20 + -2;
        do {
          if ((*piVar9 <= (int)piVar7) &&
             ((piVar7 != (int *)*piVar9 || (piVar9[1] <= (int)local_4)))) break;
          if (piVar9 + 2 != piVar9 + -1) {
            iVar3 = piVar9[-1];
            if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
              do {
                uVar2 = *(uint *)(iVar3 + 4);
                LOCK();
                uVar4 = *(uint *)(iVar3 + 4);
                if (uVar2 == uVar4) {
                  *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
                  uVar4 = uVar2;
                }
                else {
                }
                UNLOCK();
              } while (uVar4 != uVar2);
              piVar8 = local_c;
            }
            piVar7 = (int *)piVar9[2];
            if ((piVar7 != (int *)0x0) && (*(short *)((int)piVar7 + 6) != 0)) {
              do {
                uVar2 = piVar7[1];
                uVar6 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
                LOCK();
                uVar4 = piVar7[1];
                if (uVar2 == uVar4) {
                  piVar7[1] = uVar6;
                  uVar4 = uVar2;
                }
                else {
                }
                UNLOCK();
              } while (uVar4 != uVar2);
              if ((uVar6 & 0xffff) == 0) {
                (**(code **)(*piVar7 + 0xc))();
              }
              piVar8 = local_c;
            }
            piVar9[2] = iVar3;
            piVar7 = local_8;
          }
          piVar9[3] = *piVar9;
          iVar5 = iVar5 + -1;
          piVar9[4] = piVar9[1];
          piVar9 = piVar9 + -3;
        } while (0 < iVar5);
      }
      ppiVar1 = (int **)(param_1 + iVar5 * 3);
      if (ppiVar1 != &local_c) {
        if ((piVar8 != (int *)0x0) && (*(short *)((int)piVar8 + 6) != 0)) {
          do {
            uVar2 = piVar8[1];
            LOCK();
            uVar4 = piVar8[1];
            if (uVar2 == uVar4) {
              piVar8[1] = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
              uVar4 = uVar2;
            }
            else {
            }
            UNLOCK();
          } while (uVar4 != uVar2);
          piVar7 = local_8;
        }
        if (*ppiVar1 != (int *)0x0) {
          FUN_00536040();
        }
        *ppiVar1 = piVar8;
      }
      ppiVar1[1] = piVar7;
      ppiVar1[2] = local_4;
      if ((piVar8 != (int *)0x0) && (*(short *)((int)piVar8 + 6) != 0)) {
        do {
          uVar2 = piVar8[1];
          uVar6 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar4 = piVar8[1];
          if (uVar2 == uVar4) {
            piVar8[1] = uVar6;
            uVar4 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar2);
        if ((uVar6 & 0xffff) == 0) {
          (**(code **)(*piVar8 + 0xc))();
        }
      }
      local_20 = local_20 + 3;
      local_1c = local_1c + 1;
    } while (local_1c < param_2);
  }
  return;
}

