// rea decompile_all
// name: FUN_00436ad0
// address: 0x436ad0
// body: available
// range: 0x436ad0-0x436b07 inclusive
// range: 0x436b10-0x43707f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00436ad0(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_120;
  uint local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int *local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 auStack_60 [16];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [28];
  
  piVar1 = (int *)param_1[0x11];
  piVar2 = (int *)param_1[0x10];
  local_c4 = (int *)param_1[0x13];
  local_f4 = 0;
  if (0 < (int)param_1[0x15]) {
    do {
      if (param_1[0x14] == 0) {
        local_120 = local_f4;
      }
      else {
        local_120 = (uint)*(short *)(param_1[0x14] + local_f4 * 2);
      }
      iVar8 = (**(code **)(*local_c4 + 4))(local_120);
      if (-1 < iVar8) {
        puVar13 = (uint *)(piVar2[2] * local_120 * 0x10 + *piVar2);
        puVar12 = (uint *)(piVar1[2] * iVar8 * 0x10 + *piVar1);
        if (puVar12[1] != 0) {
          puVar13[1] = puVar13[1] | 2;
        }
        uVar3 = *puVar12;
        uVar4 = *puVar13;
        uVar11 = uVar3 & uVar4;
        if (param_1[0x17] == local_120) {
          puVar13[4] = param_1[4];
          puVar13[5] = param_1[5];
          puVar13[6] = param_1[6];
          puVar13[7] = param_1[7];
        }
        else if ((uVar3 & 0x10001) != 0) {
          if ((uVar11 & 0x10000) == 0) {
            if ((uVar11 & 1) == 0) {
              if ((param_1[0x19] != 0) && ((uVar4 & 0x10001) == 0)) {
                puVar13[4] = puVar12[4];
                puVar13[5] = puVar12[5];
                puVar13[6] = puVar12[6];
                puVar13[7] = puVar12[7];
                if ((uVar3 & 0x10000) != 0) {
                  fVar17 = (float)param_1[0xd];
                  fVar14 = (float)param_1[0xe];
                  fVar15 = (float)param_1[0xf];
                  puVar13[4] = (uint)((float)puVar13[4] - (float)param_1[0xc]);
                  puVar13[5] = (uint)((float)puVar13[5] - fVar17);
                  puVar13[6] = (uint)((float)puVar13[6] - fVar14);
                  puVar13[7] = (uint)((float)puVar13[7] - fVar15);
                  FUN_0042e5a0();
                  fVar17 = (float)param_1[5];
                  fVar14 = (float)param_1[6];
                  fVar15 = (float)param_1[7];
                  puVar13[4] = (uint)((float)param_1[4] + (float)puVar13[4]);
                  puVar13[5] = (uint)(fVar17 + (float)puVar13[5]);
                  puVar13[6] = (uint)(fVar14 + (float)puVar13[6]);
                  puVar13[7] = (uint)(fVar15 + (float)puVar13[7]);
                }
                *puVar13 = *puVar13 | uVar3 & 0x10001;
              }
            }
            else {
              fVar14 = (float)puVar12[5];
              fVar15 = (float)puVar12[6];
              fVar16 = (float)puVar12[7];
              fVar17 = (float)param_1[0x16];
              fVar5 = (float)puVar12[5];
              fVar6 = (float)puVar12[6];
              fVar7 = (float)puVar12[7];
              puVar13[4] = (uint)(((float)puVar13[4] - (float)puVar12[4]) * fVar17 +
                                 (float)puVar12[4]);
              puVar13[5] = (uint)(((float)puVar13[5] - fVar14) * fVar17 + fVar5);
              puVar13[6] = (uint)(((float)puVar13[6] - fVar15) * fVar17 + fVar6);
              puVar13[7] = (uint)(((float)puVar13[7] - fVar16) * fVar17 + fVar7);
            }
          }
          else {
            fStack_c0 = (float)puVar13[4] - (float)param_1[8];
            fStack_bc = (float)puVar13[5] - (float)param_1[9];
            fStack_b8 = (float)puVar13[6] - (float)param_1[10];
            fStack_b4 = (float)puVar13[7] - (float)param_1[0xb];
            uStack_80 = *param_1;
            uStack_7c = param_1[1];
            uStack_78 = param_1[2];
            fStack_40 = (float)puVar12[4] - (float)param_1[0xc];
            fStack_3c = (float)puVar12[5] - (float)param_1[0xd];
            fStack_38 = (float)puVar12[6] - (float)param_1[0xe];
            uStack_74 = param_1[3];
            uStack_34 = 0;
            uStack_28 = param_1[2] ^ 0x80000000;
            uStack_24 = param_1[3];
            uStack_30 = *param_1 ^ 0x80000000;
            uStack_2c = param_1[1] ^ 0x80000000;
            puVar10 = (undefined4 *)FUN_004299c0(&fStack_40);
            uStack_90 = *puVar10;
            uStack_8c = puVar10[1];
            uStack_88 = puVar10[2];
            uStack_84 = puVar10[3];
            pfVar9 = (float *)FUN_004299c0(&uStack_30);
            fVar14 = pfVar9[1];
            fVar17 = (float)param_1[0x16];
            fVar15 = pfVar9[2];
            fVar16 = pfVar9[3];
            puVar13[4] = (uint)((fStack_c0 - *pfVar9) * fVar17 + *pfVar9);
            puVar13[5] = (uint)((fStack_bc - fVar14) * fVar17 + fVar14);
            puVar13[6] = (uint)((fStack_b8 - fVar15) * fVar17 + fVar15);
            puVar13[7] = (uint)((fStack_b4 - fVar16) * fVar17 + fVar16);
            fVar17 = (float)param_1[5];
            fVar14 = (float)param_1[6];
            fVar15 = (float)param_1[7];
            puVar13[4] = (uint)((float)param_1[4] + (float)puVar13[4]);
            puVar13[5] = (uint)(fVar17 + (float)puVar13[5]);
            puVar13[6] = (uint)(fVar14 + (float)puVar13[6]);
            puVar13[7] = (uint)(fVar15 + (float)puVar13[7]);
          }
          puVar13[7] = 0x3f800000;
        }
        if ((uVar3 & 0x20002) != 0) {
          if ((uVar11 & 0x20002) == 0) {
            if ((param_1[0x19] != 0) && ((uVar4 & 0x20002) == 0)) {
              if ((uVar3 & 0x20000) == 0) {
                puVar13[8] = puVar12[8];
                puVar13[9] = puVar12[9];
                puVar13[10] = puVar12[10];
                puVar13[0xb] = puVar12[0xb];
              }
              else {
                fStack_f0 = (float)puVar12[8] * 0.017453292;
                fStack_ec = (float)puVar12[9] * 0.017453292;
                fStack_e8 = (float)puVar12[10] * 0.017453292;
                fStack_e4 = (float)puVar12[0xb] * 0.017453292;
                FUN_00429b10(fStack_f0,fStack_ec,fStack_e8);
                puVar10 = (undefined4 *)FUN_00429a80(auStack_20,&uStack_a0);
                uStack_a0 = *puVar10;
                uStack_9c = puVar10[1];
                uStack_98 = puVar10[2];
                uStack_94 = puVar10[3];
                FUN_00428ae0(&fStack_f0,&fStack_ec,&fStack_e8);
                puVar13[8] = (uint)(fStack_f0 * 57.295776);
                puVar13[9] = (uint)(fStack_ec * 57.295776);
                puVar13[10] = (uint)(fStack_e8 * 57.295776);
                puVar13[0xb] = (uint)(fStack_e4 * 57.295776);
              }
              *puVar13 = *puVar13 | uVar3 & 0x20002;
            }
          }
          else {
            fStack_e0 = (float)puVar13[8] * 0.017453292;
            fStack_dc = (float)puVar13[9] * 0.017453292;
            fStack_d8 = (float)puVar13[10] * 0.017453292;
            fStack_d4 = (float)puVar13[0xb] * 0.017453292;
            fStack_50 = (float)puVar12[8] * 0.017453292;
            fStack_4c = (float)puVar12[9] * 0.017453292;
            fStack_48 = (float)puVar12[10] * 0.017453292;
            fStack_44 = (float)puVar12[0xb] * 0.017453292;
            FUN_00429b10(fStack_e0,fStack_dc,fStack_d8);
            FUN_00429b10(fStack_50,fStack_4c,fStack_48);
            if ((uVar11 & 0x20000) != 0) {
              uStack_6c = param_1[1];
              uStack_70 = *param_1;
              uStack_68 = param_1[2];
              uStack_64 = param_1[3];
              puVar10 = (undefined4 *)FUN_004299c0(&uStack_b0);
              uStack_b0 = *puVar10;
              uStack_ac = puVar10[1];
              uStack_a8 = puVar10[2];
              uStack_a4 = puVar10[3];
            }
            FUN_00428e50(&uStack_b0,auStack_60,param_1[0x16]);
            FUN_00428ae0(&fStack_e0,&fStack_dc,&fStack_d8);
            puVar13[8] = (uint)(fStack_e0 * 57.295776);
            puVar13[9] = (uint)(fStack_dc * 57.295776);
            puVar13[10] = (uint)(fStack_d8 * 57.295776);
            puVar13[0xb] = (uint)(fStack_d4 * 57.295776);
          }
        }
        if ((uVar3 & 0x40004) != 0) {
          if ((uVar11 & 0x40004) == 0) {
            if ((param_1[0x19] == 0) || ((uVar4 & 0x40004) != 0)) goto LAB_00437065;
            fVar17 = (float)param_1[0x16];
            fVar14 = (*(float *)PTR_DAT_01ed7c3c - (float)puVar12[0xc]) * fVar17 +
                     (float)puVar12[0xc];
            fVar15 = (*(float *)(PTR_DAT_01ed7c3c + 4) - (float)puVar12[0xd]) * fVar17 +
                     (float)puVar12[0xd];
            fVar16 = (*(float *)(PTR_DAT_01ed7c3c + 8) - (float)puVar12[0xe]) * fVar17 +
                     (float)puVar12[0xe];
            fVar17 = (*(float *)(PTR_DAT_01ed7c3c + 0xc) - (float)puVar12[0xf]) * fVar17 +
                     (float)puVar12[0xf];
            *puVar13 = *puVar13 | uVar3 & 0x40004;
          }
          else {
            fVar17 = (float)param_1[0x16];
            fVar14 = ((float)puVar13[0xc] - (float)puVar12[0xc]) * fVar17 + (float)puVar12[0xc];
            fVar15 = ((float)puVar13[0xd] - (float)puVar12[0xd]) * fVar17 + (float)puVar12[0xd];
            fVar16 = ((float)puVar13[0xe] - (float)puVar12[0xe]) * fVar17 + (float)puVar12[0xe];
            fVar17 = ((float)puVar13[0xf] - (float)puVar12[0xf]) * fVar17 + (float)puVar12[0xf];
          }
          puVar13[0xc] = (uint)fVar14;
          puVar13[0xd] = (uint)fVar15;
          puVar13[0xe] = (uint)fVar16;
          puVar13[0xf] = (uint)fVar17;
        }
      }
LAB_00437065:
      local_f4 = local_f4 + 1;
    } while ((int)local_f4 < (int)param_1[0x15]);
  }
  return;
}

