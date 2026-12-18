// rea decompile_all
// name: FUN_00affd30
// address: 0xaffd30
// body: available
// range: 0xaffd30-0xb000cc inclusive
// range: 0xb000d0-0xb01442 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00affd30(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float *in_EAX;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float *pfStack_11c;
  int iStack_118;
  byte bStack_114;
  float *pfStack_110;
  uint uStack_10c;
  uint uStack_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint uStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 local_20 [28];
  
  local_8c = param_1[1];
  local_90 = *param_1;
  local_88 = 2.24208e-44;
  pfVar11 = (float *)FUN_00aff810(local_20,&local_90);
  local_b0 = *pfVar11;
  local_ac = pfVar11[1];
  local_a8 = pfVar11[2];
  local_a4 = pfVar11[3];
  local_100 = *pfVar11;
  local_fc = pfVar11[1];
  local_f8 = pfVar11[2];
  local_f4 = pfVar11[3];
  local_64 = 1.79366e-43;
  pfVar11 = (float *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_64);
  uStack_98 = (int)(iStack_68 + (iStack_68 >> 0x1f & 0xfU)) >> 4;
  if (uStack_98 == 0) {
    uStack_98 = 0x80000000;
  }
  uVar14 = 0x80000000;
  pfStack_110 = (float *)0x0;
  uStack_10c = 0;
  uStack_108 = 0x80000000;
  if (0 < (int)param_1[1]) {
    iStack_118 = 0;
    fStack_ec = param_1[1];
    do {
      fVar1 = 0.0;
      pfVar13 = (float *)(iStack_118 + (int)*param_1);
      fVar17 = *(float *)(iStack_118 + (int)*param_1) - fStack_104;
      fVar17 = fVar17 * fVar17 + (pfVar13[1] - local_100) * (pfVar13[1] - local_100) +
               (pfVar13[2] - local_fc) * (pfVar13[2] - local_fc);
      if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
        fVar1 = SQRT(fVar17);
      }
      if (ABS(fVar1 - local_a8) < param_3) {
        if (uStack_10c == (uVar14 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&pfStack_110,0x10);
        }
        pfVar12 = pfStack_110 + uStack_10c * 4;
        *pfVar12 = *pfVar13;
        pfVar12[1] = pfVar13[1];
        pfVar12[2] = pfVar13[2];
        pfVar12[3] = pfVar13[3];
        uStack_10c = uStack_10c + 1;
        uVar14 = uStack_108;
      }
      iStack_118 = iStack_118 + 0x10;
      fStack_ec = (float)((int)fStack_ec + -1);
    } while (fStack_ec != 0.0);
    fStack_ec = 0.0;
    if (uStack_10c == 8) {
      *pfVar11 = *pfStack_110;
      pfVar11[1] = pfStack_110[1];
      pfVar11[2] = pfStack_110[2];
      pfVar11[3] = pfStack_110[3];
      pfVar11[4] = pfStack_110[4];
      pfVar11[5] = pfStack_110[5];
      pfVar11[6] = pfStack_110[6];
      pfVar11[7] = pfStack_110[7];
      pfVar11[8] = pfStack_110[8];
      pfVar11[9] = pfStack_110[9];
      pfVar11[10] = pfStack_110[10];
      pfVar11[0xb] = pfStack_110[0xb];
      pfVar11[0xc] = pfStack_110[0xc];
      pfVar11[0xd] = pfStack_110[0xd];
      pfVar11[0xe] = pfStack_110[0xe];
      pfVar11[0xf] = pfStack_110[0xf];
      pfVar11[0x10] = pfStack_110[0x10];
      pfVar11[0x11] = pfStack_110[0x11];
      pfVar11[0x12] = pfStack_110[0x12];
      pfVar11[0x13] = pfStack_110[0x13];
      pfVar11[0x14] = pfStack_110[0x14];
      pfVar11[0x15] = pfStack_110[0x15];
      pfVar11[0x16] = pfStack_110[0x16];
      pfVar11[0x17] = pfStack_110[0x17];
      pfVar11[0x18] = pfStack_110[0x18];
      pfVar11[0x19] = pfStack_110[0x19];
      pfVar11[0x1a] = pfStack_110[0x1a];
      pfVar11[0x1b] = pfStack_110[0x1b];
      pfVar11[0x1c] = pfStack_110[0x1c];
      pfVar11[0x1d] = pfStack_110[0x1d];
      pfVar11[0x1e] = pfStack_110[0x1e];
      pfVar11[0x1f] = pfStack_110[0x1f];
      fVar17 = *pfVar11 - pfVar11[4];
      fVar5 = pfVar11[1] - pfVar11[5];
      fVar1 = pfVar11[2] - pfVar11[6];
      pfVar13 = pfVar11 + 0xe;
      local_a8 = pfVar11[3] - pfVar11[7];
      iVar15 = 5;
      fStack_94 = *pfVar11 - pfVar11[8];
      fVar3 = pfVar11[1] - pfVar11[9];
      fStack_ec = pfVar11[2];
      fVar16 = fStack_ec - pfVar11[10];
      local_88 = pfVar11[3] - pfVar11[0xb];
      fStack_b4 = fVar17;
      local_b0 = fVar5;
      local_ac = fVar1;
      local_90 = fVar3;
      local_8c = fVar16;
      do {
        fStack_104 = *pfVar11 - pfVar13[-2];
        local_100 = pfVar11[1] - pfVar13[-1];
        local_fc = fStack_ec - *pfVar13;
        local_f8 = pfVar11[3] - pfVar13[1];
        fVar4 = local_fc * local_fc + local_100 * local_100 + fStack_104 * fStack_104;
        fVar2 = fVar1 * fVar1 + fVar5 * fVar5 + fVar17 * fVar17;
        if (fVar2 <= fVar4) {
          if (fVar4 < fVar16 * fVar16 + fVar3 * fVar3 + fStack_94 * fStack_94) {
            fVar16 = local_fc;
            fVar3 = local_100;
            fStack_94 = fStack_104;
            local_90 = local_100;
            local_8c = local_fc;
            local_88 = local_f8;
          }
        }
        else {
          if (fVar2 < fVar16 * fVar16 + fVar3 * fVar3 + fStack_94 * fStack_94) {
            fStack_94 = fStack_b4;
            local_90 = local_b0;
            local_8c = local_ac;
            local_88 = local_a8;
            fVar16 = local_ac;
            fVar3 = local_b0;
          }
          fVar17 = fStack_104;
          fVar1 = local_fc;
          fVar5 = local_100;
          fStack_b4 = fStack_104;
          local_b0 = local_100;
          local_ac = local_fc;
          local_a8 = local_f8;
        }
        pfVar13 = pfVar13 + 4;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      if (1e-05 < fVar16 * fVar1 + fVar3 * fVar5 + fStack_94 * fVar17) {
joined_r0x00b002b2:
        uStack_10c = 0;
        if (-1 < (int)uStack_108) {
          uStack_10c = 0;
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pfStack_110,uStack_108 << 4);
        }
        if ((uStack_98 & 0x80000000) == 0) {
LAB_00b002f3:
          uStack_108 = 0x80000000;
          pfStack_110 = (float *)0x0;
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pfVar11,uStack_98 << 4);
        }
        return 0;
      }
      fStack_104 = fVar16 * fVar5 - fVar3 * fVar1;
      local_100 = fStack_94 * fVar1 - fVar17 * fVar16;
      local_fc = fVar17 * fVar3 - fStack_94 * fVar5;
      fVar2 = fVar1 * fVar1 + fVar5 * fVar5 + fVar17 * fVar17;
      if (0.0 < fVar2) {
        fVar3 = fVar2 * 0.5;
        fVar16 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar16 = fVar16 * 1.5 - fVar16 * fVar3 * fVar16 * fVar16;
        fVar16 = fVar16 * 1.5 - fVar16 * fVar3 * fVar16 * fVar16;
        fStack_ec = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar3;
      }
      else {
        fStack_ec = 0.0;
        local_90 = fVar3;
        local_8c = fVar16;
      }
      fStack_e4 = fStack_ec * fVar17;
      fStack_e0 = fStack_ec * fVar5;
      fStack_dc = fStack_ec * fVar1;
      fStack_d8 = fStack_ec * local_a8;
      fVar17 = local_8c * local_8c + local_90 * local_90 + fStack_94 * fStack_94;
      if (0.0 < fVar17) {
        fVar1 = fVar17 * 0.5;
        fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
        fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
        fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
        fStack_c8 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar1;
      }
      else {
        fStack_c8 = 0.0;
      }
      fStack_d4 = fStack_c8 * fStack_94;
      fStack_d0 = fStack_c8 * local_90;
      fStack_cc = fStack_c8 * local_8c;
      fStack_c8 = fStack_c8 * local_88;
      fVar17 = local_fc * local_fc + local_100 * local_100 + fStack_104 * fStack_104;
      if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
        fVar1 = fVar17 * 0.5;
        fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
        fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
        fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
        local_f8 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar1;
      }
      else {
        local_f8 = 0.0;
      }
      fStack_104 = local_f8 * fStack_104;
      local_100 = local_f8 * local_100;
      local_fc = local_f8 * local_fc;
      local_f8 = local_f8 * 0.0;
      fStack_c4 = fStack_104;
      fStack_c0 = local_100;
      fStack_bc = local_fc;
      fStack_b8 = local_f8;
      fStack_b4 = fStack_e4;
      local_b0 = fStack_e0;
      local_ac = fStack_dc;
      local_a8 = fStack_d8;
      fStack_94 = fStack_d4;
      local_90 = fStack_d0;
      local_8c = fStack_cc;
      local_88 = fStack_c8;
      FUN_009cb750(&fStack_e8,&fStack_e4);
      fVar17 = pfVar11[1];
      fVar1 = pfVar11[2];
      fVar16 = *pfVar11;
      *pfVar11 = fStack_e4 * fVar16;
      pfVar11[1] = fStack_e0 * fVar16;
      pfVar11[2] = fStack_dc * fVar16;
      pfVar11[3] = fVar16 * fStack_d8;
      *pfVar11 = fVar17 * fStack_d4 + *pfVar11;
      pfVar11[1] = fVar17 * fStack_d0 + pfVar11[1];
      pfVar11[2] = fVar17 * fStack_cc + pfVar11[2];
      pfVar11[3] = fVar17 * fStack_c8 + pfVar11[3];
      *pfVar11 = fStack_c4 * fVar1 + *pfVar11;
      pfVar11[1] = fStack_c0 * fVar1 + pfVar11[1];
      pfVar11[2] = fStack_bc * fVar1 + pfVar11[2];
      pfVar11[3] = fVar1 * fStack_b8 + pfVar11[3];
      fVar17 = pfVar11[5];
      fVar1 = pfVar11[6];
      fVar16 = pfVar11[4];
      pfVar11[4] = fStack_e4 * fVar16;
      pfVar11[5] = fStack_e0 * fVar16;
      pfVar11[6] = fStack_dc * fVar16;
      pfVar11[7] = fVar16 * fStack_d8;
      pfVar11[4] = fVar17 * fStack_d4 + pfVar11[4];
      pfVar11[5] = fVar17 * fStack_d0 + pfVar11[5];
      pfVar11[6] = fVar17 * fStack_cc + pfVar11[6];
      pfVar11[7] = fVar17 * fStack_c8 + pfVar11[7];
      pfVar11[4] = fStack_c4 * fVar1 + pfVar11[4];
      pfVar11[5] = fStack_c0 * fVar1 + pfVar11[5];
      pfVar11[6] = fStack_bc * fVar1 + pfVar11[6];
      pfVar11[7] = fVar1 * fStack_b8 + pfVar11[7];
      fVar17 = pfVar11[9];
      fVar1 = pfVar11[10];
      fVar16 = pfVar11[8];
      pfVar11[8] = fStack_e4 * fVar16;
      pfVar11[9] = fStack_e0 * fVar16;
      pfVar11[10] = fStack_dc * fVar16;
      pfVar11[0xb] = fVar16 * fStack_d8;
      pfVar11[8] = fVar17 * fStack_d4 + pfVar11[8];
      pfVar11[9] = fVar17 * fStack_d0 + pfVar11[9];
      pfVar11[10] = fVar17 * fStack_cc + pfVar11[10];
      pfVar11[0xb] = fVar17 * fStack_c8 + pfVar11[0xb];
      pfVar11[8] = fStack_c4 * fVar1 + pfVar11[8];
      pfVar11[9] = fStack_c0 * fVar1 + pfVar11[9];
      pfVar11[10] = fStack_bc * fVar1 + pfVar11[10];
      pfVar11[0xb] = fVar1 * fStack_b8 + pfVar11[0xb];
      fVar17 = pfVar11[0xd];
      fVar1 = pfVar11[0xe];
      fVar16 = pfVar11[0xc];
      pfVar11[0xc] = fStack_e4 * fVar16;
      pfVar11[0xd] = fStack_e0 * fVar16;
      pfVar11[0xe] = fStack_dc * fVar16;
      pfVar11[0xf] = fVar16 * fStack_d8;
      pfVar11[0xc] = fVar17 * fStack_d4 + pfVar11[0xc];
      pfVar11[0xd] = fVar17 * fStack_d0 + pfVar11[0xd];
      pfVar11[0xe] = fVar17 * fStack_cc + pfVar11[0xe];
      pfVar11[0xf] = fVar17 * fStack_c8 + pfVar11[0xf];
      pfVar11[0xc] = fStack_c4 * fVar1 + pfVar11[0xc];
      pfVar11[0xd] = fStack_c0 * fVar1 + pfVar11[0xd];
      pfVar11[0xe] = fStack_bc * fVar1 + pfVar11[0xe];
      pfVar11[0xf] = fVar1 * fStack_b8 + pfVar11[0xf];
      fVar17 = pfVar11[0x11];
      fVar1 = pfVar11[0x12];
      fVar16 = pfVar11[0x10];
      pfVar11[0x10] = fStack_e4 * fVar16;
      pfVar11[0x11] = fStack_e0 * fVar16;
      pfVar11[0x12] = fStack_dc * fVar16;
      pfVar11[0x13] = fVar16 * fStack_d8;
      pfVar11[0x10] = fVar17 * fStack_d4 + pfVar11[0x10];
      pfVar11[0x11] = fVar17 * fStack_d0 + pfVar11[0x11];
      pfVar11[0x12] = fVar17 * fStack_cc + pfVar11[0x12];
      pfVar11[0x13] = fVar17 * fStack_c8 + pfVar11[0x13];
      pfVar11[0x10] = fStack_c4 * fVar1 + pfVar11[0x10];
      pfVar11[0x11] = fStack_c0 * fVar1 + pfVar11[0x11];
      pfVar11[0x12] = fStack_bc * fVar1 + pfVar11[0x12];
      pfVar11[0x13] = fVar1 * fStack_b8 + pfVar11[0x13];
      fVar17 = pfVar11[0x15];
      fVar1 = pfVar11[0x16];
      fVar16 = pfVar11[0x14];
      pfVar11[0x14] = fStack_e4 * fVar16;
      pfVar11[0x15] = fStack_e0 * fVar16;
      pfVar11[0x16] = fStack_dc * fVar16;
      pfVar11[0x17] = fVar16 * fStack_d8;
      pfVar11[0x14] = fVar17 * fStack_d4 + pfVar11[0x14];
      pfVar11[0x15] = fVar17 * fStack_d0 + pfVar11[0x15];
      pfVar11[0x16] = fVar17 * fStack_cc + pfVar11[0x16];
      pfVar11[0x17] = fVar17 * fStack_c8 + pfVar11[0x17];
      pfVar11[0x14] = fStack_c4 * fVar1 + pfVar11[0x14];
      pfVar11[0x15] = fStack_c0 * fVar1 + pfVar11[0x15];
      pfVar11[0x16] = fStack_bc * fVar1 + pfVar11[0x16];
      pfVar11[0x17] = fVar1 * fStack_b8 + pfVar11[0x17];
      fVar17 = pfVar11[0x19];
      fVar1 = pfVar11[0x1a];
      fVar16 = pfVar11[0x18];
      pfVar11[0x18] = fStack_e4 * fVar16;
      pfVar11[0x19] = fStack_e0 * fVar16;
      pfVar11[0x1a] = fStack_dc * fVar16;
      pfVar11[0x1b] = fVar16 * fStack_d8;
      pfVar11[0x18] = fVar17 * fStack_d4 + pfVar11[0x18];
      pfVar11[0x19] = fVar17 * fStack_d0 + pfVar11[0x19];
      pfVar11[0x1a] = fVar17 * fStack_cc + pfVar11[0x1a];
      pfVar11[0x1b] = fVar17 * fStack_c8 + pfVar11[0x1b];
      pfVar11[0x18] = fStack_c4 * fVar1 + pfVar11[0x18];
      pfVar11[0x19] = fStack_c0 * fVar1 + pfVar11[0x19];
      pfVar11[0x1a] = fStack_bc * fVar1 + pfVar11[0x1a];
      pfVar11[0x1b] = fVar1 * fStack_b8 + pfVar11[0x1b];
      fVar17 = pfVar11[0x1d];
      fVar1 = pfVar11[0x1e];
      fVar16 = pfVar11[0x1c];
      pfVar11[0x1c] = fStack_e4 * fVar16;
      pfVar11[0x1d] = fStack_e0 * fVar16;
      pfVar11[0x1e] = fStack_dc * fVar16;
      pfVar11[0x1f] = fVar16 * fStack_d8;
      pfVar11[0x1c] = fVar17 * fStack_d4 + pfVar11[0x1c];
      pfVar11[0x1d] = fVar17 * fStack_d0 + pfVar11[0x1d];
      pfVar11[0x1e] = fVar17 * fStack_cc + pfVar11[0x1e];
      pfVar11[0x1f] = fVar17 * fStack_c8 + pfVar11[0x1f];
      pfVar11[0x1c] = fStack_c4 * fVar1 + pfVar11[0x1c];
      pfVar11[0x1d] = fStack_c0 * fVar1 + pfVar11[0x1d];
      pfVar11[0x1e] = fStack_bc * fVar1 + pfVar11[0x1e];
      pfVar11[0x1f] = fVar1 * fStack_b8 + pfVar11[0x1f];
      pfVar13 = pfVar11 + 6;
      iVar15 = 7;
      fStack_104 = *pfVar11;
      local_100 = pfVar11[1];
      local_fc = pfVar11[2];
      local_f8 = pfVar11[3];
      fStack_b4 = *pfVar11;
      local_b0 = pfVar11[1];
      local_ac = pfVar11[2];
      local_a8 = pfVar11[3];
      do {
        fVar17 = pfVar13[-2];
        if (fStack_104 <= pfVar13[-2]) {
          fVar17 = fStack_104;
        }
        fStack_80 = pfVar13[-1];
        if (local_100 <= pfVar13[-1]) {
          fStack_80 = local_100;
        }
        fStack_6c = *pfVar13;
        if (local_fc <= *pfVar13) {
          fStack_6c = local_fc;
        }
        fStack_74 = pfVar13[1];
        if (local_f8 <= pfVar13[1]) {
          fStack_74 = local_f8;
        }
        fStack_78 = pfVar13[-2];
        if (pfVar13[-2] < fStack_b4) {
          fStack_78 = fStack_b4;
        }
        fStack_7c = pfVar13[-1];
        if (pfVar13[-1] < local_b0) {
          fStack_7c = local_b0;
        }
        fStack_70 = *pfVar13;
        if (*pfVar13 < local_ac) {
          fStack_70 = local_ac;
        }
        fVar1 = pfVar13[1];
        if (pfVar13[1] < local_a8) {
          fVar1 = local_a8;
        }
        pfVar13 = pfVar13 + 4;
        iVar15 = iVar15 + -1;
        fStack_104 = fVar17;
        local_100 = fStack_80;
        local_fc = fStack_6c;
        local_f8 = fStack_74;
        fStack_b4 = fStack_78;
        local_b0 = fStack_7c;
        local_ac = fStack_70;
        local_a8 = fVar1;
      } while (iVar15 != 0);
      iStack_118 = 0;
      pfVar13 = pfVar11 + 2;
      do {
        fVar16 = ABS(pfVar13[-2] - fVar17);
        fVar5 = ABS(pfVar13[-1] - fStack_80);
        fVar3 = ABS(*pfVar13 - fStack_6c);
        bVar7 = 2;
        if (NAN(fVar5) || fVar5 < 0.001 == (fVar5 == 0.001)) {
          bVar7 = 0;
        }
        bVar6 = 4;
        if (NAN(fVar3) || fVar3 < 0.001 == (fVar3 == 0.001)) {
          bVar6 = 0;
        }
        fStack_e8 = (float)(uint)((byte)(bVar6 | bVar7 |
                                        (!NAN(fVar16) && fVar16 < 0.001 != (fVar16 == 0.001))) == 7)
        ;
        fVar5 = ABS(pfVar13[-2] - fStack_78);
        fVar3 = ABS(pfVar13[-1] - fStack_7c);
        fVar16 = ABS(*pfVar13 - fStack_70);
        bVar8 = !NAN(fVar5) && fVar5 < 0.001 != (fVar5 == 0.001);
        fStack_ec = (float)(uint)bVar8;
        bStack_114 = 2;
        if (NAN(fVar3) || fVar3 < 0.001 == (fVar3 == 0.001)) {
          bStack_114 = 0;
        }
        pfStack_11c._0_1_ = 4;
        if (NAN(fVar16) || fVar16 < 0.001 == (fVar16 == 0.001)) {
          pfStack_11c._0_1_ = 0;
        }
        if ((byte)((byte)pfStack_11c | bStack_114 | bVar8) != 7 && fStack_e8 == 0.0)
        goto joined_r0x00b002b2;
        iStack_118 = iStack_118 + 1;
        pfVar13 = pfVar13 + 4;
      } while (iStack_118 < 8);
      local_64 = fStack_e4;
      *in_EAX = fStack_78 - fVar17;
      fStack_60 = fStack_e0;
      fStack_5c = fStack_dc;
      fStack_58 = fStack_d8;
      in_EAX[1] = fStack_7c - fStack_80;
      fStack_54 = fStack_d4;
      fStack_50 = fStack_d0;
      in_EAX[2] = fStack_70 - fStack_6c;
      fStack_4c = fStack_cc;
      fStack_48 = fStack_c8;
      fStack_44 = fStack_c4;
      in_EAX[3] = fVar1 - fStack_74;
      fVar16 = _DAT_01b056e0;
      fStack_40 = fStack_c0;
      fStack_3c = fStack_bc;
      fStack_38 = fStack_b8;
      *in_EAX = _DAT_01b056e0 * (fStack_78 - fVar17);
      in_EAX[1] = fVar16 * (fStack_7c - fStack_80);
      in_EAX[2] = (fStack_70 - fStack_6c) * fVar16;
      in_EAX[3] = (fVar1 - fStack_74) * fVar16;
      local_f8 = -_DAT_01b056e0;
      fStack_104 = local_f8 * (fVar17 + fStack_78);
      local_100 = local_f8 * (fStack_7c + fStack_80);
      local_fc = local_f8 * (fStack_70 + fStack_6c);
      local_f8 = local_f8 * (fVar1 + fStack_74);
      fStack_34 = fStack_104;
      fStack_30 = local_100;
      fStack_2c = local_fc;
      fStack_28 = local_f8;
      FUN_009ae540(&local_64);
      fStack_104 = ABS(fStack_e4);
      local_100 = ABS(fStack_e0);
      fStack_e8 = ABS(fStack_dc);
      local_f8 = ABS(fStack_d8);
      fVar17 = local_100;
      if (local_100 < fStack_104) {
        fVar17 = fStack_104;
      }
      fVar1 = fStack_e8;
      if (fStack_e8 < fVar17) {
        fVar1 = fVar17;
      }
      if (ABS(fVar1 - DAT_01b055f0) < param_3) {
        fStack_104 = ABS(fStack_d4);
        local_100 = ABS(fStack_d0);
        fStack_e8 = ABS(fStack_cc);
        local_f8 = ABS(fStack_c8);
        fVar17 = local_100;
        if (local_100 < fStack_104) {
          fVar17 = fStack_104;
        }
        fVar1 = fStack_e8;
        if (fStack_e8 < fVar17) {
          fVar1 = fVar17;
        }
        if (ABS(fVar1 - DAT_01b055f0) < param_3) {
          fStack_104 = ABS(fStack_c4);
          local_100 = ABS(fStack_c0);
          fStack_e8 = ABS(fStack_bc);
          local_f8 = ABS(fStack_b8);
          fVar17 = local_100;
          if (local_100 < fStack_104) {
            fVar17 = fStack_104;
          }
          fVar1 = fStack_e8;
          if (fStack_e8 < fVar17) {
            fVar1 = fVar17;
          }
          if (ABS(fVar1 - DAT_01b055f0) < param_3) {
            fVar17 = in_EAX[1];
            fVar1 = in_EAX[2];
            fVar16 = *in_EAX;
            *in_EAX = *param_2 * fVar16;
            in_EAX[1] = param_2[1] * fVar16;
            in_EAX[2] = param_2[2] * fVar16;
            in_EAX[3] = fVar16 * param_2[3];
            *in_EAX = param_2[4] * fVar17 + *in_EAX;
            in_EAX[1] = param_2[5] * fVar17 + in_EAX[1];
            in_EAX[2] = param_2[6] * fVar17 + in_EAX[2];
            in_EAX[3] = param_2[7] * fVar17 + in_EAX[3];
            *in_EAX = param_2[8] * fVar1 + *in_EAX;
            in_EAX[1] = param_2[9] * fVar1 + in_EAX[1];
            in_EAX[2] = fVar1 * param_2[10] + in_EAX[2];
            *in_EAX = ABS(*in_EAX);
            in_EAX[1] = ABS(in_EAX[1]);
            in_EAX[2] = ABS(in_EAX[2]);
            in_EAX[3] = 0.0;
            fStack_b8 = DAT_01b057bc;
            fVar10 = DAT_01b057b8;
            fVar9 = DAT_01b057b4;
            fVar4 = DAT_01b057b0;
            fVar2 = DAT_01b057ac;
            fVar5 = DAT_01b057a8;
            fVar3 = DAT_01b057a4;
            fVar16 = DAT_01b057a0;
            fVar1 = DAT_01b0579c;
            fVar17 = DAT_01b05798;
            fStack_e0 = DAT_01b05794;
            fStack_e4 = DAT_01b05790;
            fStack_dc = DAT_01b05798;
            fStack_d8 = DAT_01b0579c;
            fStack_d4 = DAT_01b057a0;
            fStack_d0 = DAT_01b057a4;
            fStack_cc = DAT_01b057a8;
            fStack_c8 = DAT_01b057ac;
            fStack_c4 = DAT_01b057b0;
            fStack_c0 = DAT_01b057b4;
            fStack_bc = DAT_01b057b8;
            *param_2 = DAT_01b05790;
            param_2[1] = fStack_e0;
            param_2[2] = fVar17;
            param_2[4] = fVar16;
            param_2[3] = fVar1;
            param_2[5] = fVar3;
            param_2[6] = fVar5;
            param_2[8] = fVar4;
            param_2[7] = fVar2;
            param_2[9] = fVar9;
            param_2[10] = fVar10;
            param_2[0xb] = fStack_b8;
          }
        }
      }
      local_fc = fStack_e8;
      FUN_009ae540(param_2);
      fStack_e8 = param_1[1];
      fStack_104 = *in_EAX * 1.001;
      iStack_118 = 0;
      local_100 = in_EAX[1] * 1.001;
      local_fc = in_EAX[2] * 1.001;
      local_f8 = in_EAX[3] * 1.001;
      if (0 < (int)fStack_e8) {
        pfStack_11c = (float *)*param_1;
        do {
          fVar17 = *pfStack_11c;
          fVar1 = pfStack_11c[1];
          fVar16 = pfStack_11c[2];
          if ((fStack_104 < fStack_34 + fStack_44 * fVar16 + fStack_54 * fVar1 + local_64 * fVar17
              || local_fc < fStack_3c * fVar16 + fStack_4c * fVar1 + fStack_5c * fVar17 + fStack_2c)
              || local_100 < fStack_30 + fStack_40 * fVar16 + fStack_50 * fVar1 + fStack_60 * fVar17
             ) {
            uStack_10c = 0;
            if (-1 < (int)uStack_108) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(pfStack_110,uStack_108 << 4);
            }
            if ((int)uStack_98 < 0) {
              return 0;
            }
            goto LAB_00b002f3;
          }
          iStack_118 = iStack_118 + 1;
          pfStack_11c = pfStack_11c + 4;
        } while (iStack_118 < (int)fStack_e8);
      }
      uStack_10c = 0;
      if (-1 < (int)uStack_108) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(pfStack_110,uStack_108 << 4);
      }
      pfStack_110 = (float *)0x0;
      uStack_108 = 0x80000000;
      if (-1 < (int)uStack_98) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(pfVar11,uStack_98 << 4);
      }
      return 1;
    }
  }
  uStack_10c = 0;
  if (-1 < (int)uVar14) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(pfStack_110,uVar14 << 4);
  }
  pfStack_110 = (float *)0x0;
  uStack_108 = 0x80000000;
  if ((uStack_98 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(pfVar11,uStack_98 << 4);
  }
  return 0;
}

