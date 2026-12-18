// rea decompile_all
// name: FUN_00c225c0
// address: 0xc225c0
// body: available
// range: 0xc225c0-0xc232a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c225c0(int param_1,byte *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  byte bVar11;
  char cVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  byte bVar16;
  int in_ECX;
  uint uVar17;
  int iVar18;
  float fVar19;
  byte local_e0;
  byte local_dc;
  float local_d4;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  uint local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [5];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [15];
  
  local_84 = 8;
  do {
    fVar19 = -1e-05;
    fVar14 = *(float *)(in_ECX + 0xe0);
    bVar10 = *(float *)(in_ECX + 0xe0) <= *(float *)(in_ECX + 0xe4);
    if (bVar10) {
      fVar14 = *(float *)(in_ECX + 0xe4);
    }
    local_d4 = (float)(uint)bVar10;
    fVar1 = *(float *)(in_ECX + 0xe8);
    if ((!NAN(fVar14) && !NAN(fVar1)) && fVar14 < fVar1 != (fVar14 == fVar1)) {
      local_d4 = 2.8026e-45;
    }
    fVar14 = *(float *)(in_ECX + 0xe0 + (int)local_d4 * 4);
    fVar1 = *(float *)(in_ECX + 0xf0);
    bVar10 = *(float *)(in_ECX + 0xf0) <= *(float *)(in_ECX + 0xf4);
    if (bVar10) {
      fVar1 = *(float *)(in_ECX + 0xf4);
    }
    uVar17 = (uint)bVar10;
    fVar13 = *(float *)(in_ECX + 0xf8);
    if ((!NAN(fVar1) && !NAN(fVar13)) && fVar1 < fVar13 != (fVar1 == fVar13)) {
      uVar17 = 2;
    }
    fVar1 = *(float *)(in_ECX + 0xf0 + uVar17 * 4);
    if (fVar14 < fVar1) {
      local_d4 = (float)(uVar17 + 4);
      fVar14 = fVar1;
    }
    fVar1 = *(float *)(in_ECX + 0x100);
    bVar10 = *(float *)(in_ECX + 0x100) <= *(float *)(in_ECX + 0x104);
    if (bVar10) {
      fVar1 = *(float *)(in_ECX + 0x104);
    }
    uVar17 = (uint)bVar10;
    fVar13 = *(float *)(in_ECX + 0x108);
    if ((!NAN(fVar1) && !NAN(fVar13)) && fVar1 < fVar13 != (fVar1 == fVar13)) {
      uVar17 = 2;
    }
    fVar1 = *(float *)(in_ECX + 0x100 + uVar17 * 4);
    if (fVar14 < fVar1) {
      local_d4 = (float)(uVar17 + 8);
      fVar14 = fVar1;
    }
    fVar1 = *(float *)(in_ECX + 0x110);
    bVar10 = *(float *)(in_ECX + 0x110) <= *(float *)(in_ECX + 0x114);
    if (bVar10) {
      fVar1 = *(float *)(in_ECX + 0x114);
    }
    uVar17 = (uint)bVar10;
    fVar13 = *(float *)(in_ECX + 0x118);
    if ((!NAN(fVar1) && !NAN(fVar13)) && fVar1 < fVar13 != (fVar1 == fVar13)) {
      uVar17 = 2;
    }
    fVar1 = *(float *)(in_ECX + 0x110 + uVar17 * 4);
    if (fVar14 < fVar1) {
      local_d4 = (float)(uVar17 + 0xc);
      fVar14 = fVar1;
    }
    fVar1 = *(float *)(in_ECX + 0x120);
    bVar10 = *(float *)(in_ECX + 0x120) <= *(float *)(in_ECX + 0x124);
    if (bVar10) {
      fVar1 = *(float *)(in_ECX + 0x124);
    }
    uVar17 = (uint)bVar10;
    fVar13 = *(float *)(in_ECX + 0x128);
    if ((!NAN(fVar1) && !NAN(fVar13)) && fVar1 < fVar13 != (fVar1 == fVar13)) {
      uVar17 = 2;
    }
    if (fVar14 < *(float *)(in_ECX + 0x120 + uVar17 * 4)) {
      local_d4 = (float)(uVar17 + 0x10);
    }
    if ((uint)local_d4 < 3) {
      *param_2 = SUB41(local_d4,0);
      param_3[0xe] = local_d4;
      FUN_009cb020(in_ECX + 0x20);
      local_b0 = local_40[(int)local_d4 * 4];
      fVar14 = local_40[(int)local_d4 * 4 + 1];
      fVar19 = local_40[(int)local_d4 * 4 + 2];
      fVar1 = local_40[(int)local_d4 * 4 + 3];
      if (0.0 <= *(float *)(in_ECX + 0xc0 + (int)local_d4 * 4)) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 2.10195e-44;
      }
      param_3[0xc] = fVar13;
      if (((uint)fVar13 & 1) == 0) {
        fVar3 = 1e-05;
      }
      else {
        fVar3 = -1e-05;
      }
      fVar4 = 1e-05;
      if (((uint)fVar13 & 2) != 0) {
        fVar4 = -1e-05;
      }
      fVar5 = 1e-05;
      if (((uint)fVar13 & 4) != 0) {
        fVar5 = -1e-05;
      }
      fVar6 = 1e-05;
      if (((uint)fVar13 & 8) != 0) {
        fVar6 = -1e-05;
      }
      fVar2 = *(float *)(in_ECX + 0x70);
      uVar17 = ~(uint)fVar13;
      if ((uVar17 & 1) != 0) {
        fVar2 = -fVar2;
      }
      param_3[4] = fVar2;
      fVar13 = *(float *)(in_ECX + 0x74);
      if ((uVar17 & 2) != 0) {
        fVar13 = -fVar13;
      }
      param_3[5] = fVar13;
      fVar13 = *(float *)(in_ECX + 0x78);
      if ((uVar17 & 4) != 0) {
        fVar13 = -fVar13;
      }
      param_3[6] = fVar13;
      fVar13 = *(float *)(in_ECX + 0x7c);
      if ((uVar17 & 8) != 0) {
        fVar13 = -fVar13;
      }
      param_3[7] = fVar13;
      if (*(float *)(in_ECX + 0xd0) <= 0.0) {
        fVar3 = -fVar3;
      }
      if (*(float *)(in_ECX + 0xd4) <= 0.0) {
        fVar4 = -fVar4;
      }
      if (*(float *)(in_ECX + 0xd8) <= 0.0) {
        fVar5 = -fVar5;
      }
      if (*(float *)(in_ECX + 0xdc) <= 0.0) {
        fVar6 = -fVar6;
      }
      local_b0 = local_b0 + fVar3;
      local_ac = fVar14 + fVar4;
      local_a8 = fVar5 + fVar19;
      local_a4 = fVar1 + fVar6;
      fVar13 = param_3[4];
      if ((int)local_b0 < 0) {
        fVar13 = -fVar13;
      }
      param_3[4] = fVar13;
      fVar13 = param_3[5];
      if ((int)(fVar14 + fVar4) < 0) {
        fVar13 = -fVar13;
      }
      param_3[5] = fVar13;
      fVar14 = param_3[6];
      if ((int)(fVar5 + fVar19) < 0) {
        fVar14 = -fVar14;
      }
      param_3[6] = fVar14;
      fVar14 = param_3[7];
      if ((int)(fVar1 + fVar6) < 0) {
        fVar14 = -fVar14;
      }
      param_3[7] = fVar14;
      fVar14 = param_3[4];
      fVar19 = *(float *)(in_ECX + 0x24);
      fVar1 = *(float *)(in_ECX + 0x28);
      fVar13 = *(float *)(in_ECX + 0x2c);
      fVar3 = param_3[5];
      fVar4 = *(float *)(in_ECX + 0x34);
      fVar5 = *(float *)(in_ECX + 0x38);
      fVar6 = *(float *)(in_ECX + 0x3c);
      fVar2 = param_3[6];
      fVar7 = *(float *)(in_ECX + 0x44);
      fVar8 = *(float *)(in_ECX + 0x48);
      fVar9 = *(float *)(in_ECX + 0x4c);
      *param_3 = *(float *)(in_ECX + 0x40) * fVar2 +
                 *(float *)(in_ECX + 0x30) * fVar3 + *(float *)(in_ECX + 0x20) * fVar14 +
                 *(float *)(in_ECX + 0x50);
      param_3[1] = fVar7 * fVar2 + fVar4 * fVar3 + fVar19 * fVar14 + *(float *)(in_ECX + 0x54);
      param_3[2] = fVar8 * fVar2 + fVar5 * fVar3 + fVar1 * fVar14 + *(float *)(in_ECX + 0x58);
      param_3[3] = fVar2 * fVar9 + fVar3 * fVar6 + fVar13 * fVar14 + *(float *)(in_ECX + 0x5c);
      if (0.0 <= param_3[5]) {
        bVar11 = 0;
      }
      else {
        bVar11 = 2;
      }
      if (0.0 <= param_3[6]) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      bVar11 = (bVar16 | bVar11 | param_3[4] < 0.0) << 4;
      if (param_3[0xc] != 0.0) {
        bVar11 = bVar11 | 8;
      }
      param_2[1] = bVar11;
      iVar18 = *(byte *)(param_1 + 0x21) - 1;
      if (-1 < iVar18) {
        do {
          if ((*(byte *)(param_1 + iVar18 * 4) == *param_2) &&
             (*(byte *)(param_1 + 1 + iVar18 * 4) == bVar11)) {
            return 1;
          }
          iVar18 = iVar18 + -1;
        } while (-1 < iVar18);
      }
      if (*(float *)(in_ECX + 0x94) <= ABS(param_3[1])) {
        bVar11 = 0;
      }
      else {
        bVar11 = 2;
      }
      if (*(float *)(in_ECX + 0x98) <= ABS(param_3[2])) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      if ((byte)(bVar16 | bVar11 | ABS(*param_3) < *(float *)(in_ECX + 0x90)) == 7) {
        fVar19 = param_3[0xc];
        fVar14 = *param_3;
        if (((uint)fVar19 & 1) != 0) {
          fVar14 = -fVar14;
        }
        fVar1 = param_3[1];
        if (((uint)fVar19 & 2) != 0) {
          fVar1 = -fVar1;
        }
        fVar13 = param_3[2];
        if (((uint)fVar19 & 4) != 0) {
          fVar13 = -fVar13;
        }
        fVar3 = param_3[3];
        if (((uint)fVar19 & 8) != 0) {
          fVar3 = -fVar3;
        }
        local_d0[0] = fVar14 - *(float *)(in_ECX + 0x60);
        local_d0[1] = fVar1 - *(float *)(in_ECX + 100);
        local_d0[2] = fVar13 - *(float *)(in_ECX + 0x68);
        local_d0[3] = fVar3 - *(float *)(in_ECX + 0x6c);
        param_3[0xd] = local_d0[(int)param_3[0xe]];
        return 2;
      }
    }
    else if ((uint)local_d4 < 7) {
      *param_2 = SUB41(local_d4,0);
      param_3[0xe] = local_d4;
      iVar18 = ((int)local_d4 + -2) * 0x10;
      local_c0 = *(float *)(iVar18 + in_ECX);
      local_bc = *(float *)(iVar18 + 4 + in_ECX);
      local_b8 = *(float *)(iVar18 + in_ECX + 8);
      local_b4 = *(float *)(iVar18 + in_ECX + 0xc);
      if (0.0 <= *(float *)(in_ECX + 0xc0 + (int)local_d4 * 4)) {
        fVar14 = 0.0;
      }
      else {
        fVar14 = 2.10195e-44;
      }
      param_3[0xc] = fVar14;
      fVar1 = *(float *)(in_ECX + 0x60);
      if (((uint)fVar14 & 1) != 0) {
        fVar1 = -fVar1;
      }
      *param_3 = fVar1;
      fVar13 = *(float *)(in_ECX + 100);
      if (((uint)fVar14 & 2) != 0) {
        fVar13 = -fVar13;
      }
      param_3[1] = fVar13;
      fVar3 = *(float *)(in_ECX + 0x68);
      if (((uint)fVar14 & 4) != 0) {
        fVar3 = -fVar3;
      }
      param_3[2] = fVar3;
      fVar4 = *(float *)(in_ECX + 0x6c);
      if (((uint)fVar14 & 8) != 0) {
        fVar4 = -fVar4;
      }
      param_3[3] = fVar4;
      if (((uint)fVar14 & 1) == 0) {
        fVar5 = fVar19;
      }
      else {
        fVar5 = 1e-05;
      }
      fVar6 = fVar19;
      if (((uint)fVar14 & 2) != 0) {
        fVar6 = 1e-05;
      }
      fVar2 = fVar19;
      if (((uint)fVar14 & 4) != 0) {
        fVar2 = 1e-05;
      }
      if (((uint)fVar14 & 8) != 0) {
        fVar19 = 1e-05;
      }
      if (*(float *)(in_ECX + 0xd0) <= 0.0) {
        fVar5 = -fVar5;
      }
      if (*(float *)(in_ECX + 0xd4) <= 0.0) {
        fVar6 = -fVar6;
      }
      if (*(float *)(in_ECX + 0xd8) <= 0.0) {
        fVar2 = -fVar2;
      }
      if (*(float *)(in_ECX + 0xdc) <= 0.0) {
        fVar19 = -fVar19;
      }
      local_c0 = local_c0 + fVar5;
      local_bc = local_bc + fVar6;
      local_b8 = local_b8 + fVar2;
      local_b4 = local_b4 + fVar19;
      if ((int)local_c0 < 0) {
        fVar1 = -fVar1;
      }
      *param_3 = fVar1;
      if ((int)local_bc < 0) {
        fVar13 = -fVar13;
      }
      param_3[1] = fVar13;
      if ((int)local_b8 < 0) {
        fVar3 = -fVar3;
      }
      param_3[2] = fVar3;
      if ((int)local_b4 < 0) {
        fVar4 = -fVar4;
      }
      param_3[3] = fVar4;
      fVar1 = fVar1 - *(float *)(in_ECX + 0x50);
      fVar13 = fVar13 - *(float *)(in_ECX + 0x54);
      fVar3 = fVar3 - *(float *)(in_ECX + 0x58);
      fVar14 = *(float *)(in_ECX + 0x30);
      fVar19 = *(float *)(in_ECX + 0x34);
      fVar4 = *(float *)(in_ECX + 0x38);
      fVar5 = *(float *)(in_ECX + 0x48) * fVar3 +
              *(float *)(in_ECX + 0x44) * fVar13 + fVar1 * *(float *)(in_ECX + 0x40);
      param_3[4] = fVar1 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x24) * fVar13 +
                   *(float *)(in_ECX + 0x28) * fVar3;
      param_3[5] = fVar4 * fVar3 + fVar19 * fVar13 + fVar1 * fVar14;
      param_3[6] = fVar5;
      param_3[7] = fVar5;
      if (0.0 <= param_3[1]) {
        bVar11 = 0;
      }
      else {
        bVar11 = 2;
      }
      if (0.0 <= param_3[2]) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      bVar11 = (bVar16 | bVar11 | *param_3 < 0.0) << 4;
      if (param_3[0xc] != 0.0) {
        bVar11 = bVar11 | 8;
      }
      param_2[1] = bVar11;
      iVar18 = *(byte *)(param_1 + 0x21) - 1;
      if (-1 < iVar18) {
        do {
          if ((*(byte *)(param_1 + iVar18 * 4) == *param_2) &&
             (*(byte *)(param_1 + 1 + iVar18 * 4) == bVar11)) {
            return 1;
          }
          iVar18 = iVar18 + -1;
        } while (-1 < iVar18);
      }
      if (*(float *)(in_ECX + 0xa4) <= ABS(param_3[5])) {
        bVar11 = 0;
      }
      else {
        bVar11 = 2;
      }
      if (*(float *)(in_ECX + 0xa8) <= ABS(param_3[6])) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      if ((byte)(bVar16 | bVar11 | ABS(param_3[4]) < *(float *)(in_ECX + 0xa0)) == 7) {
        fVar14 = param_3[4];
        uVar17 = ~(uint)param_3[0xc];
        if ((uVar17 & 1) != 0) {
          fVar14 = -fVar14;
        }
        fVar19 = param_3[5];
        if ((uVar17 & 2) != 0) {
          fVar19 = -fVar19;
        }
        fVar1 = param_3[6];
        if ((uVar17 & 4) != 0) {
          fVar1 = -fVar1;
        }
        fVar13 = param_3[7];
        if ((uVar17 & 8) != 0) {
          fVar13 = -fVar13;
        }
        local_d0[0] = fVar14 - *(float *)(in_ECX + 0x70);
        local_d0[1] = fVar19 - *(float *)(in_ECX + 0x74);
        local_d0[2] = fVar1 - *(float *)(in_ECX + 0x78);
        local_d0[3] = fVar13 - *(float *)(in_ECX + 0x7c);
        param_3[0xd] = local_d0[(int)param_3[0xe] + -4];
        return 2;
      }
    }
    else {
      fVar14 = (float)((int)local_d4 - 8U >> 2);
      param_3[0xe] = fVar14;
      fVar19 = (float)((int)local_d4 - 8U & 3);
      param_3[0xf] = fVar19;
      local_d0[0] = (float)(&DAT_01b05790)[(int)fVar14 * 4];
      local_d0[1] = (float)(&DAT_01b05794)[(int)fVar14 * 4];
      local_d0[2] = (float)(&DAT_01b05798)[(int)fVar14 * 4];
      local_d0[3] = (float)(&DAT_01b0579c)[(int)fVar14 * 4];
      pfVar15 = (float *)(((int)fVar19 + 2) * 0x10 + in_ECX);
      local_50 = *pfVar15;
      local_4c = pfVar15[1];
      local_48 = pfVar15[2];
      local_44 = pfVar15[3];
      local_a0 = local_48 * local_d0[1] - local_4c * local_d0[2];
      local_9c = local_d0[2] * local_50 - local_48 * local_d0[0];
      local_98 = local_4c * local_d0[0] - local_d0[1] * local_50;
      if (*(float *)(in_ECX + 200) * local_98 +
          *(float *)(in_ECX + 0xc0) * local_a0 + *(float *)(in_ECX + 0xc4) * local_9c < 0.0) {
        local_a0 = -local_a0;
        local_9c = -local_9c;
        local_98 = -local_98;
      }
      local_94 = 0;
      local_78 = *(float *)(in_ECX + 0x48) * local_98 +
                 *(float *)(in_ECX + 0x44) * local_9c + local_a0 * *(float *)(in_ECX + 0x40);
      local_80 = *(float *)(in_ECX + 0x28) * local_98 +
                 local_a0 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x24) * local_9c;
      fVar1 = *(float *)(in_ECX + 0x30);
      fVar13 = *(float *)(in_ECX + 0x34);
      fVar3 = *(float *)(in_ECX + 0x38);
      *param_3 = local_a0;
      param_3[1] = local_9c;
      local_7c = local_a0 * fVar1 + fVar13 * local_9c + fVar3 * local_98;
      param_3[2] = local_98;
      param_3[3] = 0.0;
      param_3[4] = local_80;
      local_70[3] = 0.0;
      local_70[0] = local_a0;
      local_70[1] = local_9c;
      local_70[2] = local_98;
      local_70[(int)fVar14] = 0.0;
      param_3[5] = local_7c;
      param_3[6] = local_78;
      local_70[4] = local_80;
      local_5c = local_7c;
      local_58 = local_78;
      local_54 = local_78;
      local_70[(int)fVar19 + 4] = 0.0;
      param_3[7] = local_78;
      bVar11 = 2;
      if (0.0 <= local_70[1]) {
        bVar11 = 0;
      }
      if (0.0 <= local_70[2]) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      local_88 = (uint)(local_70[4] < 0.0);
      local_e0 = 2;
      if (0.0 <= local_5c) {
        local_e0 = 0;
      }
      local_dc = 4;
      if (0.0 <= local_58) {
        local_dc = 0;
      }
      bVar11 = (bVar16 | bVar11 | local_70[0] < 0.0 | 0xf8) << 4 | SUB41(fVar14,0);
      *param_2 = bVar11;
      param_2[1] = SUB41(fVar19,0) + (~(local_dc | local_e0 | local_70[4] < 0.0) & 7) * '\x10';
      param_3[0xe] = (float)(uint)bVar11;
      param_3[0xf] = (float)(uint)param_2[1];
      uVar17 = (uint)*(byte *)(param_1 + 0x21);
      while (uVar17 = uVar17 - 1, -1 < (int)uVar17) {
        if ((*(byte *)(param_1 + uVar17 * 4) == *param_2) &&
           (*(byte *)(param_1 + 1 + uVar17 * 4) == param_2[1])) {
          return 1;
        }
      }
      local_74 = local_78;
      cVar12 = FUN_00c219c0(param_3);
      if (cVar12 != '\0') {
        return 2;
      }
    }
    *(undefined4 *)(in_ECX + (((uint)local_d4 & 3) + 0x38 + ((uint)local_d4 & 0xfffffffc)) * 4) =
         DAT_01b05820;
    local_84 = local_84 + -1;
    if (local_84 < 1) {
      return 0;
    }
  } while( true );
}

