// rea decompile_all
// name: FUN_00c28040
// address: 0xc28040
// body: available
// range: 0xc28040-0xc287b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c28040(int param_1,undefined4 param_2,ushort param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  byte bVar10;
  short sVar11;
  undefined4 *in_ECX;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  byte bVar15;
  int iVar16;
  undefined4 local_bc;
  byte local_b5;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  ushort *local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_2c;
  uint local_28;
  float local_1c;
  float local_14;
  
  local_a8 = &DAT_019db0dc;
LAB_00c28060:
  if ((*local_a8 & param_3) == 0) {
    bVar15 = (byte)((uint)param_2 >> 8);
    bVar10 = (byte)*local_a8 ^ bVar15;
    bVar15 = bVar15 & 0xf | bVar10;
    local_b5 = *(byte *)(param_1 + 0x21);
    local_b0 = (uint)local_b5;
    local_bc._2_2_ = (ushort)((uint)param_2 >> 0x10);
    local_bc._0_1_ = (byte)param_2;
    local_bc._0_2_ = CONCAT11(bVar15,(byte)local_bc);
    uVar12 = local_b0;
    do {
      uVar12 = uVar12 - 1;
      if ((int)uVar12 < 0) {
        local_28 = (ushort)local_bc & 0xff;
        bVar10 = bVar10 >> 4;
        local_60 = DAT_01b055f0;
        if ((bVar10 & 1) != 0) {
          local_60 = -DAT_01b055f0;
        }
        local_5c = DAT_01b055f4;
        if ((bVar10 & 2) != 0) {
          local_5c = -DAT_01b055f4;
        }
        local_58 = DAT_01b055f8;
        if ((bVar10 & 4) != 0) {
          local_58 = -DAT_01b055f8;
        }
        local_60 = (float)in_ECX[0x18] * local_60;
        local_5c = (float)in_ECX[0x19] * local_5c;
        local_58 = (float)in_ECX[0x1a] * local_58;
        fVar2 = local_60 - (float)in_ECX[0x14];
        fVar3 = local_5c - (float)in_ECX[0x15];
        fVar4 = local_58 - (float)in_ECX[0x16];
        local_a4 = (float)in_ECX[0x12] * fVar4 +
                   (float)in_ECX[0x10] * fVar2 + (float)in_ECX[0x11] * fVar3;
        local_50 = (float)in_ECX[10] * fVar4 + (float)in_ECX[9] * fVar3 + (float)in_ECX[8] * fVar2;
        local_4c = (float)in_ECX[0xc] * fVar2 + (float)in_ECX[0xd] * fVar3 +
                   (float)in_ECX[0xe] * fVar4;
        local_1c = ABS(local_4c);
        local_14 = ABS(local_a4);
        local_ac = 2;
        if ((float)in_ECX[0x29] <= ABS(local_4c)) {
          local_ac = 0;
        }
        if ((float)in_ECX[0x2a] <= ABS(local_a4)) {
          bVar10 = 0;
        }
        else {
          bVar10 = 4;
        }
        if ((byte)(bVar10 | (byte)local_ac | ABS(local_50) < (float)in_ECX[0x28]) == 7) {
          uVar12 = ~(-(uint)((bVar15 & 8) != 0) & 0xf);
          local_b4 = uVar12 & 0xf;
          fVar2 = local_50;
          if ((uVar12 & 1) != 0) {
            fVar2 = -local_50;
          }
          if ((uVar12 & 2) == 0) {
            local_6c = local_4c;
          }
          else {
            local_6c = -local_4c;
          }
          fVar3 = local_a4;
          if ((uVar12 & 4) != 0) {
            fVar3 = -local_a4;
          }
          fVar4 = local_a4;
          if ((uVar12 & 8) != 0) {
            fVar4 = -local_a4;
          }
          local_70 = fVar2 - (float)in_ECX[0x1c];
          local_6c = local_6c - (float)in_ECX[0x1d];
          local_68 = fVar3 - (float)in_ECX[0x1e];
          local_64 = fVar4 - (float)in_ECX[0x1f];
          local_2c = local_80[(ushort)local_bc & 0xff];
          if (*param_4 - DAT_01b057f0 <= local_80[(ushort)local_bc & 0xff]) {
            if (6 < (byte)local_bc) goto LAB_00c283cd;
            if ((byte)local_bc < 3) {
              pfVar8 = (float *)in_ECX[6];
              fVar4 = pfVar8[0xc] + pfVar8[8] * local_a4 + local_4c * pfVar8[4] + *pfVar8 * local_50
              ;
              fVar3 = pfVar8[0xd] +
                      pfVar8[9] * local_a4 + pfVar8[5] * local_4c + pfVar8[1] * local_50;
              fVar2 = pfVar8[10] * local_a4 + pfVar8[6] * local_4c + pfVar8[2] * local_50 +
                      pfVar8[0xe];
            }
            else {
              pfVar8 = (float *)in_ECX[5];
              fVar4 = local_58 * pfVar8[8] + pfVar8[4] * local_5c + *pfVar8 * local_60 + pfVar8[0xc]
              ;
              fVar3 = pfVar8[0xd] +
                      pfVar8[9] * local_58 + pfVar8[5] * local_5c + pfVar8[1] * local_60;
              fVar2 = pfVar8[0xe] +
                      local_58 * pfVar8[10] + pfVar8[6] * local_5c + pfVar8[2] * local_60;
            }
            iVar13 = 0;
            fVar5 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
            if (local_b0 == 0) goto LAB_00c283cd;
            iVar16 = 0;
            goto LAB_00c28381;
          }
        }
        break;
      }
    } while ((*(byte *)(param_1 + uVar12 * 4) != (byte)local_bc) ||
            (*(byte *)(param_1 + 1 + uVar12 * 4) != bVar15));
  }
  goto LAB_00c28797;
  while( true ) {
    iVar13 = iVar13 + 1;
    iVar16 = iVar16 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar13) break;
LAB_00c28381:
    if ((*(byte *)(param_1 + iVar13 * 4) < 7) &&
       (fVar9 = fVar4 - *(float *)(in_ECX[4] + 0x10 + iVar16), iVar1 = in_ECX[4] + 0x10 + iVar16,
       fVar7 = fVar3 - *(float *)(iVar1 + 4), fVar6 = fVar2 - *(float *)(iVar1 + 8),
       fVar6 = fVar9 * fVar9 + fVar7 * fVar7 + fVar6 * fVar6,
       (!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5))) goto LAB_00c28797;
  }
LAB_00c283cd:
  if ((7 < local_b5) || (local_b0 = FUN_00c1fc50(*in_ECX,in_ECX[1],&local_bc), (int)local_b0 < 0))
  goto LAB_00c28797;
  pfVar8 = *(float **)in_ECX[4];
  if ((int)local_28 < 3) {
    pfVar8[8] = (float)(uint)local_bc._2_2_;
    pfVar14 = (float *)in_ECX[6];
    local_80[0] = pfVar14[8] * local_a4 + local_4c * pfVar14[4] + *pfVar14 * local_50 + pfVar14[0xc]
    ;
    local_80[1] = pfVar14[9] * local_a4 + pfVar14[5] * local_4c + pfVar14[1] * local_50 +
                  pfVar14[0xd];
    local_80[2] = pfVar14[0xe] +
                  pfVar14[10] * local_a4 + pfVar14[6] * local_4c + pfVar14[2] * local_50;
    local_80[3] = local_a4 * pfVar14[0xb] + local_4c * pfVar14[7] + pfVar14[3] * local_50 +
                  pfVar14[0xf];
    *pfVar8 = local_80[0];
    pfVar8[1] = local_80[1];
    pfVar8[2] = local_80[2];
    pfVar8[3] = local_80[3];
    pfVar14 = (float *)((local_bc & 0xff) * 0x10 + in_ECX[5]);
    fVar2 = *pfVar14;
    if ((local_b4 & 1) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar14[1];
    if ((local_b4 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar14[2];
    if ((local_b4 & 4) == 0) {
LAB_00c285dd:
      pfVar8[4] = fVar2;
      pfVar8[5] = fVar3;
      pfVar8[6] = fVar4;
      pfVar8[7] = local_2c;
    }
    else {
      pfVar8[4] = fVar2;
      pfVar8[5] = fVar3;
      pfVar8[6] = -fVar4;
      pfVar8[7] = local_2c;
    }
  }
  else {
    if ((int)local_28 < 7) {
      pfVar8[8] = (float)(uint)local_bc._2_2_;
      pfVar14 = (float *)in_ECX[5];
      local_a0 = pfVar14[0xc] + local_58 * pfVar14[8] + local_5c * pfVar14[4] + *pfVar14 * local_60;
      local_9c = pfVar14[9] * local_58 + pfVar14[5] * local_5c + pfVar14[1] * local_60 +
                 pfVar14[0xd];
      local_98 = pfVar14[0xe] +
                 pfVar14[10] * local_58 + pfVar14[6] * local_5c + pfVar14[2] * local_60;
      local_94 = local_58 * pfVar14[0xb] + local_5c * pfVar14[7] + pfVar14[3] * local_60 +
                 pfVar14[0xf];
      *pfVar8 = local_a0;
      pfVar8[1] = local_9c;
      pfVar8[2] = local_98;
      pfVar8[3] = local_94;
      pfVar14 = (float *)(((local_bc & 0xff) - 4) * 0x10 + in_ECX[6]);
      fVar2 = *pfVar14;
      if ((local_b4 & 1) != 0) {
        fVar2 = -fVar2;
      }
      fVar3 = pfVar14[1];
      if ((local_b4 & 2) != 0) {
        fVar3 = -fVar3;
      }
      fVar4 = pfVar14[2];
      if ((local_b4 & 4) != 0) {
        fVar4 = -fVar4;
      }
      goto LAB_00c285dd;
    }
    pfVar8[8] = (float)(uint)local_bc._2_2_;
    pfVar14 = (float *)in_ECX[5];
    local_90 = local_58 * pfVar14[8] + local_5c * pfVar14[4] + *pfVar14 * local_60 + pfVar14[0xc];
    local_8c = pfVar14[9] * local_58 + pfVar14[5] * local_5c + pfVar14[1] * local_60 + pfVar14[0xd];
    local_88 = pfVar14[0xe] + pfVar14[10] * local_58 + pfVar14[6] * local_5c + pfVar14[2] * local_60
    ;
    local_84 = local_58 * pfVar14[0xb] + local_5c * pfVar14[7] + pfVar14[3] * local_60 +
               pfVar14[0xf];
    *pfVar8 = local_90;
    pfVar8[1] = local_8c;
    pfVar8[2] = local_88;
    pfVar8[3] = local_84;
    pfVar14 = (float *)in_ECX[5];
    fVar2 = pfVar14[1];
    fVar3 = pfVar14[2];
    fVar4 = pfVar14[5];
    fVar5 = pfVar14[6];
    fVar6 = pfVar14[9];
    fVar7 = pfVar14[10];
    pfVar8[4] = pfVar14[8] * 0.0 + pfVar14[4] * 0.0 + *pfVar14 * 0.0;
    pfVar8[5] = fVar6 * 0.0 + fVar4 * 0.0 + fVar2 * 0.0;
    pfVar8[6] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar8[7] = local_2c;
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar13 = *(int *)in_ECX[4];
    fVar2 = *(float *)(iVar13 + -0x18) * pfVar8[6] +
            *(float *)(iVar13 + -0x20) * pfVar8[4] + *(float *)(iVar13 + -0x1c) * pfVar8[5];
    if (!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) {
      FUN_00c1fca0(local_b0);
      goto LAB_00c28797;
    }
  }
  sVar11 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar8);
  *(short *)(param_1 + 2 + local_b0 * 4) = sVar11;
  if (sVar11 == -1) {
    FUN_00c1fca0(local_b0);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar8[8] = (float)(uint)*(ushort *)(param_1 + 2 + local_b0 * 4);
    pfVar8[9] = 2.8026e-45;
    if ((byte)local_bc < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c28797:
  local_a8 = local_a8 + 1;
  if (0x19db0e9 < (int)local_a8) {
    return;
  }
  goto LAB_00c28060;
}

