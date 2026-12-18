// rea decompile_all
// name: FUN_004ce3e0
// address: 0x4ce3e0
// body: available
// range: 0x4ce3e0-0x4ce8f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ce3e0(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float local_cc;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  int local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar5 = *param_1;
  local_84 = *(int *)(iVar5 + 0x20);
  local_a4 = *(int *)(iVar5 + 0x1c) + iVar5 + 0x18;
  if (local_84 != 0) {
    pfVar8 = (float *)(iVar5 + 0x20 + *(int *)(iVar5 + 0x24) + 0x10);
    do {
      iVar5 = param_1[1];
      pfVar1 = (float *)(*(short *)((int)pfVar8 + -10) * 0x20 + iVar5);
      iVar6 = *(short *)(pfVar8 + -3) * 0x20;
      pfVar4 = (float *)(iVar6 + iVar5);
      local_30 = *pfVar4;
      fStack_2c = pfVar4[1];
      fStack_28 = pfVar4[2];
      fStack_24 = pfVar4[3];
      pfVar7 = (float *)(iVar6 + iVar5);
      pfVar4 = (float *)(*(short *)((int)pfVar8 + -10) * 0x30 + param_1[3]);
      iVar5 = *(short *)(pfVar8 + -3) * 0x30 + param_1[3];
      local_50 = *pfVar1;
      fStack_4c = pfVar1[1];
      fStack_48 = pfVar1[2];
      fStack_44 = pfVar1[3];
      local_c0 = local_50 - local_30;
      fStack_bc = fStack_4c - fStack_2c;
      fStack_b8 = fStack_48 - fStack_28;
      fStack_b4 = fStack_44 - fStack_24;
      fVar9 = (float10)FUN_004133b0(fStack_bc * fStack_bc + local_c0 * local_c0 +
                                    fStack_b8 * fStack_b8);
      local_cc = (float)fVar9;
      if (local_cc <= 0.01) {
        local_70 = *pfVar4;
        fStack_6c = pfVar4[1];
        fStack_68 = pfVar4[2];
        fStack_64 = pfVar4[3];
        local_c0 = local_70 - local_30;
        fStack_bc = fStack_6c - fStack_2c;
        fStack_b8 = fStack_68 - fStack_28;
        fStack_b4 = fStack_64 - fStack_24;
      }
      else if (local_cc <= *pfVar8) {
        if (local_cc < pfVar8[1]) {
          local_cc = pfVar8[1];
        }
      }
      else {
        local_cc = *pfVar8;
      }
      FUN_0041c000(&local_c0);
      fVar11 = pfVar8[-2];
      if (fVar11 == 0.0) {
        fVar11 = (local_cc - pfVar8[-1]) * pfVar8[2];
        if (-1 < *(int *)(local_a4 + 8 + *(short *)(pfVar8 + -3) * 0x30)) {
          fVar10 = -fVar11;
          *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) + fVar10 * local_c0;
          *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + fVar10 * fStack_bc;
          *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + fVar10 * fStack_b8;
          *(float *)(iVar5 + 0x1c) = *(float *)(iVar5 + 0x1c) + fVar10 * fStack_b4;
        }
LAB_004ce5b7:
        pfVar4[4] = pfVar4[4] + fVar11 * local_c0;
        pfVar4[5] = pfVar4[5] + fVar11 * fStack_bc;
        pfVar4[6] = pfVar4[6] + fVar11 * fStack_b8;
        pfVar4[7] = pfVar4[7] + fVar11 * fStack_b4;
      }
      else if (fVar11 == 1.4013e-45) {
        iVar5 = *(int *)(local_a4 + 8 + *(short *)(pfVar8 + -3) * 0x30);
        if (iVar5 < 0) {
          iVar5 = *param_1;
          uVar2 = 0;
          if (*(uint *)(iVar5 + 0x10) != 0) {
            piVar3 = (int *)(*(int *)(iVar5 + 0x14) + iVar5 + 0x10);
            do {
              if (*piVar3 == (int)*(short *)(pfVar8 + -3)) goto LAB_004ce61f;
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar2 < *(uint *)(iVar5 + 0x10));
          }
          uVar2 = 0xffffffff;
LAB_004ce61f:
          local_80 = 1.0;
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = 0.0;
          FUN_004424c0(&local_80,uVar2 * 0x80 + 0x40 + param_1[4]);
          local_a0 = local_80;
          fStack_9c = local_7c;
          fStack_98 = local_78;
          fStack_94 = local_74;
        }
        else {
          local_40 = *pfVar7;
          fStack_3c = pfVar7[1];
          fStack_38 = pfVar7[2];
          fStack_34 = pfVar7[3];
          pfVar1 = (float *)(iVar5 * 0x20 + param_1[1]);
          local_a0 = local_40 - *pfVar1;
          fStack_9c = fStack_3c - pfVar1[1];
          fStack_98 = fStack_38 - pfVar1[2];
          fStack_94 = fStack_34 - pfVar1[3];
          FUN_0041c000(&local_a0);
        }
        fVar9 = (float10)_CIacos();
        local_cc = (float)fVar9;
        if ((pfVar8[1] == 0.0) && (pfVar8[2] < local_cc)) {
          local_cc = pfVar8[2];
        }
        FUN_004134b0(fStack_bc * fStack_98 - fStack_b8 * fStack_9c,
                     fStack_b8 * local_a0 - fStack_98 * local_c0,
                     local_c0 * fStack_9c - local_a0 * fStack_bc,fStack_b4);
        FUN_004134b0(local_5c * fStack_b8 - fStack_bc * local_58,
                     local_58 * local_c0 - fStack_b8 * local_60,
                     fStack_bc * local_60 - local_c0 * local_5c,local_54);
        fVar11 = pfVar8[-1];
        pfVar4[4] = pfVar4[4] + fVar11 * local_cc * local_20;
        pfVar4[5] = pfVar4[5] + fVar11 * local_cc * fStack_1c;
        pfVar4[6] = pfVar4[6] + fVar11 * local_cc * fStack_18;
        pfVar4[7] = pfVar4[7] + fVar11 * local_cc * fStack_14;
      }
      else if ((fVar11 == 2.8026e-45) && (pfVar8[-1] < local_cc)) {
        fVar11 = (local_cc - pfVar8[-1]) * pfVar8[1];
        if (-1 < *(int *)(local_a4 + 8 + *(short *)(pfVar8 + -3) * 0x30)) {
          fVar10 = -fVar11;
          *(float *)(iVar5 + 0x10) = fVar10 * local_c0 + *(float *)(iVar5 + 0x10);
          *(float *)(iVar5 + 0x14) = fVar10 * fStack_bc + *(float *)(iVar5 + 0x14);
          *(float *)(iVar5 + 0x18) = fVar10 * fStack_b8 + *(float *)(iVar5 + 0x18);
          *(float *)(iVar5 + 0x1c) = fVar10 * fStack_b4 + *(float *)(iVar5 + 0x1c);
        }
        goto LAB_004ce5b7;
      }
      pfVar8 = pfVar8 + 0xc;
      local_84 = local_84 + -1;
    } while (local_84 != 0);
  }
  return;
}

