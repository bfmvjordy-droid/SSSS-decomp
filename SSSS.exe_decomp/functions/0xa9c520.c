// rea decompile_all
// name: FUN_00a9c520
// address: 0xa9c520
// body: available
// range: 0xa9c520-0xa9c86a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9c520(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_1[6] != 0) {
    local_74 = param_2[1];
    pfVar10 = (float *)(param_1[6] * 0x30 + *param_1);
    local_6c = pfVar10[1];
    local_68 = pfVar10[2];
    local_70 = *pfVar10;
    local_60 = pfVar10[4];
    local_5c = pfVar10[5];
    local_64 = pfVar10[3];
    local_54 = pfVar10[7];
    local_58 = pfVar10[6];
    if (((((float)param_3[4] <= local_60) && ((float)param_3[5] <= local_5c)) &&
        ((float)param_3[6] <= local_58)) &&
       (((local_70 <= (float)param_3[8] && (local_6c <= (float)param_3[9])) &&
        (local_68 <= (float)param_3[10])))) {
LAB_00a9c5f2:
      while (pfVar10[9] != 0.0) {
        iVar1 = *param_1;
        fVar2 = pfVar10[10];
        iVar9 = (int)pfVar10[9] * 0x30;
        local_70 = *(float *)(iVar9 + iVar1);
        pfVar10 = (float *)(iVar9 + iVar1);
        local_6c = pfVar10[1];
        local_68 = pfVar10[2];
        local_64 = pfVar10[3];
        local_60 = pfVar10[4];
        local_5c = pfVar10[5];
        local_58 = pfVar10[6];
        local_54 = pfVar10[7];
        pfVar7 = (float *)((int)fVar2 * 0x30 + iVar1);
        local_40 = *pfVar7;
        local_3c = pfVar7[1];
        local_38 = pfVar7[2];
        local_34 = pfVar7[3];
        local_30 = pfVar7[4];
        local_2c = pfVar7[5];
        local_28 = pfVar7[6];
        local_24 = pfVar7[7];
        if ((float)param_3[4] <= local_60) {
          if ((float)param_3[5] <= local_5c) {
            if ((float)param_3[6] <= local_58) {
              if (local_70 <= (float)param_3[8]) {
                if (local_6c <= (float)param_3[9]) {
                  if (local_68 <= (float)param_3[10]) {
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
        if ((float)param_3[4] <= local_30) {
          if ((float)param_3[5] <= local_2c) {
            if ((float)param_3[6] <= local_28) {
              if (local_40 <= (float)param_3[8]) {
                if (local_3c <= (float)param_3[9]) {
                  if (local_38 <= (float)param_3[10]) {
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
          goto switchD_00a9c77f_caseD_0;
        case 1:
          break;
        case 2:
          pfVar10 = pfVar7;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar1 = param_2[1];
          param_2[1] = iVar1 + 1;
          *(float *)(*param_2 + iVar1 * 4) = fVar2;
        }
      }
      piVar3 = (int *)*param_3;
      if (*(int *)piVar3[1] == 0) {
        iVar1 = *piVar3;
        iVar9 = *(int *)(iVar1 + 4) + 1;
        uVar8 = *(uint *)(iVar1 + 8) & 0x3fffffff;
        if ((int)uVar8 < iVar9) {
          iVar4 = uVar8 * 2;
          if (iVar9 < iVar4) {
            iVar9 = iVar4;
          }
          FUN_009afb80(&local_78,&PTR_vftable_01b0551c,iVar1,iVar9,4);
          if (local_78 != 0) {
            *(undefined4 *)piVar3[1] = 1;
            goto switchD_00a9c77f_caseD_0;
          }
        }
        else {
          local_78 = 0;
        }
        piVar3 = (int *)*piVar3;
        *(float *)(*piVar3 + piVar3[1] * 4) = pfVar10[10];
        piVar3[1] = piVar3[1] + 1;
switchD_00a9c77f_caseD_0:
      }
      iVar1 = param_2[1];
      if (local_74 < iVar1) {
        param_2[1] = iVar1 + -1;
        pfVar10 = (float *)(*(int *)(*param_2 + -4 + iVar1 * 4) * 0x30 + *param_1);
        goto LAB_00a9c5f2;
      }
    }
  }
  return;
}

