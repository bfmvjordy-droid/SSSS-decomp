// rea decompile_all
// name: FUN_00c23680
// address: 0xc23680
// body: available
// range: 0xc23680-0xc23fd6 inclusive
// range: 0xc23fe0-0xc25c84 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c23a58) */
/* WARNING: Removing unreachable block (ram,0x00c23732) */

void FUN_00c23680(int param_1)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  float *pfVar10;
  float *pfVar11;
  bool bVar12;
  float fVar13;
  ushort *puVar14;
  char cVar15;
  short sVar16;
  int *piVar17;
  undefined4 uVar18;
  float *pfVar19;
  sbyte sVar20;
  byte bVar21;
  byte bVar22;
  undefined4 *in_ECX;
  uint uVar23;
  uint uVar24;
  float *pfVar25;
  int iVar26;
  ushort *puVar27;
  int iVar28;
  bool bVar29;
  undefined4 *puVar30;
  undefined4 local_110;
  undefined4 local_10c;
  ushort *local_108;
  float local_104;
  float local_100 [7];
  byte bStack_e1;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  ushort *puStack_c8;
  float local_c4;
  float local_c0 [7];
  undefined4 local_a4;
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
  float local_70 [2];
  uint local_68;
  uint local_64;
  float local_60 [7];
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  byte *local_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  float fStack_1c;
  float fStack_18;
  float local_14;
  
  FUN_00c0cc30();
  local_110 = DAT_01b057d0;
  local_10c = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    do {
      pbVar1 = (byte *)(param_1 + local_10c * 4);
      local_10c = local_10c + 1;
      local_68 = (uint)*pbVar1;
      local_30 = pbVar1;
      if (local_68 < 3) {
        uVar23 = -(uint)((pbVar1[1] & 8) != 0);
        bVar21 = pbVar1[1] >> 4;
        local_70[0] = (float)(uVar23 & 0xf);
        local_90 = DAT_01b055f0;
        if ((bVar21 & 1) != 0) {
          local_90 = -DAT_01b055f0;
        }
        local_8c = DAT_01b055f4;
        if ((bVar21 & 2) != 0) {
          local_8c = -DAT_01b055f4;
        }
        local_88 = DAT_01b055f8;
        if ((bVar21 & 4) != 0) {
          local_88 = -DAT_01b055f8;
        }
        local_a4 = 1;
        local_90 = local_90 * (float)in_ECX[0x1c];
        local_8c = (float)in_ECX[0x1d] * local_8c;
        local_88 = (float)in_ECX[0x1e] * local_88;
        local_84 = (float)in_ECX[0x1f] * DAT_01b055fc;
        fVar6 = local_88 * (float)in_ECX[0x10] +
                (float)in_ECX[0xc] * local_8c + (float)in_ECX[8] * local_90 + (float)in_ECX[0x14];
        local_a0 = fVar6;
        fVar5 = (float)in_ECX[0x15] +
                (float)in_ECX[0x11] * local_88 +
                (float)in_ECX[0xd] * local_8c + (float)in_ECX[9] * local_90;
        local_9c = fVar5;
        fVar4 = (float)in_ECX[0x16] +
                (float)in_ECX[0x12] * local_88 +
                (float)in_ECX[0xe] * local_8c + (float)in_ECX[10] * local_90;
        local_98 = fVar4;
        fVar3 = (float)in_ECX[0x17] +
                (float)in_ECX[0x13] * local_88 +
                (float)in_ECX[0xf] * local_8c + (float)in_ECX[0xb] * local_90;
        local_94 = fVar3;
        local_14 = ABS(fVar3);
        if ((float)in_ECX[0x24] <= ABS(fVar6)) {
          local_a4 = 0;
        }
        bVar29 = (float)in_ECX[0x24] > ABS(fVar6);
        local_a4 = (uint)bVar29;
        local_108 = (ushort *)0x2;
        if ((float)in_ECX[0x25] <= ABS(fVar5)) {
          local_108 = (ushort *)0x0;
        }
        if ((float)in_ECX[0x26] <= ABS(fVar4)) {
          bVar21 = 0;
        }
        else {
          bVar21 = 4;
        }
        if ((byte)(bVar21 | (byte)local_108 | bVar29) != 7) goto LAB_00c23e82;
        pfVar19 = *(float **)in_ECX[4];
        pfVar19[9] = 2.8026e-45;
        *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
        if ((uVar23 & 1) != 0) {
          fVar6 = -fVar6;
        }
        if ((uVar23 & 2) != 0) {
          fVar5 = -fVar5;
        }
        if ((uVar23 & 4) != 0) {
          fVar4 = -fVar4;
        }
        if ((uVar23 & 8) != 0) {
          fVar3 = -fVar3;
        }
        local_e0 = fVar6 - (float)in_ECX[0x18];
        local_dc = fVar5 - (float)in_ECX[0x19];
        local_d8 = fVar4 - (float)in_ECX[0x1a];
        local_d4 = fVar3 - (float)in_ECX[0x1b];
        local_70[1] = local_100[local_68 + 8];
        local_c4 = local_70[1];
        if (local_110 <= local_70[1]) {
          local_c4 = local_110;
        }
        bVar21 = *pbVar1;
        pfVar19[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
        pfVar25 = (float *)in_ECX[6];
        uVar23 = ~(uVar23 & 0xf);
        local_c0[0] = pfVar25[8] * local_88 + pfVar25[4] * local_8c + *pfVar25 * local_90 +
                      pfVar25[0xc];
        local_c0[1] = pfVar25[9] * local_88 + pfVar25[5] * local_8c + pfVar25[1] * local_90 +
                      pfVar25[0xd];
        local_c0[2] = pfVar25[0xe] +
                      pfVar25[10] * local_88 + pfVar25[6] * local_8c + pfVar25[2] * local_90;
        local_c0[3] = local_88 * pfVar25[0xb] + local_8c * pfVar25[7] + pfVar25[3] * local_90 +
                      pfVar25[0xf];
        *pfVar19 = local_c0[0];
        pfVar19[1] = local_c0[1];
        pfVar19[2] = local_c0[2];
        pfVar19[3] = local_c0[3];
        pfVar25 = (float *)((uint)bVar21 * 0x10 + in_ECX[5]);
        fVar3 = *pfVar25;
        if ((uVar23 & 1) != 0) {
          fVar3 = -fVar3;
        }
        fVar4 = pfVar25[1];
        if ((uVar23 & 2) != 0) {
          fVar4 = -fVar4;
        }
        fVar5 = pfVar25[2];
        if ((uVar23 & 4) != 0) {
          fVar5 = -fVar5;
        }
        pfVar19[4] = fVar3;
        pfVar19[5] = fVar4;
        pfVar19[6] = fVar5;
        pfVar19[7] = local_70[1];
        local_110 = local_c4;
      }
      else if (local_68 < 7) {
        bVar21 = pbVar1[1] >> 4;
        local_70[0] = (float)(-(uint)((pbVar1[1] & 8) != 0) & 0xf);
        local_a0 = DAT_01b055f0;
        if ((bVar21 & 1) != 0) {
          local_a0 = -DAT_01b055f0;
        }
        local_9c = DAT_01b055f4;
        if ((bVar21 & 2) != 0) {
          local_9c = -DAT_01b055f4;
        }
        local_98 = DAT_01b055f8;
        if ((bVar21 & 4) != 0) {
          local_98 = -DAT_01b055f8;
        }
        local_a0 = local_a0 * (float)in_ECX[0x18];
        local_9c = (float)in_ECX[0x19] * local_9c;
        local_98 = (float)in_ECX[0x1a] * local_98;
        local_94 = (float)in_ECX[0x1b] * DAT_01b055fc;
        fVar3 = local_a0 - (float)in_ECX[0x14];
        fVar6 = local_9c - (float)in_ECX[0x15];
        fVar4 = local_98 - (float)in_ECX[0x16];
        fVar7 = (float)in_ECX[0x12] * fVar4 +
                (float)in_ECX[0x10] * fVar3 + (float)in_ECX[0x11] * fVar6;
        fVar5 = (float)in_ECX[10] * fVar4 + (float)in_ECX[8] * fVar3 + (float)in_ECX[9] * fVar6;
        local_90 = fVar5;
        fVar3 = (float)in_ECX[0xd] * fVar6 + (float)in_ECX[0xc] * fVar3 + (float)in_ECX[0xe] * fVar4
        ;
        local_8c = fVar3;
        local_88 = fVar7;
        local_84 = fVar7;
        if ((float)in_ECX[0x29] <= ABS(fVar3)) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if ((float)in_ECX[0x2a] <= ABS(fVar7)) {
          bVar22 = 0;
        }
        else {
          bVar22 = 4;
        }
        if ((byte)(ABS(fVar5) < (float)in_ECX[0x28] | bVar22 | bVar21) != 7) goto LAB_00c23e82;
        pfVar19 = *(float **)in_ECX[4];
        uVar23 = ~(uint)local_70[0];
        pfVar19[9] = 2.8026e-45;
        *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
        if ((uVar23 & 1) != 0) {
          fVar5 = -fVar5;
        }
        if ((uVar23 & 2) != 0) {
          fVar3 = -fVar3;
        }
        fVar4 = fVar7;
        if ((uVar23 & 4) != 0) {
          fVar4 = -fVar7;
        }
        if ((uVar23 & 8) != 0) {
          fVar7 = -fVar7;
        }
        local_60[0] = fVar5 - (float)in_ECX[0x1c];
        local_60[1] = fVar3 - (float)in_ECX[0x1d];
        local_60[2] = fVar4 - (float)in_ECX[0x1e];
        local_60[3] = fVar7 - (float)in_ECX[0x1f];
        local_70[1] = local_70[local_68];
        local_44 = local_70[1];
        if (local_110 <= local_70[1]) {
          local_44 = local_110;
        }
        bVar21 = *pbVar1;
        pfVar19[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
        pfVar25 = (float *)in_ECX[5];
        local_40 = pfVar25[0xc] +
                   pfVar25[8] * local_98 + pfVar25[4] * local_9c + local_a0 * *pfVar25;
        local_3c = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                   pfVar25[0xd];
        local_38 = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                   pfVar25[0xe];
        local_34 = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                   pfVar25[0xf];
        *pfVar19 = local_40;
        pfVar19[1] = local_3c;
        pfVar19[2] = local_38;
        pfVar19[3] = local_34;
        pfVar25 = (float *)((bVar21 - 4) * 0x10 + in_ECX[6]);
        fVar3 = *pfVar25;
        if ((uVar23 & 1) != 0) {
          fVar3 = -fVar3;
        }
        fVar4 = pfVar25[1];
        if ((uVar23 & 2) != 0) {
          fVar4 = -fVar4;
        }
        fVar5 = pfVar25[2];
        if ((uVar23 & 4) != 0) {
          fVar5 = -fVar5;
        }
        pfVar19[4] = fVar3;
        pfVar19[5] = fVar4;
        pfVar19[6] = fVar5;
        pfVar19[7] = local_70[1];
        local_110 = local_44;
      }
      else {
        local_64 = (uint)pbVar1[1];
        cVar15 = FUN_00c219c0(&local_a0);
        if (cVar15 == '\0') {
LAB_00c23e82:
          uVar23 = local_10c - 1;
          if (*(byte *)(param_1 + uVar23 * 4) < 7) {
            *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
          }
          local_10c = uVar23;
          (**(code **)(*(int *)in_ECX[3] + 0x18))
                    (*(undefined2 *)(param_1 + 2 + uVar23 * 4),*(undefined4 *)(in_ECX[4] + 4));
          FUN_00c1fca0(uVar23);
        }
        else {
          local_104 = local_70[1];
          if (local_110 <= local_70[1]) {
            local_104 = local_110;
          }
          pfVar19 = *(float **)in_ECX[4];
          pfVar19[9] = 2.8026e-45;
          *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
          pfVar19[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
          pfVar25 = (float *)in_ECX[5];
          local_100[0] = pfVar25[0xc] +
                         pfVar25[8] * local_98 + pfVar25[4] * local_9c + local_a0 * *pfVar25;
          local_100[1] = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                         pfVar25[0xd];
          local_100[2] = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                         pfVar25[0xe];
          local_100[3] = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                         pfVar25[0xf];
          *pfVar19 = local_100[0];
          pfVar19[1] = local_100[1];
          pfVar19[2] = local_100[2];
          pfVar19[3] = local_100[3];
          pfVar25 = (float *)in_ECX[5];
          fVar3 = pfVar25[1];
          fVar4 = pfVar25[2];
          fVar5 = pfVar25[5];
          fVar6 = pfVar25[6];
          fVar7 = pfVar25[9];
          fVar8 = pfVar25[10];
          pfVar19[4] = pfVar25[8] * local_78 + local_7c * pfVar25[4] + local_80 * *pfVar25;
          pfVar19[5] = fVar7 * local_78 + fVar5 * local_7c + fVar3 * local_80;
          pfVar19[6] = local_78 * fVar8 + local_7c * fVar6 + fVar4 * local_80;
          pfVar19[7] = local_70[1];
          local_110 = local_104;
        }
      }
    } while ((int)local_10c < (int)(uint)*(byte *)(param_1 + 0x21));
  }
  if (*(byte *)(param_1 + 0x21) < 2) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    bVar29 = true;
  }
  else if (*(float *)(param_1 + 0x3c) < 0.0) {
    iVar28 = 0;
    local_100[0] = *(float *)(param_1 + 0x24);
    local_100[1] = 0.0;
    local_100[2] = 0.0;
    local_100[3] = 0.0;
    local_60[0] = 0.0;
    local_60[1] = 0.0;
    local_60[2] = 0.0;
    local_60[3] = 0.0;
    iVar26 = 0;
    do {
      *(undefined1 *)((int)local_100 + iVar28 + 0x20) = *(undefined1 *)((int)local_100 + iVar26);
      *(undefined1 *)((int)local_100 + iVar28 + 0x21) = *(undefined1 *)((int)local_60 + iVar26);
      iVar28 = iVar28 + 2;
      iVar26 = iVar26 + 1;
    } while (iVar28 < 0x10);
    local_100[0] = local_e0;
    local_100[1] = local_dc;
    local_100[2] = local_d8;
    local_100[3] = local_d4;
    iVar28 = 0;
    iVar26 = 0;
    do {
      *(undefined2 *)((int)local_60 + iVar28 * 2 + 0x20) = *(undefined2 *)((int)local_100 + iVar26);
      *(undefined2 *)((int)local_60 + iVar28 * 2 + 0x22) = *(undefined2 *)((int)local_60 + iVar26);
      iVar28 = iVar28 + 2;
      iVar26 = iVar26 + 2;
    } while (iVar28 < 8);
    local_e0 = (float)((int)local_40 + -0x80);
    local_dc = (float)((int)local_3c + -0x80);
    local_d8 = (float)((int)local_38 + -0x80);
    fVar3 = (float)(int)local_e0 * 0.00859375;
    fVar4 = (float)(int)local_dc * 0.00859375;
    fVar5 = (float)(int)local_d8 * 0.00859375;
    if (0.95 <= ((float)in_ECX[0x10] * fVar5 + (float)in_ECX[0xc] * fVar4 + fVar3 * (float)in_ECX[8]
                ) * *(float *)(param_1 + 0x30) +
                *(float *)(param_1 + 0x34) *
                ((float)in_ECX[0x11] * fVar5 + (float)in_ECX[0xd] * fVar4 + (float)in_ECX[9] * fVar3
                ) + *(float *)(param_1 + 0x38) *
                    ((float)in_ECX[0x12] * fVar5 +
                    (float)in_ECX[0xe] * fVar4 + (float)in_ECX[10] * fVar3)) {
      bVar29 = false;
      if (*(char *)(param_1 + 0x22) != '\0') {
        return;
      }
    }
    else {
      bVar29 = true;
    }
  }
  else {
    local_d8 = (float)in_ECX[0x12] * *(float *)(param_1 + 0x38) +
               (float)in_ECX[0x11] * *(float *)(param_1 + 0x34) +
               *(float *)(param_1 + 0x30) * (float)in_ECX[0x10];
    local_e0 = (float)in_ECX[10] * *(float *)(param_1 + 0x38) +
               (float)in_ECX[9] * *(float *)(param_1 + 0x34) +
               (float)in_ECX[8] * *(float *)(param_1 + 0x30);
    local_dc = (float)in_ECX[0xe] * *(float *)(param_1 + 0x38) +
               *(float *)(param_1 + 0x30) * (float)in_ECX[0xc] +
               (float)in_ECX[0xd] * *(float *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x3c) = DAT_01b055d0;
    local_d4 = local_d8;
    uVar18 = FUN_00c269c0(&local_e0);
    *(undefined4 *)(param_1 + 0x24) = uVar18;
    bVar29 = true;
  }
  if (*(char *)(param_1 + 0x21) == '\0') {
    puVar30 = in_ECX + 0x20;
  }
  else {
    puVar30 = &local_e0;
    local_e0 = local_110 - (float)in_ECX[0x20] * 0.05;
    local_d4 = DAT_01b057d0;
    local_dc = local_e0;
    local_d8 = local_e0;
  }
  piVar17 = (int *)FUN_00c20610(&local_30,puVar30);
  if (*piVar17 != 0) {
    return;
  }
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_10c = local_10c & 0xffff;
  local_70[1] = 0.0;
  local_70[0] = 0.0;
  local_a4 = FUN_00c225c0(param_1,&local_10c,&local_a0);
  if ((bVar29) && (local_a4 != 0)) {
    local_108 = (ushort *)(uint)(*(float *)(param_1 + 0x3c) < 0.0);
    local_c0[0] = *(float *)(param_1 + 0x30);
    local_c0[1] = *(float *)(param_1 + 0x34);
    local_c0[2] = *(float *)(param_1 + 0x38);
    local_c0[3] = *(float *)(param_1 + 0x3c);
    uVar23 = ~(uint)local_70[0];
    if ((int)local_68 < 3) {
      uVar24 = local_10c & 0xff;
      local_c0[0] = (float)(&DAT_01b05790)[uVar24 * 4];
      local_c0[1] = (float)(&DAT_01b05794)[uVar24 * 4];
      local_c0[2] = (float)(&DAT_01b05798)[uVar24 * 4];
      local_c0[3] = (float)(&DAT_01b0579c)[uVar24 * 4];
      fVar3 = local_c0[0];
      if ((uVar23 & 1) != 0) {
        fVar3 = -local_c0[0];
      }
      fVar4 = local_c0[1];
      if ((uVar23 & 2) != 0) {
        fVar4 = -local_c0[1];
      }
      fVar5 = local_c0[2];
      if ((uVar23 & 4) != 0) {
        fVar5 = -local_c0[2];
      }
    }
    else if ((int)local_68 < 7) {
      pfVar19 = (float *)(in_ECX + ((local_10c & 0xff) - 2) * 4);
      fVar3 = *pfVar19;
      if ((uVar23 & 1) != 0) {
        fVar3 = -fVar3;
      }
      fVar4 = pfVar19[1];
      if ((uVar23 & 2) != 0) {
        fVar4 = -fVar4;
      }
      fVar5 = pfVar19[2];
      if ((uVar23 & 4) != 0) {
        fVar5 = -pfVar19[2];
      }
    }
    else {
      if (local_a4 == 2) {
        local_c0[0] = local_80;
        local_c0[1] = local_7c;
        local_c0[2] = local_78;
        local_c0[3] = local_74;
      }
      fVar3 = local_c0[0];
      fVar4 = local_c0[1];
      fVar5 = local_c0[2];
    }
    *(float *)(param_1 + 0x30) = fVar3;
    *(float *)(param_1 + 0x34) = fVar4;
    *(float *)(param_1 + 0x38) = fVar5;
    if (local_108 != (ushort *)0x0) {
      pfVar19 = (float *)in_ECX[5];
      fVar3 = *(float *)(param_1 + 0x30);
      local_108 = (ushort *)0x0;
      fVar4 = *(float *)(param_1 + 0x34);
      fVar5 = *(float *)(param_1 + 0x38);
      local_e0 = pfVar19[8] * fVar5 + pfVar19[4] * fVar4 + *pfVar19 * fVar3;
      local_dc = pfVar19[9] * fVar5 + pfVar19[5] * fVar4 + pfVar19[1] * fVar3;
      local_d8 = fVar5 * pfVar19[10] + fVar4 * pfVar19[6] + pfVar19[2] * fVar3;
      if (*(byte *)(param_1 + 0x21) != 0) {
        iVar28 = (((*(int *)in_ECX[4] - (int)in_ECX[4]) + -0x10) / 0x30 -
                 (uint)*(byte *)(param_1 + 0x21)) * 0x30;
        uVar23 = 0;
        do {
          puVar27 = local_108;
          piVar17 = (int *)in_ECX[4];
          if (0.95 <= *(float *)((int)piVar17 + iVar28 + 0x28) * local_d8 +
                      *(float *)((int)piVar17 + iVar28 + 0x24) * local_dc +
                      *(float *)(iVar28 + 0x20 + (int)piVar17) * local_e0) {
            puVar27 = (ushort *)(uVar23 + 1);
            iVar28 = iVar28 + 0x30;
            local_108 = puVar27;
          }
          else {
            iVar26 = *piVar17;
            *(undefined4 *)((int)piVar17 + iVar28 + 0x10) = *(undefined4 *)(iVar26 + -0x30);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x14) = *(undefined4 *)(iVar26 + -0x2c);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x18) = *(undefined4 *)(iVar26 + -0x28);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x1c) = *(undefined4 *)(iVar26 + -0x24);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x20) = *(undefined4 *)(iVar26 + -0x20);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x24) = *(undefined4 *)(iVar26 + -0x1c);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x28) = *(undefined4 *)(iVar26 + -0x18);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x2c) = *(undefined4 *)(iVar26 + -0x14);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x30) = *(undefined4 *)(iVar26 + -0x10);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x34) = *(undefined4 *)(iVar26 + -0xc);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x38) = *(undefined4 *)(iVar26 + -8);
            *(undefined4 *)((int)piVar17 + iVar28 + 0x3c) = *(undefined4 *)(iVar26 + -4);
            if (*(byte *)(param_1 + (int)local_108 * 4) < 7) {
              *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
            }
            (**(code **)(*(int *)in_ECX[3] + 0x18))
                      (*(undefined2 *)(param_1 + 2 + (int)local_108 * 4),
                       *(undefined4 *)(in_ECX[4] + 4));
            FUN_00c1fca0(puVar27);
            *(int *)in_ECX[4] = *(int *)in_ECX[4] + -0x30;
          }
          uVar23 = (uint)puVar27;
        } while ((int)puVar27 < (int)(uint)*(byte *)(param_1 + 0x21));
      }
      if (*(byte *)(param_1 + 0x21) < 2) {
        uVar18 = 0;
      }
      else {
        local_d8 = (float)in_ECX[0x12] * *(float *)(param_1 + 0x38) +
                   (float)in_ECX[0x11] * *(float *)(param_1 + 0x34) +
                   *(float *)(param_1 + 0x30) * (float)in_ECX[0x10];
        local_e0 = (float)in_ECX[10] * *(float *)(param_1 + 0x38) +
                   (float)in_ECX[9] * *(float *)(param_1 + 0x34) +
                   *(float *)(param_1 + 0x30) * (float)in_ECX[8];
        local_dc = (float)in_ECX[0xe] * *(float *)(param_1 + 0x38) +
                   (float)in_ECX[0xd] * *(float *)(param_1 + 0x34) +
                   *(float *)(param_1 + 0x30) * (float)in_ECX[0xc];
        local_d4 = local_d8;
        uVar18 = FUN_00c269c0(&local_e0);
        *(undefined4 *)(param_1 + 0x24) = uVar18;
        uVar18 = DAT_01b055d0;
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar18;
    }
  }
  if (local_a4 != 2) {
    return;
  }
  if ((byte)local_10c < 7) {
    if ((byte)local_10c < 3) {
      pfVar19 = (float *)in_ECX[6];
      fVar4 = pfVar19[9] * local_88 + pfVar19[5] * local_8c + pfVar19[1] * local_90;
      fVar3 = pfVar19[10] * local_88 + pfVar19[6] * local_8c + pfVar19[2] * local_90;
      fVar5 = local_88 * pfVar19[8] + pfVar19[4] * local_8c + local_90 * *pfVar19 + pfVar19[0xc];
    }
    else {
      pfVar19 = (float *)in_ECX[5];
      fVar4 = pfVar19[9] * local_98 + pfVar19[5] * local_9c + pfVar19[1] * local_a0;
      fVar3 = pfVar19[10] * local_98 + pfVar19[6] * local_9c + pfVar19[2] * local_a0;
      fVar5 = pfVar19[8] * local_98 + pfVar19[4] * local_9c + *pfVar19 * local_a0 + pfVar19[0xc];
    }
    iVar28 = 0;
    fVar6 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar26 = 0;
      do {
        if ((*(byte *)(param_1 + iVar28 * 4) < 7) &&
           (fVar13 = fVar5 - *(float *)(in_ECX[4] + 0x10 + iVar26),
           iVar2 = in_ECX[4] + 0x10 + iVar26, fVar8 = (pfVar19[0xd] + fVar4) - *(float *)(iVar2 + 4)
           , fVar7 = (pfVar19[0xe] + fVar3) - *(float *)(iVar2 + 8),
           fVar7 = fVar13 * fVar13 + fVar8 * fVar8 + fVar7 * fVar7,
           (!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6))) {
          return;
        }
        iVar28 = iVar28 + 1;
        iVar26 = iVar26 + 0x30;
      } while (iVar28 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
  }
  if (7 < *(byte *)(param_1 + 0x21)) {
    return;
  }
  local_104 = (float)FUN_00c1fc50(*in_ECX,in_ECX[1],&local_10c);
  if ((int)local_104 < 0) goto LAB_00c24974;
  pfVar19 = *(float **)in_ECX[4];
  if ((int)local_68 < 3) {
    pfVar19[8] = (float)(uint)local_10c._2_2_;
    pfVar25 = (float *)in_ECX[6];
    local_100[0] = local_88 * pfVar25[8] + pfVar25[4] * local_8c + *pfVar25 * local_90 +
                   pfVar25[0xc];
    local_100[1] = pfVar25[9] * local_88 + pfVar25[5] * local_8c + pfVar25[1] * local_90 +
                   pfVar25[0xd];
    local_100[2] = pfVar25[0xe] +
                   pfVar25[10] * local_88 + pfVar25[6] * local_8c + pfVar25[2] * local_90;
    local_100[3] = local_88 * pfVar25[0xb] + local_8c * pfVar25[7] + pfVar25[3] * local_90 +
                   pfVar25[0xf];
    *pfVar19 = local_100[0];
    pfVar19[1] = local_100[1];
    pfVar19[2] = local_100[2];
    pfVar19[3] = local_100[3];
    pfVar25 = (float *)((local_10c & 0xff) * 0x10 + in_ECX[5]);
    uVar23 = ~(uint)local_70[0];
    fVar5 = *pfVar25;
    if ((uVar23 & 1) != 0) {
      fVar5 = -fVar5;
    }
    fVar3 = pfVar25[1];
    if ((uVar23 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar25[2];
    if ((uVar23 & 4) != 0) {
      fVar4 = -fVar4;
    }
LAB_00c246c6:
    pfVar19[4] = fVar5;
  }
  else if ((int)local_68 < 7) {
    pfVar19[8] = (float)(uint)local_10c._2_2_;
    pfVar25 = (float *)in_ECX[5];
    local_100[0] = pfVar25[0xc] +
                   local_98 * pfVar25[8] + local_9c * pfVar25[4] + local_a0 * *pfVar25;
    local_100[1] = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                   pfVar25[0xd];
    local_100[2] = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                   pfVar25[0xe];
    local_100[3] = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                   pfVar25[0xf];
    *pfVar19 = local_100[0];
    pfVar19[1] = local_100[1];
    pfVar19[2] = local_100[2];
    pfVar19[3] = local_100[3];
    pfVar25 = (float *)(((local_10c & 0xff) - 4) * 0x10 + in_ECX[6]);
    uVar23 = ~(uint)local_70[0];
    fVar5 = *pfVar25;
    if ((uVar23 & 1) != 0) {
      fVar5 = -fVar5;
    }
    fVar3 = pfVar25[1];
    if ((uVar23 & 2) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar25[2];
    if ((uVar23 & 4) == 0) goto LAB_00c246c6;
    fVar4 = -fVar4;
    pfVar19[4] = fVar5;
  }
  else {
    pfVar19[8] = (float)(uint)local_10c._2_2_;
    pfVar25 = (float *)in_ECX[5];
    local_100[0] = pfVar25[0xc] +
                   local_98 * pfVar25[8] + pfVar25[4] * local_9c + local_a0 * *pfVar25;
    local_100[1] = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                   pfVar25[0xd];
    local_100[2] = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                   pfVar25[0xe];
    local_100[3] = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                   pfVar25[0xf];
    *pfVar19 = local_100[0];
    pfVar19[1] = local_100[1];
    pfVar19[2] = local_100[2];
    pfVar19[3] = local_100[3];
    pfVar25 = (float *)in_ECX[5];
    fVar3 = pfVar25[9] * local_78 + pfVar25[5] * local_7c + pfVar25[1] * local_80;
    fVar4 = local_78 * pfVar25[10] + local_7c * pfVar25[6] + pfVar25[2] * local_80;
    pfVar19[4] = pfVar25[8] * local_78 + local_7c * pfVar25[4] + *pfVar25 * local_80;
  }
  pfVar19[5] = fVar3;
  pfVar19[6] = fVar4;
  pfVar19[7] = local_70[1];
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar28 = *(int *)in_ECX[4];
    fVar3 = *(float *)(iVar28 + -0x18) * pfVar19[6] +
            *(float *)(iVar28 + -0x20) * pfVar19[4] + *(float *)(iVar28 + -0x1c) * pfVar19[5];
    if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
      FUN_00c1fca0(local_104);
      return;
    }
  }
  sVar16 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar19);
  uVar23 = local_10c;
  *(short *)(param_1 + 2 + (int)local_104 * 4) = sVar16;
  if (sVar16 == -1) {
    FUN_00c1fca0(local_104);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    uVar9 = *(ushort *)(param_1 + 2 + (int)local_104 * 4);
    local_10c = CONCAT22(uVar9,(undefined2)local_10c);
    uVar24 = local_10c;
    pfVar19[8] = (float)(uint)uVar9;
    pfVar19[9] = 2.8026e-45;
    local_10c._0_1_ = (byte)uVar23;
    bVar29 = (byte)local_10c < 7;
    local_10c = uVar24;
    if (bVar29) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c24974:
  local_a4 = local_10c;
  if (*(byte *)(param_1 + 0x21) != 0) {
    piVar17 = (int *)in_ECX[4];
    local_104 = (float)(uint)*(byte *)(param_1 + 0x21);
    pfVar10 = (float *)in_ECX[5];
    iVar28 = ((*piVar17 - (int)piVar17) + -0x10) / 0x30 - (int)local_104;
    iVar26 = iVar28 * 0x30;
    pfVar19 = (float *)(piVar17 + iVar28 * 0xc + 9);
    pfVar25 = (float *)(piVar17 + iVar28 * 0xc + 10);
    pfVar11 = (float *)in_ECX[6];
    fVar4 = pfVar11[10] * *pfVar25 +
            pfVar11[9] * *pfVar19 + pfVar11[8] * (float)piVar17[iVar28 * 0xc + 8];
    fVar7 = pfVar11[2] * *pfVar25 +
            (float)piVar17[iVar28 * 0xc + 8] * *pfVar11 + pfVar11[1] * *pfVar19;
    fVar5 = pfVar11[6] * *pfVar25 +
            pfVar11[5] * *pfVar19 + pfVar11[4] * (float)piVar17[iVar28 * 0xc + 8];
    fVar3 = -(pfVar10[2] * *pfVar25 +
             pfVar10[1] * *pfVar19 + (float)piVar17[iVar28 * 0xc + 8] * *pfVar10);
    local_dc = -(pfVar10[6] * *pfVar25 +
                pfVar10[5] * *pfVar19 + (float)piVar17[iVar28 * 0xc + 8] * pfVar10[4]);
    local_d8 = -(pfVar10[10] * *pfVar25 +
                pfVar10[9] * *pfVar19 + (float)piVar17[iVar28 * 0xc + 8] * pfVar10[8]);
    local_d4 = local_d8;
    fVar8 = ABS(fVar3);
    local_60[0] = fVar8;
    local_60[1] = ABS(local_dc);
    local_60[2] = ABS(local_d8);
    local_60[3] = ABS(local_d8);
    fVar6 = ABS(fVar7);
    local_100[0] = fVar6;
    local_100[1] = ABS(fVar5);
    local_100[2] = ABS(fVar4);
    local_100[3] = local_100[2];
    bVar29 = NAN(fVar8);
    bVar12 = fVar8 < local_60[1] == (fVar8 == local_60[1]);
    if (!((bVar29 || NAN(local_60[1])) || bVar12)) {
      fVar8 = local_60[1];
    }
    if (ABS(local_d8) < fVar8) {
      local_c4 = (float)(uint)((!bVar29 && !NAN(local_60[1])) && !bVar12);
    }
    else {
      local_c4 = 2.8026e-45;
    }
    sVar20 = SUB41(local_c4,0);
    bVar29 = local_100[1] < fVar6;
    local_30 = (byte *)((1 << sVar20) << 4);
    if (!bVar29) {
      fVar6 = local_100[1];
    }
    puStack_c8 = (ushort *)2.8026e-45;
    if ((NAN(fVar6) || NAN(local_100[2])) || fVar6 < local_100[2] == (fVar6 == local_100[2])) {
      puStack_c8 = (ushort *)(uint)!bVar29;
    }
    iStack_24 = (1 << (sbyte)puStack_c8) << 4;
    if (0.98 <= local_100[(int)puStack_c8] && 0.98 <= local_60[(int)local_c4]) {
      local_108 = (ushort *)0xf;
      if (0.0 <= (float)in_ECX[(int)local_c4 + 0x30]) {
        local_108 = (ushort *)0x0;
      }
      local_110 = 2.10195e-44;
      if (0.0 <= (float)in_ECX[(int)puStack_c8 + 0x34]) {
        local_110 = 0.0;
      }
      if (0.0 <= fVar5) {
        uVar23 = 0;
      }
      else {
        uVar23 = 2;
      }
      if (0.0 <= fVar4) {
        uVar24 = 0;
      }
      else {
        uVar24 = 4;
      }
      uStack_2c = (uVar24 | uVar23 | (uint)(fVar7 < 0.0)) << 4;
      if (local_108 != (ushort *)0x0) {
        uStack_2c = uStack_2c | 8;
      }
      local_a4._2_2_ = (undefined2)(local_10c >> 0x10);
      if (0.0 <= local_dc) {
        uVar23 = 0;
      }
      else {
        uVar23 = 2;
      }
      if (0.0 <= local_d8) {
        uVar24 = 0;
      }
      else {
        uVar24 = 4;
      }
      uStack_28 = (uVar24 | uVar23 | (uint)(fVar3 < 0.0)) << 4;
      if (local_110 != 0.0) {
        uStack_28 = uStack_28 | 8;
      }
      local_c4 = DAT_01b055f0;
      local_a4 = CONCAT31(CONCAT21(local_a4._2_2_,(char)uStack_2c),sVar20);
      local_44 = (float)CONCAT31((int3)uStack_28,(sbyte)puStack_c8 + 4);
      iVar28 = 0;
      if (local_104 != 0.0) {
        do {
          puStack_c8 = *(ushort **)(iVar26 + 0x2c + in_ECX[4]);
          if (local_c4 <= (float)puStack_c8) {
            puStack_c8 = (ushort *)local_c4;
          }
          iVar28 = iVar28 + 1;
          local_c4 = (float)puStack_c8;
          iVar26 = iVar26 + 0x30;
        } while (iVar28 < (int)(uint)*(byte *)(param_1 + 0x21));
      }
      local_108 = &DAT_019db0dc;
LAB_00c24d10:
      if ((*local_108 & (ushort)iStack_24) == 0) {
        bVar21 = (byte)*local_108 ^ (byte)uStack_2c;
        bVar22 = bVar21 | (byte)(local_a4 >> 8) & 0xf;
        bStack_e1 = *(byte *)(param_1 + 0x21);
        local_104 = (float)(uint)bStack_e1;
        local_110._2_2_ = (ushort)(local_a4 >> 0x10);
        local_110._0_1_ = (byte)local_a4;
        local_110._0_2_ = CONCAT11(bVar22,(byte)local_110);
        uVar23 = (uint)local_104;
        do {
          uVar23 = uVar23 - 1;
          if ((int)uVar23 < 0) {
            local_68 = (ushort)local_110 & 0xff;
            uVar23 = -(uint)((bVar22 & 8) != 0);
            bVar21 = bVar21 >> 4;
            local_70[0] = (float)(uVar23 & 0xf);
            local_90 = DAT_01b055f0;
            if ((bVar21 & 1) != 0) {
              local_90 = -DAT_01b055f0;
            }
            local_8c = DAT_01b055f4;
            if ((bVar21 & 2) != 0) {
              local_8c = -DAT_01b055f4;
            }
            local_88 = DAT_01b055f8;
            if ((bVar21 & 4) != 0) {
              local_88 = -DAT_01b055f8;
            }
            local_90 = local_90 * (float)in_ECX[0x1c];
            local_8c = (float)in_ECX[0x1d] * local_8c;
            local_88 = (float)in_ECX[0x1e] * local_88;
            fStack_18 = (float)in_ECX[0x12] * local_88 +
                        (float)in_ECX[0xe] * local_8c + (float)in_ECX[10] * local_90;
            local_14 = (float)in_ECX[0x13] * local_88 +
                       (float)in_ECX[0xf] * local_8c + (float)in_ECX[0xb] * local_90;
            local_a0 = (float)in_ECX[0x10] * local_88 +
                       local_8c * (float)in_ECX[0xc] + (float)in_ECX[8] * local_90 +
                       (float)in_ECX[0x14];
            local_9c = (float)in_ECX[0x15] +
                       (float)in_ECX[0x11] * local_88 +
                       (float)in_ECX[0xd] * local_8c + (float)in_ECX[9] * local_90;
            local_98 = (float)in_ECX[0x16] + fStack_18;
            fVar3 = (float)in_ECX[0x17] + local_14;
            local_94 = fVar3;
            local_100[0] = ABS(local_a0);
            local_100[1] = ABS(local_9c);
            local_100[2] = ABS(local_98);
            local_100[3] = ABS(fVar3);
            if ((float)in_ECX[0x25] <= ABS(local_9c)) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if ((float)in_ECX[0x26] <= ABS(local_98)) {
              bVar22 = 0;
            }
            else {
              bVar22 = 4;
            }
            if ((byte)(bVar22 | bVar21 | ABS(local_a0) < (float)in_ECX[0x24]) == 7) {
              fVar4 = local_a0;
              if ((uVar23 & 1) != 0) {
                fVar4 = -local_a0;
              }
              if ((uVar23 & 2) == 0) {
                local_c0[1] = local_9c;
              }
              else {
                local_c0[1] = -local_9c;
              }
              if ((uVar23 & 4) == 0) {
                local_c0[2] = local_98;
              }
              else {
                local_c0[2] = -local_98;
              }
              if ((uVar23 & 8) != 0) {
                fVar3 = -fVar3;
              }
              local_c0[0] = fVar4 - (float)in_ECX[0x18];
              local_c0[1] = local_c0[1] - (float)in_ECX[0x19];
              local_c0[2] = local_c0[2] - (float)in_ECX[0x1a];
              local_c0[3] = fVar3 - (float)in_ECX[0x1b];
              local_70[1] = local_c0[(ushort)local_110 & 0xff];
              fVar3 = local_c4 - DAT_01b057f0;
              if ((!NAN(fVar3) && !NAN(local_70[1])) &&
                  fVar3 < local_70[1] != (fVar3 == local_70[1])) {
                if (6 < (byte)local_110) goto LAB_00c250d3;
                if ((byte)local_110 < 3) {
                  pfVar19 = (float *)in_ECX[6];
                  fVar5 = local_88 * pfVar19[8] + local_8c * pfVar19[4] + local_90 * *pfVar19 +
                          pfVar19[0xc];
                  fVar4 = pfVar19[0xd] +
                          pfVar19[9] * local_88 + pfVar19[5] * local_8c + pfVar19[1] * local_90;
                  fVar3 = pfVar19[0xe] +
                          pfVar19[10] * local_88 + pfVar19[6] * local_8c + pfVar19[2] * local_90;
                }
                else {
                  pfVar19 = (float *)in_ECX[5];
                  fVar5 = pfVar19[0xc] +
                          local_98 * pfVar19[8] + pfVar19[4] * local_9c + local_a0 * *pfVar19;
                  fVar4 = pfVar19[0xd] +
                          pfVar19[9] * local_98 + pfVar19[5] * local_9c + pfVar19[1] * local_a0;
                  fVar3 = pfVar19[10] * local_98 + pfVar19[6] * local_9c + pfVar19[2] * local_a0 +
                          pfVar19[0xe];
                }
                iVar28 = 0;
                fVar6 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
                if (local_104 == 0.0) goto LAB_00c250d3;
                iVar26 = 0;
                goto LAB_00c25085;
              }
            }
            break;
          }
        } while ((*(byte *)(param_1 + uVar23 * 4) != (byte)local_110) ||
                (*(byte *)(param_1 + 1 + uVar23 * 4) != bVar22));
      }
      goto LAB_00c2549c;
    }
  }
  return;
  while( true ) {
    iVar28 = iVar28 + 1;
    iVar26 = iVar26 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar28) break;
LAB_00c25085:
    if ((*(byte *)(param_1 + iVar28 * 4) < 7) &&
       (fVar13 = fVar5 - *(float *)(iVar26 + 0x10 + in_ECX[4]), iVar2 = iVar26 + 0x10 + in_ECX[4],
       fVar8 = fVar4 - *(float *)(iVar2 + 4), fVar7 = fVar3 - *(float *)(iVar2 + 8),
       fVar7 = fVar13 * fVar13 + fVar8 * fVar8 + fVar7 * fVar7,
       (!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6))) goto LAB_00c2549c;
  }
LAB_00c250d3:
  if (7 < bStack_e1) goto LAB_00c2549c;
  puStack_c8 = (ushort *)FUN_00c1fc50(*in_ECX,in_ECX[1],&local_110);
  if ((int)puStack_c8 < 0) goto LAB_00c2549c;
  pfVar19 = *(float **)in_ECX[4];
  if ((int)local_68 < 3) {
    pfVar19[8] = (float)(uint)local_110._2_2_;
    pfVar25 = (float *)in_ECX[6];
    local_40 = pfVar25[0xc] + local_88 * pfVar25[8] + local_8c * pfVar25[4] + local_90 * *pfVar25;
    local_3c = pfVar25[9] * local_88 + pfVar25[5] * local_8c + pfVar25[1] * local_90 + pfVar25[0xd];
    local_38 = pfVar25[10] * local_88 + pfVar25[6] * local_8c + pfVar25[2] * local_90 + pfVar25[0xe]
    ;
    local_34 = local_88 * pfVar25[0xb] + local_8c * pfVar25[7] + pfVar25[3] * local_90 +
               pfVar25[0xf];
    *pfVar19 = local_40;
    pfVar19[1] = local_3c;
    pfVar19[2] = local_38;
    pfVar19[3] = local_34;
    pfVar25 = (float *)(((uint)local_110 & 0xff) * 0x10 + in_ECX[5]);
LAB_00c252c1:
    fVar3 = *pfVar25;
    uVar23 = ~(uVar23 & 0xf);
    if ((uVar23 & 1) != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar25[1];
    if ((uVar23 & 2) != 0) {
      fVar4 = -fVar4;
    }
    fVar5 = pfVar25[2];
    if ((uVar23 & 4) != 0) {
      fVar5 = -fVar5;
    }
    pfVar19[4] = fVar3;
    pfVar19[5] = fVar4;
    pfVar19[6] = fVar5;
    pfVar19[7] = local_70[1];
  }
  else {
    if ((int)local_68 < 7) {
      pfVar19[8] = (float)(uint)local_110._2_2_;
      pfVar25 = (float *)in_ECX[5];
      local_60[0] = pfVar25[8] * local_98 + local_9c * pfVar25[4] + local_a0 * *pfVar25 +
                    pfVar25[0xc];
      local_60[1] = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                    pfVar25[0xd];
      local_60[2] = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                    pfVar25[0xe];
      local_60[3] = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                    pfVar25[0xf];
      *pfVar19 = local_60[0];
      pfVar19[1] = local_60[1];
      pfVar19[2] = local_60[2];
      pfVar19[3] = local_60[3];
      pfVar25 = (float *)((((uint)local_110 & 0xff) - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c252c1;
    }
    pfVar19[8] = (float)(uint)local_110._2_2_;
    pfVar25 = (float *)in_ECX[5];
    local_e0 = pfVar25[0xc] + pfVar25[8] * local_98 + local_9c * pfVar25[4] + local_a0 * *pfVar25;
    local_dc = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 + pfVar25[0xd];
    local_d8 = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 + pfVar25[0xe]
    ;
    local_d4 = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
               pfVar25[0xf];
    *pfVar19 = local_e0;
    pfVar19[1] = local_dc;
    pfVar19[2] = local_d8;
    pfVar19[3] = local_d4;
    pfVar25 = (float *)in_ECX[5];
    fVar3 = pfVar25[1];
    fVar4 = pfVar25[2];
    fVar5 = pfVar25[5];
    fVar6 = pfVar25[6];
    fVar7 = pfVar25[9];
    fVar8 = pfVar25[10];
    pfVar19[4] = pfVar25[8] * 0.0 + pfVar25[4] * 0.0 + *pfVar25 * 0.0;
    pfVar19[5] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar19[6] = fVar8 * 0.0 + fVar6 * 0.0 + fVar4 * 0.0;
    pfVar19[7] = local_70[1];
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar28 = *(int *)in_ECX[4];
    fVar3 = *(float *)(iVar28 + -0x18) * pfVar19[6] +
            *(float *)(iVar28 + -0x1c) * pfVar19[5] + *(float *)(iVar28 + -0x20) * pfVar19[4];
    if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
      FUN_00c1fca0(puStack_c8);
      goto LAB_00c2549c;
    }
  }
  sVar16 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar19);
  *(short *)(param_1 + 2 + (int)puStack_c8 * 4) = sVar16;
  if (sVar16 == -1) {
    FUN_00c1fca0(puStack_c8);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar19[8] = (float)(uint)*(ushort *)(param_1 + 2 + (int)puStack_c8 * 4);
    pfVar19[9] = 2.8026e-45;
    if ((byte)local_110 < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c2549c:
  local_108 = local_108 + 1;
  if (0x19db0e9 < (int)local_108) goto code_r0x00c254b2;
  goto LAB_00c24d10;
code_r0x00c254b2:
  puStack_c8 = &DAT_019db0dc;
LAB_00c254c0:
  if ((*puStack_c8 & (ushort)local_30) == 0) {
    bVar21 = (byte)uStack_28 ^ (byte)*puStack_c8;
    bStack_e1 = *(byte *)(param_1 + 0x21);
    local_104 = (float)(uint)bStack_e1;
    bVar22 = (byte)((uint)local_44 >> 8) & 0xf | bVar21;
    local_110._2_2_ = (ushort)((uint)local_44 >> 0x10);
    local_110._0_1_ = SUB41(local_44,0);
    local_110._0_2_ = CONCAT11(bVar22,(byte)local_110);
    uVar23 = (uint)local_104;
    do {
      uVar23 = uVar23 - 1;
      if ((int)uVar23 < 0) {
        local_68 = (ushort)local_110 & 0xff;
        bVar29 = (bVar22 & 8) != 0;
        bVar21 = bVar21 >> 4;
        local_a0 = DAT_01b055f0;
        if ((bVar21 & 1) != 0) {
          local_a0 = -DAT_01b055f0;
        }
        local_9c = DAT_01b055f4;
        if ((bVar21 & 2) != 0) {
          local_9c = -DAT_01b055f4;
        }
        local_98 = DAT_01b055f8;
        if ((bVar21 & 4) != 0) {
          local_98 = -DAT_01b055f8;
        }
        uStack_2c = 1;
        local_a0 = local_a0 * (float)in_ECX[0x18];
        local_9c = (float)in_ECX[0x19] * local_9c;
        local_98 = (float)in_ECX[0x1a] * local_98;
        fVar3 = local_a0 - (float)in_ECX[0x14];
        fVar4 = local_9c - (float)in_ECX[0x15];
        fVar5 = local_98 - (float)in_ECX[0x16];
        local_108 = (ushort *)
                    ((float)in_ECX[0x12] * fVar5 +
                    (float)in_ECX[0x11] * fVar4 + fVar3 * (float)in_ECX[0x10]);
        local_90 = (float)in_ECX[10] * fVar5 + (float)in_ECX[8] * fVar3 + (float)in_ECX[9] * fVar4;
        local_8c = fVar3 * (float)in_ECX[0xc] + (float)in_ECX[0xd] * fVar4 +
                   (float)in_ECX[0xe] * fVar5;
        fStack_1c = ABS(local_8c);
        local_14 = ABS((float)local_108);
        if ((float)in_ECX[0x28] <= ABS(local_90)) {
          uStack_2c = 0;
        }
        bVar12 = (float)in_ECX[0x28] > ABS(local_90);
        uStack_2c = (uint)bVar12;
        if ((float)in_ECX[0x29] <= ABS(local_8c)) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if ((float)in_ECX[0x2a] <= ABS((float)local_108)) {
          bVar22 = 0;
        }
        else {
          bVar22 = 4;
        }
        if ((byte)(bVar22 | bVar21 | bVar12) == 7) {
          bVar22 = ~(-bVar29 & 0xfU);
          bVar21 = ~bVar29;
          fVar3 = local_90;
          if ((bool)(bVar21 & 1)) {
            fVar3 = -local_90;
          }
          if ((bVar22 & 2) == 0) {
            local_dc = local_8c;
          }
          else {
            local_dc = -local_8c;
          }
          puVar27 = local_108;
          if ((bVar22 & 4) != 0) {
            puVar27 = (ushort *)-(float)local_108;
          }
          puVar14 = local_108;
          if ((bVar22 & 8) != 0) {
            puVar14 = (ushort *)-(float)local_108;
          }
          local_e0 = fVar3 - (float)in_ECX[0x1c];
          local_dc = local_dc - (float)in_ECX[0x1d];
          local_d8 = (float)puVar27 - (float)in_ECX[0x1e];
          local_d4 = (float)puVar14 - (float)in_ECX[0x1f];
          local_70[1] = local_100[((ushort)local_110 & 0xff) + 4];
          if (local_c4 - DAT_01b057f0 <= local_100[((ushort)local_110 & 0xff) + 4]) {
            if (6 < (byte)local_110) goto LAB_00c2583a;
            if ((byte)local_110 < 3) {
              pfVar19 = (float *)in_ECX[6];
              fVar5 = (float)local_108 * pfVar19[8] + pfVar19[4] * local_8c + *pfVar19 * local_90 +
                      pfVar19[0xc];
              fVar4 = pfVar19[0xd] +
                      pfVar19[9] * (float)local_108 + pfVar19[5] * local_8c + pfVar19[1] * local_90;
              fVar3 = pfVar19[0xe] +
                      pfVar19[10] * (float)local_108 + pfVar19[6] * local_8c + pfVar19[2] * local_90
              ;
            }
            else {
              pfVar19 = (float *)in_ECX[5];
              fVar5 = local_98 * pfVar19[8] + pfVar19[4] * local_9c + *pfVar19 * local_a0 +
                      pfVar19[0xc];
              fVar4 = pfVar19[0xd] +
                      pfVar19[9] * local_98 + pfVar19[5] * local_9c + pfVar19[1] * local_a0;
              fVar3 = pfVar19[0xe] +
                      local_98 * pfVar19[10] + pfVar19[6] * local_9c + pfVar19[2] * local_a0;
            }
            iVar28 = 0;
            fVar6 = (float)in_ECX[0x20] * (float)in_ECX[0x20] + DAT_01b057f0;
            if (local_104 == 0.0) goto LAB_00c2583a;
            iVar26 = 0;
            goto LAB_00c257ee;
          }
        }
        break;
      }
    } while ((*(byte *)(param_1 + uVar23 * 4) != (byte)local_110) ||
            (*(byte *)(param_1 + 1 + uVar23 * 4) != bVar22));
  }
  goto LAB_00c25c19;
  while( true ) {
    iVar28 = iVar28 + 1;
    iVar26 = iVar26 + 0x30;
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= iVar28) break;
LAB_00c257ee:
    if ((*(byte *)(param_1 + iVar28 * 4) < 7) &&
       (fVar13 = fVar5 - *(float *)(iVar26 + 0x10 + in_ECX[4]), iVar2 = iVar26 + 0x10 + in_ECX[4],
       fVar8 = fVar4 - *(float *)(iVar2 + 4), fVar7 = fVar3 - *(float *)(iVar2 + 8),
       fVar7 = fVar13 * fVar13 + fVar8 * fVar8 + fVar7 * fVar7,
       (!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6))) goto LAB_00c25c19;
  }
LAB_00c2583a:
  if ((7 < bStack_e1) ||
     (local_104 = (float)FUN_00c1fc50(*in_ECX,in_ECX[1],&local_110), (int)local_104 < 0))
  goto LAB_00c25c19;
  pfVar19 = *(float **)in_ECX[4];
  if ((int)local_68 < 3) {
    pfVar19[8] = (float)(uint)local_110._2_2_;
    pfVar25 = (float *)in_ECX[6];
    local_60[0] = pfVar25[0xc] +
                  (float)local_108 * pfVar25[8] + pfVar25[4] * local_8c + *pfVar25 * local_90;
    local_60[1] = pfVar25[9] * (float)local_108 + pfVar25[5] * local_8c + pfVar25[1] * local_90 +
                  pfVar25[0xd];
    local_60[2] = pfVar25[0xe] +
                  pfVar25[10] * (float)local_108 + pfVar25[6] * local_8c + pfVar25[2] * local_90;
    local_60[3] = (float)local_108 * pfVar25[0xb] + local_8c * pfVar25[7] + pfVar25[3] * local_90 +
                  pfVar25[0xf];
    *pfVar19 = local_60[0];
    pfVar19[1] = local_60[1];
    pfVar19[2] = local_60[2];
    pfVar19[3] = local_60[3];
    pfVar25 = (float *)(((uint)local_110 & 0xff) * 0x10 + in_ECX[5]);
LAB_00c25a12:
    fVar3 = *pfVar25;
    if (bVar21 != 0) {
      fVar3 = -fVar3;
    }
    fVar4 = pfVar25[1];
    if ((bVar22 & 2) != 0) {
      fVar4 = -fVar4;
    }
    fVar5 = pfVar25[2];
    if ((bVar22 & 4) != 0) {
      fVar5 = -fVar5;
    }
    pfVar19[4] = fVar3;
    pfVar19[5] = fVar4;
    pfVar19[6] = fVar5;
    pfVar19[7] = local_70[1];
  }
  else {
    if ((int)local_68 < 7) {
      pfVar19[8] = (float)(uint)local_110._2_2_;
      pfVar25 = (float *)in_ECX[5];
      local_100[0] = pfVar25[0xc] +
                     pfVar25[8] * local_98 + local_9c * pfVar25[4] + local_a0 * *pfVar25;
      local_100[1] = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 +
                     pfVar25[0xd];
      local_100[2] = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 +
                     pfVar25[0xe];
      local_100[3] = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
                     pfVar25[0xf];
      *pfVar19 = local_100[0];
      pfVar19[1] = local_100[1];
      pfVar19[2] = local_100[2];
      pfVar19[3] = local_100[3];
      pfVar25 = (float *)((((uint)local_110 & 0xff) - 4) * 0x10 + in_ECX[6]);
      goto LAB_00c25a12;
    }
    pfVar19[8] = (float)(uint)local_110._2_2_;
    pfVar25 = (float *)in_ECX[5];
    local_40 = pfVar25[0xc] + local_98 * pfVar25[8] + local_9c * pfVar25[4] + local_a0 * *pfVar25;
    local_3c = pfVar25[9] * local_98 + pfVar25[5] * local_9c + pfVar25[1] * local_a0 + pfVar25[0xd];
    local_38 = pfVar25[10] * local_98 + pfVar25[6] * local_9c + pfVar25[2] * local_a0 + pfVar25[0xe]
    ;
    local_34 = local_98 * pfVar25[0xb] + local_9c * pfVar25[7] + pfVar25[3] * local_a0 +
               pfVar25[0xf];
    *pfVar19 = local_40;
    pfVar19[1] = local_3c;
    pfVar19[2] = local_38;
    pfVar19[3] = local_34;
    pfVar25 = (float *)in_ECX[5];
    fVar3 = pfVar25[1];
    fVar4 = pfVar25[2];
    fVar5 = pfVar25[5];
    fVar6 = pfVar25[6];
    fVar7 = pfVar25[9];
    fVar8 = pfVar25[10];
    pfVar19[4] = pfVar25[8] * 0.0 + pfVar25[4] * 0.0 + *pfVar25 * 0.0;
    pfVar19[5] = fVar7 * 0.0 + fVar5 * 0.0 + fVar3 * 0.0;
    pfVar19[6] = fVar8 * 0.0 + fVar6 * 0.0 + fVar4 * 0.0;
    pfVar19[7] = local_70[1];
  }
  if (1 < *(byte *)(param_1 + 0x21)) {
    iVar28 = *(int *)in_ECX[4];
    fVar3 = *(float *)(iVar28 + -0x18) * pfVar19[6] +
            *(float *)(iVar28 + -0x1c) * pfVar19[5] + pfVar19[4] * *(float *)(iVar28 + -0x20);
    if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
      FUN_00c1fca0(local_104);
      goto LAB_00c25c19;
    }
  }
  sVar16 = (**(code **)(*(int *)in_ECX[3] + 0x10))(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[4],0,pfVar19);
  *(short *)(param_1 + 2 + (int)local_104 * 4) = sVar16;
  if (sVar16 == -1) {
    FUN_00c1fca0(local_104);
  }
  else {
    *(int *)in_ECX[4] = *(int *)in_ECX[4] + 0x30;
    pfVar19[8] = (float)(uint)*(ushort *)(param_1 + 2 + (int)local_104 * 4);
    pfVar19[9] = 2.8026e-45;
    if ((byte)local_110 < 7) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
    }
  }
LAB_00c25c19:
  puStack_c8 = puStack_c8 + 1;
  if (0x19db0e9 < (int)puStack_c8) {
    if (*(byte *)(param_1 + 0x20) < 4) {
      FUN_00c1fe00(param_1,local_30,iStack_24);
      return;
    }
    *(undefined1 *)(param_1 + 0x22) = 1;
    return;
  }
  goto LAB_00c254c0;
}

