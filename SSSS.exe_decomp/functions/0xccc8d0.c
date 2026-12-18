// rea decompile_all
// name: FUN_00ccc8d0
// address: 0xccc8d0
// body: available
// range: 0xccc8d0-0xccc9ce inclusive
// range: 0xccc9d0-0xccca77 inclusive
// range: 0xccca80-0xcccf0c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccc8d0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  int local_11c;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  int local_f4;
  int local_f0;
  float local_e0 [4];
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_40;
  float local_3c [7];
  float local_20 [7];
  
  if (param_1[6] != 0) {
    local_94 = param_2[1];
    pfVar8 = (float *)(param_3 + 4);
    iVar2 = -(int)pfVar8;
    pfVar9 = (float *)(param_1[6] * 0x30 + *param_1);
    local_11c = 3;
    local_e0[0] = *pfVar9;
    local_e0[1] = pfVar9[1];
    local_3c[3] = *pfVar9 - (float)param_3[0x10];
    local_e0[2] = pfVar9[2];
    local_e0[3] = pfVar9[3];
    local_d0[0] = pfVar9[4];
    local_3c[4] = pfVar9[1] - (float)param_3[0x11];
    local_d0[1] = pfVar9[5];
    local_d0[2] = pfVar9[6];
    local_3c[5] = pfVar9[2] - (float)param_3[0x12];
    local_d0[3] = pfVar9[7];
    local_3c[6] = pfVar9[3] - (float)param_3[0x13];
    local_20[0] = pfVar9[4] + (float)param_3[0x10];
    local_20[1] = pfVar9[5] + (float)param_3[0x11];
    local_20[2] = pfVar9[6] + (float)param_3[0x12];
    local_20[3] = pfVar9[7] + (float)param_3[0x13];
    local_108 = 0.0;
    local_104 = (float)param_3[0xb];
    do {
      fVar1 = (*(float *)((int)local_3c + iVar2 + 0xc + (int)pfVar8) - *pfVar8) * pfVar8[8];
      fVar4 = (*(float *)((int)local_20 + iVar2 + (int)pfVar8) - *pfVar8) * pfVar8[8];
      if (fVar1 <= fVar4) {
        if (fVar1 < local_108) {
          fVar1 = local_108;
        }
        if (local_104 <= fVar4) {
          fVar4 = local_104;
        }
        local_108 = fVar1;
      }
      else {
        fVar5 = fVar4;
        if (fVar4 < local_108) {
          fVar5 = local_108;
        }
        fVar4 = fVar1;
        if (local_104 <= fVar1) {
          fVar4 = local_104;
        }
        local_108 = fVar5;
      }
      pfVar8 = pfVar8 + 1;
      local_11c = local_11c + -1;
      local_104 = fVar4;
    } while (local_11c != 0);
    if (local_108 <= fVar4) {
LAB_00ccca80:
      while (fVar1 = pfVar9[9], fVar1 != 0.0) {
        iVar2 = *param_1;
        local_6c = fVar1;
        local_90 = *(float *)((int)fVar1 * 0x30 + iVar2);
        local_70 = (float *)((int)fVar1 * 0x30 + iVar2);
        local_8c = local_70[1];
        local_e0[0] = local_90 - (float)param_3[0x10];
        local_88 = local_70[2];
        local_84 = local_70[3];
        local_e0[1] = local_70[1] - (float)param_3[0x11];
        local_80 = local_70[4];
        local_7c = local_70[5];
        local_78 = local_70[6];
        local_e0[2] = local_70[2] - (float)param_3[0x12];
        local_74 = local_70[7];
        local_3c[0] = pfVar9[10];
        iVar10 = (int)pfVar9[10] * 0x30;
        local_e0[3] = local_70[3] - (float)param_3[0x13];
        local_5c = *(float *)(iVar10 + 4 + iVar2);
        local_40 = (float *)(iVar10 + iVar2);
        local_60 = *local_40;
        local_d0[0] = local_70[4] + (float)param_3[0x10];
        local_58 = local_40[2];
        local_54 = local_40[3];
        local_d0[1] = local_70[5] + (float)param_3[0x11];
        local_50 = local_40[4];
        local_4c = local_40[5];
        local_d0[2] = local_70[6] + (float)param_3[0x12];
        local_48 = local_40[6];
        local_44 = local_40[7];
        local_d0[3] = local_70[7] + (float)param_3[0x13];
        local_c0 = *local_40 - (float)param_3[0x10];
        local_bc = local_5c - (float)param_3[0x11];
        local_b8 = local_40[2] - (float)param_3[0x12];
        local_b4 = local_40[3] - (float)param_3[0x13];
        pfVar8 = (float *)(param_3 + 4);
        iVar2 = -(int)pfVar8;
        iVar10 = (int)local_d0 + iVar2;
        local_b0 = local_40[4] + (float)param_3[0x10];
        local_f4 = 3;
        local_ac = local_40[5] + (float)param_3[0x11];
        local_a8 = local_40[6] + (float)param_3[0x12];
        local_a4 = local_40[7] + (float)param_3[0x13];
        local_98 = (float)param_3[0xb];
        local_108 = 0.0;
        local_110 = local_98;
        do {
          fVar1 = (*(float *)((int)local_e0 + iVar2 + (int)pfVar8) - *pfVar8) * pfVar8[8];
          fVar4 = (*(float *)(iVar10 + (int)pfVar8) - *pfVar8) * pfVar8[8];
          if (fVar1 <= fVar4) {
            if (fVar1 < local_108) {
              fVar1 = local_108;
            }
            if (local_110 <= fVar4) {
              fVar4 = local_110;
            }
            local_108 = fVar1;
          }
          else {
            fVar5 = fVar4;
            if (fVar4 < local_108) {
              fVar5 = local_108;
            }
            fVar4 = fVar1;
            if (local_110 <= fVar1) {
              fVar4 = local_110;
            }
            local_108 = fVar5;
          }
          pfVar8 = pfVar8 + 1;
          local_f4 = local_f4 + -1;
          local_110 = fVar4;
        } while (local_f4 != 0);
        local_110 = 0.0;
        pfVar8 = (float *)(param_3 + 0xc);
        local_f0 = 3;
        local_100 = local_98;
        do {
          fVar1 = (*(float *)(((int)local_e0 - (int)(param_3 + 4)) + (int)pfVar8) - pfVar8[-8]) *
                  *pfVar8;
          fVar5 = (*(float *)(iVar10 + (int)pfVar8) - pfVar8[-8]) * *pfVar8;
          if (fVar1 <= fVar5) {
            if (fVar1 < local_110) {
              fVar1 = local_110;
            }
            if (local_100 <= fVar5) {
              fVar5 = local_100;
            }
            local_110 = fVar1;
          }
          else {
            fVar6 = fVar5;
            if (fVar5 < local_110) {
              fVar6 = local_110;
            }
            fVar5 = fVar1;
            if (local_100 <= fVar1) {
              fVar5 = local_100;
            }
            local_110 = fVar6;
          }
          pfVar8 = pfVar8 + 1;
          local_f0 = local_f0 + -1;
          local_100 = fVar5;
        } while (local_f0 != 0);
        if ((NAN(local_110) || NAN(fVar5)) || local_110 < fVar5 == (local_110 == fVar5)) {
          bVar7 = 0;
        }
        else {
          bVar7 = 2;
        }
        bVar7 = bVar7 | local_108 <= fVar4;
        if (bVar7 != 3) {
          if (bVar7 < 4) goto switchD_00ccce49_switchD;
switchD_00ccce49_caseD_0:
          goto LAB_00cccede;
        }
        if (local_108 <= local_110) {
          param_3[0x14] = 0;
        }
        else {
          param_3[0x14] = 1;
        }
switchD_00ccce49_switchD:
        pfVar9 = local_40;
        switch(bVar7) {
        case 0:
          goto switchD_00ccce49_caseD_0;
        case 1:
          pfVar9 = local_70;
        case 2:
          break;
        case 3:
          iVar2 = param_3[0x14];
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar10 = param_2[1];
          param_2[1] = iVar10 + 1;
          pfVar9 = (float *)local_3c[iVar2 * 0xc + -0xd];
          *(float *)(*param_2 + iVar10 * 4) = local_3c[iVar2 * -0xc];
        }
      }
      piVar3 = (int *)*param_3;
      fVar11 = (float10)(**(code **)(*(int *)piVar3[2] + 4))
                                  (*(undefined4 *)(*piVar3 + (int)pfVar9[10] * 8),piVar3[3]);
      piVar3[1] = (int)(float)fVar11;
      param_3[0xb] = (int)(float)fVar11;
LAB_00cccede:
      iVar2 = param_2[1];
      if (local_94 < iVar2) {
        param_2[1] = iVar2 + -1;
        pfVar9 = (float *)(*(int *)(*param_2 + -4 + iVar2 * 4) * 0x30 + *param_1);
        goto LAB_00ccca80;
      }
    }
  }
  return;
}

