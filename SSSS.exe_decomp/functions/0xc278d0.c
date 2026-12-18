// rea decompile_all
// name: FUN_00c278d0
// address: 0xc278d0
// body: available
// range: 0xc278d0-0xc28033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c278d0(int param_1,undefined4 param_2,ushort param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  short sVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 *in_ECX;
  float *pfVar13;
  byte bVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  undefined4 local_bc;
  uint local_b8;
  ushort *local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  uint local_30;
  float local_2c;
  uint local_28;
  float local_18;
  float local_14;
  
  local_b4 = &DAT_019db0dc;
LAB_00c278f0:
  if ((*local_b4 & param_3) == 0) {
    bVar14 = (byte)((uint)param_2 >> 8);
    bVar9 = (byte)*local_b4 ^ bVar14;
    bVar14 = bVar14 & 0xf | bVar9;
    uVar11 = (uint)*(byte *)(param_1 + 0x21);
    bVar16 = 0;
    local_bc._2_2_ = (ushort)((uint)param_2 >> 0x10);
    local_bc._0_1_ = (byte)param_2;
    local_bc._0_2_ = CONCAT11(bVar14,(byte)local_bc);
    do {
      uVar11 = uVar11 - 1;
      if ((int)uVar11 < 0) {
        local_28 = (ushort)local_bc & 0xff;
        uVar11 = -(uint)((bVar14 & 8) != 0);
        bVar9 = bVar9 >> 4;
        local_30 = uVar11 & 0xf;
        local_50 = DAT_01b055f0;
        if ((bVar9 & 1) != 0) {
          local_50 = -DAT_01b055f0;
        }
        local_4c = DAT_01b055f4;
        if ((bVar9 & 2) != 0) {
          local_4c = -DAT_01b055f4;
        }
        local_48 = DAT_01b055f8;
        if ((bVar9 & 4) != 0) {
          local_48 = -DAT_01b055f8;
        }
        local_50 = (float)in_ECX[0x1c] * local_50;
        local_4c = (float)in_ECX[0x1d] * local_4c;
        local_48 = (float)in_ECX[0x1e] * local_48;
        local_18 = (float)in_ECX[0x12] * local_48 +
                   (float)in_ECX[0xe] * local_4c + (float)in_ECX[10] * local_50;
        local_14 = (float)in_ECX[0x13] * local_48 +
                   (float)in_ECX[0xf] * local_4c + (float)in_ECX[0xb] * local_50;
        local_60 = (float)in_ECX[0x14] +
                   local_48 * (float)in_ECX[0x10] +
                   local_4c * (float)in_ECX[0xc] + local_50 * (float)in_ECX[8];
        local_5c = (float)in_ECX[0x15] +
                   (float)in_ECX[0x11] * local_48 +
                   (float)in_ECX[0xd] * local_4c + (float)in_ECX[9] * local_50;
        local_58 = (float)in_ECX[0x16] + local_18;
        fVar2 = (float)in_ECX[0x17] + local_14;
        local_54 = fVar2;
        local_a0 = ABS(local_60);
        local_9c = ABS(local_5c);
        local_98 = ABS(local_58);
        local_94 = ABS(fVar2);
        local_b8 = (uint)(local_a0 < (float)in_ECX[0x24]);
        if ((float)in_ECX[0x25] <= ABS(local_5c)) {
          bVar9 = 0;
        }
        else {
          bVar9 = 2;
        }
        if (ABS(local_58) < (float)in_ECX[0x26]) {
          bVar16 = 4;
        }
        if ((byte)(bVar16 | bVar9 | local_a0 < (float)in_ECX[0x24]) == 7) {
          fVar3 = local_60;
          if ((uVar11 & 1) != 0) {
            fVar3 = -local_60;
          }
          if ((uVar11 & 2) == 0) {
            local_b0[1] = local_5c;
          }
          else {
            local_b0[1] = -local_5c;
          }
          if ((uVar11 & 4) == 0) {
            local_b0[2] = local_58;
          }
          else {
            local_b0[2] = -local_58;
          }
          if ((uVar11 & 8) != 0) {
            fVar2 = -fVar2;
          }
          local_b0[0] = fVar3 - (float)in_ECX[0x18];
          local_b0[1] = local_b0[1] - (float)in_ECX[0x19];
          local_b0[2] = local_b0[2] - (float)in_ECX[0x1a];
          local_b0[3] = fVar2 - (float)in_ECX[0x1b];
          local_2c = local_b0[(ushort)local_bc & 0xff];
          fVar2 = *param_4 - DAT_01b057f0;
          if ((!NAN(fVar2) && !NAN(local_2c)) && fVar2 < local_2c != (fVar2 == local_2c)) {
            if (6 < (byte)local_bc) goto LAB_00c27c93;
            if ((byte)local_bc < 3) {
              pfVar12 = (float *)in_ECX[6];
              fVar4 = local_48 * pfVar12[8] + pfVar12[4] * local_4c + *pfVar12 * local_50;
              fVar3 = pfVar12[9] * local_48 + pfVar12[5] * local_4c + pfVar12[1] * local_50;
              fVar2 = pfVar12[10] * local_48 + pfVar12[6] * local_4c + pfVar12[2] * local_50;
            }
            else {
              pfVar12 = (float *)in_ECX[5];
              fVar4 = local_58 * pfVar12[8] + pfVar12[4] * local_5c + *pfVar12 * local_60;
              fVar3 = pfVar12[9] * local_58 + pfVar12[5] * local_5c + pfVar12[1] * local_60;
              fVar2 = pfVar12[10] * local_58 + pfVar12[6] * local_5c + pfVar12[2] * local_60;
            }
            iVar15 = 0;
            fVar5 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
            if (*(char *)(param_1 + 0x21) == '\0') goto LAB_00c27c93;
            iVar17 = 0;
            goto LAB_00c27c39;
          }
        }
        break;
      }
    } while ((*(byte *)(param_1 + uVar11 * 4) != (byte)local_bc) ||
            (*(byte *)(param_1 + 1 + uVar11 * 4) != bVar14));
  }
  goto LAB_00c28015;
  while( true ) {
    iVar15 = iVar15 + 1;
    iVar17 = iVar17 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar15) break;
LAB_00c27c39:
    if ((*(byte *)(param_1 + iVar15 * 4) < 7) &&
       (fVar8 = (fVar4 + pfVar12[0xc]) - *(float *)(in_ECX[4] + 0x10 + iVar17),
       iVar1 = in_ECX[4] + 0x10 + iVar17, fVar7 = (pfVar12[0xd] + fVar3) - *(float *)(iVar1 + 4),
       fVar6 = (pfVar12[0xe] + fVar2) - *(float *)(iVar1 + 8),
       fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6,
       (!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) goto LAB_00c28015;
  }
LAB_00c27c93:
  if ((7 < *(byte *)(param_1 + 0x21)) ||
     (local_b8 = FUN_00c1fc50(*in_ECX,in_ECX[1],&local_bc), (int)local_b8 < 0)) goto LAB_00c28015;
  pfVar12 = *(float **)in_ECX[4];
  if ((int)local_28 < 3) {
    pfVar12[8] = (float)(uint)local_bc._2_2_;
    pfVar13 = (float *)in_ECX[6];
    local_80 = local_48 * pfVar13[8] + pfVar13[4] * local_4c + *pfVar13 * local_50 + pfVar13[0xc];
    local_7c = pfVar13[9] * local_48 + pfVar13[5] * local_4c + pfVar13[1] * local_50 + pfVar13[0xd];
    local_78 = pfVar13[0xe] + pfVar13[10] * local_48 + pfVar13[6] * local_4c + pfVar13[2] * local_50
    ;
    local_74 = local_48 * pfVar13[0xb] + local_4c * pfVar13[7] + pfVar13[3] * local_50 +
               pfVar13[0xf];
    *pfVar12 = local_80;
    pfVar12[1] = local_7c;
    pfVar12[2] = local_78;
    pfVar12[3] = local_74;
    pfVar13 = (float *)((local_bc & 0xff) * 0x10 + in_ECX[5]);
LAB_00c27e3d:
    fVar2 = *pfVar13;
    uVar11 = ~(uVar11 & 0xf);
    if ((uVar11 & 1) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar13[1];
    if ((uVar11 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar13[2];
    if ((uVar11 & 4) != 0) {
      fVar4 = -fVar4;
    }
    pfVar12[4] = fVar2;
    pfVar12[5] = fVar3;
    pfVar12[6] = fVar4;
    pfVar12[7] = local_2c;
  }
  else {
    if ((int)local_28 < 7) {
      pfVar12[8] = (float)(uint)local_bc._2_2_;
      pfVar13 = (float *)in_ECX[5];
      local_70 = pfVar13[0xc] + local_58 * pfVar13[8] + local_5c * pfVar13[4] + *pfVar13 * local_60;
      local_6c = pfVar13[9] * local_58 + pfVar13[5] * local_5c + pfVar13[1] * local_60 +
                 pfVar13[0xd];
      local_68 = pfVar13[0xe] +
                 pfVar13[10] * local_58 + pfVar13[6] * local_5c + pfVar13[2] * local_60;
      local_64 = local_58 * pfVar13[0xb] + local_5c * pfVar13[7] + pfVar13[3] * local_60 +
                 pfVar13[0xf];
      *pfVar12 = local_70;
      pfVar12[1] = local_6c;
      pfVar12[2] = local_68;
      pfVar12[3] = local_64;
      pfVar13 = (float *)(((local_bc & 0xff) - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c27e3d;
    }
    pfVar12[8] = (float)(uint)local_bc._2_2_;
    pfVar13 = (float *)in_ECX[5];
    local_90 = pfVar13[0xc] + local_58 * pfVar13[8] + local_5c * pfVar13[4] + *pfVar13 * local_60;
    local_8c = pfVar13[9] * local_58 + pfVar13[5] * local_5c + pfVar13[1] * local_60 + pfVar13[0xd];
    local_88 = pfVar13[0xe] + pfVar13[10] * local_58 + pfVar13[6] * local_5c + pfVar13[2] * local_60
    ;
    local_84 = local_58 * pfVar13[0xb] + local_5c * pfVar13[7] + pfVar13[3] * local_60 +
               pfVar13[0xf];
    *pfVar12 = local_90;
    pfVar12[1] = local_8c;
    pfVar12[2] = local_88;
    pfVar12[3] = local_84;
    pfVar13 = (float *)in_ECX[5];
    fVar2 = pfVar13[1];
    fVar3 = pfVar13[2];
    fVar4 = pfVar13[5];
    fVar5 = pfVar13[6];
    fVar6 = pfVar13[9];
    fVar7 = pfVar13[10];
    pfVar12[4] = pfVar13[8] * 0.0 + pfVar13[4] * 0.0 + *pfVar13 * 0.0;
    pfVar12[5] = fVar6 * 0.0 + fVar4 * 0.0 + fVar2 * 0.0;
    pfVar12[6] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar12[7] = local_2c;
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar15 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar15 + -0x18) * pfVar12[6] +
            *(float *)(iVar15 + -0x20) * pfVar12[4] + *(float *)(iVar15 + -0x1c) * pfVar12[5];
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(local_b8);
      goto LAB_00c28015;
    }
  }
  sVar10 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar12);
  *(short *)(param_1 + 2 + local_b8 * 4) = sVar10;
  if (sVar10 == -1) {
    FUN_00c1fca0(local_b8);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar12[8] = (float)(uint)*(ushort *)(param_1 + 2 + local_b8 * 4);
    pfVar12[9] = 2.8026e-45;
    if ((byte)local_bc < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c28015:
  local_b4 = local_b4 + 1;
  if (0x19db0e9 < (int)local_b4) {
    return;
  }
  goto LAB_00c278f0;
}

