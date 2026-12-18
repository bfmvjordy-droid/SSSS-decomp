// rea decompile_all
// name: FUN_008ca0a0
// address: 0x8ca0a0
// body: available
// range: 0x8ca0a0-0x8ca373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ca0a0(void)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  short *psVar16;
  
  piVar9 = *(int **)(in_EAX + 0x38 + in_ECX * 0x1c);
  iVar11 = *(int *)(in_EAX + 0x48 + in_ECX * 0x1c);
  iVar3 = *(int *)(*(int *)(in_EAX + 0x70) + 0x24) * 8;
  piVar15 = piVar9 + *(int *)(in_EAX + 0x30 + in_ECX * 0x1c) * 0xd;
  if (in_ECX == 0) {
    uVar13 = *(undefined4 *)(in_EAX + 4);
  }
  else {
    uVar13 = *(undefined4 *)(in_EAX + 0xc);
  }
  iVar4 = FUN_0088f190(0xc0,uVar13);
  if (piVar9 < piVar15) {
    pcVar7 = (char *)((int)piVar9 + 1);
    do {
      if ((*(int *)(pcVar7 + 0x27) != *(int *)(pcVar7 + 0x2b)) && (*pcVar7 == iVar11)) {
        piVar5 = piVar9 + 1;
        do {
          if (((piVar5 + -1 != (int *)(pcVar7 + -1)) &&
              ((int)*(char *)((int)piVar5 + -3) + (int)*pcVar7 == 0)) &&
             (iVar12 = (int)*(short *)((int)piVar5 + -2) - (int)*(short *)(pcVar7 + 1), -1 < iVar12)
             ) {
            iVar14 = (int)*(short *)(pcVar7 + 3);
            if ((int)*(short *)(pcVar7 + 3) < (int)(short)*piVar5) {
              iVar14 = (int)(short)*piVar5;
            }
            iVar10 = (int)*(short *)(pcVar7 + 5);
            if ((int)*(short *)((int)piVar5 + 2) < (int)*(short *)(pcVar7 + 5)) {
              iVar10 = (int)*(short *)((int)piVar5 + 2);
            }
            iVar10 = iVar10 - iVar14;
            if ((int)(iVar3 + (iVar3 >> 0x1f & 0x7ffU)) >> 0xb <= iVar10) {
              iVar14 = iVar12 * 8;
              if ((iVar14 < *(int *)(pcVar7 + 0x1f) * 9) &&
                 ((iVar14 < *(int *)(pcVar7 + 0x1f) * 7 || (*(int *)(pcVar7 + 0x23) < iVar10)))) {
                *(int *)(pcVar7 + 0x1f) = iVar12;
                *(int *)(pcVar7 + 0x23) = iVar10;
                *(int **)(pcVar7 + 0x13) = piVar5 + -1;
              }
              if ((iVar14 < piVar5[7] * 9) && ((iVar14 < piVar5[7] * 7 || (piVar5[8] < iVar10)))) {
                piVar5[8] = iVar10;
                piVar5[7] = iVar12;
                piVar5[4] = (int)(pcVar7 + -1);
              }
            }
          }
          piVar1 = piVar5 + 0xc;
          piVar5 = piVar5 + 0xd;
        } while (piVar1 < piVar15);
      }
      piVar5 = (int *)(pcVar7 + 0x33);
      pcVar7 = pcVar7 + 0x34;
    } while (piVar5 < piVar15);
    if (piVar9 < piVar15) {
      piVar5 = piVar9 + 8;
      do {
        piVar1 = (int *)piVar5[-3];
        if ((((piVar1 != (int *)0x0) && ((int *)piVar1[5] == piVar5 + -8)) &&
            (*(short *)((int)piVar5 + -0x1e) < *(short *)((int)piVar1 + 2))) && (*piVar5 < iVar4)) {
          psVar16 = (short *)((int)piVar9 + 2);
          do {
            if (((*psVar16 <= *(short *)((int)piVar5 + -0x1e)) &&
                (piVar5 + -8 != (int *)(psVar16 + -1))) &&
               ((psVar2 = *(short **)(psVar16 + 9), psVar2 != (short *)0x0 &&
                (*(int **)(psVar2 + 10) == (int *)(psVar16 + -1))))) {
              if ((*(short *)((int)piVar1 + 2) <= psVar2[1]) &&
                 ((*(short *)((int)piVar5 + -0x1e) != *psVar16 ||
                  (*(short *)((int)piVar1 + 2) != psVar2[1])))) {
                if ((*piVar5 < *(int *)(psVar16 + 0xf)) && (*(int *)(psVar16 + 0xf) < *piVar5 * 4))
                {
                  if (piVar5[1] < *(int *)(psVar16 + 0x11) * 3) {
                    piVar1[5] = 0;
                    piVar5[-3] = 0;
                    break;
                  }
                  piVar8 = piVar9 + 5;
                  iVar11 = (uint)((int)piVar15 + (-1 - (int)piVar9)) / 0x34 + 1;
                  do {
                    if ((short *)*piVar8 == psVar16 + -1) {
                      piVar6 = piVar1;
LAB_008ca2e7:
                      piVar8[1] = (int)piVar6;
                      *piVar8 = 0;
                    }
                    else if ((short *)*piVar8 == psVar2) {
                      piVar6 = piVar5 + -8;
                      goto LAB_008ca2e7;
                    }
                    piVar8 = piVar8 + 0xd;
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                }
              }
            }
            piVar8 = (int *)(psVar16 + 0x19);
            psVar16 = psVar16 + 0x1a;
          } while (piVar8 < piVar15);
        }
        piVar1 = piVar5 + 5;
        piVar5 = piVar5 + 0xd;
      } while (piVar1 < piVar15);
    }
  }
  if (piVar9 < piVar15) {
    piVar9 = piVar9 + 5;
    do {
      iVar11 = *piVar9;
      if ((iVar11 != 0) &&
         (*(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1,
         *(int **)(iVar11 + 0x14) != piVar9 + -5)) {
        *piVar9 = 0;
        if ((*(int *)(iVar11 + 0x20) < iVar4) || (piVar9[3] < *(int *)(iVar11 + 0x20) * 4)) {
          piVar9[1] = *(int *)(iVar11 + 0x14);
        }
        else {
          *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + -1;
        }
      }
      piVar5 = piVar9 + 8;
      piVar9 = piVar9 + 0xd;
    } while (piVar5 < piVar15);
  }
  return;
}

