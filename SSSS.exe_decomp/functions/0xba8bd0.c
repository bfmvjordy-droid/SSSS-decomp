// rea decompile_all
// name: FUN_00ba8bd0
// address: 0xba8bd0
// body: available
// range: 0xba8bd0-0xba9318 inclusive
// range: 0xba9320-0xba94c0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ba8bd0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined2 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  LPVOID pvVar15;
  undefined4 uVar16;
  undefined2 *puVar17;
  undefined4 *in_ECX;
  int iVar18;
  undefined4 local_d4;
  int local_c8;
  uint local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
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
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00bea320(0,0xe0,0x101b);
  *in_ECX = hkp3AxisSweep::vftable;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  piVar1 = in_ECX + 0x2b;
  in_ECX[0x2a] = 0x80000000;
  in_ECX[0x2d] = 0x80000000;
  in_ECX[0x30] = 0x80000000;
  in_ECX[0x33] = 0x80000000;
  *piVar1 = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  piVar2 = in_ECX + 0x28;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  in_ECX[0xb] = param_1[3];
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  in_ECX[0xf] = param_2[3];
  if (param_3 == 0) {
    param_3 = 1;
  }
  iVar18 = -1;
  local_c8 = -1;
  if (0 < param_3) {
    do {
      param_3 = param_3 >> 1;
      iVar18 = iVar18 + 1;
    } while (0 < param_3);
    local_c8 = iVar18;
  }
  if ((in_ECX[0x2a] & 0x3fffffff) < 0xff) {
    uVar12 = (in_ECX[0x2a] & 0x3fffffff) * 2;
    if (uVar12 < 0x100) {
      uVar12 = 0xff;
    }
    FUN_009afb80(&local_c0,&PTR_vftable_01b05524,piVar2,uVar12,0x10);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  local_bc = 10.0;
  in_ECX[0x18] = DAT_01b055f0;
  local_38 = 11.0;
  in_ECX[0x19] = DAT_01b055f4;
  local_20 = 0;
  in_ECX[0x1a] = DAT_01b055f8;
  local_1c = 0;
  local_18 = 0;
  in_ECX[0x1b] = DAT_01b055fc;
  local_14 = 0;
  iVar18 = 0x17;
  local_2c = 0;
  local_28 = 0;
  local_30 = 0;
  local_24 = 0;
  local_b4 = 0;
  local_c0 = 0;
  do {
    local_60 = DAT_01ed0290;
    local_70 = (local_bc + local_38) * _DAT_01b056e0;
    local_5c = DAT_01ed0294;
    local_58 = DAT_01ed0298;
    local_54 = DAT_01ed029c;
    fVar9 = DAT_01b055f0 + local_70;
    fVar6 = (local_70 + (float)in_ECX[0x10]) * (float)in_ECX[0x18];
    fVar7 = (local_70 + (float)in_ECX[0x11]) * (float)in_ECX[0x19];
    fVar8 = (local_70 + (float)in_ECX[0x12]) * (float)in_ECX[0x1a];
    local_b8 = (local_70 + (float)in_ECX[0x13]) * (float)in_ECX[0x1b];
    local_74 = DAT_01ed0290;
    if (fVar6 <= DAT_01ed0290) {
      local_74 = fVar6;
    }
    fVar6 = DAT_01ed0294;
    if (fVar7 <= DAT_01ed0294) {
      fVar6 = fVar7;
    }
    fVar7 = DAT_01ed0298;
    if (fVar8 <= DAT_01ed0298) {
      fVar7 = fVar8;
    }
    local_84 = DAT_01ed029c;
    if (local_b8 <= DAT_01ed029c) {
      local_84 = local_b8;
    }
    local_68 = 0.0;
    if (0.0 < local_74) {
      local_68 = local_74;
    }
    local_40 = 0.0;
    if (0.0 < fVar6) {
      local_40 = fVar6;
    }
    local_78 = 0.0;
    if (0.0 < fVar7) {
      local_78 = fVar7;
    }
    local_6c = 0.0;
    if (0.0 < local_84) {
      local_6c = local_84;
    }
    local_a0 = local_68 + 65536.0;
    local_9c = local_40 + 65536.0;
    local_98 = local_78 + 65536.0;
    local_94 = local_6c + 65536.0;
    fVar8 = ((float)in_ECX[0x14] + fVar9) * (float)in_ECX[0x18];
    fVar6 = ((float)in_ECX[0x15] + fVar9) * (float)in_ECX[0x19];
    fVar7 = ((float)in_ECX[0x16] + fVar9) * (float)in_ECX[0x1a];
    fVar9 = ((float)in_ECX[0x17] + fVar9) * (float)in_ECX[0x1b];
    local_64 = DAT_01ed0290;
    if (fVar8 <= DAT_01ed0290) {
      local_64 = fVar8;
    }
    local_80 = DAT_01ed0294;
    if (fVar6 <= DAT_01ed0294) {
      local_80 = fVar6;
    }
    local_88 = DAT_01ed0298;
    if (fVar7 <= DAT_01ed0298) {
      local_88 = fVar7;
    }
    fVar8 = DAT_01ed029c;
    if (fVar9 <= DAT_01ed029c) {
      fVar8 = fVar9;
    }
    local_44 = 0.0;
    if (0.0 < local_64) {
      local_44 = local_64;
    }
    local_3c = 0.0;
    if (0.0 < local_80) {
      local_3c = local_80;
    }
    local_34 = 0.0;
    if (0.0 < local_88) {
      local_34 = local_88;
    }
    local_7c = 0.0;
    if (0.0 < fVar8) {
      local_7c = fVar8;
    }
    local_b0 = local_44 + 65536.0;
    local_ac = local_3c + 65536.0;
    local_a8 = local_34 + 65536.0;
    local_a4 = local_7c + 65536.0;
    if ((ushort)((ushort)((uint)local_b0 >> 7) | 1) < 0xc) {
      local_bc = local_70;
    }
    else {
      local_38 = local_70;
    }
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  in_ECX[0x37] = (local_38 + local_bc) * _DAT_01b056e0 - 11.0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  if (in_ECX[0x29] == (in_ECX[0x2a] & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar2,0x10);
  }
  iVar18 = in_ECX[0x29];
  in_ECX[0x29] = iVar18 + 1;
  puVar13 = (undefined4 *)(iVar18 * 0x10 + *piVar2);
  *(undefined2 *)((int)puVar13 + 2) = 0;
  *(undefined2 *)puVar13 = 0;
  *(undefined2 *)(puVar13 + 2) = 0;
  puVar13[3] = 0;
  local_c0 = 1 << ((byte)local_c8 & 0x1f);
  iVar18 = local_c0 * 2 + 0x1fe;
  if ((int)(in_ECX[0x2d] & 0x3fffffff) < iVar18) {
    iVar10 = (in_ECX[0x2d] & 0x3fffffff) * 2;
    if (iVar18 < iVar10) {
      iVar18 = iVar10;
    }
    FUN_009afb80(&local_b4,&PTR_vftable_01b05524,piVar1,iVar18,4);
  }
  uVar12 = in_ECX[0x30] & 0x3fffffff;
  if (uVar12 < 0x200) {
    uVar14 = uVar12 * 2;
    if (uVar12 == 0x100 || uVar14 < 0x200) {
      uVar14 = 0x200;
    }
    FUN_009afb80(&local_b4,&PTR_vftable_01b05524,in_ECX + 0x2e,uVar14,4);
  }
  uVar12 = in_ECX[0x33] & 0x3fffffff;
  if (uVar12 < 0x200) {
    uVar14 = uVar12 * 2;
    if (uVar12 == 0x100 || uVar14 < 0x200) {
      uVar14 = 0x200;
    }
    FUN_009afb80(&local_b4,&PTR_vftable_01b05524,in_ECX + 0x31,uVar14,4);
  }
  puVar3 = (undefined4 *)(*piVar1 + in_ECX[0x2c] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  in_ECX[0x2c] = in_ECX[0x2c] + 1;
  puVar3 = (undefined4 *)(in_ECX[0x2e] + in_ECX[0x2f] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  in_ECX[0x2f] = in_ECX[0x2f] + 1;
  puVar3 = (undefined4 *)(in_ECX[0x31] + in_ECX[0x32] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  in_ECX[0x32] = in_ECX[0x32] + 1;
  in_ECX[0x35] = local_c8;
  local_c0 = local_c0 + -1;
  in_ECX[0x34] = local_c0;
  in_ECX[0x36] = 0;
  if (local_c0 != 0) {
    pvVar15 = TlsGetValue(DAT_022a13a8);
    uVar16 = FUN_009aa760(*(undefined4 *)((int)pvVar15 + 0x2c),local_c0 << 4);
    in_ECX[0x36] = uVar16;
  }
  local_c8 = 0;
  if (0 < (int)in_ECX[0x34]) {
    local_c4 = 0;
    do {
      puVar17 = (undefined2 *)(in_ECX[0x36] + local_c4);
      if (puVar17 == (undefined2 *)0x0) {
        puVar17 = (undefined2 *)0x0;
      }
      else {
        *(undefined4 *)(puVar17 + 2) = 0;
        *(undefined4 *)(puVar17 + 4) = 0;
        *(undefined4 *)(puVar17 + 6) = 0x80000000;
      }
      uVar5 = *(undefined2 *)(in_ECX + 0x29);
      sVar11 = (short)local_c8 + 1 << (0x10U - (char)in_ECX[0x35] & 0x1f);
      *puVar17 = uVar5;
      puVar17[1] = sVar11;
      local_d4 = CONCAT22(uVar5,sVar11);
      if (in_ECX[0x29] == (in_ECX[0x2a] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar2,0x10);
      }
      iVar18 = in_ECX[0x29];
      in_ECX[0x29] = iVar18 + 1;
      puVar17 = (undefined2 *)(iVar18 * 0x10 + *piVar2);
      puVar17[4] = *(undefined2 *)(in_ECX + 0x2c);
      puVar3 = (undefined4 *)(*piVar1 + in_ECX[0x2c] * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_d4;
      }
      in_ECX[0x2c] = in_ECX[0x2c] + 1;
      local_d4 = CONCAT22(uVar5,sVar11) | 1;
      puVar17[5] = *(undefined2 *)(in_ECX + 0x2c);
      puVar4 = (uint *)(*piVar1 + in_ECX[0x2c] * 4);
      if (puVar4 != (uint *)0x0) {
        *puVar4 = local_d4;
      }
      in_ECX[0x2c] = in_ECX[0x2c] + 1;
      *(uint *)(puVar17 + 6) = local_c4 | 1;
      puVar17[1] = 0;
      *puVar17 = 0;
      puVar17[3] = 1;
      puVar17[2] = 1;
      local_c8 = local_c8 + 1;
      local_c4 = local_c4 + 0x10;
    } while (local_c8 < (int)in_ECX[0x34]);
  }
  puVar3 = (undefined4 *)*piVar2;
  *puVar13 = *puVar3;
  puVar13[1] = puVar3[1];
  puVar13[2] = puVar3[2];
  puVar13[3] = puVar3[3];
  *(undefined2 *)((int)puVar13 + 10) = *(undefined2 *)(in_ECX + 0x2c);
  *(undefined2 *)(puVar13 + 1) = *(undefined2 *)(in_ECX + 0x2f);
  *(undefined2 *)((int)puVar13 + 6) = *(undefined2 *)(in_ECX + 0x32);
  puVar13 = (undefined4 *)(*piVar1 + in_ECX[0x2c] * 4);
  if (puVar13 != (undefined4 *)0x0) {
    *puVar13 = 0xfffd;
  }
  in_ECX[0x2c] = in_ECX[0x2c] + 1;
  puVar13 = (undefined4 *)(in_ECX[0x2e] + in_ECX[0x2f] * 4);
  if (puVar13 != (undefined4 *)0x0) {
    *puVar13 = 0xfffd;
  }
  in_ECX[0x2f] = in_ECX[0x2f] + 1;
  puVar13 = (undefined4 *)(in_ECX[0x31] + in_ECX[0x32] * 4);
  if (puVar13 != (undefined4 *)0x0) {
    *puVar13 = 0xfffd;
  }
  in_ECX[0x32] = in_ECX[0x32] + 1;
  return;
}

