// rea decompile_all
// name: FUN_00458710
// address: 0x458710
// body: available
// range: 0x458710-0x458e3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00458710(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float local_134;
  int local_e4;
  int local_dc;
  float local_d0 [2];
  int local_c8;
  int local_c4;
  float *local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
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
  float local_6c;
  float local_60;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar11 = *(int *)(param_2 + 0x7c);
    local_c8 = *(char *)(iVar11 + 0x59) + 1;
    local_c0 = (float *)(1.0 / (float)local_c8);
    iVar9 = *(short *)(iVar11 + 0x9c) + 1;
    iVar7 = *(short *)(param_2 + 100) + -1;
    uVar5 = *(uint *)(iVar11 + 0x60) >> 0x12 & 1;
    iVar10 = 0;
    fVar4 = 1.0 / (float)(int)*(short *)(iVar11 + 0x9c);
    if (0 < iVar7) {
      do {
        if ((iVar10 < 0) || (*(short *)(param_2 + 100) <= iVar10)) {
          iVar11 = 0;
        }
        else {
          iVar11 = (((*(short *)(param_2 + 0x66) - iVar10) + (int)*(short *)(param_2 + 0x68)) %
                   (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_b4 = iVar10 + 1;
        if ((local_b4 < 0) || (*(short *)(param_2 + 100) <= local_b4)) {
          local_bc = 0;
        }
        else {
          local_bc = (((*(short *)(param_2 + 0x66) - local_b4) + (int)*(short *)(param_2 + 0x68)) %
                     (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_80 = *(float *)(iVar11 + 0x10);
        fStack_7c = *(float *)(iVar11 + 0x14);
        fStack_78 = *(float *)(iVar11 + 0x18);
        fStack_74 = *(float *)(iVar11 + 0x1c);
        local_20 = local_80 - *(float *)(iVar11 + 0xc0);
        fStack_1c = fStack_7c - *(float *)(iVar11 + 0xc4);
        fStack_18 = fStack_78 - *(float *)(iVar11 + 200);
        fStack_14 = fStack_74 - *(float *)(iVar11 + 0xcc);
        local_b8 = 0;
        if (0 < local_c8) {
          local_c4 = 0;
          do {
            fVar2 = (float)local_b8 * (float)local_c0;
            fVar1 = 1.0 - fVar2;
            local_134 = fVar2;
            if (fVar2 < 0.0) {
              local_134 = 0.0;
            }
            local_a0 = local_134 * *(float *)(local_bc + 0x100);
            local_9c = *(float *)(local_bc + 0x104) * local_134;
            local_98 = *(float *)(local_bc + 0x108) * local_134;
            local_94 = local_134 * *(float *)(local_bc + 0x10c);
            local_134 = fVar1;
            if (fVar1 < 0.0) {
              local_134 = 0.0;
            }
            local_a0 = local_134 * *(float *)(iVar11 + 0x100) + local_a0;
            local_9c = *(float *)(iVar11 + 0x104) * local_134 + local_9c;
            local_98 = *(float *)(iVar11 + 0x108) * local_134 + local_98;
            local_94 = local_134 * *(float *)(iVar11 + 0x10c) + local_94;
            local_70 = *(float *)(iVar11 + 0xe0);
            local_6c = fVar2 * *(float *)(local_bc + 0xe4) + *(float *)(iVar11 + 0xe4) * fVar1;
            local_134 = fVar2;
            if (fVar2 < 0.0) {
              local_134 = 0.0;
            }
            local_90 = local_134 * *(float *)(local_bc + 0x110);
            local_8c = *(float *)(local_bc + 0x114) * local_134;
            local_88 = *(float *)(local_bc + 0x118) * local_134;
            local_84 = local_134 * *(float *)(local_bc + 0x11c);
            local_134 = fVar1;
            if (fVar1 < 0.0) {
              local_134 = 0.0;
            }
            local_90 = local_134 * *(float *)(iVar11 + 0x110) + local_90;
            local_8c = *(float *)(iVar11 + 0x114) * local_134 + local_8c;
            local_88 = *(float *)(iVar11 + 0x118) * local_134 + local_88;
            local_84 = local_134 * *(float *)(iVar11 + 0x11c) + local_84;
            local_60 = *(float *)(iVar11 + 0xf0);
            iVar10 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_c4;
            if (iVar10 == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = iVar10 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_50,iVar11,local_bc,iVar10);
            local_e4 = 0;
            pfVar8 = param_1;
            if (0 < iVar9) {
              do {
                iVar3 = *(int *)(param_2 + 0x7c);
                iVar10 = *(int *)(iVar3 + 0x74) + (local_e4 + 2 + *(char *)(iVar3 + 0x59) * 2) * 8;
                if (iVar10 == 0) {
                  pfVar6 = (float *)0x0;
                }
                else {
                  pfVar6 = (float *)(iVar3 + iVar10);
                }
                fVar1 = *pfVar6;
                fVar2 = pfVar6[1];
                local_d0[0] = (1.0 - fVar2) * 0.5;
                local_b0 = fVar2 * local_50 + local_20 + fVar1 * local_40;
                fStack_ac = fVar2 * fStack_4c + fStack_1c + fVar1 * fStack_3c;
                fStack_a8 = fVar2 * fStack_48 + fStack_18 + fVar1 * fStack_38;
                fStack_a4 = fVar2 * fStack_44 + fStack_14 + fVar1 * fStack_34;
                local_d0[1] = (float)local_e4 * fVar4;
                *pfVar8 = local_b0;
                pfVar8[1] = fStack_ac;
                pfVar8[2] = fStack_a8;
                FUN_0045bc00(pfVar8 + 3,1.0 - local_d0[0],local_d0[0]);
                local_e4 = local_e4 + 1;
                param_1 = pfVar8 + 6;
                pfVar8[4] = local_d0[uVar5] * local_60 + local_70 * (1.0 - local_d0[uVar5]);
                pfVar8[5] = local_6c;
                pfVar8 = param_1;
              } while (local_e4 < iVar9);
            }
            local_c4 = local_c4 + 0x10;
            local_b8 = local_b8 + 1;
          } while (local_b8 < local_c8);
        }
        iVar10 = local_b4;
      } while (local_b4 < iVar7);
    }
    if ((iVar7 < 0) || (*(short *)(param_2 + 100) <= iVar7)) {
      iVar11 = 0;
    }
    else {
      iVar11 = (((*(short *)(param_2 + 0x66) - iVar7) + (int)*(short *)(param_2 + 0x68)) %
               (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
    }
    FUN_0045bd10();
    local_dc = 0;
    if (0 < iVar9) {
      local_c0 = local_d0 + uVar5;
      pfVar8 = param_1 + 2;
      do {
        iVar7 = *(int *)(param_2 + 0x7c);
        iVar10 = *(int *)(iVar7 + 0x74) + (local_dc + 2 + *(char *)(iVar7 + 0x59) * 2) * 8;
        if (iVar10 == 0) {
          pfVar6 = (float *)0x0;
        }
        else {
          pfVar6 = (float *)(iVar7 + iVar10);
        }
        fVar1 = *pfVar6;
        fVar2 = pfVar6[1];
        local_d0[0] = (1.0 - fVar2) * 0.5;
        local_b0 = fVar2 * local_50 + local_20 + fVar1 * local_40;
        fStack_ac = fVar2 * fStack_4c + fStack_1c + fVar1 * fStack_3c;
        fStack_a8 = fVar2 * fStack_48 + fStack_18 + fVar1 * fStack_38;
        fStack_a4 = fVar2 * fStack_44 + fStack_14 + fVar1 * fStack_34;
        local_d0[1] = (float)local_dc * fVar4;
        pfVar8[-2] = local_b0;
        pfVar8[-1] = fStack_ac;
        *pfVar8 = fStack_a8;
        FUN_0045bc00(pfVar8 + 1,1.0 - local_d0[0],local_d0[0]);
        local_dc = local_dc + 1;
        pfVar8[2] = *local_c0 * *(float *)(iVar11 + 0xf0) +
                    *(float *)(iVar11 + 0xe0) * (1.0 - *local_c0);
        pfVar8[3] = *(float *)(iVar11 + 0xe4);
        pfVar8 = pfVar8 + 6;
      } while (local_dc < iVar9);
    }
  }
  return;
}

