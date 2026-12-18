// rea decompile_all
// name: FUN_00da3c30
// address: 0xda3c30
// body: available
// range: 0xda3c30-0xda3f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da3c30(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  byte bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  
  if (param_1[6] != 0) {
    iVar1 = param_2[1];
    pfVar7 = (float *)(param_1[6] * 0x30 + *param_1);
    if (((((float)param_3[4] <= pfVar7[4]) && ((float)param_3[5] <= pfVar7[5])) &&
        ((float)param_3[6] <= pfVar7[6])) &&
       (((*pfVar7 <= (float)param_3[8] && (pfVar7[1] <= (float)param_3[9])) &&
        (pfVar7[2] <= (float)param_3[10])))) {
LAB_00da3d02:
      while (pfVar7[9] != 0.0) {
        iVar2 = *param_1;
        fVar3 = pfVar7[10];
        iVar9 = (int)pfVar7[9] * 0x30;
        pfVar7 = (float *)(iVar9 + iVar2);
        pfVar8 = (float *)((int)fVar3 * 0x30 + iVar2);
        if ((float)param_3[4] <= pfVar7[4]) {
          if ((float)param_3[5] <= pfVar7[5]) {
            if ((float)param_3[6] <= pfVar7[6]) {
              if (*(float *)(iVar9 + iVar2) <= (float)param_3[8]) {
                if (pfVar7[1] <= (float)param_3[9]) {
                  if (pfVar7[2] <= (float)param_3[10]) {
                    bVar6 = 1;
                  }
                  else {
                    bVar6 = 0;
                  }
                }
                else {
                  bVar6 = 0;
                }
              }
              else {
                bVar6 = 0;
              }
            }
            else {
              bVar6 = 0;
            }
          }
          else {
            bVar6 = 0;
          }
        }
        else {
          bVar6 = 0;
        }
        if ((float)param_3[4] <= pfVar8[4]) {
          if ((float)param_3[5] <= pfVar8[5]) {
            if ((float)param_3[6] <= pfVar8[6]) {
              if (*pfVar8 <= (float)param_3[8]) {
                if (pfVar8[1] <= (float)param_3[9]) {
                  if (pfVar8[2] <= (float)param_3[10]) {
                    cVar5 = '\x01';
                  }
                  else {
                    cVar5 = '\0';
                  }
                }
                else {
                  cVar5 = '\0';
                }
              }
              else {
                cVar5 = '\0';
              }
            }
            else {
              cVar5 = '\0';
            }
          }
          else {
            cVar5 = '\0';
          }
        }
        else {
          cVar5 = '\0';
        }
        switch(-cVar5 & 2U | bVar6) {
        default:
          goto switchD_00da3e92_caseD_0;
        case 1:
          pfVar8 = pfVar7;
        case 2:
          pfVar7 = pfVar8;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar2 = param_2[1];
          param_2[1] = iVar2 + 1;
          *(float *)(*param_2 + iVar2 * 4) = fVar3;
        }
      }
      fVar3 = pfVar7[10];
      if (fVar3 != *(float *)*param_3) {
        piVar4 = (int *)((float *)*param_3)[1];
        if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
        }
        *(float *)(*piVar4 + piVar4[1] * 4) = fVar3;
        piVar4[1] = piVar4[1] + 1;
      }
switchD_00da3e92_caseD_0:
      iVar2 = param_2[1];
      if (iVar1 < iVar2) {
        param_2[1] = iVar2 + -1;
        pfVar7 = (float *)(*(int *)(*param_2 + -4 + iVar2 * 4) * 0x30 + *param_1);
        goto LAB_00da3d02;
      }
    }
  }
  return;
}

