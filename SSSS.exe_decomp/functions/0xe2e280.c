// rea decompile_all
// name: FUN_00e2e280
// address: 0xe2e280
// body: available
// range: 0xe2e280-0xe2e30c inclusive
// range: 0xe2e310-0xe2e493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2e280(void)

{
  int **ppiVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *local_28;
  int local_24;
  int *local_c;
  int *local_8;
  int *local_4;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  piVar3 = *(int **)(in_ECX + 0x18);
  local_24 = 0;
  if (0 < iVar2) {
    local_28 = piVar3;
    do {
      iVar7 = *local_28;
      if ((iVar7 != 0) && (*(short *)(iVar7 + 6) != 0)) {
        do {
          uVar4 = *(uint *)(iVar7 + 4);
          LOCK();
          uVar6 = *(uint *)(iVar7 + 4);
          if (uVar4 == uVar6) {
            *(uint *)(iVar7 + 4) = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
            uVar6 = uVar4;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar4);
      }
      local_4 = (int *)local_28[2];
      piVar10 = (int *)*local_28;
      piVar9 = (int *)local_28[1];
      iVar7 = local_24;
      local_c = piVar10;
      local_8 = piVar9;
      if (0 < local_24) {
        piVar11 = local_28 + -2;
        do {
          if ((*piVar11 <= (int)piVar9) &&
             ((piVar9 != (int *)*piVar11 || (piVar11[1] <= (int)local_4)))) break;
          if (piVar11 + 2 != piVar11 + -1) {
            iVar5 = piVar11[-1];
            if ((iVar5 != 0) && (*(short *)(iVar5 + 6) != 0)) {
              do {
                uVar4 = *(uint *)(iVar5 + 4);
                LOCK();
                uVar6 = *(uint *)(iVar5 + 4);
                if (uVar4 == uVar6) {
                  *(uint *)(iVar5 + 4) = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
                  uVar6 = uVar4;
                }
                else {
                }
                UNLOCK();
              } while (uVar6 != uVar4);
              piVar10 = local_c;
            }
            piVar9 = (int *)piVar11[2];
            if ((piVar9 != (int *)0x0) && (*(short *)((int)piVar9 + 6) != 0)) {
              do {
                uVar4 = piVar9[1];
                uVar8 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
                LOCK();
                uVar6 = piVar9[1];
                if (uVar4 == uVar6) {
                  piVar9[1] = uVar8;
                  uVar6 = uVar4;
                }
                else {
                }
                UNLOCK();
              } while (uVar6 != uVar4);
              if ((uVar8 & 0xffff) == 0) {
                (**(code **)(*piVar9 + 0xc))();
              }
              piVar10 = local_c;
            }
            piVar11[2] = iVar5;
            piVar9 = local_8;
          }
          piVar11[3] = *piVar11;
          iVar7 = iVar7 + -1;
          piVar11[4] = piVar11[1];
          piVar11 = piVar11 + -3;
        } while (0 < iVar7);
      }
      ppiVar1 = (int **)(piVar3 + iVar7 * 3);
      if (ppiVar1 != &local_c) {
        if ((piVar10 != (int *)0x0) && (*(short *)((int)piVar10 + 6) != 0)) {
          do {
            uVar4 = piVar10[1];
            LOCK();
            uVar6 = piVar10[1];
            if (uVar4 == uVar6) {
              piVar10[1] = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
              uVar6 = uVar4;
            }
            else {
            }
            UNLOCK();
          } while (uVar6 != uVar4);
          piVar9 = local_8;
        }
        if (*ppiVar1 != (int *)0x0) {
          FUN_00536040();
        }
        *ppiVar1 = piVar10;
      }
      ppiVar1[1] = piVar9;
      ppiVar1[2] = local_4;
      if ((piVar10 != (int *)0x0) && (*(short *)((int)piVar10 + 6) != 0)) {
        do {
          uVar4 = piVar10[1];
          uVar8 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          uVar6 = piVar10[1];
          if (uVar4 == uVar6) {
            piVar10[1] = uVar8;
            uVar6 = uVar4;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar4);
        if ((uVar8 & 0xffff) == 0) {
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      local_28 = local_28 + 3;
      local_24 = local_24 + 1;
    } while (local_24 < iVar2);
  }
  return;
}

