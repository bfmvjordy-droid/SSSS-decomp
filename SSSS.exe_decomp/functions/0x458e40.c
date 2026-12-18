// rea decompile_all
// name: FUN_00458e40
// address: 0x458e40
// body: available
// range: 0x458e40-0x4594dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00458e40(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  int local_138;
  int local_134;
  float local_130;
  float *local_12c;
  int local_114;
  int local_100;
  float local_fc [2];
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  int local_b8;
  int local_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90 [8];
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30 [11];
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar15 = *(int *)(param_2 + 0x7c);
    local_f4 = *(char *)(iVar15 + 0x59) + 1;
    fVar3 = (float)local_f4;
    local_b8 = *(short *)(param_2 + 100) + -1;
    iVar14 = *(short *)(iVar15 + 0x9c) + 1;
    uVar10 = *(uint *)(iVar15 + 0x60) >> 0x12 & 1;
    fVar9 = 1.0 / (float)(int)*(short *)(iVar15 + 0x9c);
    if (0 < local_b8) {
      local_b4 = 0;
      do {
        if ((local_b4 < 0) || (*(short *)(param_2 + 100) <= local_b4)) {
          local_138 = 0;
        }
        else {
          local_138 = (((*(short *)(param_2 + 0x66) - local_b4) + (int)*(short *)(param_2 + 0x68)) %
                      (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_b4 = local_b4 + 1;
        if ((local_b4 < 0) || (*(short *)(param_2 + 100) <= local_b4)) {
          local_114 = 0;
        }
        else {
          local_114 = (((*(short *)(param_2 + 0x66) - local_b4) + (int)*(short *)(param_2 + 0x68)) %
                      (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_a0 = *(float *)(local_138 + 0x10);
        fStack_9c = *(float *)(local_138 + 0x14);
        fStack_98 = *(float *)(local_138 + 0x18);
        fStack_94 = *(float *)(local_138 + 0x1c);
        local_40 = local_a0 - *(float *)(local_138 + 0xc0);
        fStack_3c = fStack_9c - *(float *)(local_138 + 0xc4);
        fStack_38 = fStack_98 - *(float *)(local_138 + 200);
        fStack_34 = fStack_94 - *(float *)(local_138 + 0xcc);
        local_100 = 0;
        if (0 < local_f4) {
          iVar15 = local_114 - local_138;
          local_d4 = 0;
          do {
            pfVar17 = (float *)(local_138 + 0x100);
            fVar2 = (float)local_100 * (1.0 / fVar3);
            local_134 = 2;
            fVar1 = 1.0 - fVar2;
            pfVar13 = (float *)(local_138 + 0xe4);
            pfVar12 = local_30;
            pfVar16 = local_90 + 1;
            local_12c = (float *)(local_114 + 0xec);
            do {
              local_130 = fVar2;
              if (fVar2 < 0.0) {
                local_130 = 0.0;
              }
              fVar4 = *pfVar17;
              local_f0 = local_130 * *(float *)(iVar15 + (int)pfVar17);
              fVar5 = pfVar17[1];
              fVar6 = pfVar17[2];
              fVar7 = pfVar17[3];
              local_ec = *(float *)(iVar15 + 4 + (int)pfVar17) * local_130;
              local_e8 = *(float *)(iVar15 + 8 + (int)pfVar17) * local_130;
              local_e4 = local_130 * *(float *)(iVar15 + 0xc + (int)pfVar17);
              local_130 = fVar1;
              if (fVar1 < 0.0) {
                local_130 = 0.0;
              }
              pfVar17 = pfVar17 + 4;
              local_d0 = local_130 * fVar4 + local_f0;
              *pfVar12 = local_d0;
              local_cc = fVar5 * local_130 + local_ec;
              pfVar12[1] = local_cc;
              local_c8 = fVar6 * local_130 + local_e8;
              pfVar12[2] = local_c8;
              local_c4 = local_130 * fVar7 + local_e4;
              fVar4 = pfVar13[-1];
              pfVar12[3] = local_c4;
              pfVar16[-1] = fVar4;
              local_134 = local_134 + -1;
              *pfVar16 = *pfVar13 * fVar1 + *(float *)(iVar15 + -0x10 + (int)(pfVar13 + 4)) * fVar2;
              pfVar16[1] = pfVar13[1];
              pfVar16[2] = *local_12c * fVar2 + pfVar13[2] * fVar1;
              pfVar13 = pfVar13 + 4;
              pfVar12 = pfVar12 + 4;
              pfVar16 = pfVar16 + 4;
              local_12c = local_12c + 4;
            } while (local_134 != 0);
            iVar11 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_d4;
            if (iVar11 == 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = iVar11 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_70,local_138,local_114,iVar11);
            local_12c = (float *)0x0;
            if (0 < iVar14) {
              pfVar17 = local_fc + uVar10;
              pfVar13 = param_1;
              do {
                iVar8 = *(int *)(param_2 + 0x7c);
                iVar11 = *(int *)(iVar8 + 0x74) +
                         ((int)local_12c + 2 + *(char *)(iVar8 + 0x59) * 2) * 8;
                if (iVar11 == 0) {
                  pfVar12 = (float *)0x0;
                }
                else {
                  pfVar12 = (float *)(iVar8 + iVar11);
                }
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                local_fc[0] = (1.0 - fVar2) * 0.5;
                local_b0 = fVar2 * local_70 + local_40 + fVar1 * local_60;
                fStack_ac = fVar2 * fStack_6c + fStack_3c + fVar1 * fStack_5c;
                fStack_a8 = fVar2 * fStack_68 + fStack_38 + fVar1 * fStack_58;
                fStack_a4 = fVar2 * fStack_64 + fStack_34 + fVar1 * fStack_54;
                local_fc[1] = (float)(int)local_12c * fVar9;
                *pfVar13 = local_b0;
                pfVar13[1] = fStack_ac;
                pfVar13[2] = fStack_a8;
                FUN_0045bc00(pfVar13 + 3,1.0 - local_fc[0],local_fc[0]);
                fVar1 = *pfVar17;
                local_12c = (float *)((int)local_12c + 1);
                param_1 = pfVar13 + 8;
                pfVar13[4] = local_90[0] * (1.0 - fVar1) + local_90[4] * *pfVar17;
                pfVar13[5] = local_90[1];
                pfVar13[6] = local_90[6] * *pfVar17 + local_90[2] * (1.0 - fVar1);
                pfVar13[7] = local_90[3];
                pfVar13 = param_1;
              } while ((int)local_12c < iVar14);
            }
            local_d4 = local_d4 + 0x10;
            local_100 = local_100 + 1;
          } while (local_100 < local_f4);
        }
      } while (local_b4 < local_b8);
    }
    if ((local_b8 < 0) || (*(short *)(param_2 + 100) <= local_b8)) {
      iVar15 = 0;
    }
    else {
      iVar15 = (((*(short *)(param_2 + 0x66) - local_b8) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    FUN_0045bd10();
    local_138 = 0;
    if (0 < iVar14) {
      pfVar17 = local_fc + uVar10;
      pfVar13 = param_1 + 2;
      do {
        iVar8 = *(int *)(param_2 + 0x7c);
        iVar11 = *(int *)(iVar8 + 0x74) + (local_138 + 2 + *(char *)(iVar8 + 0x59) * 2) * 8;
        if (iVar11 == 0) {
          pfVar12 = (float *)0x0;
        }
        else {
          pfVar12 = (float *)(iVar8 + iVar11);
        }
        fVar3 = *pfVar12;
        fVar1 = pfVar12[1];
        local_fc[0] = (1.0 - fVar1) * 0.5;
        local_b0 = fVar1 * local_70 + local_40 + fVar3 * local_60;
        fStack_ac = fVar1 * fStack_6c + fStack_3c + fVar3 * fStack_5c;
        fStack_a8 = fVar1 * fStack_68 + fStack_38 + fVar3 * fStack_58;
        fStack_a4 = fVar1 * fStack_64 + fStack_34 + fVar3 * fStack_54;
        local_fc[1] = (float)local_138 * fVar9;
        pfVar13[-2] = local_b0;
        pfVar13[-1] = fStack_ac;
        *pfVar13 = fStack_a8;
        FUN_0045bc00(pfVar13 + 1,1.0 - local_fc[0],local_fc[0]);
        fVar3 = *pfVar17;
        local_138 = local_138 + 1;
        pfVar13[2] = *(float *)(iVar15 + 0xe0) * (1.0 - fVar3) +
                     *(float *)(iVar15 + 0xf0) * *pfVar17;
        pfVar13[3] = *(float *)(iVar15 + 0xe4);
        pfVar13[4] = *pfVar17 * *(float *)(iVar15 + 0xf8) +
                     *(float *)(iVar15 + 0xe8) * (1.0 - fVar3);
        pfVar13[5] = *(float *)(iVar15 + 0xec);
        pfVar13 = pfVar13 + 8;
      } while (local_138 < iVar14);
    }
  }
  return;
}

