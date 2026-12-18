// rea decompile_all
// name: FUN_004c0870
// address: 0x4c0870
// body: available
// range: 0x4c0870-0x4c0b28 inclusive
// range: 0x4c0b30-0x4c0c79 inclusive
// range: 0x4c0c80-0x4c0cbc inclusive
// range: 0x4c0cc0-0x4c0cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c0870(int param_1,int param_2,uint param_3,ushort *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint *in_ECX;
  undefined4 *puVar8;
  int iVar9;
  int *in_EDX;
  uint uVar10;
  byte bVar11;
  int iVar12;
  ushort *puVar13;
  uint local_84;
  uint local_80;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  uint local_6c;
  int local_68;
  int local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  ushort auStack_48 [16];
  ushort local_28 [16];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x12);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 0;
  local_28[0xd] = 0;
  local_28[0xe] = 0;
  local_28[0xf] = 0;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      local_28[*(ushort *)(param_2 + uVar3 * 2)] = local_28[*(ushort *)(param_2 + uVar3 * 2)] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  uVar3 = 0xf;
  do {
    if (local_28[uVar3] != 0) break;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  local_54 = *in_ECX;
  if (uVar3 < *in_ECX) {
    local_54 = uVar3;
  }
  if (uVar3 == 0) {
    *(undefined4 *)*in_EDX = 0x140;
    *in_EDX = *in_EDX + 4;
    *(undefined4 *)*in_EDX = 0x140;
    *in_EDX = *in_EDX + 4;
    *in_ECX = 1;
    __security_check_cookie(local_8 ^ (uint)(local_28 + 0x12));
    return;
  }
  local_50 = 1;
  do {
    if (local_28[local_50] != 0) break;
    if (local_28[local_50 + 1] != 0) {
      local_50 = local_50 + 1;
      break;
    }
    if (local_28[local_50 + 2] != 0) {
      local_50 = local_50 + 2;
      break;
    }
    if (local_28[local_50 + 3] != 0) {
      local_50 = local_50 + 3;
      break;
    }
    if (local_28[local_50 + 4] != 0) {
      local_50 = local_50 + 4;
      break;
    }
    local_50 = local_50 + 5;
  } while (local_50 < 0x10);
  if (local_54 < local_50) {
    local_54 = local_50;
  }
  iVar12 = 1;
  uVar4 = 1;
  do {
    iVar12 = iVar12 * 2 - (uint)local_28[uVar4];
    if (iVar12 < 0) goto LAB_004c0a2f;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x10);
  if ((0 < iVar12) && ((param_1 == 0 || (uVar3 != 1)))) {
LAB_004c0a2f:
    __security_check_cookie(local_8 ^ (uint)(local_28 + 0x12));
    return;
  }
  auStack_48[1] = 0;
  uVar4 = 2;
  do {
    uVar5 = uVar4 + 2;
    *(short *)((int)auStack_48 + uVar4 + 2) =
         *(short *)((int)auStack_48 + uVar4) + *(short *)((int)local_28 + uVar4);
    uVar4 = uVar5;
  } while (uVar5 < 0x1e);
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      if (*(short *)(param_2 + uVar4 * 2) != 0) {
        param_4[auStack_48[*(ushort *)(param_2 + uVar4 * 2)]] = (ushort)uVar4;
        auStack_48[*(ushort *)(param_2 + uVar4 * 2)] =
             auStack_48[*(ushort *)(param_2 + uVar4 * 2)] + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if (param_1 == 0) {
    local_74 = param_4;
    local_78 = param_4;
    local_68 = 0x13;
  }
  else if (param_1 == 1) {
    local_78 = (ushort *)&DAT_019f23e6;
    local_74 = (ushort *)&DAT_019f2426;
    local_68 = 0x100;
  }
  else {
    local_78 = (ushort *)&DAT_019f2668;
    local_74 = (ushort *)&DAT_019f26a8;
    local_68 = -1;
  }
  local_60 = *in_EDX;
  local_5c = 0xffffffff;
  bVar7 = (byte)local_54;
  local_84 = 1 << (bVar7 & 0x1f);
  local_80 = 0;
  uVar5 = 0;
  uVar4 = local_84 - 1;
  if ((param_1 == 1) && (0x5af < local_84)) {
    __security_check_cookie(local_8 ^ (uint)(local_28 + 0x12));
    return;
  }
  local_70 = param_4;
  local_6c = local_84;
LAB_004c0ac6:
  bVar11 = (byte)uVar5;
  bVar1 = (char)local_50 - bVar11;
  uVar2 = *local_70;
  if ((int)(uint)uVar2 < local_68) {
    local_4c._0_2_ = (ushort)bVar1 << 8;
LAB_004c0b01:
    local_4c = CONCAT22(uVar2,(ushort)local_4c);
  }
  else {
    if ((int)(uint)uVar2 <= local_68) {
      local_4c = CONCAT31((uint3)bVar1,0x60);
      uVar2 = 0;
      goto LAB_004c0b01;
    }
    local_4c = CONCAT22(local_78[*local_70],CONCAT11(bVar1,(char)local_74[*local_70]));
  }
  iVar12 = 1 << ((char)local_50 - bVar11 & 0x1f);
  puVar8 = (undefined4 *)(local_60 + ((local_80 >> (bVar11 & 0x1f)) + local_84) * 4);
  uVar6 = local_84;
  do {
    puVar8 = puVar8 + -iVar12;
    uVar6 = uVar6 - iVar12;
    *puVar8 = local_4c;
  } while (uVar6 != 0);
  for (uVar6 = 1 << ((char)local_50 - 1U & 0x1f); (local_80 & uVar6) != 0; uVar6 = uVar6 >> 1) {
  }
  if (uVar6 == 0) {
    local_80 = 0;
  }
  else {
    local_80 = (uVar6 - 1 & local_80) + uVar6;
  }
  local_70 = local_70 + 1;
  puVar13 = local_28 + local_50;
  *puVar13 = *puVar13 - 1;
  if (*puVar13 == 0) {
    if (local_50 == uVar3) {
      local_4c._0_2_ = CONCAT11((char)local_50 - bVar11,0x40);
      local_4c = (uint)(ushort)local_4c;
      if (local_80 != 0) {
        do {
          if ((uVar5 != 0) && ((uVar4 & local_80) != local_5c)) {
            local_60 = *in_EDX;
            uVar5 = 0;
            local_50 = local_54;
            local_4c._0_2_ = CONCAT11(bVar7,(undefined1)local_4c);
            local_4c = (uint)(ushort)local_4c;
          }
          *(uint *)(local_60 + (local_80 >> ((byte)uVar5 & 0x1f)) * 4) = local_4c;
          for (uVar3 = 1 << ((char)local_50 - 1U & 0x1f); (local_80 & uVar3) != 0;
              uVar3 = uVar3 >> 1) {
          }
        } while ((uVar3 != 0) && (local_80 = (local_80 & uVar3 - 1) + uVar3, local_80 != 0));
      }
      *in_EDX = *in_EDX + local_6c * 4;
      *in_ECX = local_54;
LAB_004c0cef:
      __security_check_cookie(local_8 ^ (uint)(local_28 + 0x12));
      return;
    }
    local_50 = (uint)*(ushort *)(param_2 + (uint)*local_70 * 2);
  }
  if ((local_50 <= local_54) || (uVar6 = uVar4 & local_80, uVar6 == local_5c)) goto LAB_004c0ac6;
  if (uVar5 == 0) {
    uVar5 = local_54;
  }
  local_60 = local_60 + local_84 * 4;
  iVar9 = local_50 - uVar5;
  uVar10 = uVar5 + iVar9;
  iVar12 = 1 << ((byte)iVar9 & 0x1f);
  if (uVar10 < uVar3) {
    puVar13 = local_28 + uVar10;
    do {
      uVar2 = *puVar13;
      if ((int)(iVar12 - (uint)uVar2) < 1) break;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 1;
      puVar13 = puVar13 + 1;
      iVar12 = (iVar12 - (uint)uVar2) * 2;
    } while (uVar10 < uVar3);
  }
  local_84 = 1 << ((byte)iVar9 & 0x1f);
  local_6c = local_6c + local_84;
  if ((param_1 != 1) || (local_6c < 0x5b0)) {
    *(byte *)(*in_EDX + uVar6 * 4) = (byte)iVar9;
    *(byte *)(*in_EDX + 1 + uVar6 * 4) = bVar7;
    *(short *)(*in_EDX + 2 + uVar6 * 4) = (short)(local_60 - *in_EDX >> 2);
    local_5c = uVar6;
    goto LAB_004c0ac6;
  }
  goto LAB_004c0cef;
}

