// rea decompile_all
// name: FUN_00ccd260
// address: 0xccd260
// body: available
// range: 0xccd260-0xccd39c inclusive
// range: 0xccd3a0-0xccd726 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccd260(int *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  byte bVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  int local_8c;
  float local_70 [4];
  float local_60 [4];
  float *local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  float local_1c [6];
  
  local_4c = (float)param_1[6];
  if (local_4c != 0.0) {
    iVar2 = param_2[1];
    local_a0 = 0.0;
    pfVar1 = (float *)(param_3 + 4);
    pfVar11 = (float *)((int)local_4c * 0x30 + *param_1);
    local_70[0] = *pfVar11;
    local_70[1] = pfVar11[1];
    local_70[2] = pfVar11[2];
    local_70[3] = pfVar11[3];
    local_60[0] = pfVar11[4];
    local_60[1] = pfVar11[5];
    local_60[2] = pfVar11[6];
    local_60[3] = pfVar11[7];
    local_50 = pfVar11;
    iVar10 = 3;
    pfVar8 = pfVar1;
    local_9c = (float)param_3[0xb];
    do {
      fVar3 = (*(float *)((int)local_70 + -(int)pfVar1 + (int)pfVar8) - *pfVar8) * pfVar8[8];
      fVar5 = (*(float *)((int)local_60 + -(int)pfVar1 + (int)pfVar8) - *pfVar8) * pfVar8[8];
      if (fVar3 <= fVar5) {
        if (fVar3 < local_a0) {
          fVar3 = local_a0;
        }
        if (local_9c <= fVar5) {
          fVar5 = local_9c;
        }
        local_a0 = fVar3;
      }
      else {
        fVar6 = fVar5;
        if (fVar5 < local_a0) {
          fVar6 = local_a0;
        }
        fVar5 = fVar3;
        if (local_9c <= fVar3) {
          fVar5 = local_9c;
        }
        local_a0 = fVar6;
      }
      pfVar8 = pfVar8 + 1;
      iVar10 = iVar10 + -1;
      local_9c = fVar5;
    } while (iVar10 != 0);
    if (local_a0 <= fVar5) {
LAB_00ccd3a0:
      while (fVar3 = pfVar11[9], fVar3 != 0.0) {
        iVar10 = *param_1;
        local_4c = fVar3;
        local_50 = (float *)((int)fVar3 * 0x30 + iVar10);
        local_70[0] = *(float *)((int)fVar3 * 0x30 + iVar10);
        local_70[1] = local_50[1];
        local_70[2] = local_50[2];
        local_70[3] = local_50[3];
        local_1c[0] = pfVar11[10];
        local_60[0] = local_50[4];
        local_20 = (float *)((int)pfVar11[10] * 0x30 + iVar10);
        local_60[1] = local_50[5];
        local_40 = *local_20;
        local_60[2] = local_50[6];
        local_38 = local_20[2];
        local_60[3] = local_50[7];
        local_30 = local_20[4];
        local_3c = local_20[1];
        local_28 = local_20[6];
        local_34 = local_20[3];
        local_2c = local_20[5];
        local_a0 = 0.0;
        local_24 = local_20[7];
        iVar12 = (int)local_60 + -(int)pfVar1;
        iVar10 = 3;
        pfVar11 = pfVar1;
        local_a8 = (float)param_3[0xb];
        do {
          fVar3 = (*(float *)((int)local_70 + -(int)pfVar1 + (int)pfVar11) - *pfVar11) * pfVar11[8];
          fVar5 = (*(float *)(iVar12 + (int)pfVar11) - *pfVar11) * pfVar11[8];
          if (fVar3 <= fVar5) {
            if (fVar3 < local_a0) {
              fVar3 = local_a0;
            }
            if (local_a8 <= fVar5) {
              fVar5 = local_a8;
            }
            local_a0 = fVar3;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_a0) {
              fVar6 = local_a0;
            }
            fVar5 = fVar3;
            if (local_a8 <= fVar3) {
              fVar5 = local_a8;
            }
            local_a0 = fVar6;
          }
          pfVar11 = pfVar11 + 1;
          iVar10 = iVar10 + -1;
          local_a8 = fVar5;
        } while (iVar10 != 0);
        local_a8 = 0.0;
        pfVar11 = (float *)(param_3 + 0xc);
        local_8c = 3;
        local_98 = (float)param_3[0xb];
        do {
          fVar3 = (*(float *)((int)pfVar11 + iVar12) - pfVar11[-8]) * *pfVar11;
          fVar6 = (*(float *)((int)local_60 + (0x10 - (int)pfVar1) + (int)pfVar11) - pfVar11[-8]) *
                  *pfVar11;
          if (fVar3 <= fVar6) {
            if (fVar3 < local_a8) {
              fVar3 = local_a8;
            }
            if (local_98 <= fVar6) {
              fVar6 = local_98;
            }
            local_a8 = fVar3;
          }
          else {
            fVar7 = fVar6;
            if (fVar6 < local_a8) {
              fVar7 = local_a8;
            }
            fVar6 = fVar3;
            if (local_98 <= fVar3) {
              fVar6 = local_98;
            }
            local_a8 = fVar7;
          }
          pfVar11 = pfVar11 + 1;
          local_8c = local_8c + -1;
          local_98 = fVar6;
        } while (local_8c != 0);
        bVar9 = local_a0 <= fVar5 |
                -((!NAN(local_a8) && !NAN(fVar6)) && local_a8 < fVar6 != (local_a8 == fVar6)) & 2U;
        if (bVar9 != 3) {
          if (bVar9 < 4) goto switchD_00ccd668_switchD;
switchD_00ccd668_caseD_0:
          goto LAB_00ccd6fb;
        }
        if (local_a0 <= local_a8) {
          param_3[0x10] = 0;
        }
        else {
          param_3[0x10] = 1;
        }
switchD_00ccd668_switchD:
        pfVar11 = local_20;
        switch(bVar9) {
        case 0:
          goto switchD_00ccd668_caseD_0;
        case 1:
          pfVar11 = local_50;
        case 2:
          break;
        case 3:
          iVar10 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar12 = param_2[1];
          param_2[1] = iVar12 + 1;
          pfVar11 = (float *)local_60[iVar10 * 0xc + 4];
          *(float *)(*param_2 + iVar12 * 4) = local_1c[iVar10 * -0xc];
        }
      }
      piVar4 = (int *)*param_3;
      fVar13 = (float10)(**(code **)(*(int *)piVar4[2] + 4))
                                  (*(undefined4 *)(*piVar4 + (int)pfVar11[10] * 8),piVar4[3]);
      piVar4[1] = (int)(float)fVar13;
      param_3[0xb] = (int)(float)fVar13;
LAB_00ccd6fb:
      iVar10 = param_2[1];
      if (iVar2 < iVar10) {
        param_2[1] = iVar10 + -1;
        pfVar11 = (float *)(*(int *)(*param_2 + -4 + iVar10 * 4) * 0x30 + *param_1);
        goto LAB_00ccd3a0;
      }
    }
  }
  return;
}

