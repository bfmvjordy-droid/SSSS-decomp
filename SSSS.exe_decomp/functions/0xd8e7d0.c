// rea decompile_all
// name: FUN_00d8e7d0
// address: 0xd8e7d0
// body: available
// range: 0xd8e7d0-0xd8e925 inclusive
// range: 0xd8e930-0xd901ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8e7d0(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  float local_11c;
  float *local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float *local_f8;
  byte *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  ushort *local_d0;
  float local_cc;
  float *local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_a8;
  float *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float *local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  uint local_74;
  uint local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_24;
  float local_1c;
  
  local_74 = (uint)*(ushort *)(param_1 + 4);
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  fVar13 = (float)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  fVar14 = (float)local_74;
  bVar1 = *(byte *)(param_1 + 10);
  local_70 = (uint)bVar1;
  local_d0 = (ushort *)(param_1 + 0x10);
  local_84 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                    0x7f000000U - (int)fVar14);
  pfVar16 = (float *)*param_4;
  iVar2 = *(int *)(param_2 + 0x34);
  iVar3 = *(int *)(param_2 + 0x30);
  local_84 = (2.0 - local_84 * fVar14) * local_84;
  local_84 = (2.0 - local_84 * fVar14) * local_84;
  local_84 = local_84 * (2.0 - local_84 * fVar14);
  local_cc = 0.0;
  local_c4 = 0.0;
  if (param_3 != '\0') {
    local_7c = *(float *)(param_2 + 0x58);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    fVar14 = *(float *)(param_2 + 0x4c);
    *pfVar16 = *pfVar16 + 1.1920929e-07;
    local_114._0_2_ = (undefined2)uVar4;
    *(undefined2 *)(pfVar16 + 1) = local_114._0_2_;
    *(undefined2 *)((int)pfVar16 + 6) = local_7c._0_2_;
    pfVar16[2] = fVar13;
    pfVar16[3] = fVar14;
    *(undefined1 *)pfVar16 = 1;
    *(byte *)((int)pfVar16 + 1) = bVar1;
    pfVar16 = pfVar16 + 4;
  }
  local_a4 = (float *)(param_1 + 0x48);
  local_78 = -1.1920929e-07;
  local_f4 = (byte *)((int)fVar13 + 0xf);
  local_114 = 0.0;
  while( true ) {
    local_a8 = *(float *)(param_2 + 0x24);
    fVar6 = local_a4[-6] - *(float *)(iVar3 + 0x70);
    local_88 = (float *)(*local_f4 & 2);
    fVar13 = local_a4[-5];
    *pfVar16 = local_a4[-2];
    fVar13 = fVar13 - *(float *)(iVar3 + 0x74);
    fVar15 = *local_a4;
    fVar7 = local_a4[-4] - *(float *)(iVar3 + 0x78);
    fVar14 = local_a4[-6];
    pfVar16[1] = local_a4[-1];
    fVar14 = fVar14 - *(float *)(iVar2 + 0x70);
    fVar5 = local_a4[1];
    local_1c = local_a4[-5];
    pfVar16[2] = fVar15;
    local_1c = local_1c - *(float *)(iVar2 + 0x74);
    pfVar16[3] = fVar5;
    fVar8 = local_a4[-4] - *(float *)(iVar2 + 0x78);
    fVar15 = *local_a4 * fVar13 - local_a4[-1] * fVar7;
    fVar5 = local_a4[-2] * fVar7 - *local_a4 * fVar6;
    fVar13 = local_a4[-1] * fVar6 - local_a4[-2] * fVar13;
    fVar6 = local_a4[-1] * fVar8 - *local_a4 * local_1c;
    fVar7 = *local_a4 * fVar14 - local_a4[-2] * fVar8;
    fVar14 = local_a4[-2] * local_1c - local_a4[-1] * fVar14;
    pfVar16[4] = fVar13 * *(float *)(iVar3 + 0x60) +
                 *(float *)(iVar3 + 0x50) * fVar5 + *(float *)(iVar3 + 0x40) * fVar15;
    pfVar16[5] = fVar13 * *(float *)(iVar3 + 100) +
                 fVar15 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * fVar5;
    pfVar16[6] = *(float *)(iVar3 + 0x68) * fVar13 +
                 fVar15 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * fVar5;
    pfVar16[7] = fVar15 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * fVar5 +
                 *(float *)(iVar3 + 0x6c) * fVar13;
    pfVar16[8] = *(float *)(iVar2 + 0x60) * fVar14 +
                 *(float *)(iVar2 + 0x40) * fVar6 + *(float *)(iVar2 + 0x50) * fVar7;
    pfVar16[9] = fVar14 * *(float *)(iVar2 + 100) +
                 *(float *)(iVar2 + 0x54) * fVar7 + fVar6 * *(float *)(iVar2 + 0x44);
    pfVar16[10] = *(float *)(iVar2 + 0x68) * fVar14 +
                  fVar6 * *(float *)(iVar2 + 0x48) + *(float *)(iVar2 + 0x58) * fVar7;
    pfVar16[0xb] = fVar14 * *(float *)(iVar2 + 0x6c) +
                   fVar6 * *(float *)(iVar2 + 0x4c) + *(float *)(iVar2 + 0x5c) * fVar7;
    local_c0 = *(float *)(iVar2 + 0x30) * pfVar16[8] * pfVar16[8] +
               *(float *)(iVar3 + 0x30) * pfVar16[4] * pfVar16[4];
    local_bc = *(float *)(iVar2 + 0x34) * pfVar16[9] * pfVar16[9] +
               *(float *)(iVar3 + 0x34) * pfVar16[5] * pfVar16[5];
    local_b8 = *(float *)(iVar3 + 0x38) * pfVar16[6] * pfVar16[6] +
               pfVar16[10] * pfVar16[10] * *(float *)(iVar2 + 0x38);
    fVar13 = *(float *)(iVar2 + 0x30) + *(float *)(iVar3 + 0x30);
    fVar14 = *(float *)(iVar3 + 0x34) + *(float *)(iVar2 + 0x34);
    fVar15 = *(float *)(iVar3 + 0x38) + *(float *)(iVar2 + 0x38);
    local_fc = *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c);
    local_110 = _DAT_01b05800;
    if (_DAT_01b05800 < fVar13) {
      local_110 = fVar13;
    }
    local_10c = _DAT_01b05804;
    if (_DAT_01b05804 < fVar14) {
      local_10c = fVar14;
    }
    local_108 = _DAT_01b05808;
    if (_DAT_01b05808 < fVar15) {
      local_108 = fVar15;
    }
    local_104 = _DAT_01b0580c;
    if (_DAT_01b0580c < local_fc) {
      local_104 = local_fc;
    }
    local_f8 = pfVar16 + 0xb;
    local_100 = local_c0 + local_bc + local_b8 + local_104;
    *local_f8 = local_100;
    local_48 = (float)((int)((int)local_100 + 0x7f800000U ^ (uint)local_100) >> 0x1f &
                      0x7f000000U - (int)local_100);
    bVar1 = local_f4[-3];
    fVar13 = (2.0 - local_48 * local_100) * local_48;
    fVar13 = (2.0 - fVar13 * local_100) * fVar13;
    pfVar16[7] = fVar13 * (2.0 - fVar13 * local_100) * local_a8;
    local_6c = local_108;
    local_68 = local_10c;
    local_64 = local_104;
    local_4c = local_110;
    uVar11 = FUN_00e80690(bVar1);
    fVar13 = (float)((uVar11 + 0x3b800) * 0x1000);
    if (uVar11 == 0) {
      fVar13 = 0.0;
    }
    local_c4 = fVar13 + local_c4;
    local_cc = *(float *)(local_f4 + -0xf) + local_cc;
    if ((*local_f4 & 8) == 0) {
      fVar13 = local_a4[1];
    }
    else {
      fVar13 = 1.8446726e+19;
    }
    fVar14 = *(float *)(local_f4 + 1);
    local_44 = -*(float *)(local_f4 + -0xb) - (fVar13 - fVar14);
    local_100 = *(float *)(param_2 + 0xc) * _DAT_01ed3c74;
    local_24 = -_DAT_01ed3c78 * fVar14;
    local_80 = local_100;
    if (local_24 <= local_100) {
      local_80 = local_24;
    }
    local_a8 = fVar14 + local_80;
    local_fc = (fVar13 - fVar14) - local_80;
    if (local_80 + local_80 + local_100 < local_44) {
      local_a8 = local_a8 - local_44;
      local_fc = local_44 + local_fc;
    }
    local_7c = local_78;
    if (local_a8 <= local_78) {
      local_7c = local_a8;
    }
    *(float *)(local_f4 + 1) = local_7c;
    pfVar16[3] = -local_fc * *(float *)(param_2 + 0x20);
    local_a0 = local_a4[-6] + local_a0;
    local_9c = local_a4[-5] + local_9c;
    local_98 = local_a4[-4] + local_98;
    local_f0 = local_a4[-2] + local_f0;
    local_ec = local_ec + local_a4[-1];
    local_e8 = *local_a4 + local_e8;
    local_e4 = local_a4[1] + local_e4;
    if (local_88 == (float *)0x0) {
      bVar1 = local_f4[-1];
      pfVar17 = pfVar16 + 0xc;
      local_c8 = (float *)CONCAT31(local_c8._1_3_,bVar1);
      *pfVar16 = *pfVar16 + 1.1920929e-07;
      *(undefined1 *)pfVar16 = 0x14;
      if (bVar1 != 0) {
        *pfVar16 = *pfVar16 + 1.1920929e-07;
        *(undefined1 *)pfVar16 = 0x16;
        uVar11 = FUN_00e80690(local_c8);
        local_88 = (float *)((uVar11 + 0x3b800) * 0x1000);
        if (uVar11 == 0) {
          *local_f8 = 0.0;
        }
        else {
          *local_f8 = (float)local_88;
        }
      }
    }
    else {
      local_38 = pfVar16[-6] * pfVar16[6];
      local_d8 = pfVar16[10] * pfVar16[-2];
      fVar13 = *(float *)(iVar3 + 0x3c);
      fVar14 = *(float *)(iVar2 + 0x3c);
      local_60 = fVar13 * pfVar16[-0xc] * *pfVar16;
      local_58 = fVar13 * pfVar16[2] * pfVar16[-10];
      local_e0 = *(float *)(iVar2 + 0x30) * pfVar16[8] * pfVar16[-4];
      local_dc = *(float *)(iVar2 + 0x34) * pfVar16[9] * pfVar16[-3];
      fVar14 = (fVar14 * pfVar16[-0xc] * *pfVar16 + local_60 +
                local_e0 + *(float *)(iVar3 + 0x30) * pfVar16[-8] * pfVar16[4] +
                local_dc + *(float *)(iVar3 + 0x34) * pfVar16[-7] * pfVar16[5] +
                fVar14 * pfVar16[1] * pfVar16[-0xb] + fVar13 * pfVar16[1] * pfVar16[-0xb] +
               fVar14 * pfVar16[2] * pfVar16[-10] + local_58 +
               *(float *)(iVar2 + 0x38) * local_d8 + *(float *)(iVar3 + 0x38) * local_38) * 0.99;
      fVar13 = pfVar16[-1];
      local_f8 = (float *)(pfVar16[0xb] * fVar13 - fVar14 * fVar14);
      local_11c = *(float *)(param_2 + 0x24);
      local_118 = (float *)((int)((uint)(local_f8 + 0x1fe00000) ^ (uint)local_f8) >> 0x1f &
                           0x7f000000U - (int)local_f8);
      pfVar17 = pfVar16 + 0x10;
      fVar15 = (2.0 - (float)local_118 * (float)local_f8) * (float)local_118;
      fVar15 = (2.0 - fVar15 * (float)local_f8) * fVar15;
      fVar15 = (2.0 - fVar15 * (float)local_f8) * fVar15 * local_11c;
      pfVar16[-1] = fVar15 * pfVar16[0xb];
      pfVar16[0xb] = fVar15 * fVar13;
      pfVar16[0xc] = -fVar14 * fVar15;
      pfVar16[-0xc] = pfVar16[-0xc] + 1.1920929e-07;
      *(undefined1 *)(pfVar16 + -0xc) = 0x18;
    }
    local_f4 = local_f4 + local_70;
    fVar13 = (float)((int)local_114 + 1);
    local_a4 = local_a4 + 8;
    if ((int)local_74 <= (int)fVar13) break;
    pfVar16 = pfVar17;
    local_114 = fVar13;
  }
  local_c4 = local_c4 * local_cc * local_84;
  if (local_c4 <= 0.0) {
    *param_4 = pfVar17;
    return;
  }
  fVar14 = local_e8 * local_e8 + local_ec * local_ec + local_f0 * local_f0;
  if (local_84 * local_84 * fVar14 <= 0.9999) {
    if (fVar14 <= 0.1) {
      local_f0 = *(float *)(param_1 + 0x40);
      local_ec = *(float *)(param_1 + 0x44);
      local_e8 = *(float *)(param_1 + 0x48);
      local_e4 = *(float *)(param_1 + 0x4c);
      if (local_e8 * local_e8 + local_ec * local_ec + local_f0 * local_f0 < 0.9) {
        local_f0 = DAT_01b057a0;
        local_c4 = 0.0;
        local_e8 = DAT_01b057a8;
        local_ec = DAT_01b057a4;
        local_e4 = DAT_01b057ac;
      }
    }
    else {
      if (0.0 < fVar14) {
        fVar15 = fVar14 * 0.5;
        fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
        fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
        fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
        fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar15;
      }
      else {
        fVar14 = 0.0;
      }
      local_f0 = fVar14 * local_f0;
      local_ec = local_ec * fVar14;
      local_e8 = fVar14 * local_e8;
    }
  }
  else {
    local_f0 = *(float *)(param_1 + 0x40);
    local_ec = *(float *)(param_1 + 0x44);
    local_e8 = *(float *)(param_1 + 0x48);
    local_e4 = *(float *)(param_1 + 0x4c);
  }
  uVar12 = (uint)local_d0[1];
  local_e0 = (float)(&DAT_01b05794)[uVar12 * 4] * local_e8 -
             local_ec * (float)(&DAT_01b05798)[uVar12 * 4];
  local_dc = local_f0 * (float)(&DAT_01b05798)[uVar12 * 4] -
             (float)(&DAT_01b05790)[uVar12 * 4] * local_e8;
  local_d8 = local_ec * (float)(&DAT_01b05790)[uVar12 * 4] -
             local_f0 * (float)(&DAT_01b05794)[uVar12 * 4];
  if (local_d8 * local_d8 + local_dc * local_dc + local_e0 * local_e0 <= 0.1) {
    fVar14 = ABS(local_f0);
    fVar15 = ABS(local_ec);
    local_38 = ABS(local_e8);
    if (fVar14 <= fVar15) {
      fVar5 = fVar14;
    }
    else {
      fVar5 = fVar15;
    }
    uVar11 = 2;
    if (fVar5 <= local_38) {
      uVar11 = (ushort)(fVar15 < fVar14);
    }
    local_d0[1] = uVar11;
    local_d0[0xc] = 0;
    local_d0[0xd] = 0;
    uVar12 = (uint)uVar11;
    local_d0[0xe] = 0;
    local_d0[0xf] = 0;
    local_d0[4] = 0;
    local_d0[5] = 0;
    local_e0 = (float)(&DAT_01b05794)[uVar12 * 4] * local_e8 -
               local_ec * (float)(&DAT_01b05798)[uVar12 * 4];
    local_dc = local_f0 * (float)(&DAT_01b05798)[uVar12 * 4] -
               (float)(&DAT_01b05790)[uVar12 * 4] * local_e8;
    local_d8 = local_ec * (float)(&DAT_01b05790)[uVar12 * 4] -
               local_f0 * (float)(&DAT_01b05794)[uVar12 * 4];
  }
  local_114 = local_d8 * local_d8 + local_dc * local_dc + local_e0 * local_e0;
  if (0.0 < local_114) {
    fVar14 = local_114 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)local_114 >> 1) & (int)local_114 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar14 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar14 * fVar13 * fVar13;
    local_d4 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar14;
  }
  else {
    local_d4 = 0.0;
    local_114 = fVar13;
  }
  local_e0 = local_d4 * local_e0;
  local_dc = local_d4 * local_dc;
  local_d8 = local_d4 * local_d8;
  local_d4 = local_d4 * 0.0;
  local_110 = local_ec * local_d8 - local_dc * local_e8;
  local_10c = local_e0 * local_e8 - local_f0 * local_d8;
  local_108 = local_f0 * local_dc - local_ec * local_e0;
  local_104 = 0.0;
  local_a0 = local_a0 * local_84;
  local_9c = local_84 * local_9c;
  local_98 = local_84 * local_98;
  fVar13 = (float)((int)(short)local_d0[2] << 0x10) * local_c4;
  if (0.0 < fVar13) {
    local_118 = (float *)(fVar13 * *(float *)(param_2 + 0x18));
    fVar13 = -local_110;
    local_5c = -local_10c;
    local_58 = -local_108;
    *pfVar17 = *(float *)(iVar3 + 0x60) * local_108 +
               local_10c * *(float *)(iVar3 + 0x50) + local_110 * *(float *)(iVar3 + 0x40);
    pfVar17[1] = *(float *)(iVar3 + 100) * local_108 +
                 local_110 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * local_10c;
    pfVar17[2] = *(float *)(iVar3 + 0x68) * local_108 +
                 local_110 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * local_10c;
    pfVar17[3] = local_108 * *(float *)(iVar3 + 0x6c) +
                 local_110 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * local_10c;
    pfVar17[4] = *(float *)(iVar2 + 0x40) * fVar13 + *(float *)(iVar2 + 0x50) * local_5c +
                 *(float *)(iVar2 + 0x60) * local_58;
    pfVar17[5] = *(float *)(iVar2 + 100) * local_58 +
                 *(float *)(iVar2 + 0x44) * fVar13 + *(float *)(iVar2 + 0x54) * local_5c;
    pfVar17[6] = *(float *)(iVar2 + 0x68) * local_58 +
                 *(float *)(iVar2 + 0x48) * fVar13 + *(float *)(iVar2 + 0x58) * local_5c;
    pfVar17[7] = local_58 * *(float *)(iVar2 + 0x6c) +
                 *(float *)(iVar2 + 0x5c) * local_5c + *(float *)(iVar2 + 0x4c) * fVar13;
    local_38 = pfVar17[6] * pfVar17[6];
    fVar14 = *(float *)(iVar2 + 0x38) * local_38 +
             *(float *)(iVar3 + 0x38) * pfVar17[2] * pfVar17[2] +
             pfVar17[5] * pfVar17[5] * *(float *)(iVar2 + 0x34) +
             *(float *)(iVar3 + 0x34) * pfVar17[1] * pfVar17[1] +
             *(float *)(iVar2 + 0x30) * pfVar17[4] * pfVar17[4] +
             *(float *)(iVar3 + 0x30) * *pfVar17 * *pfVar17 + DAT_01b057f0;
    local_11c = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                       0x7f000000U - (int)fVar14);
    local_cc = (float)((int)(short)local_d0[4] << 0x10);
    fVar13 = (2.0 - local_11c * fVar14) * local_11c;
    fVar13 = (2.0 - fVar13 * fVar14) * fVar13;
    pfVar17[3] = *(float *)(param_2 + 0x24) * (2.0 - fVar13 * fVar14) * fVar13;
    pfVar17[7] = local_cc * *(float *)(param_2 + 0x28);
    fVar14 = -local_e0;
    fVar13 = -local_dc;
    fVar15 = -local_d8;
    pfVar17[8] = local_d8 * *(float *)(iVar3 + 0x60) +
                 local_e0 * *(float *)(iVar3 + 0x40) + *(float *)(iVar3 + 0x50) * local_dc;
    pfVar17[9] = *(float *)(iVar3 + 100) * local_d8 +
                 local_e0 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * local_dc;
    pfVar17[10] = *(float *)(iVar3 + 0x68) * local_d8 +
                  local_e0 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * local_dc;
    pfVar17[0xb] = local_d8 * *(float *)(iVar3 + 0x6c) +
                   local_e0 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * local_dc;
    pfVar17[0xc] = *(float *)(iVar2 + 0x60) * fVar15 +
                   *(float *)(iVar2 + 0x40) * fVar14 + *(float *)(iVar2 + 0x50) * fVar13;
    pfVar17[0xd] = *(float *)(iVar2 + 100) * fVar15 +
                   *(float *)(iVar2 + 0x44) * fVar14 + *(float *)(iVar2 + 0x54) * fVar13;
    pfVar17[0xe] = *(float *)(iVar2 + 0x68) * fVar15 +
                   *(float *)(iVar2 + 0x48) * fVar14 + *(float *)(iVar2 + 0x58) * fVar13;
    pfVar17[0xf] = fVar13 * *(float *)(iVar2 + 0x5c) + *(float *)(iVar2 + 0x4c) * fVar14 +
                   *(float *)(iVar2 + 0x6c) * fVar15;
    FUN_00c441f0(&local_11c,iVar3,iVar2);
    fVar13 = *(float *)(param_2 + 0x24);
    fVar14 = (float)((int)((int)local_11c + 0x7f800000U ^ (uint)local_11c) >> 0x1f &
                    0x7f000000U - (int)local_11c);
    local_cc = (float)((int)(short)local_d0[5] << 0x10);
    pfVar17[0x11] = (float)local_d0;
    uVar11 = local_d0[2];
    fVar14 = (2.0 - fVar14 * local_11c) * fVar14;
    fVar14 = (2.0 - fVar14 * local_11c) * fVar14;
    pfVar17[0xb] = fVar14 * (2.0 - fVar14 * local_11c) * fVar13;
    pfVar17[0xf] = local_cc * *(float *)(param_2 + 0x28);
    pfVar17[0x10] = (float)local_118;
    *(ushort *)(pfVar17 + 0x12) = uVar11;
    *pfVar17 = *pfVar17 + 1.1920929e-07;
    *(undefined1 *)pfVar17 = 0x1c;
    pfVar17 = pfVar17 + 0x14;
  }
  fVar13 = *(float *)(param_2 + 0x24);
  *pfVar17 = local_110;
  fVar15 = local_a0 - *(float *)(iVar3 + 0x70);
  pfVar17[1] = local_10c;
  fVar14 = local_9c - *(float *)(iVar3 + 0x74);
  pfVar17[2] = local_108;
  pfVar17[3] = local_104;
  fVar5 = local_98 - *(float *)(iVar3 + 0x78);
  fVar8 = local_a0 - *(float *)(iVar2 + 0x70);
  fVar9 = local_9c - *(float *)(iVar2 + 0x74);
  fVar10 = local_98 - *(float *)(iVar2 + 0x78);
  fVar6 = fVar14 * local_108 - fVar5 * local_10c;
  fVar7 = local_110 * fVar5 - fVar15 * local_108;
  fVar5 = fVar15 * local_10c - local_110 * fVar14;
  local_40 = fVar10 * local_10c - fVar9 * local_108;
  fVar15 = fVar8 * local_108 - local_110 * fVar10;
  fVar14 = local_110 * fVar9 - fVar8 * local_10c;
  pfVar17[4] = *(float *)(iVar3 + 0x60) * fVar5 +
               *(float *)(iVar3 + 0x40) * fVar6 + *(float *)(iVar3 + 0x50) * fVar7;
  pfVar17[5] = *(float *)(iVar3 + 100) * fVar5 +
               fVar6 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * fVar7;
  pfVar17[6] = *(float *)(iVar3 + 0x68) * fVar5 +
               fVar6 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * fVar7;
  pfVar17[7] = fVar6 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * fVar7 +
               *(float *)(iVar3 + 0x6c) * fVar5;
  pfVar17[8] = *(float *)(iVar2 + 0x60) * fVar14 +
               *(float *)(iVar2 + 0x50) * fVar15 + *(float *)(iVar2 + 0x40) * local_40;
  pfVar17[9] = *(float *)(iVar2 + 100) * fVar14 +
               local_40 * *(float *)(iVar2 + 0x44) + *(float *)(iVar2 + 0x54) * fVar15;
  pfVar17[10] = *(float *)(iVar2 + 0x68) * fVar14 +
                local_40 * *(float *)(iVar2 + 0x48) + *(float *)(iVar2 + 0x58) * fVar15;
  pfVar17[0xb] = fVar14 * *(float *)(iVar2 + 0x6c) +
                 local_40 * *(float *)(iVar2 + 0x4c) + *(float *)(iVar2 + 0x5c) * fVar15;
  fVar14 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c);
  fVar15 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar14) {
    fVar15 = fVar14;
  }
  fVar15 = *(float *)(iVar2 + 0x30) * pfVar17[8] * pfVar17[8] +
           *(float *)(iVar3 + 0x30) * pfVar17[4] * pfVar17[4] +
           *(float *)(iVar2 + 0x34) * pfVar17[9] * pfVar17[9] +
           *(float *)(iVar3 + 0x34) * pfVar17[5] * pfVar17[5] +
           *(float *)(iVar3 + 0x38) * pfVar17[6] * pfVar17[6] +
           pfVar17[10] * pfVar17[10] * *(float *)(iVar2 + 0x38) + fVar15;
  pfVar17[0xb] = fVar15;
  fVar14 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                  0x7f000000U - (int)fVar15);
  fVar14 = (2.0 - fVar14 * fVar15) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar15) * fVar14;
  pfVar17[7] = fVar14 * (2.0 - fVar14 * fVar15) * fVar13;
  pfVar17[3] = *(float *)(local_d0 + 0xc) * *(float *)(param_2 + 0x28);
  pfVar17[0xc] = local_e0;
  fVar13 = *(float *)(param_2 + 0x24);
  pfVar17[0xd] = local_dc;
  pfVar17[0xe] = local_d8;
  fVar15 = local_a0 - *(float *)(iVar3 + 0x70);
  pfVar17[0xf] = local_d4;
  fVar7 = local_9c - *(float *)(iVar3 + 0x74);
  fVar6 = local_98 - *(float *)(iVar3 + 0x78);
  fVar14 = local_a0 - *(float *)(iVar2 + 0x70);
  fVar9 = local_9c - *(float *)(iVar2 + 0x74);
  fVar10 = local_98 - *(float *)(iVar2 + 0x78);
  fVar5 = fVar7 * local_d8 - fVar6 * local_dc;
  fVar6 = local_e0 * fVar6 - fVar15 * local_d8;
  fVar15 = fVar15 * local_dc - local_e0 * fVar7;
  fVar8 = fVar10 * local_dc - fVar9 * local_d8;
  fVar7 = fVar14 * local_d8 - local_e0 * fVar10;
  fVar14 = local_e0 * fVar9 - fVar14 * local_dc;
  pfVar17[0x10] =
       *(float *)(iVar3 + 0x60) * fVar15 +
       *(float *)(iVar3 + 0x50) * fVar6 + *(float *)(iVar3 + 0x40) * fVar5;
  pfVar17[0x11] =
       *(float *)(iVar3 + 100) * fVar15 +
       fVar5 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * fVar6;
  pfVar17[0x12] =
       *(float *)(iVar3 + 0x68) * fVar15 +
       fVar5 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * fVar6;
  pfVar17[0x13] =
       fVar5 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * fVar6 +
       *(float *)(iVar3 + 0x6c) * fVar15;
  pfVar17[0x14] =
       *(float *)(iVar2 + 0x60) * fVar14 +
       fVar7 * *(float *)(iVar2 + 0x50) + *(float *)(iVar2 + 0x40) * fVar8;
  pfVar17[0x15] =
       *(float *)(iVar2 + 100) * fVar14 +
       fVar8 * *(float *)(iVar2 + 0x44) + *(float *)(iVar2 + 0x54) * fVar7;
  pfVar17[0x16] =
       *(float *)(iVar2 + 0x68) * fVar14 +
       fVar8 * *(float *)(iVar2 + 0x48) + *(float *)(iVar2 + 0x58) * fVar7;
  pfVar17[0x17] =
       fVar8 * *(float *)(iVar2 + 0x4c) + fVar7 * *(float *)(iVar2 + 0x5c) +
       *(float *)(iVar2 + 0x6c) * fVar14;
  local_c0 = *(float *)(iVar2 + 0x30) * pfVar17[0x14] * pfVar17[0x14] +
             *(float *)(iVar3 + 0x30) * pfVar17[0x10] * pfVar17[0x10];
  local_104 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c);
  local_114 = _DAT_01b0580c;
  if (_DAT_01b0580c < local_104) {
    local_114 = local_104;
  }
  fVar14 = local_c0 +
           *(float *)(iVar2 + 0x34) * pfVar17[0x15] * pfVar17[0x15] +
           *(float *)(iVar3 + 0x34) * pfVar17[0x11] * pfVar17[0x11] +
           *(float *)(iVar3 + 0x38) * pfVar17[0x12] * pfVar17[0x12] +
           pfVar17[0x16] * pfVar17[0x16] * *(float *)(iVar2 + 0x38) + local_114;
  pfVar17[0x17] = fVar14;
  fVar15 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                  0x7f000000U - (int)fVar14);
  fVar15 = (2.0 - fVar15 * fVar14) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar14) * fVar15;
  pfVar17[0x13] = (2.0 - fVar15 * fVar14) * fVar15 * fVar13;
  pfVar17[0xf] = *(float *)(local_d0 + 0xe) * *(float *)(param_2 + 0x28);
  local_bc = pfVar17[5] * pfVar17[0x11];
  local_108 = pfVar17[0x16] * pfVar17[10];
  fVar13 = *(float *)(iVar3 + 0x3c);
  fVar14 = *(float *)(iVar2 + 0x3c);
  local_60 = fVar13 * pfVar17[0xc] * *pfVar17;
  local_58 = fVar13 * pfVar17[0xe] * pfVar17[2];
  local_b8 = *(float *)(iVar3 + 0x38) * pfVar17[6] * pfVar17[0x12];
  local_110 = pfVar17[0x14] * pfVar17[8] * *(float *)(iVar2 + 0x30);
  local_10c = *(float *)(iVar2 + 0x34) * pfVar17[0x15] * pfVar17[9];
  fVar6 = fVar14 * pfVar17[0xe] * pfVar17[2] + local_58 +
          *(float *)(iVar2 + 0x38) * local_108 + local_b8 +
          fVar14 * pfVar17[0xd] * pfVar17[1] + fVar13 * pfVar17[0xd] * pfVar17[1] +
          local_10c + *(float *)(iVar3 + 0x34) * local_bc +
          fVar14 * pfVar17[0xc] * *pfVar17 + local_60 +
          local_110 + pfVar17[0x10] * pfVar17[4] * *(float *)(iVar3 + 0x30);
  fVar13 = pfVar17[0xb];
  fVar15 = pfVar17[0x17] * fVar13 - fVar6 * fVar6;
  fVar14 = *(float *)(param_2 + 0x24);
  local_11c = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                     0x7f000000U - (int)fVar15);
  fVar5 = (2.0 - local_11c * fVar15) * local_11c;
  fVar5 = (2.0 - fVar5 * fVar15) * fVar5;
  local_118 = pfVar17 + 0x18;
  pfVar17[0x1a] = (float)local_d0;
  fVar14 = (2.0 - fVar5 * fVar15) * fVar5 * fVar14;
  pfVar17[0xb] = fVar14 * pfVar17[0x17];
  pfVar17[0x17] = fVar13 * fVar14;
  local_f8 = (float *)(-fVar6 * fVar14);
  local_78 = *(float *)(param_2 + 0x18) * local_c4;
  *local_118 = (float)local_f8;
  pfVar17[0x19] = local_78;
  *pfVar17 = *pfVar17 + 1.1920929e-07;
  *(undefined1 *)pfVar17 = 0x1a;
  if ((int)local_74 < 2) {
    *param_4 = pfVar17 + 0x1c;
    return;
  }
  local_f4 = *(byte **)(local_d0 + 6);
  if ((*local_d0 & 4) != 0) {
    local_11c = (float)(local_74 - 1);
    do {
      local_f4 = (byte *)0x0;
      fVar13 = 0.0;
      local_114 = local_11c;
      if (-1 < (int)local_11c) {
        pfVar16 = (float *)(param_1 + 0x38);
        do {
          fVar13 = (pfVar16[-2] - local_a0) * (pfVar16[-2] - local_a0) +
                   (pfVar16[-1] - local_9c) * (pfVar16[-1] - local_9c) +
                   (*pfVar16 - local_98) * (*pfVar16 - local_98);
          if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
            fVar13 = SQRT(fVar13);
          }
          else {
            fVar13 = 0.0;
          }
          fVar13 = fVar13 + (float)local_f4;
          pfVar16 = pfVar16 + 8;
          local_114 = (float)((int)local_114 + -1);
          local_f4 = (byte *)fVar13;
        } while (-1 < (int)local_114);
      }
      local_f4 = (byte *)(fVar13 * local_84);
      if ((float)local_f4 < 1e-06) {
        *(byte **)(local_d0 + 6) = local_f4;
        *param_4 = pfVar17 + 0x1c;
        return;
      }
      *local_d0 = *local_d0 & 0xfffb;
    } while ((*local_d0 & 4) != 0);
  }
  fVar14 = -local_f0;
  fVar13 = -local_ec;
  fVar15 = -local_e8;
  *local_118 = *(float *)(iVar3 + 0x60) * local_e8 +
               *(float *)(iVar3 + 0x40) * local_f0 + local_ec * *(float *)(iVar3 + 0x50);
  pfVar17[0x19] =
       *(float *)(iVar3 + 100) * local_e8 +
       local_f0 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * local_ec;
  pfVar17[0x1a] =
       *(float *)(iVar3 + 0x68) * local_e8 +
       local_f0 * *(float *)(iVar3 + 0x48) + *(float *)(iVar3 + 0x58) * local_ec;
  pfVar17[0x1b] =
       local_e8 * *(float *)(iVar3 + 0x6c) +
       local_f0 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * local_ec;
  pfVar17[0x1c] =
       *(float *)(iVar2 + 0x60) * fVar15 +
       fVar14 * *(float *)(iVar2 + 0x40) + *(float *)(iVar2 + 0x50) * fVar13;
  pfVar17[0x1d] =
       *(float *)(iVar2 + 100) * fVar15 +
       fVar14 * *(float *)(iVar2 + 0x44) + *(float *)(iVar2 + 0x54) * fVar13;
  pfVar17[0x1e] =
       *(float *)(iVar2 + 0x68) * fVar15 +
       fVar14 * *(float *)(iVar2 + 0x48) + *(float *)(iVar2 + 0x58) * fVar13;
  pfVar17[0x1f] =
       fVar14 * *(float *)(iVar2 + 0x4c) + fVar13 * *(float *)(iVar2 + 0x5c) +
       *(float *)(iVar2 + 0x6c) * fVar15;
  local_c8 = pfVar17;
  local_88 = pfVar17;
  FUN_00c441f0(&local_11c,iVar3,iVar2);
  fVar13 = (float)((int)((int)local_11c + 0x7f800000U ^ (uint)local_11c) >> 0x1f &
                  0x7f000000U - (int)local_11c);
  fVar13 = (2.0 - fVar13 * local_11c) * fVar13;
  fVar13 = (2.0 - fVar13 * local_11c) * fVar13;
  local_118[3] = (2.0 - fVar13 * local_11c) * fVar13 * *(float *)(param_2 + 0x24);
  local_88[0x1f] = *(float *)(local_d0 + 10) * *(float *)(param_2 + 0x28);
  fVar13 = local_88[0x1b];
  fVar14 = (float)((int)((int)local_f4 + 0x7f800000U ^ (uint)local_f4) >> 0x1f &
                  0x7f000000U - (int)local_f4);
  local_c8[0x23] = (float)local_d0;
  fVar14 = fVar14 * (2.0 - (float)local_f4 * fVar14);
  fVar14 = (2.0 - (float)local_f4 * fVar14) * fVar14;
  local_88[0x1b] = fVar14 * (2.0 - (float)local_f4 * fVar14) * fVar13;
  local_c8[0x20] = (float)local_f8;
  local_c8[0x21] = local_78;
  local_c8[0x22] = (float)local_f4;
  *local_c8 = *local_c8 + 1.1920929e-07;
  *(byte **)(local_d0 + 6) = local_f4;
  *(undefined1 *)local_c8 = 0x1b;
  *param_4 = local_c8 + 0x24;
  return;
}

