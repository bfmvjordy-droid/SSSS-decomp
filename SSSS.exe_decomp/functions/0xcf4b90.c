// rea decompile_all
// name: FUN_00cf4b90
// address: 0xcf4b90
// body: available
// range: 0xcf4b90-0xcf4c69 inclusive
// range: 0xcf4c70-0xcf4d17 inclusive
// range: 0xcf4d20-0xcf4efb inclusive
// range: 0xcf4f00-0xcf5189 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf4b90(int *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  int local_114;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  int local_ec;
  int local_e8;
  float local_d0 [4];
  float local_c0 [3];
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float *local_70;
  ushort local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float *local_40;
  ushort local_3c [6];
  float local_30 [4];
  float local_20 [3];
  int local_14;
  
  if (*(ushort *)(param_1 + 6) != 0) {
    iVar2 = param_2[1];
    pfVar9 = (float *)(param_3 + 4);
    iVar11 = -(int)pfVar9;
    pfVar12 = (float *)((uint)*(ushort *)(param_1 + 6) * 0x20 + *param_1);
    local_114 = 3;
    local_d0[0] = *pfVar12;
    local_d0[1] = pfVar12[1];
    local_d0[2] = pfVar12[2];
    local_30[0] = *pfVar12 - (float)param_3[0x10];
    local_d0[3] = pfVar12[3];
    local_30[1] = pfVar12[1] - (float)param_3[0x11];
    local_30[2] = pfVar12[2] - (float)param_3[0x12];
    local_30[3] = pfVar12[3] - (float)param_3[0x13];
    local_20[0] = pfVar12[4] + (float)param_3[0x10];
    local_20[1] = pfVar12[5] + (float)param_3[0x11];
    local_20[2] = pfVar12[6] + (float)param_3[0x12];
    local_14 = param_3[0x13];
    local_100 = 0.0;
    local_fc = (float)param_3[0xb];
    do {
      fVar4 = (*(float *)((int)local_30 + iVar11 + (int)pfVar9) - *pfVar9) * pfVar9[8];
      fVar5 = (*(float *)((int)local_20 + iVar11 + (int)pfVar9) - *pfVar9) * pfVar9[8];
      if (fVar4 <= fVar5) {
        if (fVar4 < local_100) {
          fVar4 = local_100;
        }
        if (local_fc <= fVar5) {
          fVar5 = local_fc;
        }
        local_100 = fVar4;
      }
      else {
        fVar6 = fVar5;
        if (fVar5 < local_100) {
          fVar6 = local_100;
        }
        fVar5 = fVar4;
        if (local_fc <= fVar4) {
          fVar5 = local_fc;
        }
        local_100 = fVar6;
      }
      pfVar9 = pfVar9 + 1;
      local_114 = local_114 + -1;
      local_fc = fVar5;
    } while (local_114 != 0);
    if (local_100 <= fVar5) {
LAB_00cf4d20:
      while( true ) {
        uVar1 = *(ushort *)(pfVar12 + 7);
        if (uVar1 == 0) break;
        iVar11 = *param_1;
        local_6c = uVar1;
        iVar10 = (uint)uVar1 * 0x20;
        local_80 = *(float *)(iVar10 + 0x10 + iVar11);
        local_70 = (float *)(iVar10 + iVar11);
        local_90 = *(float *)(iVar10 + iVar11);
        local_7c = local_70[5];
        local_8c = local_70[1];
        local_78 = local_70[6];
        local_88 = local_70[2];
        local_74 = 0;
        local_84 = local_70[3];
        local_40 = (float *)((uint)*(ushort *)((int)pfVar12 + 0x1e) * 0x20 + iVar11);
        local_60 = *local_40;
        local_50 = local_40[4];
        local_3c[0] = *(ushort *)((int)pfVar12 + 0x1e);
        local_4c = local_40[5];
        local_5c = local_40[1];
        local_48 = local_40[6];
        local_58 = local_40[2];
        local_54 = local_40[3];
        local_44 = 0;
        local_d0[0] = *(float *)(iVar10 + iVar11) - (float)param_3[0x10];
        local_d0[1] = local_70[1] - (float)param_3[0x11];
        local_d0[2] = local_70[2] - (float)param_3[0x12];
        local_d0[3] = local_70[3] - (float)param_3[0x13];
        local_c0[0] = local_80 + (float)param_3[0x10];
        local_c0[1] = local_70[5] + (float)param_3[0x11];
        local_c0[2] = local_70[6] + (float)param_3[0x12];
        local_b4 = param_3[0x13];
        local_b0 = *local_40 - (float)param_3[0x10];
        local_ac = local_40[1] - (float)param_3[0x11];
        local_a8 = local_40[2] - (float)param_3[0x12];
        local_a4 = local_40[3] - (float)param_3[0x13];
        iVar11 = (int)local_c0 + -(int)(param_3 + 4);
        local_a0 = local_40[4] + (float)param_3[0x10];
        local_ec = 3;
        local_9c = local_40[5] + (float)param_3[0x11];
        local_98 = local_40[6] + (float)param_3[0x12];
        local_94 = param_3[0x13];
        local_100 = 0.0;
        pfVar9 = (float *)(param_3 + 4);
        local_108 = (float)param_3[0xb];
        do {
          fVar4 = (*(float *)((int)local_d0 + -(int)(param_3 + 4) + (int)pfVar9) - *pfVar9) *
                  pfVar9[8];
          fVar5 = (*(float *)(iVar11 + (int)pfVar9) - *pfVar9) * pfVar9[8];
          if (fVar4 <= fVar5) {
            if (fVar4 < local_100) {
              fVar4 = local_100;
            }
            if (local_108 <= fVar5) {
              fVar5 = local_108;
            }
            local_100 = fVar4;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_100) {
              fVar6 = local_100;
            }
            fVar5 = fVar4;
            if (local_108 <= fVar4) {
              fVar5 = local_108;
            }
            local_100 = fVar6;
          }
          pfVar9 = pfVar9 + 1;
          local_ec = local_ec + -1;
          local_108 = fVar5;
        } while (local_ec != 0);
        local_108 = 0.0;
        pfVar9 = (float *)(param_3 + 0xc);
        local_e8 = 3;
        local_f8 = (float)param_3[0xb];
        do {
          fVar4 = (*(float *)(((int)local_d0 - (int)(param_3 + 4)) + (int)pfVar9) - pfVar9[-8]) *
                  *pfVar9;
          fVar6 = (*(float *)((int)pfVar9 + iVar11) - pfVar9[-8]) * *pfVar9;
          if (fVar4 <= fVar6) {
            if (fVar4 < local_108) {
              fVar4 = local_108;
            }
            if (local_f8 <= fVar6) {
              fVar6 = local_f8;
            }
            local_108 = fVar4;
          }
          else {
            fVar7 = fVar6;
            if (fVar6 < local_108) {
              fVar7 = local_108;
            }
            fVar6 = fVar4;
            if (local_f8 <= fVar4) {
              fVar6 = local_f8;
            }
            local_108 = fVar7;
          }
          pfVar9 = pfVar9 + 1;
          local_e8 = local_e8 + -1;
          local_f8 = fVar6;
        } while (local_e8 != 0);
        if ((NAN(local_108) || NAN(fVar6)) || local_108 < fVar6 == (local_108 == fVar6)) {
          bVar8 = 0;
        }
        else {
          bVar8 = 2;
        }
        bVar8 = bVar8 | local_100 <= fVar5;
        if (bVar8 != 3) {
          if (bVar8 < 4) goto switchD_00cf50c8_switchD;
switchD_00cf50c8_caseD_0:
          goto LAB_00cf5160;
        }
        if (local_100 <= local_108) {
          param_3[0x14] = 0;
        }
        else {
          param_3[0x14] = 1;
        }
switchD_00cf50c8_switchD:
        pfVar12 = local_40;
        switch(bVar8) {
        case 0:
          goto switchD_00cf50c8_caseD_0;
        case 1:
          pfVar12 = local_70;
        case 2:
          break;
        case 3:
          iVar11 = param_3[0x14];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
          }
          iVar10 = param_2[1];
          param_2[1] = iVar10 + 1;
          pfVar12 = *(float **)(local_3c + iVar11 * 0x18 + -0x1a);
          *(ushort *)(*param_2 + iVar10 * 2) = local_3c[iVar11 * -0x18];
        }
      }
      piVar3 = (int *)*param_3;
      fVar13 = (float10)(**(code **)(*(int *)piVar3[2] + 4))
                                  (*(undefined4 *)
                                    (*piVar3 + (uint)*(ushort *)((int)pfVar12 + 0x1e) * 8),piVar3[3]
                                  );
      piVar3[1] = (int)(float)fVar13;
      param_3[0xb] = (int)(float)fVar13;
LAB_00cf5160:
      iVar11 = param_2[1];
      if (iVar2 < iVar11) {
        param_2[1] = iVar11 + -1;
        pfVar12 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar11 * 2) * 0x20 + *param_1);
        goto LAB_00cf4d20;
      }
    }
  }
  return;
}

