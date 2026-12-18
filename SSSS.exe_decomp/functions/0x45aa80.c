// rea decompile_all
// name: FUN_0045aa80
// address: 0x45aa80
// body: available
// range: 0x45aa80-0x45b2d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045aa80(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float local_154;
  int local_118;
  int local_10c;
  float local_fc [2];
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float *local_d8;
  int local_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_20;
  
  if (1 < *(short *)(param_2 + 100)) {
    local_f0 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar6 = (int)*(short *)(*(int *)(param_2 + 0x7c) + 0x9c);
    local_e4 = 1.0 / (float)local_f0;
    iVar7 = iVar6 + 1;
    iVar10 = *(short *)(param_2 + 100) + -1;
    uVar8 = *(uint *)(param_2 + 0x70) >> 0x12 & 1;
    fVar4 = 1.0 / (float)iVar6;
    if ((*(uint *)(param_2 + 0x70) & 0x40000000) == 0) {
      local_e0 = 1.0;
    }
    else {
      local_e0 = -1.0;
    }
    iVar6 = 0;
    if (0 < iVar10) {
      do {
        if ((iVar6 < 0) || (*(short *)(param_2 + 100) <= iVar6)) {
          iVar12 = 0;
        }
        else {
          iVar12 = (((*(short *)(param_2 + 0x66) - iVar6) + (int)*(short *)(param_2 + 0x68)) %
                   (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_d4 = iVar6 + 1;
        if ((local_d4 < 0) || (*(short *)(param_2 + 100) <= local_d4)) {
          local_ec = 0;
        }
        else {
          local_ec = (((*(short *)(param_2 + 0x66) - local_d4) + (int)*(short *)(param_2 + 0x68)) %
                     (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_b0 = *(float *)(iVar12 + 0x10);
        fStack_ac = *(float *)(iVar12 + 0x14);
        fStack_a8 = *(float *)(iVar12 + 0x18);
        fStack_a4 = *(float *)(iVar12 + 0x1c);
        local_50 = local_b0 - *(float *)(iVar12 + 0xc0);
        fStack_4c = fStack_ac - *(float *)(iVar12 + 0xc4);
        fStack_48 = fStack_a8 - *(float *)(iVar12 + 200);
        fStack_44 = fStack_a4 - *(float *)(iVar12 + 0xcc);
        local_e8 = 0;
        if (0 < local_f0) {
          local_f4 = 0;
          do {
            fVar1 = (float)local_e8 * local_e4;
            fVar5 = 1.0 - fVar1;
            local_154 = fVar1;
            if (fVar1 < 0.0) {
              local_154 = 0.0;
            }
            local_a0 = local_154 * *(float *)(local_ec + 0x100);
            local_9c = *(float *)(local_ec + 0x104) * local_154;
            local_98 = *(float *)(local_ec + 0x108) * local_154;
            local_94 = local_154 * *(float *)(local_ec + 0x10c);
            local_154 = fVar5;
            if (fVar5 < 0.0) {
              local_154 = 0.0;
            }
            local_a0 = local_154 * *(float *)(iVar12 + 0x100) + local_a0;
            local_9c = *(float *)(iVar12 + 0x104) * local_154 + local_9c;
            local_98 = *(float *)(iVar12 + 0x108) * local_154 + local_98;
            local_94 = local_154 * *(float *)(iVar12 + 0x10c) + local_94;
            local_30 = *(float *)(iVar12 + 0xe0);
            local_2c = fVar1 * *(float *)(local_ec + 0xe4) + *(float *)(iVar12 + 0xe4) * fVar5;
            local_154 = fVar1;
            if (fVar1 < 0.0) {
              local_154 = 0.0;
            }
            local_90 = local_154 * *(float *)(local_ec + 0x110);
            local_8c = *(float *)(local_ec + 0x114) * local_154;
            local_88 = *(float *)(local_ec + 0x118) * local_154;
            local_84 = local_154 * *(float *)(local_ec + 0x11c);
            local_154 = fVar5;
            if (fVar5 < 0.0) {
              local_154 = 0.0;
            }
            local_90 = local_154 * *(float *)(iVar12 + 0x110) + local_90;
            local_8c = *(float *)(iVar12 + 0x114) * local_154 + local_8c;
            local_88 = *(float *)(iVar12 + 0x118) * local_154 + local_88;
            local_84 = local_154 * *(float *)(iVar12 + 0x11c) + local_84;
            local_20 = *(float *)(iVar12 + 0xf0);
            iVar6 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_f4;
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = iVar6 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_80,iVar12,local_ec,iVar6);
            local_118 = 0;
            if (0 < iVar7) {
              local_dc = local_e0 * local_60;
              local_d8 = (float *)(local_5c * local_e0);
              fVar5 = local_e0 * local_58;
              pfVar11 = param_1;
              do {
                iVar3 = *(int *)(param_2 + 0x7c);
                iVar6 = *(int *)(iVar3 + 0x74) + (local_118 + 2 + *(char *)(iVar3 + 0x59) * 2) * 8;
                if (iVar6 == 0) {
                  pfVar9 = (float *)0x0;
                }
                else {
                  pfVar9 = (float *)(iVar3 + iVar6);
                }
                fVar1 = *pfVar9;
                fVar2 = pfVar9[1];
                local_fc[0] = (1.0 - fVar2) * 0.5;
                local_c0 = fVar2 * local_80 + local_50 + fVar1 * local_70;
                fStack_bc = fVar2 * fStack_7c + fStack_4c + fVar1 * fStack_6c;
                fStack_b8 = fVar2 * fStack_78 + fStack_48 + fVar1 * fStack_68;
                fStack_b4 = fVar2 * fStack_74 + fStack_44 + fVar1 * fStack_64;
                local_40 = local_c0 - local_50;
                fStack_3c = fStack_bc - fStack_4c;
                fStack_38 = fStack_b8 - fStack_48;
                fStack_34 = fStack_b4 - fStack_44;
                local_fc[1] = (float)local_118 * fVar4;
                *pfVar11 = local_c0;
                pfVar11[1] = fStack_bc;
                pfVar11[2] = fStack_b8;
                FUN_0041c000(&local_40);
                pfVar11[3] = local_d0;
                pfVar11[4] = fStack_cc;
                pfVar11[5] = fStack_c8;
                FUN_0045bc00(pfVar11 + 6,1.0 - local_fc[0],local_fc[0]);
                local_118 = local_118 + 1;
                param_1 = pfVar11 + 0xc;
                pfVar11[7] = local_20 * local_fc[uVar8] + local_30 * (1.0 - local_fc[uVar8]);
                pfVar11[8] = local_2c;
                pfVar11[9] = local_dc;
                pfVar11[10] = (float)local_d8;
                pfVar11[0xb] = fVar5;
                pfVar11 = param_1;
              } while (local_118 < iVar7);
            }
            local_f4 = local_f4 + 0x10;
            local_e8 = local_e8 + 1;
          } while (local_e8 < local_f0);
        }
        iVar6 = local_d4;
      } while (local_d4 < iVar10);
    }
    if ((iVar10 < 0) || (*(short *)(param_2 + 100) <= iVar10)) {
      iVar6 = 0;
    }
    else {
      iVar6 = (((*(short *)(param_2 + 0x66) - iVar10) + (int)*(short *)(param_2 + 0x68)) %
              (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    FUN_0045bd10();
    local_10c = 0;
    if (0 < iVar7) {
      local_d8 = local_fc + uVar8;
      local_dc = local_e0 * local_60;
      fVar5 = local_5c * local_e0;
      local_e4 = local_e0 * local_58;
      pfVar11 = param_1 + 2;
      do {
        iVar12 = *(int *)(param_2 + 0x7c);
        iVar10 = *(int *)(iVar12 + 0x74) + (local_10c + 2 + *(char *)(iVar12 + 0x59) * 2) * 8;
        if (iVar10 == 0) {
          pfVar9 = (float *)0x0;
        }
        else {
          pfVar9 = (float *)(iVar12 + iVar10);
        }
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        local_fc[0] = (1.0 - fVar2) * 0.5;
        local_d0 = fVar2 * local_80 + local_50 + fVar1 * local_70;
        fStack_cc = fVar2 * fStack_7c + fStack_4c + fVar1 * fStack_6c;
        fStack_c8 = fVar2 * fStack_78 + fStack_48 + fVar1 * fStack_68;
        fStack_c4 = fVar2 * fStack_74 + fStack_44 + fVar1 * fStack_64;
        local_fc[1] = (float)local_10c * fVar4;
        pfVar11[-2] = local_d0;
        pfVar11[-1] = fStack_cc;
        *pfVar11 = fStack_c8;
        local_40 = local_d0 - *(float *)(iVar6 + 0x10);
        fStack_3c = fStack_cc - *(float *)(iVar6 + 0x14);
        fStack_38 = fStack_c8 - *(float *)(iVar6 + 0x18);
        fStack_34 = fStack_c4 - *(float *)(iVar6 + 0x1c);
        FUN_0041c000(&local_40);
        pfVar11[1] = local_c0;
        pfVar11[2] = fStack_bc;
        pfVar11[3] = fStack_b8;
        FUN_0045bc00(pfVar11 + 4,1.0 - local_fc[0],local_fc[0]);
        local_10c = local_10c + 1;
        pfVar11[5] = *local_d8 * *(float *)(iVar6 + 0xf0) +
                     *(float *)(iVar6 + 0xe0) * (1.0 - *local_d8);
        pfVar11[6] = *(float *)(iVar6 + 0xe4);
        pfVar11[7] = local_dc;
        pfVar11[8] = fVar5;
        pfVar11[9] = local_e4;
        pfVar11 = pfVar11 + 0xc;
      } while (local_10c < iVar7);
    }
  }
  return;
}

