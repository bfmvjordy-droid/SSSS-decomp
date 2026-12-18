// rea decompile_all
// name: FUN_00bac910
// address: 0xbac910
// body: available
// range: 0xbac910-0xbad157 inclusive
// range: 0xbad160-0xbad219 inclusive
// range: 0xbad220-0xbad2c8 inclusive
// range: 0xbad2d0-0xbadf61 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bac910(float *param_1,int *param_2)

{
  ushort **ppuVar1;
  float fVar2;
  ushort *puVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ushort *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  int *piVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  byte bVar24;
  int in_ECX;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  bool bVar28;
  float10 fVar29;
  float local_10c;
  int *local_108;
  ushort *local_104;
  int *local_100;
  uint local_fc;
  ushort *local_f4;
  ushort *local_f0 [3];
  float local_e4;
  float local_e0 [3];
  ushort *local_d4;
  int local_c8;
  ushort **ppuStack_c4;
  ushort *apuStack_c0 [3];
  float fStack_b4;
  float local_b0 [3];
  ushort *local_a4;
  float fStack_94;
  float local_90 [4];
  ushort *apuStack_80 [3];
  float fStack_74;
  ushort *local_70 [3];
  float local_64;
  int aiStack_60 [3];
  float fStack_54;
  uint auStack_50 [3];
  float fStack_44;
  ushort *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  
  local_40 = (ushort *)(*param_1 - param_1[8]);
  local_3c = param_1[1] - param_1[9];
  local_38 = param_1[2] - param_1[10];
  local_34 = param_1[3] - param_1[0xb];
  local_f0[0] = (ushort *)(*param_1 + param_1[8]);
  local_f0[1] = (ushort *)(param_1[9] + param_1[1]);
  local_f0[2] = (ushort *)(param_1[10] + param_1[2]);
  local_e4 = param_1[0xb] + param_1[3];
  fVar2 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x40) + (*param_1 - param_1[8]));
  fVar12 = *(float *)(in_ECX + 100) * ((param_1[1] - param_1[9]) + *(float *)(in_ECX + 0x44));
  fVar13 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x48) + (param_1[2] - param_1[10]));
  puVar21 = (ushort *)
            ((*(float *)(in_ECX + 0x4c) + (param_1[3] - param_1[0xb])) * *(float *)(in_ECX + 0x6c));
  fVar14 = DAT_01ed0290;
  if (fVar2 <= DAT_01ed0290) {
    fVar14 = fVar2;
  }
  fVar2 = DAT_01ed0294;
  if (fVar12 <= DAT_01ed0294) {
    fVar2 = fVar12;
  }
  fVar12 = DAT_01ed0298;
  if (fVar13 <= DAT_01ed0298) {
    fVar12 = fVar13;
  }
  puVar15 = DAT_01ed029c;
  if ((float)puVar21 <= (float)DAT_01ed029c) {
    puVar15 = puVar21;
  }
  fVar13 = 0.0;
  if (0.0 < fVar14) {
    fVar13 = fVar14;
  }
  fVar14 = 0.0;
  if (0.0 < fVar2) {
    fVar14 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 < fVar12) {
    fVar2 = fVar12;
  }
  puVar21 = (ushort *)0x0;
  if (0.0 < (float)puVar15) {
    puVar21 = puVar15;
  }
  iVar26 = ((uint)fVar13 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_f4 = (ushort *)0x0;
  }
  else {
    uVar25 = (uint)fVar13 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)fVar13 >> 0x17) + 0x6aU & 0x1f);
    }
    local_f4 = (ushort *)
               ((((-(uint)(((uint)fVar13 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^
                (uint)fVar13) & 0x7fffffff ^ (uint)fVar13);
  }
  iVar26 = ((uint)fVar14 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_108 = (int *)0x0;
  }
  else {
    uVar25 = (uint)fVar14 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)fVar14 >> 0x17) + 0x6aU & 0x1f);
    }
    local_108 = (int *)((((-(uint)(((uint)fVar14 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^
                        (uint)fVar14) & 0x7fffffff ^ (uint)fVar14);
  }
  iVar26 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_100 = (int *)0x0;
  }
  else {
    uVar25 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_100 = (int *)((((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^
                        (uint)fVar2) & 0x7fffffff ^ (uint)fVar2);
  }
  iVar26 = ((uint)puVar21 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_64 = 0.0;
  }
  else {
    uVar25 = (uint)puVar21 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)puVar21 >> 0x17) + 0x6aU & 0x1f);
    }
    local_64 = (float)((((-(uint)(((uint)puVar21 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^
                       (uint)puVar21) & 0x7fffffff ^ (uint)puVar21);
  }
  local_70[0] = local_f4;
  local_70[1] = (ushort *)local_108;
  local_70[2] = (ushort *)local_100;
  local_b0[0] = DAT_01ed0290;
  local_b0[1] = DAT_01ed0294;
  local_b0[2] = DAT_01ed0298;
  local_a4 = DAT_01ed029c;
  fVar2 = (*(float *)(in_ECX + 0x40) + *param_1 + param_1[8]) * *(float *)(in_ECX + 0x60);
  fVar12 = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[9] + param_1[1]);
  fVar13 = (*(float *)(in_ECX + 0x48) + param_1[10] + param_1[2]) * *(float *)(in_ECX + 0x68);
  puVar21 = (ushort *)
            ((*(float *)(in_ECX + 0x4c) + param_1[0xb] + param_1[3]) * *(float *)(in_ECX + 0x6c));
  local_e0[0] = DAT_01ed0290;
  if (fVar2 <= DAT_01ed0290) {
    local_e0[0] = fVar2;
  }
  local_e0[1] = DAT_01ed0294;
  if (fVar12 <= DAT_01ed0294) {
    local_e0[1] = fVar12;
  }
  local_e0[2] = DAT_01ed0298;
  if (fVar13 <= DAT_01ed0298) {
    local_e0[2] = fVar13;
  }
  local_d4 = DAT_01ed029c;
  if ((float)puVar21 <= (float)DAT_01ed029c) {
    local_d4 = puVar21;
  }
  local_10c = 0.0;
  if (0.0 < local_e0[0]) {
    local_10c = local_e0[0];
  }
  fVar2 = 0.0;
  if (0.0 < local_e0[1]) {
    fVar2 = local_e0[1];
  }
  fVar12 = 0.0;
  if (0.0 < local_e0[2]) {
    fVar12 = local_e0[2];
  }
  puVar21 = (ushort *)0x0;
  if (0.0 < (float)local_d4) {
    puVar21 = local_d4;
  }
  iVar26 = ((uint)local_10c >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_10c = 0.0;
  }
  else {
    uVar25 = (uint)local_10c & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)local_10c >> 0x17) + 0x6aU & 0x1f);
    }
    local_10c = (float)((((-(uint)(((uint)local_10c & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26
                        ^ (uint)local_10c) & 0x7fffffff ^ (uint)local_10c);
  }
  iVar26 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_fc = 0;
  }
  else {
    uVar25 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_fc = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^ (uint)fVar2
               ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar26 = ((uint)fVar12 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_108 = (int *)0x0;
  }
  else {
    uVar25 = (uint)fVar12 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)fVar12 >> 0x17) + 0x6aU & 0x1f);
    }
    local_108 = (int *)((((-(uint)(((uint)fVar12 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26 ^
                        (uint)fVar12) & 0x7fffffff ^ (uint)fVar12);
  }
  iVar26 = ((uint)puVar21 >> 0x17 & 0xff) - 0x7f;
  if (iVar26 < 0) {
    local_90[3] = 0.0;
  }
  else {
    uVar25 = (uint)puVar21 & 0x7fffff | 0x800000;
    if (iVar26 < 0x18) {
      iVar26 = (int)uVar25 >> (0x17U - (char)iVar26 & 0x1f);
    }
    else {
      iVar26 = uVar25 << ((char)((uint)puVar21 >> 0x17) + 0x6aU & 0x1f);
    }
    local_90[3] = (float)((((-(uint)(((uint)puVar21 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar26
                          ^ (uint)puVar21) & 0x7fffffff ^ (uint)puVar21);
  }
  local_f4 = (ushort *)(*(int *)(in_ECX + 0xa4) + 0x10);
  local_90[0] = local_10c;
  local_90[1] = (float)local_fc;
  local_90[2] = (float)local_108;
  local_c8 = in_ECX;
  if (local_f4 == (ushort *)0x0) {
    piVar20 = (int *)0x0;
    local_f4 = puVar21;
  }
  else {
    piVar20 = (int *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_f4);
    local_104 = local_f4;
    if (local_f4 != (ushort *)0x0) goto LAB_00bad06c;
  }
  local_104 = (ushort *)0x80000000;
LAB_00bad06c:
  iVar23 = local_c8;
  local_b0[0] = 0.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_a4 = (ushort *)0x0;
  piVar19 = piVar20;
  for (iVar26 = *(int *)(local_c8 + 0xa4) >> 4; -1 < iVar26; iVar26 = iVar26 + -1) {
    *piVar19 = 0;
    piVar19[1] = 0;
    piVar19[2] = 0;
    piVar19[3] = 0;
    piVar19 = piVar19 + 4;
  }
  local_108 = (int *)param_1[0xc];
  if (local_108 == (int *)0x0) {
    local_108 = (int *)(local_c8 + 0xac);
  }
  local_10c = 0.0;
  bVar24 = 1;
  do {
    uVar25 = *(uint *)((int)local_70 + (int)local_10c);
    iVar26 = local_108[1];
    iVar11 = *local_108;
    if (uVar25 < *(ushort *)(iVar11 + (iVar26 >> 1) * 4)) {
      for (puVar21 = (ushort *)(iVar11 + 4);
          (puVar21 < (ushort *)(iVar11 + -0x10 + iVar26 * 4) && (puVar21[6] <= uVar25));
          puVar21 = puVar21 + 8) {
        *(byte *)((uint)puVar21[1] + (int)piVar20) =
             *(byte *)((uint)puVar21[1] + (int)piVar20) ^ bVar24;
        *(byte *)((uint)puVar21[3] + (int)piVar20) =
             *(byte *)((uint)puVar21[3] + (int)piVar20) ^ bVar24;
        *(byte *)((uint)puVar21[5] + (int)piVar20) =
             *(byte *)((uint)puVar21[5] + (int)piVar20) ^ bVar24;
        *(byte *)((uint)puVar21[7] + (int)piVar20) =
             *(byte *)((uint)puVar21[7] + (int)piVar20) ^ bVar24;
      }
      if (*puVar21 <= uVar25) {
        uVar25 = *(uint *)((int)local_70 + (int)local_10c);
        do {
          *(byte *)((uint)puVar21[1] + (int)piVar20) =
               *(byte *)((uint)puVar21[1] + (int)piVar20) ^ bVar24;
          puVar15 = puVar21 + 2;
          puVar21 = puVar21 + 2;
        } while (*puVar15 <= uVar25);
      }
      uVar5 = *puVar21;
      *(ushort **)((int)apuStack_c0 + (int)local_10c) = puVar21;
      if ((uint)uVar5 <= *(uint *)((int)local_90 + (int)local_10c)) {
        uVar25 = *(uint *)((int)local_90 + (int)local_10c);
        do {
          *(byte *)((uint)puVar21[1] + (int)piVar20) =
               *(byte *)((uint)puVar21[1] + (int)piVar20) ^ ((byte)*puVar21 & 1) - 1 & bVar24;
          puVar15 = puVar21 + 2;
          puVar21 = puVar21 + 2;
        } while (*puVar15 <= uVar25);
      }
      *(ushort **)((int)apuStack_80 + (int)local_10c) = puVar21;
    }
    else {
      puVar21 = (ushort *)(iVar11 + -8 + iVar26 * 4);
      if ((ushort *)(iVar11 + 0x10U) <= puVar21) {
        uVar22 = *(uint *)((int)local_90 + (int)local_10c);
        do {
          if (puVar21[-6] <= uVar22) break;
          *(byte *)((uint)puVar21[1] + (int)piVar20) =
               *(byte *)((uint)puVar21[1] + (int)piVar20) ^ bVar24;
          *(byte *)((uint)puVar21[-1] + (int)piVar20) =
               *(byte *)((uint)puVar21[-1] + (int)piVar20) ^ bVar24;
          *(byte *)((uint)puVar21[-3] + (int)piVar20) =
               *(byte *)((uint)puVar21[-3] + (int)piVar20) ^ bVar24;
          *(byte *)((uint)puVar21[-5] + (int)piVar20) =
               *(byte *)((uint)puVar21[-5] + (int)piVar20) ^ bVar24;
          puVar21 = puVar21 + -8;
        } while ((ushort *)(iVar11 + 0x10U) <= puVar21);
      }
      if (*(uint *)((int)local_90 + (int)local_10c) < (uint)*puVar21) {
        uVar22 = *(uint *)((int)local_90 + (int)local_10c);
        do {
          *(byte *)((uint)puVar21[1] + (int)piVar20) =
               *(byte *)((uint)puVar21[1] + (int)piVar20) ^ bVar24;
          puVar15 = puVar21 + -2;
          puVar21 = puVar21 + -2;
        } while (uVar22 < *puVar15);
      }
      *(ushort **)((int)apuStack_80 + (int)local_10c) = puVar21 + 2;
      if (uVar25 < *puVar21) {
        uVar25 = *(uint *)((int)local_70 + (int)local_10c);
        do {
          *(byte *)((uint)puVar21[1] + (int)piVar20) =
               *(byte *)((uint)puVar21[1] + (int)piVar20) ^ -((byte)*puVar21 & 1) & bVar24;
          puVar15 = puVar21 + -2;
          puVar21 = puVar21 + -2;
        } while (uVar25 < *puVar15);
      }
      *(ushort **)((int)apuStack_c0 + (int)local_10c) = puVar21 + 2;
    }
    local_108 = local_108 + 3;
    local_10c = (float)((int)local_10c + 4);
    bVar24 = bVar24 * '\x02';
  } while ((int)local_10c < 0xc);
  iVar26 = *(int *)(local_c8 + 0xa4);
  local_10c = DAT_01b055f0;
  if (piVar20 < piVar20 + (iVar26 >> 2) + 1) {
    pbVar27 = (byte *)(*(int *)(local_c8 + 0xa0) + 0x1c);
    local_100 = piVar20;
    do {
      if (((uint)(&DAT_01010101 + *local_100) & 0x8080808) != 0) {
        if (((char)*local_100 == '\a') && ((~pbVar27[-0x10] & 1) != 0)) {
          fVar29 = (float10)(**(code **)(*param_2 + 4))(*(undefined4 *)(pbVar27 + -0x10),0);
          fStack_24 = (float)fVar29;
          fVar2 = fStack_24;
          if (local_10c <= fStack_24) {
            fVar2 = local_10c;
          }
          local_10c = fVar2;
        }
        if ((*(char *)((int)local_100 + 1) == '\a') && ((~*pbVar27 & 1) != 0)) {
          fVar29 = (float10)(**(code **)(*param_2 + 4))(*(undefined4 *)pbVar27,0);
          fStack_2c = (float)fVar29;
          fVar2 = fStack_2c;
          if (local_10c <= fStack_2c) {
            fVar2 = local_10c;
          }
          local_10c = fVar2;
        }
        if ((*(char *)((int)local_100 + 2) == '\a') && ((~pbVar27[0x10] & 1) != 0)) {
          fVar29 = (float10)(**(code **)(*param_2 + 4))(*(undefined4 *)(pbVar27 + 0x10),0);
          fStack_28 = (float)fVar29;
          ppuStack_c4 = (ushort **)fStack_28;
          if (local_10c <= fStack_28) {
            ppuStack_c4 = (ushort **)local_10c;
          }
          local_10c = (float)ppuStack_c4;
        }
        if ((*(char *)((int)local_100 + 3) == '\a') && ((~pbVar27[0x20] & 1) != 0)) {
          fVar29 = (float10)(**(code **)(*param_2 + 4))(*(undefined4 *)(pbVar27 + 0x20),0);
          fStack_94 = (float)fVar29;
          fVar2 = fStack_94;
          if (local_10c <= fStack_94) {
            fVar2 = local_10c;
          }
          local_10c = fVar2;
        }
      }
      local_100 = local_100 + 1;
      pbVar27 = pbVar27 + 0x40;
    } while (local_100 < piVar20 + (iVar26 >> 2) + 1);
  }
  fVar12 = (param_1[4] - *param_1) * *(float *)(iVar23 + 0x60);
  fVar13 = *(float *)(iVar23 + 100) * (param_1[5] - param_1[1]);
  fVar14 = *(float *)(iVar23 + 0x68) * (param_1[6] - param_1[2]);
  fVar16 = *(float *)(iVar23 + 0x6c) * (param_1[7] - param_1[3]);
  fStack_44 = ABS(fVar16);
  local_e0[0] = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                       0x7f000000U - (int)fVar12);
  local_e0[0] = (2.0 - local_e0[0] * fVar12) * local_e0[0];
  local_e0[0] = (2.0 - local_e0[0] * fVar12) * local_e0[0];
  local_e0[0] = (2.0 - local_e0[0] * fVar12) * local_e0[0];
  local_e0[1] = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                       0x7f000000U - (int)fVar13);
  local_e0[1] = (2.0 - local_e0[1] * fVar13) * local_e0[1];
  local_e0[1] = (2.0 - local_e0[1] * fVar13) * local_e0[1];
  local_e0[1] = (2.0 - local_e0[1] * fVar13) * local_e0[1];
  local_e0[2] = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                       0x7f000000U - (int)fVar14);
  local_e0[2] = (2.0 - local_e0[2] * fVar14) * local_e0[2];
  local_e0[2] = (2.0 - local_e0[2] * fVar14) * local_e0[2];
  local_e0[2] = (2.0 - local_e0[2] * fVar14) * local_e0[2];
  local_64 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                    0x7f000000U - (int)fVar16);
  local_64 = (2.0 - local_64 * fVar16) * local_64;
  local_64 = (2.0 - local_64 * fVar16) * local_64;
  local_64 = local_64 * (2.0 - local_64 * fVar16);
  fVar2 = *(float *)(iVar23 + 0xdc);
  local_d4 = (ushort *)local_64;
  bVar28 = fVar12 <= 0.0;
  if (fVar13 <= 0.0) {
    ppuStack_c4 = (ushort **)0x0;
  }
  else {
    ppuStack_c4 = (ushort **)0x2;
  }
  if (fVar14 <= 0.0) {
    fStack_94 = 0.0;
  }
  else {
    fStack_94 = 5.60519e-45;
  }
  if (bVar28) {
    puVar21 = local_f0[0];
  }
  else {
    puVar21 = local_40;
  }
  if (ppuStack_c4 == (ushort **)0x0) {
    puVar15 = local_f0[1];
  }
  else {
    puVar15 = (ushort *)local_3c;
  }
  if (fStack_94 == 0.0) {
    puVar3 = local_f0[2];
  }
  else {
    puVar3 = (ushort *)local_38;
  }
  if (fVar16 <= 0.0) {
    fVar4 = local_e4;
  }
  else {
    fVar4 = local_34;
  }
  if (bVar28) {
    local_f0[0] = local_40;
  }
  if (ppuStack_c4 == (ushort **)0x0) {
    local_f0[1] = (ushort *)local_3c;
  }
  if (fStack_94 == 0.0) {
    local_f0[2] = (ushort *)local_38;
  }
  if (fVar16 <= 0.0) {
    fStack_54 = local_34;
  }
  else {
    fStack_54 = local_e4;
  }
  fVar18 = (float)puVar21 + *(float *)(iVar23 + 0x40);
  fVar17 = *(float *)(iVar23 + 0x44) + (float)puVar15;
  fVar16 = *(float *)(iVar23 + 0x48) + (float)puVar3;
  local_e4 = *(float *)(iVar23 + 0x6c) * (*(float *)(iVar23 + 0x4c) + param_1[7]);
  local_90[0] = (fVar18 * *(float *)(iVar23 + 0x60) - fVar2) * local_e0[0];
  local_90[1] = (*(float *)(iVar23 + 100) * fVar17 - fVar2) * local_e0[1];
  local_90[2] = (*(float *)(iVar23 + 0x68) * fVar16 - fVar2) * local_e0[2];
  local_90[3] = (*(float *)(iVar23 + 0x6c) * (*(float *)(iVar23 + 0x4c) + fVar4) - fVar2) * local_64
  ;
  local_b0[0] = (((float)local_f0[0] + *(float *)(iVar23 + 0x40)) * *(float *)(iVar23 + 0x60) -
                fVar2) * local_e0[0];
  local_b0[1] = (*(float *)(iVar23 + 100) * (*(float *)(iVar23 + 0x44) + (float)local_f0[1]) - fVar2
                ) * local_e0[1];
  local_b0[2] = (*(float *)(iVar23 + 0x68) * (*(float *)(iVar23 + 0x48) + (float)local_f0[2]) -
                fVar2) * local_e0[2];
  local_a4 = (ushort *)
             ((*(float *)(iVar23 + 0x6c) * (*(float *)(iVar23 + 0x4c) + fStack_54) - fVar2) *
             local_64);
  if (bVar28) {
    puVar21 = apuStack_80[0] + -2;
    apuStack_80[0] = apuStack_c0[0] + -2;
    aiStack_60[0] = -4;
    local_40 = (ushort *)0x1;
    auStack_50[0] = 0;
    apuStack_c0[0] = puVar21;
  }
  else {
    aiStack_60[0] = 4;
    local_40 = (ushort *)0x0;
    auStack_50[0] = 1;
  }
  local_40 = (ushort *)(uint)bVar28;
  auStack_50[0] = (uint)!bVar28;
  if (ABS(fVar12) <
      (*(float *)(iVar23 + 0x40) + param_1[4]) * *(float *)(iVar23 + 0x60) * DAT_01b057f0 ||
      ABS(fVar12) < fVar18 * *(float *)(iVar23 + 0x60) * DAT_01b057f0) {
    local_e0[0] = 0.0;
    local_b0[0] = -(float)DAT_01b05600;
    local_90[0] = local_b0[0];
  }
  bVar28 = ppuStack_c4 == (ushort **)0x0;
  if (bVar28) {
    local_f0[1] = apuStack_80[1] + -2;
    aiStack_60[1] = 0xfffffffc;
    apuStack_80[1] = apuStack_c0[1] + -2;
    local_3c = 1.4013e-45;
    auStack_50[1] = 0;
  }
  else {
    aiStack_60[1] = 4;
    local_3c = 0.0;
    auStack_50[1] = 1;
    local_f0[1] = apuStack_c0[1];
  }
  local_3c = (float)(uint)bVar28;
  auStack_50[1] = (uint)!bVar28;
  if (ABS(fVar13) <
      DAT_01b057f0 * *(float *)(iVar23 + 100) * (*(float *)(iVar23 + 0x44) + param_1[5]) ||
      ABS(fVar13) < DAT_01b057f0 * *(float *)(iVar23 + 100) * fVar17) {
    local_e0[1] = 0.0;
    local_b0[1] = -(float)DAT_01b05600;
    local_90[1] = local_b0[1];
  }
  bVar28 = fStack_94 == 0.0;
  if (bVar28) {
    local_f0[2] = apuStack_80[2] + -2;
    aiStack_60[2] = 0xfffffffc;
    apuStack_80[2] = apuStack_c0[2] + -2;
    local_38 = 1.4013e-45;
    auStack_50[2] = 0;
  }
  else {
    aiStack_60[2] = 4;
    local_38 = 0.0;
    auStack_50[2] = 1;
    local_f0[2] = apuStack_c0[2];
  }
  local_38 = (float)(uint)bVar28;
  auStack_50[2] = (uint)!bVar28;
  if (ABS(fVar14) <
      DAT_01b057f0 * *(float *)(iVar23 + 0x68) * (*(float *)(iVar23 + 0x48) + param_1[6]) ||
      ABS(fVar14) < DAT_01b057f0 * *(float *)(iVar23 + 0x68) * fVar16) {
    local_e0[2] = 0.0;
    local_b0[2] = -(float)DAT_01b05600;
    local_90[2] = local_b0[2];
  }
  local_f0[0] = apuStack_c0[0];
  local_70[0] = apuStack_80[0];
  uVar5 = *apuStack_c0[0];
  uVar6 = *local_f0[1];
  uVar7 = *local_f0[2];
  uVar8 = *apuStack_80[0];
  uVar9 = *apuStack_80[1];
  uVar10 = *apuStack_80[2];
  local_70[1] = apuStack_80[1];
  local_70[2] = apuStack_80[2];
  *(char *)piVar20 = '\b';
  puVar21 = (ushort *)(local_e0[0] * (float)uVar5 - local_90[0]);
  apuStack_c0[0] = puVar21;
  apuStack_c0[1] = (ushort *)(local_e0[1] * (float)uVar6 - local_90[1]);
  apuStack_c0[2] = (ushort *)((float)uVar7 * local_e0[2] - local_90[2]);
  fStack_b4 = local_64 * 0.0 - local_90[3];
  fStack_1c = (float)uVar9;
  fStack_18 = (float)uVar10;
  apuStack_80[0] = (ushort *)((float)uVar8 * local_e0[0] - local_b0[0]);
  apuStack_80[1] = (ushort *)((float)uVar9 * local_e0[1] - local_b0[1]);
  apuStack_80[2] = (ushort *)((float)uVar10 * local_e0[2] - local_b0[2]);
  fStack_74 = local_64 * 0.0 - (float)local_a4;
  bVar28 = (float)puVar21 <= (float)apuStack_c0[1];
  if (!bVar28) {
    puVar21 = apuStack_c0[1];
  }
  local_100 = (int *)(uint)!bVar28;
  if ((float)apuStack_c0[2] < (float)puVar21) {
    local_100 = (int *)0x2;
  }
  puVar21 = apuStack_80[0];
  if ((float)apuStack_80[1] < (float)apuStack_80[0]) {
    puVar21 = apuStack_80[1];
  }
  uVar25 = (uint)((float)apuStack_80[1] < (float)apuStack_80[0]);
  if ((float)apuStack_80[2] < (float)puVar21) {
    uVar25 = 2;
  }
  fVar2 = local_10c;
  do {
    while( true ) {
      ppuVar1 = apuStack_c0 + (int)local_100;
      ppuStack_c4 = apuStack_80 + uVar25;
      if ((float)apuStack_c0[(int)local_100] <= (float)apuStack_80[uVar25]) break;
      if (fVar2 < (float)apuStack_80[uVar25]) goto LAB_00badf38;
      do {
        puVar21 = local_70[uVar25];
        uVar22 = (uint)puVar21[1];
        iVar26 = (*puVar21 & 1 ^ auStack_50[uVar25]) << (sbyte)uVar25;
        *(byte *)((int)piVar20 + uVar22) = *(byte *)((int)piVar20 + uVar22) ^ (byte)iVar26;
        if (6 < *(byte *)((int)piVar20 + uVar22)) {
          if (uVar22 == 0) {
            *ppuStack_c4 = DAT_01b05600;
            if ((float)apuStack_80[0] <= (float)apuStack_80[1]) goto LAB_00bade44;
            uVar25 = 1;
            puVar21 = apuStack_80[1];
            goto LAB_00bade46;
          }
          iVar23 = uVar22 * 0x10 + *(int *)(local_c8 + 0xa0);
          if ((iVar26 != 0) && ((~*(byte *)(iVar23 + 0xc) & 1) != 0)) {
            fVar29 = (float10)(**(code **)(*param_2 + 4))(*(undefined4 *)(iVar23 + 0xc),0);
            fVar2 = (float)fVar29;
            if (local_10c <= (float)fVar29) {
              fVar2 = local_10c;
            }
            local_10c = fVar2;
          }
        }
        uVar5 = *puVar21;
        puVar21 = (ushort *)(aiStack_60[uVar25] + (int)puVar21);
        local_70[uVar25] = puVar21;
      } while (uVar5 == *puVar21);
      fStack_94 = (float)(uint)*puVar21;
      *ppuStack_c4 = (ushort *)((float)*puVar21 * local_e0[uVar25] - local_b0[uVar25]);
      if ((float)apuStack_80[0] <= (float)apuStack_80[1]) {
LAB_00bade44:
        uVar25 = 0;
        puVar21 = apuStack_80[0];
      }
      else {
        uVar25 = 1;
        puVar21 = apuStack_80[1];
      }
LAB_00bade46:
      if ((float)apuStack_80[2] < (float)puVar21) {
        uVar25 = 2;
      }
    }
    if (fVar2 < (float)*ppuVar1) {
LAB_00badf38:
      if (-1 < (int)local_104) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(piVar20,(uint)local_104 & 0x3fffffff);
      }
      return;
    }
    uVar22 = auStack_50[(int)local_100 + 4];
    do {
      puVar21 = local_f0[(int)local_100];
      uVar5 = puVar21[1];
      pbVar27 = (byte *)((int)piVar20 + (uint)uVar5);
      *pbVar27 = *pbVar27 ^ ((byte)*puVar21 & 1 ^ (byte)uVar22) << (sbyte)local_100;
      if (8 < *(byte *)((int)piVar20 + (uint)uVar5)) {
        *ppuVar1 = DAT_01b05600;
        if ((float)apuStack_c0[0] <= (float)apuStack_c0[1]) goto LAB_00badf19;
        local_100 = (int *)0x1;
        puVar21 = apuStack_c0[1];
        goto LAB_00badf1b;
      }
      uVar5 = *puVar21;
      puVar21 = (ushort *)((int)puVar21 + aiStack_60[(int)local_100]);
      local_f0[(int)local_100] = puVar21;
    } while (uVar5 == *puVar21);
    fStack_94 = (float)(uint)*puVar21;
    *ppuVar1 = (ushort *)((float)*puVar21 * local_e0[(int)local_100] - local_90[(int)local_100]);
    if ((float)apuStack_c0[0] <= (float)apuStack_c0[1]) {
LAB_00badf19:
      local_100 = (int *)0x0;
      puVar21 = apuStack_c0[0];
    }
    else {
      local_100 = (int *)0x1;
      puVar21 = apuStack_c0[1];
    }
LAB_00badf1b:
    if ((float)apuStack_c0[2] < (float)puVar21) {
      local_100 = (int *)0x2;
    }
  } while( true );
}

