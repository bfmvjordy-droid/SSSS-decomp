// rea decompile_all
// name: FUN_00cfba90
// address: 0xcfba90
// body: available
// range: 0xcfba90-0xcfbb47 inclusive
// range: 0xcfbb50-0xcfbd89 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cfba90(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  byte bVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  
  if (*(ushort *)(param_1 + 6) != 0) {
    iVar3 = param_2[1];
    pfVar9 = (float *)((uint)*(ushort *)(param_1 + 6) * 0x20 + *param_1);
    if (((((float)param_3[4] <= pfVar9[4]) && ((float)param_3[5] <= pfVar9[5])) &&
        ((float)param_3[6] <= pfVar9[6])) &&
       (((*pfVar9 <= (float)param_3[8] && (pfVar9[1] <= (float)param_3[9])) &&
        (pfVar9[2] <= (float)param_3[10])))) {
LAB_00cfbb50:
      while (*(ushort *)(pfVar9 + 7) != 0) {
        uVar2 = *(ushort *)((int)pfVar9 + 0x1e);
        iVar4 = *param_1;
        iVar11 = (uint)*(ushort *)(pfVar9 + 7) * 0x20;
        pfVar9 = (float *)(iVar11 + iVar4);
        pfVar10 = (float *)((uint)uVar2 * 0x20 + iVar4);
        if ((float)param_3[4] <= pfVar9[4]) {
          if ((float)param_3[5] <= pfVar9[5]) {
            if ((float)param_3[6] <= pfVar9[6]) {
              if (*(float *)(iVar11 + iVar4) <= (float)param_3[8]) {
                if (pfVar9[1] <= (float)param_3[9]) {
                  if (pfVar9[2] <= (float)param_3[10]) {
                    bVar8 = 1;
                  }
                  else {
                    bVar8 = 0;
                  }
                }
                else {
                  bVar8 = 0;
                }
              }
              else {
                bVar8 = 0;
              }
            }
            else {
              bVar8 = 0;
            }
          }
          else {
            bVar8 = 0;
          }
        }
        else {
          bVar8 = 0;
        }
        if ((float)param_3[4] <= pfVar10[4]) {
          if ((float)param_3[5] <= pfVar10[5]) {
            if ((float)param_3[6] <= pfVar10[6]) {
              if (*pfVar10 <= (float)param_3[8]) {
                if (pfVar10[1] <= (float)param_3[9]) {
                  if (pfVar10[2] <= (float)param_3[10]) {
                    cVar7 = '\x01';
                  }
                  else {
                    cVar7 = '\0';
                  }
                }
                else {
                  cVar7 = '\0';
                }
              }
              else {
                cVar7 = '\0';
              }
            }
            else {
              cVar7 = '\0';
            }
          }
          else {
            cVar7 = '\0';
          }
        }
        else {
          cVar7 = '\0';
        }
        switch(-cVar7 & 2U | bVar8) {
        default:
          goto switchD_00cfbcba_caseD_0;
        case 1:
          pfVar10 = pfVar9;
        case 2:
          pfVar9 = pfVar10;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
          }
          iVar4 = param_2[1];
          param_2[1] = iVar4 + 1;
          *(ushort *)(*param_2 + iVar4 * 2) = uVar2;
        }
      }
      piVar5 = (int *)*param_3;
      uVar2 = *(ushort *)((int)pfVar9 + 0x1e);
      iVar4 = *piVar5;
      if (piVar5[2] != *(int *)(iVar4 + (uint)uVar2 * 8)) {
        piVar6 = (int *)piVar5[1];
        if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar6,8);
        }
        piVar1 = (int *)(*piVar6 + piVar6[1] * 8);
        piVar6[1] = piVar6[1] + 1;
        *piVar1 = piVar5[2];
        piVar1[1] = *(int *)(iVar4 + (uint)uVar2 * 8);
      }
switchD_00cfbcba_caseD_0:
      iVar4 = param_2[1];
      if (iVar3 < iVar4) {
        param_2[1] = iVar4 + -1;
        pfVar9 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar4 * 2) * 0x20 + *param_1);
        goto LAB_00cfbb50;
      }
    }
  }
  return;
}

