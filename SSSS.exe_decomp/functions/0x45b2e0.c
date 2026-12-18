// rea decompile_all
// name: FUN_0045b2e0
// address: 0x45b2e0
// body: available
// range: 0x45b2e0-0x45bad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045b2e0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int local_168;
  int local_164;
  float local_160;
  float *local_15c;
  int local_144;
  int local_124;
  int local_100;
  float local_f8 [4];
  float local_e8;
  float local_e4;
  int local_d8;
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
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50 [8];
  float local_30 [11];
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar16 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar10 = (int)*(short *)(*(int *)(param_2 + 0x7c) + 0x9c);
    iVar11 = iVar10 + 1;
    local_d4 = *(short *)(param_2 + 100) + -1;
    uVar12 = *(uint *)(param_2 + 0x70) >> 0x12 & 1;
    fVar8 = 1.0 / (float)iVar10;
    if ((*(uint *)(param_2 + 0x70) & 0x40000000) == 0) {
      fVar9 = 1.0;
    }
    else {
      fVar9 = -1.0;
    }
    if (0 < local_d4) {
      local_d8 = 0;
      do {
        if ((local_d8 < 0) || (*(short *)(param_2 + 100) <= local_d8)) {
          local_168 = 0;
        }
        else {
          local_168 = (((*(short *)(param_2 + 0x66) - local_d8) + (int)*(short *)(param_2 + 0x68)) %
                      (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_d8 = local_d8 + 1;
        if ((local_d8 < 0) || (*(short *)(param_2 + 100) <= local_d8)) {
          local_144 = 0;
        }
        else {
          local_144 = (((*(short *)(param_2 + 0x66) - local_d8) + (int)*(short *)(param_2 + 0x68)) %
                      (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_b0 = *(float *)(local_168 + 0x10);
        fStack_ac = *(float *)(local_168 + 0x14);
        fStack_a8 = *(float *)(local_168 + 0x18);
        fStack_a4 = *(float *)(local_168 + 0x1c);
        local_60 = local_b0 - *(float *)(local_168 + 0xc0);
        fStack_5c = fStack_ac - *(float *)(local_168 + 0xc4);
        fStack_58 = fStack_a8 - *(float *)(local_168 + 200);
        fStack_54 = fStack_a4 - *(float *)(local_168 + 0xcc);
        local_100 = 0;
        if (0 < iVar16) {
          iVar10 = local_144 - local_168;
          local_124 = 0;
          do {
            pfVar18 = (float *)(local_168 + 0x100);
            fVar2 = (float)local_100 * (1.0 / (float)iVar16);
            local_164 = 2;
            fVar1 = 1.0 - fVar2;
            pfVar15 = (float *)(local_168 + 0xe4);
            pfVar14 = local_30;
            pfVar17 = local_50 + 1;
            local_15c = (float *)(local_144 + 0xec);
            do {
              local_160 = fVar2;
              if (fVar2 < 0.0) {
                local_160 = 0.0;
              }
              fVar3 = *pfVar18;
              local_f8[2] = local_160 * *(float *)(iVar10 + (int)pfVar18);
              fVar4 = pfVar18[1];
              fVar5 = pfVar18[2];
              fVar6 = pfVar18[3];
              local_f8[3] = *(float *)(iVar10 + 4 + (int)pfVar18) * local_160;
              local_e8 = *(float *)(iVar10 + 8 + (int)pfVar18) * local_160;
              local_e4 = local_160 * *(float *)(iVar10 + 0xc + (int)pfVar18);
              local_160 = fVar1;
              if (fVar1 < 0.0) {
                local_160 = 0.0;
              }
              pfVar18 = pfVar18 + 4;
              local_f8[2] = local_160 * fVar3 + local_f8[2];
              *pfVar14 = local_f8[2];
              local_f8[3] = fVar4 * local_160 + local_f8[3];
              pfVar14[1] = local_f8[3];
              local_e8 = fVar5 * local_160 + local_e8;
              pfVar14[2] = local_e8;
              local_e4 = local_160 * fVar6 + local_e4;
              fVar3 = pfVar15[-1];
              pfVar14[3] = local_e4;
              pfVar17[-1] = fVar3;
              local_164 = local_164 + -1;
              *pfVar17 = fVar1 * *pfVar15 + *(float *)(iVar10 + -0x10 + (int)(pfVar15 + 4)) * fVar2;
              pfVar17[1] = pfVar15[1];
              pfVar17[2] = fVar2 * *local_15c + pfVar15[2] * fVar1;
              pfVar15 = pfVar15 + 4;
              pfVar14 = pfVar14 + 4;
              pfVar17 = pfVar17 + 4;
              local_15c = local_15c + 4;
            } while (local_164 != 0);
            iVar13 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_124;
            if (iVar13 == 0) {
              iVar13 = 0;
            }
            else {
              iVar13 = iVar13 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_90,local_168,local_144,iVar13);
            local_15c = (float *)0x0;
            if (0 < iVar11) {
              pfVar18 = local_f8 + uVar12;
              fVar1 = fVar9 * local_70;
              fVar2 = local_6c * fVar9;
              fVar3 = fVar9 * local_68;
              pfVar15 = param_1;
              do {
                iVar7 = *(int *)(param_2 + 0x7c);
                iVar13 = *(int *)(iVar7 + 0x74) +
                         ((int)local_15c + 2 + *(char *)(iVar7 + 0x59) * 2) * 8;
                if (iVar13 == 0) {
                  pfVar14 = (float *)0x0;
                }
                else {
                  pfVar14 = (float *)(iVar7 + iVar13);
                }
                fVar4 = *pfVar14;
                fVar5 = pfVar14[1];
                local_f8[0] = (1.0 - fVar5) * 0.5;
                local_c0 = fVar5 * local_90 + local_60 + fVar4 * local_80;
                fStack_bc = fVar5 * fStack_8c + fStack_5c + fVar4 * fStack_7c;
                fStack_b8 = fVar5 * fStack_88 + fStack_58 + fVar4 * fStack_78;
                fStack_b4 = fVar5 * fStack_84 + fStack_54 + fVar4 * fStack_74;
                local_a0 = local_c0 - local_60;
                fStack_9c = fStack_bc - fStack_5c;
                fStack_98 = fStack_b8 - fStack_58;
                fStack_94 = fStack_b4 - fStack_54;
                local_f8[1] = (float)(int)local_15c * fVar8;
                *pfVar15 = local_c0;
                pfVar15[1] = fStack_bc;
                pfVar15[2] = fStack_b8;
                FUN_0041c000(&local_a0);
                pfVar15[3] = local_d0;
                pfVar15[4] = fStack_cc;
                pfVar15[5] = fStack_c8;
                FUN_0045bc00(pfVar15 + 6,1.0 - local_f8[0],local_f8[0]);
                fVar4 = *pfVar18;
                param_1 = pfVar15 + 0xe;
                local_15c = (float *)((int)local_15c + 1);
                pfVar15[7] = local_50[0] * (1.0 - fVar4) + *pfVar18 * local_50[4];
                pfVar15[8] = local_50[1];
                pfVar15[9] = *pfVar18 * local_50[6] + local_50[2] * (1.0 - fVar4);
                pfVar15[10] = local_50[3];
                pfVar15[0xb] = fVar1;
                pfVar15[0xc] = fVar2;
                pfVar15[0xd] = fVar3;
                pfVar15 = param_1;
              } while ((int)local_15c < iVar11);
            }
            local_124 = local_124 + 0x10;
            local_100 = local_100 + 1;
          } while (local_100 < iVar16);
        }
      } while (local_d8 < local_d4);
    }
    if ((local_d4 < 0) || (*(short *)(param_2 + 100) <= local_d4)) {
      iVar10 = 0;
    }
    else {
      iVar10 = (((*(short *)(param_2 + 0x66) - local_d4) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    FUN_0045bd10();
    local_168 = 0;
    if (0 < iVar11) {
      pfVar18 = local_f8 + uVar12;
      pfVar15 = param_1 + 2;
      do {
        iVar13 = *(int *)(param_2 + 0x7c);
        iVar16 = *(int *)(iVar13 + 0x74) + (local_168 + 2 + *(char *)(iVar13 + 0x59) * 2) * 8;
        if (iVar16 == 0) {
          pfVar14 = (float *)0x0;
        }
        else {
          pfVar14 = (float *)(iVar13 + iVar16);
        }
        fVar1 = *pfVar14;
        fVar2 = pfVar14[1];
        local_f8[0] = (1.0 - fVar2) * 0.5;
        local_d0 = fVar2 * local_90 + local_60 + fVar1 * local_80;
        fStack_cc = fVar2 * fStack_8c + fStack_5c + fVar1 * fStack_7c;
        fStack_c8 = fVar2 * fStack_88 + fStack_58 + fVar1 * fStack_78;
        fStack_c4 = fVar2 * fStack_84 + fStack_54 + fVar1 * fStack_74;
        local_f8[1] = (float)local_168 * fVar8;
        pfVar15[-2] = local_d0;
        pfVar15[-1] = fStack_cc;
        *pfVar15 = fStack_c8;
        local_a0 = local_d0 - *(float *)(iVar10 + 0x10);
        fStack_9c = fStack_cc - *(float *)(iVar10 + 0x14);
        fStack_98 = fStack_c8 - *(float *)(iVar10 + 0x18);
        fStack_94 = fStack_c4 - *(float *)(iVar10 + 0x1c);
        FUN_0041c000(&local_a0);
        pfVar15[1] = local_c0;
        pfVar15[2] = fStack_bc;
        pfVar15[3] = fStack_b8;
        FUN_0045bc00(pfVar15 + 4,1.0 - local_f8[0],local_f8[0]);
        fVar1 = *pfVar18;
        local_168 = local_168 + 1;
        pfVar15[5] = *(float *)(iVar10 + 0xe0) * (1.0 - fVar1) +
                     *pfVar18 * *(float *)(iVar10 + 0xf0);
        pfVar15[6] = *(float *)(iVar10 + 0xe4);
        pfVar15[7] = *pfVar18 * *(float *)(iVar10 + 0xf8) +
                     *(float *)(iVar10 + 0xe8) * (1.0 - fVar1);
        pfVar15[8] = *(float *)(iVar10 + 0xec);
        pfVar15[9] = fVar9 * local_70;
        pfVar15[10] = local_6c * fVar9;
        pfVar15[0xb] = fVar9 * local_68;
        pfVar15 = pfVar15 + 0xe;
      } while (local_168 < iVar11);
    }
  }
  return;
}

