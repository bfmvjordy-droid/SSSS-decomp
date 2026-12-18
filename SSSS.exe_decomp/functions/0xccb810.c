// rea decompile_all
// name: FUN_00ccb810
// address: 0xccb810
// body: available
// range: 0xccb810-0xccbb3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccb810(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  
  if (param_1[6] != 0) {
    iVar2 = param_2[1];
    pfVar12 = (float *)(param_1[6] * 0x30 + *param_1);
    if (((((float)param_3[4] <= pfVar12[4]) && ((float)param_3[5] <= pfVar12[5])) &&
        ((float)param_3[6] <= pfVar12[6])) &&
       (((*pfVar12 <= (float)param_3[8] && (pfVar12[1] <= (float)param_3[9])) &&
        (pfVar12[2] <= (float)param_3[10])))) {
LAB_00ccb8e2:
      while (pfVar12[9] != 0.0) {
        iVar3 = *param_1;
        fVar4 = pfVar12[10];
        iVar11 = (int)pfVar12[9] * 0x30;
        pfVar12 = (float *)(iVar11 + iVar3);
        iVar9 = (int)fVar4 * 0x30;
        pfVar10 = (float *)(iVar9 + iVar3);
        if ((float)param_3[4] <= pfVar12[4]) {
          if ((float)param_3[5] <= pfVar12[5]) {
            if ((float)param_3[6] <= pfVar12[6]) {
              if (*(float *)(iVar11 + iVar3) <= (float)param_3[8]) {
                if (*(float *)(iVar11 + 4 + iVar3) <= (float)param_3[9]) {
                  if (pfVar12[2] <= (float)param_3[10]) {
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
                if (*(float *)(iVar9 + 4 + iVar3) <= (float)param_3[9]) {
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
          goto LAB_00ccbb11;
        case 1:
          break;
        case 2:
          pfVar12 = pfVar10;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar3 = param_2[1];
          param_2[1] = iVar3 + 1;
          *(float *)(*param_2 + iVar3 * 4) = fVar4;
        }
      }
      piVar5 = (int *)*param_3;
      piVar6 = (int *)piVar5[1];
      if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar6,8);
      }
      piVar1 = (int *)(*piVar6 + piVar6[1] * 8);
      piVar6[1] = piVar6[1] + 1;
      *piVar1 = piVar5[2];
      piVar1[1] = *(int *)(*piVar5 + (int)pfVar12[10] * 8);
LAB_00ccbb11:
      iVar3 = param_2[1];
      if (iVar2 < iVar3) {
        param_2[1] = iVar3 + -1;
        pfVar12 = (float *)(*(int *)(*param_2 + -4 + iVar3 * 4) * 0x30 + *param_1);
        goto LAB_00ccb8e2;
      }
    }
  }
  return;
}

