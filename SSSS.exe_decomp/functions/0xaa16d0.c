// rea decompile_all
// name: FUN_00aa16d0
// address: 0xaa16d0
// body: available
// range: 0xaa16d0-0xaa17cd inclusive
// range: 0xaa17d0-0xaa1878 inclusive
// range: 0xaa1880-0xaa1ba5 inclusive
// range: 0xaa1bb0-0xaa1f19 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aa16d0(int *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float local_138;
  float local_130;
  float local_12c;
  float *local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float *local_100;
  float local_fc;
  float local_e4;
  uint local_e0;
  int local_dc;
  float local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  uint local_c8;
  undefined4 local_c4;
  float local_c0 [4];
  float local_b0 [4];
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float *local_50;
  float local_4c [5];
  int local_38;
  float local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_fc = (float)param_1[6];
  if (local_fc != 0.0) {
    fVar1 = (float)param_3[0x10];
    local_38 = param_2[1];
    pfVar7 = (float *)(param_3 + 4);
    iVar2 = -(int)pfVar7;
    local_100 = (float *)((int)local_fc * 0x30 + *param_1);
    local_b0[0] = local_100[4] + fVar1;
    iVar8 = 3;
    local_b0[1] = local_100[5] + fVar1;
    local_b0[2] = local_100[6] + fVar1;
    local_b0[3] = fVar1 + local_100[7];
    fVar1 = (float)param_3[0x10];
    local_c0[0] = *local_100 - fVar1;
    local_c0[1] = local_100[1] - fVar1;
    local_c0[2] = local_100[2] - fVar1;
    local_c0[3] = local_100[3] - fVar1;
    local_130 = 0.0;
    local_12c = (float)param_3[0xb];
    do {
      fVar1 = (*(float *)((int)local_c0 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
      fVar3 = (*(float *)((int)local_b0 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
      if (fVar1 <= fVar3) {
        if (fVar1 < local_130) {
          fVar1 = local_130;
        }
        if (local_12c <= fVar3) {
          fVar3 = local_12c;
        }
        local_130 = fVar1;
      }
      else {
        fVar4 = fVar3;
        if (fVar3 < local_130) {
          fVar4 = local_130;
        }
        fVar3 = fVar1;
        if (local_12c <= fVar1) {
          fVar3 = local_12c;
        }
        local_130 = fVar4;
      }
      pfVar7 = pfVar7 + 1;
      iVar8 = iVar8 + -1;
      local_12c = fVar3;
    } while (iVar8 != 0);
    if (local_130 <= fVar3) {
      local_120 = *local_100;
      local_11c = local_100[1];
      local_118 = local_100[2];
      local_114 = local_100[3];
      local_110 = local_100[4];
      local_10c = local_100[5];
      local_108 = local_100[6];
      local_104 = local_100[7];
LAB_00aa1880:
      while (local_d4 = (undefined4 *)local_100[9], local_d4 != (undefined4 *)0x0) {
        local_d0 = (float)param_3[0xb];
        iVar2 = *param_1;
        local_34 = local_d0;
        fVar1 = (float)param_3[0x10];
        local_7c[0] = (float)local_d4;
        local_a0[0] = *(float *)((int)local_d4 * 0x30 + iVar2);
        local_80 = (float *)((int)local_d4 * 0x30 + iVar2);
        local_a0[1] = local_80[1];
        local_a0[2] = local_80[2];
        local_a0[3] = local_80[3];
        local_90 = local_80[4];
        local_8c = local_80[5];
        local_88 = local_80[6];
        local_b0[0] = local_90 + fVar1;
        local_84 = local_80[7];
        local_4c[0] = local_100[10];
        local_b0[1] = local_8c + fVar1;
        local_50 = (float *)((int)local_4c[0] * 0x30 + iVar2);
        local_7c[3] = *local_50;
        local_6c = local_50[1];
        local_b0[2] = local_88 + fVar1;
        local_68 = local_50[2];
        local_64 = local_50[3];
        local_b0[3] = fVar1 + local_84;
        local_60 = local_50[4];
        fVar1 = (float)param_3[0x10];
        local_5c = local_50[5];
        local_58 = local_50[6];
        local_c0[0] = local_a0[0] - fVar1;
        local_54 = local_50[7];
        local_c0[1] = local_a0[1] - fVar1;
        local_c0[2] = local_a0[2] - fVar1;
        local_c0[3] = local_a0[3] - fVar1;
        fVar1 = (float)param_3[0x10];
        local_20[0] = local_60 + fVar1;
        local_20[1] = local_5c + fVar1;
        local_128 = (float *)(param_3 + 4);
        local_20[2] = local_58 + fVar1;
        iVar2 = -(int)local_128;
        local_e4 = 4.2039e-45;
        local_20[3] = fVar1 + local_54;
        fVar1 = (float)param_3[0x10];
        local_30[0] = local_7c[3] - fVar1;
        local_30[1] = local_6c - fVar1;
        local_30[2] = local_68 - fVar1;
        local_30[3] = local_64 - fVar1;
        local_130 = 0.0;
        local_138 = local_d0;
        do {
          fVar1 = (*(float *)((int)local_c0 + iVar2 + (int)local_128) - *local_128) * local_128[8];
          fVar3 = (*(float *)((int)local_b0 + iVar2 + (int)local_128) - *local_128) * local_128[8];
          if (fVar1 <= fVar3) {
            if (fVar1 < local_130) {
              fVar1 = local_130;
            }
            if (local_138 <= fVar3) {
              fVar3 = local_138;
            }
            local_130 = fVar1;
          }
          else {
            fVar4 = fVar3;
            if (fVar3 < local_130) {
              fVar4 = local_130;
            }
            fVar3 = fVar1;
            if (local_138 <= fVar1) {
              fVar3 = local_138;
            }
            local_130 = fVar4;
          }
          local_128 = local_128 + 1;
          local_e4 = (float)((int)local_e4 + -1);
          local_138 = fVar3;
        } while (local_e4 != 0.0);
        local_c8 = (uint)(local_130 <= fVar3);
        pfVar7 = (float *)(param_3 + 4);
        local_138 = 0.0;
        iVar2 = -(int)pfVar7;
        local_dc = 3;
        local_128 = (float *)local_d0;
        while( true ) {
          local_e4 = (*(float *)((int)local_30 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          local_d8 = (*(float *)((int)local_20 + iVar2 + (int)pfVar7) - *pfVar7) * pfVar7[8];
          if (local_e4 <= local_d8) {
            fVar1 = local_e4;
            if (local_e4 < local_138) {
              fVar1 = local_138;
            }
            pfVar5 = (float *)local_d8;
            if ((float)local_128 <= local_d8) {
              pfVar5 = local_128;
            }
            local_138 = fVar1;
            local_cc = (float)pfVar5;
          }
          else {
            fVar1 = local_d8;
            if (local_d8 < local_138) {
              fVar1 = local_138;
            }
            pfVar5 = (float *)local_e4;
            if ((float)local_128 <= local_e4) {
              pfVar5 = local_128;
            }
            local_138 = fVar1;
          }
          pfVar7 = pfVar7 + 1;
          local_dc = local_dc + -1;
          if (local_dc == 0) break;
          local_128 = pfVar5;
        }
        local_e0 = -(uint)((!NAN(local_138) && !NAN((float)pfVar5)) &&
                          local_138 < (float)pfVar5 != (local_138 == (float)pfVar5)) & 2 |
                   (uint)(local_c8 != 0);
        if (local_e0 != 3) {
          if (local_e0 < 4) goto switchD_00aa1ce3_switchD;
switchD_00aa1ce3_caseD_0:
          goto LAB_00aa1eaa;
        }
        if (local_130 <= local_138) {
          param_3[0x11] = 0;
        }
        else {
          param_3[0x11] = 1;
        }
switchD_00aa1ce3_switchD:
        switch(local_e0) {
        case 0:
          goto switchD_00aa1ce3_caseD_0;
        case 1:
          local_120 = local_a0[0];
          local_11c = local_a0[1];
          local_118 = local_a0[2];
          local_114 = local_a0[3];
          local_110 = local_90;
          local_10c = local_8c;
          local_108 = local_88;
          local_104 = local_84;
          local_100 = local_80;
          local_fc = (float)local_d4;
          break;
        case 2:
          local_120 = local_7c[3];
          local_11c = local_6c;
          local_118 = local_68;
          local_114 = local_64;
          local_110 = local_60;
          local_10c = local_5c;
          local_108 = local_58;
          local_104 = local_54;
          local_100 = local_50;
          local_fc = local_4c[0];
          break;
        case 3:
          iVar2 = param_3[0x11];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar8 = param_2[1];
          param_2[1] = iVar8 + 1;
          local_100 = (float *)local_a0[iVar2 * 0xc + 8];
          *(float *)(*param_2 + iVar8 * 4) = local_4c[iVar2 * -0xc];
          local_120 = local_a0[iVar2 * 0xc];
          local_11c = local_a0[iVar2 * 0xc + 1];
          local_118 = local_a0[iVar2 * 0xc + 2];
          local_114 = local_a0[iVar2 * 0xc + 3];
          local_110 = local_a0[iVar2 * 0xc + 4];
          local_10c = local_a0[iVar2 * 0xc + 5];
          local_108 = local_a0[iVar2 * 0xc + 6];
          local_104 = local_a0[iVar2 * 0xc + 7];
          local_fc = local_7c[iVar2 * 0xc];
        }
      }
      local_d4 = (undefined4 *)*param_3;
      local_c4 = param_3[0xb];
      uVar6 = (**(code **)(*(int *)*local_d4 + 4))(local_100[10],&local_120,&local_c4);
      local_d4[1] = local_d4[1] | uVar6;
      param_3[0xb] = local_c4;
LAB_00aa1eaa:
      iVar2 = param_2[1];
      if (local_38 < iVar2) {
        pfVar7 = (float *)(*param_2 + -4 + iVar2 * 4);
        param_2[1] = iVar2 + -1;
        local_100 = (float *)((int)*pfVar7 * 0x30 + *param_1);
        local_120 = *local_100;
        local_11c = local_100[1];
        local_118 = local_100[2];
        local_114 = local_100[3];
        local_110 = local_100[4];
        local_10c = local_100[5];
        local_108 = local_100[6];
        local_104 = local_100[7];
        local_fc = *pfVar7;
        goto LAB_00aa1880;
      }
    }
  }
  return;
}

