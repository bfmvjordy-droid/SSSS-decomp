// rea decompile_all
// name: FUN_00ccbb50
// address: 0xccbb50
// body: available
// range: 0xccbb50-0xccc04c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccbb50(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  
  if (param_1[6] != 0) {
    iVar2 = param_2[1];
    pfVar8 = (float *)(param_1[6] * 0x30 + *param_1);
    local_b0 = *pfVar8;
    local_ac = pfVar8[1];
    local_a8 = pfVar8[2];
    local_a0 = pfVar8[4];
    local_98 = pfVar8[6];
    local_9c = pfVar8[5];
    if (((((float)param_3[0x14] <= local_a0) && ((float)param_3[0x15] <= local_9c)) &&
        ((float)param_3[0x16] <= local_98)) &&
       (((local_b0 <= (float)param_3[0x18] && (local_ac <= (float)param_3[0x19])) &&
        (local_a8 <= (float)param_3[0x1a])))) {
LAB_00ccbc25:
      while (pfVar8[9] != 0.0) {
        iVar3 = *param_1;
        fVar4 = pfVar8[10];
        iVar10 = (int)pfVar8[9] * 0x30;
        local_b0 = *(float *)(iVar10 + iVar3);
        pfVar8 = (float *)(iVar10 + iVar3);
        local_ac = pfVar8[1];
        local_a8 = pfVar8[2];
        local_a0 = pfVar8[4];
        local_9c = pfVar8[5];
        local_98 = pfVar8[6];
        iVar10 = (int)fVar4 * 0x30;
        pfVar9 = (float *)(iVar10 + iVar3);
        bVar7 = 0;
        if ((((float)param_3[0x14] <= local_a0) && ((float)param_3[0x15] <= local_9c)) &&
           (((float)param_3[0x16] <= local_98 &&
            (((local_b0 <= (float)param_3[0x18] && (local_ac <= (float)param_3[0x19])) &&
             (local_a8 <= (float)param_3[0x1a])))))) {
          bVar7 = 1;
        }
        if ((float)param_3[0x14] <= pfVar9[4]) {
          if ((float)param_3[0x15] <= pfVar9[5]) {
            if ((float)param_3[0x16] <= pfVar9[6]) {
              if (*pfVar9 <= (float)param_3[0x18]) {
                if (*(float *)(iVar10 + 4 + iVar3) <= (float)param_3[0x19]) {
                  if (pfVar9[2] <= (float)param_3[0x1a]) {
                    cVar6 = '\x01';
                  }
                  else {
                    cVar6 = '\0';
                  }
                }
                else {
                  cVar6 = '\0';
                }
              }
              else {
                cVar6 = '\0';
              }
            }
            else {
              cVar6 = '\0';
            }
          }
          else {
            cVar6 = '\0';
          }
        }
        else {
          cVar6 = '\0';
        }
        switch(-cVar6 & 2U | bVar7) {
        default:
          goto switchD_00ccbdd5_caseD_0;
        case 1:
          local_ac = pfVar8[1];
          local_b0 = *pfVar8;
          local_a8 = pfVar8[2];
          local_a0 = pfVar8[4];
          local_9c = pfVar8[5];
          local_98 = pfVar8[6];
          break;
        case 2:
          goto switchD_00ccbdd5_caseD_2;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar3 = param_2[1];
          param_2[1] = iVar3 + 1;
          *(float *)(*param_2 + iVar3 * 4) = fVar4;
        }
      }
      if ((float)param_3[0xc] <= local_a0) {
        if ((float)param_3[0xd] <= local_9c) {
          if ((float)param_3[0xe] <= local_98) {
            if (local_b0 <= (float)param_3[0x10]) {
              if (local_ac <= (float)param_3[0x11]) {
                if (local_a8 <= (float)param_3[0x12]) {
                  cVar6 = '\x01';
                }
                else {
                  cVar6 = '\0';
                }
              }
              else {
                cVar6 = '\0';
              }
            }
            else {
              cVar6 = '\0';
            }
          }
          else {
            cVar6 = '\0';
          }
        }
        else {
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
      if ((float)param_3[4] <= local_a0) {
        if ((float)param_3[5] <= local_9c) {
          if ((float)param_3[6] <= local_98) {
            if (local_b0 <= (float)param_3[8]) {
              if (local_ac <= (float)param_3[9]) {
                if (local_a8 <= (float)param_3[10]) {
                  bVar7 = 1;
                }
                else {
                  bVar7 = 0;
                }
              }
              else {
                bVar7 = 0;
              }
            }
            else {
              bVar7 = 0;
            }
          }
          else {
            bVar7 = 0;
          }
        }
        else {
          bVar7 = 0;
        }
      }
      else {
        bVar7 = 0;
      }
      piVar5 = (int *)*param_3;
      iVar3 = *(int *)(*piVar5 + (int)pfVar8[10] * 8);
      if (iVar3 != piVar5[3]) {
        bVar7 = bVar7 | -cVar6 & 2U;
        if (bVar7 == 1) {
          piVar11 = (int *)piVar5[2];
          bVar12 = piVar11[1] == (piVar11[2] & 0x3fffffffU);
        }
        else {
          if (bVar7 != 2) goto switchD_00ccbdd5_caseD_0;
          piVar11 = (int *)piVar5[1];
          bVar12 = piVar11[1] == (piVar11[2] & 0x3fffffffU);
        }
        if (bVar12) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar11,8);
        }
        piVar1 = (int *)(*piVar11 + piVar11[1] * 8);
        piVar11[1] = piVar11[1] + 1;
        iVar10 = piVar5[3];
        piVar1[1] = iVar3;
        *piVar1 = iVar10;
      }
switchD_00ccbdd5_caseD_0:
      iVar3 = param_2[1];
      if (iVar2 < iVar3) {
        param_2[1] = iVar3 + -1;
        pfVar9 = (float *)(*(int *)(*param_2 + -4 + iVar3 * 4) * 0x30 + *param_1);
switchD_00ccbdd5_caseD_2:
        pfVar8 = pfVar9;
        local_b0 = *pfVar8;
        local_ac = pfVar8[1];
        local_a8 = pfVar8[2];
        local_a0 = pfVar8[4];
        local_9c = pfVar8[5];
        local_98 = pfVar8[6];
        goto LAB_00ccbc25;
      }
    }
  }
  return;
}

