// rea decompile_all
// name: FUN_00a9df80
// address: 0xa9df80
// body: available
// range: 0xa9df80-0xa9e0b9 inclusive
// range: 0xa9e0c0-0xa9e637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9df80(int *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float local_ec;
  float local_e4;
  float local_e0;
  float *local_dc;
  int local_d8;
  float local_d0 [4];
  float local_c0 [4];
  float *local_b0;
  float local_ac;
  float local_98;
  float local_94;
  undefined4 *local_90;
  float *local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  float local_7c;
  int local_78;
  float local_74;
  float local_70 [4];
  float local_60 [4];
  float *local_50;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  float local_1c [6];
  
  local_ac = (float)param_1[6];
  if (local_ac != 0.0) {
    local_e4 = 0.0;
    local_78 = param_2[1];
    pfVar7 = (float *)(param_3 + 4);
    iVar2 = -(int)pfVar7;
    local_b0 = (float *)((int)local_ac * 0x30 + *param_1);
    local_d0[0] = *local_b0;
    local_d0[1] = local_b0[1];
    local_d0[2] = local_b0[2];
    local_d0[3] = local_b0[3];
    local_c0[0] = local_b0[4];
    local_c0[1] = local_b0[5];
    local_c0[2] = local_b0[6];
    local_c0[3] = local_b0[7];
    iVar8 = 3;
    local_e0 = (float)param_3[0xb];
    do {
      fVar1 = (*(float *)((int)local_d0 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
      fVar3 = (*(float *)((int)local_c0 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
      if (fVar1 <= fVar3) {
        if (fVar1 < local_e4) {
          fVar1 = local_e4;
        }
        if (local_e0 <= fVar3) {
          fVar3 = local_e0;
        }
        local_e4 = fVar1;
      }
      else {
        fVar4 = fVar3;
        if (fVar3 < local_e4) {
          fVar4 = local_e4;
        }
        fVar3 = fVar1;
        if (local_e0 <= fVar1) {
          fVar3 = local_e0;
        }
        local_e4 = fVar4;
      }
      pfVar7 = pfVar7 + 1;
      iVar8 = iVar8 + -1;
      local_e0 = fVar3;
    } while (iVar8 != 0);
    if (local_e4 <= fVar3) {
LAB_00a9e0c0:
      while (fVar1 = local_b0[9], fVar1 != 0.0) {
        local_74 = (float)param_3[0xb];
        iVar2 = *param_1;
        local_e4 = 0.0;
        local_70[0] = *(float *)((int)fVar1 * 0x30 + iVar2);
        local_50 = (float *)((int)fVar1 * 0x30 + iVar2);
        local_70[1] = local_50[1];
        local_70[2] = local_50[2];
        local_70[3] = local_50[3];
        local_60[0] = local_50[4];
        local_60[1] = local_50[5];
        local_60[2] = local_50[6];
        local_60[3] = local_50[7];
        local_1c[0] = local_b0[10];
        local_20 = (float *)((int)local_1c[0] * 0x30 + iVar2);
        local_4c[3] = *local_20;
        local_3c = local_20[1];
        local_38 = local_20[2];
        local_34 = local_20[3];
        local_30 = local_20[4];
        local_2c = local_20[5];
        local_28 = local_20[6];
        local_24 = local_20[7];
        local_8c = (float *)local_74;
        local_dc = (float *)(param_3 + 4);
        iVar2 = -(int)local_dc;
        local_88 = (int)local_60 + iVar2;
        local_4c[0] = fVar1;
        local_d8 = 3;
        local_ec = local_74;
        do {
          local_94 = (*(float *)((int)local_70 + iVar2 + (int)local_dc) - *local_dc) * local_dc[8];
          local_98 = (*(float *)(local_88 + (int)local_dc) - *local_dc) * local_dc[8];
          if (local_94 <= local_98) {
            if (local_94 < local_e4) {
              local_94 = local_e4;
            }
            if (local_ec <= local_98) {
              local_98 = local_ec;
            }
            local_e4 = local_94;
          }
          else {
            fVar3 = local_98;
            if (local_98 < local_e4) {
              fVar3 = local_e4;
            }
            local_98 = local_94;
            if (local_ec <= local_94) {
              local_98 = local_ec;
            }
            local_e4 = fVar3;
          }
          local_dc = local_dc + 1;
          local_d8 = local_d8 + -1;
          local_ec = local_98;
        } while (local_d8 != 0);
        local_84 = 1;
        if (local_98 < local_e4) {
          local_84 = 0;
        }
        local_84 = (uint)(local_98 >= local_e4);
        local_ec = 0.0;
        pfVar7 = (float *)(param_3 + 0xc);
        local_8c = pfVar7;
        local_90 = (undefined4 *)((int)local_60 + (0x10 - (int)(param_3 + 4)));
        local_94 = 4.2039e-45;
        local_dc = (float *)local_74;
        do {
          fVar3 = (*(float *)((int)pfVar7 + local_88) - pfVar7[-8]) * *pfVar7;
          local_98 = (*(float *)((int)local_90 + (int)pfVar7) - pfVar7[-8]) * *pfVar7;
          if (fVar3 <= local_98) {
            if (fVar3 < local_ec) {
              fVar3 = local_ec;
            }
            pfVar5 = (float *)local_98;
            if ((float)local_dc <= local_98) {
              pfVar5 = local_dc;
            }
            local_7c = (float)pfVar5;
            local_ec = fVar3;
          }
          else {
            fVar4 = local_98;
            if (local_98 < local_ec) {
              fVar4 = local_ec;
            }
            pfVar5 = (float *)fVar3;
            if ((float)local_dc <= fVar3) {
              pfVar5 = local_dc;
            }
            local_ec = fVar4;
          }
          pfVar7 = pfVar7 + 1;
          local_94 = (float)((int)local_94 + -1);
          local_dc = pfVar5;
        } while (local_94 != 0.0);
        local_88 = -(uint)((!NAN(local_ec) && !NAN((float)pfVar5)) &&
                          local_ec < (float)pfVar5 != (local_ec == (float)pfVar5)) & 2 |
                   (uint)(local_84 != 0);
        if (local_88 != 3) {
          if (local_88 < 4) goto switchD_00a9e409_switchD;
switchD_00a9e409_caseD_0:
          goto LAB_00a9e5c8;
        }
        param_3[0x10] = (uint)(local_ec < local_e4);
switchD_00a9e409_switchD:
        switch(local_88) {
        case 0:
          goto switchD_00a9e409_caseD_0;
        case 1:
          local_d0[0] = local_70[0];
          local_d0[1] = local_70[1];
          local_d0[2] = local_70[2];
          local_d0[3] = local_70[3];
          local_c0[0] = local_60[0];
          local_c0[1] = local_60[1];
          local_c0[2] = local_60[2];
          local_c0[3] = local_60[3];
          local_b0 = local_50;
          local_ac = fVar1;
          break;
        case 2:
          local_d0[0] = local_4c[3];
          local_d0[1] = local_3c;
          local_d0[2] = local_38;
          local_d0[3] = local_34;
          local_c0[0] = local_30;
          local_ac = local_1c[0];
          local_c0[1] = local_2c;
          local_c0[2] = local_28;
          local_c0[3] = local_24;
          local_b0 = local_20;
          break;
        case 3:
          iVar2 = param_3[0x10];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar8 = param_2[1];
          param_2[1] = iVar8 + 1;
          local_b0 = (float *)local_60[iVar2 * 0xc + 4];
          *(float *)(*param_2 + iVar8 * 4) = local_1c[iVar2 * -0xc];
          local_d0[0] = local_70[iVar2 * 0xc];
          local_d0[1] = local_70[iVar2 * 0xc + 1];
          local_d0[2] = local_70[iVar2 * 0xc + 2];
          local_d0[3] = local_70[iVar2 * 0xc + 3];
          local_c0[0] = local_60[iVar2 * 0xc];
          local_c0[1] = local_60[iVar2 * 0xc + 1];
          local_c0[2] = local_60[iVar2 * 0xc + 2];
          local_c0[3] = local_60[iVar2 * 0xc + 3];
          local_ac = local_4c[iVar2 * 0xc];
        }
      }
      local_90 = (undefined4 *)*param_3;
      local_80 = param_3[0xb];
      uVar6 = (**(code **)(*(int *)*local_90 + 4))(local_b0[10],local_d0,&local_80);
      local_90[1] = local_90[1] | uVar6;
      param_3[0xb] = local_80;
LAB_00a9e5c8:
      iVar2 = param_2[1];
      if (local_78 < iVar2) {
        pfVar7 = (float *)(*param_2 + -4 + iVar2 * 4);
        param_2[1] = iVar2 + -1;
        local_ac = *pfVar7;
        local_b0 = (float *)((int)*pfVar7 * 0x30 + *param_1);
        local_d0[0] = *local_b0;
        local_d0[1] = local_b0[1];
        local_d0[2] = local_b0[2];
        local_d0[3] = local_b0[3];
        local_c0[0] = local_b0[4];
        local_c0[1] = local_b0[5];
        local_c0[2] = local_b0[6];
        local_c0[3] = local_b0[7];
        goto LAB_00a9e0c0;
      }
    }
  }
  return;
}

