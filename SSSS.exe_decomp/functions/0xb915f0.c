// rea decompile_all
// name: FUN_00b915f0
// address: 0xb915f0
// body: available
// range: 0xb915f0-0xb926a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00b915f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4,int *param_5,
            char param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte bVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint local_6c;
  int local_68;
  uint local_64;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [4];
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  uVar1 = param_5[1];
  uVar10 = param_5[2];
  iVar8 = *param_5;
  cVar6 = (char)uVar10;
  local_50 = uVar1;
  local_4c = uVar10;
  if (iVar8 != 0) {
    if (iVar8 != 1) {
      if (iVar8 == 2) {
        iVar8 = *(int *)(uVar1 + 8 + uVar10 * 4);
        if ((*(byte *)(iVar8 + 0x10) & 1) == 0) {
          puVar12 = (uint *)(iVar8 + 0x10);
          *puVar12 = *puVar12 | 1;
          param_1[2] = uVar10;
          param_1[1] = uVar1;
          *param_1 = 0;
          return param_1;
        }
        param_1[2] = uVar10;
        param_1[1] = uVar1;
        *param_1 = 1;
        return param_1;
      }
      if ((_DAT_0246d4c4 & 1) == 0) {
        _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
        DAT_0246d4bc = 0;
        DAT_0246d4c0 = 0;
      }
      *param_1 = 0xb;
      goto LAB_00b9268a;
    }
    if (param_6 == '\0') {
      iVar8 = *(int *)(uVar1 + 8 + uVar10 * 4);
      iVar2 = *(int *)(iVar8 + 8);
      iVar3 = *(int *)(uVar1 + 8 + (9 >> (cVar6 * '\x02' & 0x1fU) & 3U) * 4);
      iVar4 = *(int *)(iVar3 + 8);
      if ((iVar2 < iVar4) ||
         (((iVar2 <= iVar4 && (*(int *)(iVar8 + 0xc) <= *(int *)(iVar3 + 0xc))) ||
          (uVar9 = *(uint *)(uVar1 + 0x14 + uVar10 * 4), (uVar9 & 0xfffffffc) == 0)))) {
        uVar9 = uVar1;
        uVar17 = uVar10;
      }
      else {
        uVar17 = uVar9 & 3;
        uVar9 = uVar9 & 0xfffffffc;
      }
      if (((uint)*(ushort *)(uVar9 + 0x22) & 1 << ((byte)uVar17 & 0x1f) & 7) != 0) {
        param_1[2] = uVar10;
        param_1[1] = uVar1;
        *param_1 = 2;
        return param_1;
      }
    }
    iVar8 = FUN_00b80110();
    if (iVar8 == 0) goto joined_r0x00b9266a;
    *(undefined4 *)(iVar8 + 0xc) = param_3;
    *(undefined4 *)(iVar8 + 8) = param_2;
    *(undefined4 *)(iVar8 + 0x10) = 0xfffffffd;
    bVar13 = cVar6 * '\x02';
    iVar2 = *(int *)(uVar1 + 8 + uVar10 * 4);
    iVar3 = *(int *)(iVar2 + 8);
    uVar9 = 9 >> (bVar13 & 0x1f) & 3;
    iVar4 = *(int *)(uVar1 + 8 + uVar9 * 4);
    iVar5 = *(int *)(iVar4 + 8);
    if (((iVar3 < iVar5) || ((iVar3 <= iVar5 && (*(int *)(iVar2 + 0xc) <= *(int *)(iVar4 + 0xc)))))
       || (uVar17 = *(uint *)(uVar1 + 0x14 + uVar10 * 4), (uVar17 & 0xfffffffc) == 0)) {
      uVar15 = uVar10;
      uVar17 = uVar1;
    }
    else {
      uVar15 = uVar17 & 3;
      uVar17 = uVar17 & 0xfffffffc;
    }
    local_6c = 1 << ((byte)uVar15 & 0x1f) & (uint)*(ushort *)(uVar17 + 0x22) & 7;
    *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) & (~(ushort)local_6c | 0xfff8);
    local_2c = local_20;
    local_14 = local_8;
    local_30[0] = 0;
    local_28 = 0;
    local_24 = 0x80000002;
    local_18 = 0;
    local_10 = 0;
    local_c = 0x80000002;
    if (local_6c != 0) {
      FUN_00b90ea0(in_ECX,uVar1,uVar10,local_30);
    }
    uVar17 = *(uint *)(uVar1 + 0x14 + uVar10 * 4);
    if ((uVar17 & 0xfffffffc) == 0) {
      uVar10 = 0x12 >> (bVar13 & 0x1f) & 3;
      iVar2 = *(int *)(uVar1 + 8 + uVar10 * 4);
      iVar3 = *(int *)(uVar1 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
      iVar4 = *(int *)(iVar2 + 8);
      iVar5 = *(int *)(iVar3 + 8);
      if (((iVar4 < iVar5) || ((iVar4 <= iVar5 && (*(int *)(iVar2 + 0xc) <= *(int *)(iVar3 + 0xc))))
          ) || (uVar17 = *(uint *)(uVar1 + 0x14 + uVar10 * 4), (uVar17 & 0xfffffffc) == 0)) {
        uVar17 = uVar1;
        uVar15 = uVar10;
      }
      else {
        uVar15 = uVar17 & 3;
        uVar17 = uVar17 & 0xfffffffc;
      }
      uVar15 = 1 << (sbyte)uVar15 & (uint)*(ushort *)(uVar17 + 0x22) & 7;
      *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) & (~(ushort)uVar15 | 0xfff8);
      local_58 = *(uint *)(uVar1 + 8 + local_4c * 4);
      local_54 = *(int *)(uVar1 + 8 + uVar10 * 4);
      uVar17 = FUN_00b808d0();
      if (uVar17 == 0) {
joined_r0x00b91fcd:
        if ((_DAT_0246d4c4 & 1) == 0) {
          _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
          DAT_0246d4bc = 0;
          DAT_0246d4c0 = 0;
        }
        puVar12 = (uint *)&DAT_0246d4bc;
        uVar18 = 10;
        goto LAB_00b91fe9;
      }
      *(int *)(uVar17 + 8) = local_54;
      *(uint *)(uVar17 + 0xc) = local_58;
      *(int *)(uVar17 + 0x10) = iVar8;
      *(undefined4 *)(uVar17 + 0x22) = 0;
      *(uint *)(in_ECX + 0x244 +
               ((*(int *)(local_58 + 0xc) + *(int *)(*(int *)(uVar17 + 8) + 0xc) * 2 +
                 *(int *)(*(int *)(uVar17 + 0x10) + 0xc) >> 0xd) * 0x10 +
               (*(int *)(local_58 + 8) + *(int *)(*(int *)(uVar17 + 8) + 8) * 2 +
                *(int *)(*(int *)(uVar17 + 0x10) + 8) >> 0xd)) * 4) = uVar17;
      *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) | 8;
      uVar7 = (*(ushort *)(uVar1 + 0x22) ^ *(ushort *)(uVar17 + 0x22)) & 0x10 ^
              *(ushort *)(uVar17 + 0x22);
      *(ushort *)(uVar17 + 0x22) = uVar7;
      *(ushort *)(uVar17 + 0x22) =
           (*(ushort *)(uVar1 + 0x22) ^ uVar7) & 0x1f ^ *(ushort *)(uVar1 + 0x22);
      *(undefined2 *)(uVar17 + 0x24) = *(undefined2 *)(uVar1 + 0x24);
      *(int *)(uVar1 + 8 + local_4c * 4) = iVar8;
      uVar11 = *(uint *)(uVar1 + 0x14 + uVar10 * 4);
      uVar14 = uVar11 & 3;
      uVar11 = uVar11 & 0xfffffffc;
      *(uint *)(uVar17 + 0x14) = uVar14 + uVar11;
      if (uVar11 != 0) {
        *(uint *)(uVar11 + 0x14 + uVar14 * 4) = uVar17;
      }
      if ((_DAT_0246d4c4 & 1) == 0) {
        _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
        DAT_0246d4bc = 0;
        DAT_0246d4c0 = 0;
      }
      *(int *)(uVar17 + 0x18) = DAT_0246d4c0 + DAT_0246d4bc;
      if (DAT_0246d4bc != 0) {
        *(uint *)(DAT_0246d4bc + 0x14 + DAT_0246d4c0 * 4) = uVar17 + 1;
      }
      *(uint *)(uVar17 + 0x1c) = uVar1 + uVar10;
      *(uint *)(uVar1 + 0x14 + uVar10 * 4) = uVar17 + 2;
      if (uVar15 != 0) {
        iVar8 = *(int *)(*(int *)(uVar17 + 8) + 8);
        iVar2 = *(int *)(*(int *)(uVar17 + 0xc) + 8);
        if ((iVar8 < iVar2) ||
           (((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar17 + 8) + 0xc) <= *(int *)(*(int *)(uVar17 + 0xc) + 0xc))) ||
            (uVar10 = *(uint *)(uVar17 + 0x14), (uVar10 & 0xfffffffc) == 0)))) {
          bVar13 = 0;
          uVar10 = uVar17;
        }
        else {
          bVar13 = (byte)uVar10 & 3;
          uVar10 = uVar10 & 0xfffffffc;
        }
        *(ushort *)(uVar10 + 0x22) = *(ushort *)(uVar10 + 0x22) | 1 << bVar13 & 7U;
      }
      if ((param_6 != '\0') && (local_6c != 0)) {
        iVar8 = *(int *)(*(int *)(uVar17 + 0xc) + 8);
        iVar2 = *(int *)(*(int *)(uVar17 + 0x10) + 8);
        if (((iVar8 < iVar2) ||
            ((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar17 + 0xc) + 0xc) <= *(int *)(*(int *)(uVar17 + 0x10) + 0xc)))))
           || (uVar10 = *(uint *)(uVar17 + 0x18), (uVar10 & 0xfffffffc) == 0)) {
          bVar13 = 1;
          uVar10 = uVar17;
        }
        else {
          bVar13 = (byte)uVar10 & 3;
          uVar10 = uVar10 & 0xfffffffc;
        }
        uVar7 = *(ushort *)(uVar10 + 0x22);
        *(ushort *)(uVar10 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
        uVar15 = *(uint *)(uVar17 + 0x1c) & 0xfffffffc;
        uVar10 = 9 >> ((byte)*(uint *)(uVar17 + 0x1c) & 3) * '\x02' & 3;
        iVar8 = *(int *)(uVar15 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
        iVar2 = *(int *)(*(int *)(uVar15 + 8 + uVar10 * 4) + 8);
        iVar3 = *(int *)(iVar8 + 8);
        if ((iVar3 <= iVar2) &&
           (((iVar3 < iVar2 ||
             (*(int *)(iVar8 + 0xc) < *(int *)(*(int *)(uVar15 + 8 + uVar10 * 4) + 0xc))) &&
            (uVar11 = *(uint *)(uVar15 + 0x14 + uVar10 * 4), (uVar11 & 0xfffffffc) != 0)))) {
          uVar10 = uVar11 & 3;
          uVar15 = uVar11 & 0xfffffffc;
        }
        *(ushort *)(uVar15 + 0x22) = *(ushort *)(uVar15 + 0x22) | 1 << (sbyte)uVar10 & 7U;
        FUN_00b91340(in_ECX,uVar17,1,local_30);
        FUN_00b91340(in_ECX,*(uint *)(uVar17 + 0x1c) & 0xfffffffc,*(uint *)(uVar17 + 0x1c) & 3,
                     local_30);
      }
      if (param_4 == '\0') goto LAB_00b921fd;
      iVar8 = *(int *)(in_ECX + 0x34) + 2;
      uVar10 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
      if ((int)uVar10 < iVar8) {
        iVar2 = uVar10 * 2;
        if (iVar8 < iVar2) {
          iVar8 = iVar2;
        }
        FUN_009afb80(&local_54,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar8,8);
        if (local_54 == 1) {
          *(undefined1 *)(in_ECX + 0x648) = 1;
          goto joined_r0x00b91fcd;
        }
      }
      iVar8 = *(int *)(in_ECX + 0x34);
      *(int *)(in_ECX + 0x34) = iVar8 + 2;
      puVar12 = (uint *)(*(int *)(in_ECX + 0x30) + iVar8 * 8);
      *puVar12 = uVar1;
      puVar12[1] = uVar9;
      puVar12[2] = uVar17;
      puVar12[3] = 0;
LAB_00b921cb:
      uVar18 = *(undefined4 *)(uVar1 + 8 + local_4c * 4);
      FUN_00b8f770();
      puVar12 = (uint *)FUN_00b89280(local_40,&local_50,uVar18);
      local_50 = *puVar12;
      local_4c = puVar12[1];
    }
    else {
      local_48 = uVar17 & 0xfffffffc;
      uVar15 = 0x12 >> (bVar13 & 0x1f) & 3;
      iVar2 = *(int *)(*(int *)(uVar1 + 8 + uVar15 * 4) + 8);
      local_44 = uVar17 & 3;
      iVar3 = *(int *)(uVar1 + 8 + (9 >> (char)uVar15 * '\x02' & 3U) * 4);
      iVar4 = *(int *)(iVar3 + 8);
      if (((iVar2 < iVar4) ||
          ((iVar2 <= iVar4 &&
           (*(int *)(*(int *)(uVar1 + 8 + uVar15 * 4) + 0xc) <= *(int *)(iVar3 + 0xc))))) ||
         (uVar17 = *(uint *)(uVar1 + 0x14 + uVar15 * 4), (uVar17 & 0xfffffffc) == 0)) {
        uVar11 = uVar15;
        uVar17 = uVar1;
      }
      else {
        uVar11 = uVar17 & 3;
        uVar17 = uVar17 & 0xfffffffc;
      }
      local_5c = 1 << (sbyte)uVar11 & (uint)*(ushort *)(uVar17 + 0x22) & 7;
      *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) & (~(ushort)local_5c | 0xfff8);
      local_54 = local_44 * 2;
      uVar17 = 0x12 >> (sbyte)local_54 & 3;
      iVar2 = *(int *)(local_48 + 8 + (9 >> (char)uVar17 * '\x02' & 3U) * 4);
      iVar3 = *(int *)(local_48 + 8 + uVar17 * 4);
      iVar4 = *(int *)(iVar2 + 8);
      iVar5 = *(int *)(iVar3 + 8);
      if (((iVar5 < iVar4) || ((iVar5 <= iVar4 && (*(int *)(iVar3 + 0xc) <= *(int *)(iVar2 + 0xc))))
          ) || (uVar11 = *(uint *)(local_48 + 0x14 + uVar17 * 4), (uVar11 & 0xfffffffc) == 0)) {
        uVar14 = uVar17;
        uVar11 = local_48;
      }
      else {
        uVar14 = uVar11 & 3;
        uVar11 = uVar11 & 0xfffffffc;
      }
      local_58 = 1 << (sbyte)uVar14 & (uint)*(ushort *)(uVar11 + 0x22) & 7;
      *(ushort *)(uVar11 + 0x22) = *(ushort *)(uVar11 + 0x22) & (~(ushort)local_58 | 0xfff8);
      local_64 = *(undefined4 *)(uVar1 + 8 + uVar10 * 4);
      local_68 = *(undefined4 *)(uVar1 + 8 + uVar15 * 4);
      uVar10 = FUN_00b808d0();
      if (uVar10 != 0) {
        *(int *)(uVar10 + 8) = local_68;
        *(int *)(uVar10 + 0x10) = iVar8;
        *(uint *)(uVar10 + 0xc) = local_64;
        *(undefined4 *)(uVar10 + 0x22) = 0;
        *(uint *)(in_ECX + 0x244 +
                 ((*(int *)(*(int *)(uVar10 + 0xc) + 0xc) + *(int *)(*(int *)(uVar10 + 8) + 0xc) * 2
                   + *(int *)(*(int *)(uVar10 + 0x10) + 0xc) >> 0xd) * 0x10 +
                 (*(int *)(*(int *)(uVar10 + 0xc) + 8) + *(int *)(*(int *)(uVar10 + 8) + 8) * 2 +
                  *(int *)(*(int *)(uVar10 + 0x10) + 8) >> 0xd)) * 4) = uVar10;
        *(ushort *)(uVar10 + 0x22) = *(ushort *)(uVar10 + 0x22) | 8;
      }
      local_68 = *(int *)(local_48 + 8 + local_44 * 4);
      local_64 = *(uint *)(local_48 + 8 + uVar17 * 4);
      uVar11 = FUN_00b808d0();
      if (uVar11 != 0) {
        *(uint *)(uVar11 + 8) = local_64;
        *(int *)(uVar11 + 0xc) = local_68;
        *(int *)(uVar11 + 0x10) = iVar8;
        *(undefined4 *)(uVar11 + 0x22) = 0;
        *(uint *)(in_ECX + 0x244 +
                 ((*(int *)(local_68 + 0xc) + *(int *)(*(int *)(uVar11 + 8) + 0xc) * 2 +
                   *(int *)(*(int *)(uVar11 + 0x10) + 0xc) >> 0xd) * 0x10 +
                 (*(int *)(local_68 + 8) + *(int *)(*(int *)(uVar11 + 8) + 8) * 2 +
                  *(int *)(*(int *)(uVar11 + 0x10) + 8) >> 0xd)) * 4) = uVar11;
        *(ushort *)(uVar11 + 0x22) = *(ushort *)(uVar11 + 0x22) | 8;
      }
      if ((uVar10 == 0) || (uVar11 == 0)) {
joined_r0x00b91db8:
        if ((_DAT_0246d4c4 & 1) == 0) {
          _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
          DAT_0246d4bc = 0;
          DAT_0246d4c0 = 0;
        }
        *param_1 = 10;
        param_1[1] = DAT_0246d4bc;
        param_1[2] = DAT_0246d4c0;
        FUN_00b8d840();
        return param_1;
      }
      *(ushort *)(uVar10 + 0x22) =
           *(ushort *)(uVar10 + 0x22) ^
           (*(ushort *)(uVar1 + 0x22) ^ *(ushort *)(uVar10 + 0x22)) & 0x10;
      *(ushort *)(uVar10 + 0x22) =
           (*(ushort *)(uVar1 + 0x22) ^ *(ushort *)(uVar10 + 0x22)) & 0x1f ^
           *(ushort *)(uVar1 + 0x22);
      *(undefined2 *)(uVar10 + 0x24) = *(undefined2 *)(uVar1 + 0x24);
      *(ushort *)(uVar11 + 0x22) =
           *(ushort *)(uVar11 + 0x22) ^
           (*(ushort *)(local_48 + 0x22) ^ *(ushort *)(uVar11 + 0x22)) & 0x10;
      *(ushort *)(uVar11 + 0x22) =
           (*(ushort *)(local_48 + 0x22) ^ *(ushort *)(uVar11 + 0x22)) & 0x1f ^
           *(ushort *)(local_48 + 0x22);
      *(undefined2 *)(uVar11 + 0x24) = *(undefined2 *)(local_48 + 0x24);
      *(int *)(local_48 + 8 + local_44 * 4) = iVar8;
      *(int *)(uVar1 + 8 + local_4c * 4) = iVar8;
      uVar14 = *(uint *)(uVar1 + 0x14 + uVar15 * 4);
      uVar16 = uVar14 & 3;
      uVar14 = uVar14 & 0xfffffffc;
      *(uint *)(uVar10 + 0x14) = uVar16 + uVar14;
      if (uVar14 != 0) {
        *(uint *)(uVar14 + 0x14 + uVar16 * 4) = uVar10;
      }
      local_64 = *(uint *)(local_48 + 0x14 + uVar17 * 4);
      uVar14 = local_64 & 3;
      local_64 = local_64 & 0xfffffffc;
      *(uint *)(uVar11 + 0x14) = uVar14 + local_64;
      if (local_64 != 0) {
        *(uint *)(local_64 + 0x14 + uVar14 * 4) = uVar11;
      }
      *(uint *)(uVar10 + 0x18) = local_44 + local_48;
      *(uint *)(local_48 + 0x14 + local_44 * 4) = uVar10 + 1;
      *(uint *)(uVar11 + 0x18) = local_4c + uVar1;
      *(uint *)(uVar1 + 0x14 + local_4c * 4) = uVar11 + 1;
      *(uint *)(uVar10 + 0x1c) = uVar15 + uVar1;
      *(uint *)(uVar1 + 0x14 + uVar15 * 4) = uVar10 + 2;
      *(uint *)(uVar11 + 0x1c) = local_48 + uVar17;
      *(uint *)(local_48 + 0x14 + uVar17 * 4) = uVar11 + 2;
      if (local_5c != 0) {
        iVar8 = *(int *)(*(int *)(uVar10 + 8) + 8);
        iVar2 = *(int *)(*(int *)(uVar10 + 0xc) + 8);
        if ((iVar8 < iVar2) ||
           (((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar10 + 8) + 0xc) <= *(int *)(*(int *)(uVar10 + 0xc) + 0xc))) ||
            (uVar17 = *(uint *)(uVar10 + 0x14), (uVar17 & 0xfffffffc) == 0)))) {
          bVar13 = 0;
          uVar17 = uVar10;
        }
        else {
          bVar13 = (byte)uVar17 & 3;
          uVar17 = uVar17 & 0xfffffffc;
        }
        uVar7 = *(ushort *)(uVar17 + 0x22);
        *(ushort *)(uVar17 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
      }
      if (local_58 != 0) {
        iVar8 = *(int *)(*(int *)(uVar11 + 8) + 8);
        iVar2 = *(int *)(*(int *)(uVar11 + 0xc) + 8);
        if (((iVar8 < iVar2) ||
            ((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar11 + 8) + 0xc) <= *(int *)(*(int *)(uVar11 + 0xc) + 0xc))))) ||
           (uVar17 = *(uint *)(uVar11 + 0x14), (uVar17 & 0xfffffffc) == 0)) {
          bVar13 = 0;
          uVar17 = uVar11;
        }
        else {
          bVar13 = (byte)uVar17 & 3;
          uVar17 = uVar17 & 0xfffffffc;
        }
        uVar7 = *(ushort *)(uVar17 + 0x22);
        *(ushort *)(uVar17 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
      }
      if ((param_6 != '\0') && (local_6c != 0)) {
        iVar8 = *(int *)(*(int *)(uVar10 + 0xc) + 8);
        iVar2 = *(int *)(*(int *)(uVar10 + 0x10) + 8);
        if ((iVar8 < iVar2) ||
           (((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar10 + 0xc) + 0xc) <= *(int *)(*(int *)(uVar10 + 0x10) + 0xc))) ||
            (uVar17 = *(uint *)(uVar10 + 0x18), (uVar17 & 0xfffffffc) == 0)))) {
          bVar13 = 1;
          uVar17 = uVar10;
        }
        else {
          bVar13 = (byte)uVar17 & 3;
          uVar17 = uVar17 & 0xfffffffc;
        }
        uVar7 = *(ushort *)(uVar17 + 0x22);
        *(ushort *)(uVar17 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
        iVar8 = *(int *)(*(int *)(uVar11 + 0xc) + 8);
        iVar2 = *(int *)(*(int *)(uVar11 + 0x10) + 8);
        if (((iVar8 < iVar2) ||
            ((iVar8 <= iVar2 &&
             (*(int *)(*(int *)(uVar11 + 0xc) + 0xc) <= *(int *)(*(int *)(uVar11 + 0x10) + 0xc)))))
           || (uVar17 = *(uint *)(uVar11 + 0x18), (uVar17 & 0xfffffffc) == 0)) {
          bVar13 = 1;
          uVar17 = uVar11;
        }
        else {
          bVar13 = (byte)uVar17 & 3;
          uVar17 = uVar17 & 0xfffffffc;
        }
        uVar7 = *(ushort *)(uVar17 + 0x22);
        *(ushort *)(uVar17 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
        FUN_00b91340(in_ECX,uVar10,1,local_30);
        FUN_00b91340(in_ECX,*(uint *)(uVar11 + 0x18) & 0xfffffffc,*(uint *)(uVar11 + 0x18) & 3,
                     local_30);
      }
      if (param_4 != '\0') {
        iVar8 = *(int *)(in_ECX + 0x34) + 4;
        uVar17 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
        if ((int)uVar17 < iVar8) {
          iVar2 = uVar17 * 2;
          if (iVar8 < iVar2) {
            iVar8 = iVar2;
          }
          FUN_009afb80(&local_58,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar8,8);
          if (local_58 == 1) {
            *(undefined1 *)(in_ECX + 0x648) = 1;
            local_58 = 1;
            goto joined_r0x00b91db8;
          }
        }
        iVar8 = *(int *)(in_ECX + 0x34);
        *(int *)(in_ECX + 0x34) = iVar8 + 4;
        puVar12 = (uint *)(*(int *)(in_ECX + 0x30) + iVar8 * 8);
        puVar12[1] = uVar9;
        *puVar12 = uVar1;
        puVar12[2] = local_48;
        puVar12[3] = 9 >> ((byte)local_54 & 0x1f) & 3;
        puVar12[4] = uVar10;
        puVar12[5] = 0;
        puVar12[6] = uVar11;
        puVar12[7] = 0;
        goto LAB_00b921cb;
      }
    }
LAB_00b921fd:
    puVar12 = &local_50;
    uVar18 = 0;
LAB_00b91fe9:
    FUN_00b68d00(uVar18,puVar12);
    FUN_00b8d840();
    return param_1;
  }
  iVar8 = FUN_00b80110();
  if (iVar8 == 0) {
joined_r0x00b9266a:
    if ((_DAT_0246d4c4 & 1) == 0) {
      DAT_0246d4c0 = 0;
      DAT_0246d4bc = 0;
      _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
    }
  }
  else {
    *(undefined4 *)(iVar8 + 0xc) = param_3;
    *(undefined4 *)(iVar8 + 8) = param_2;
    *(undefined4 *)(iVar8 + 0x10) = 0xfffffffd;
    uVar10 = 9 >> (cVar6 * '\x02' & 0x1fU) & 3;
    iVar2 = *(int *)(uVar1 + 8 + (9 >> (char)uVar10 * '\x02' & 3U) * 4);
    iVar3 = *(int *)(uVar1 + 8 + uVar10 * 4);
    iVar4 = *(int *)(iVar3 + 8);
    iVar5 = *(int *)(iVar2 + 8);
    if (((iVar4 < iVar5) || ((iVar4 <= iVar5 && (*(int *)(iVar3 + 0xc) <= *(int *)(iVar2 + 0xc)))))
       || (uVar9 = *(uint *)(uVar1 + 0x14 + uVar10 * 4), (uVar9 & 0xfffffffc) == 0)) {
      uVar17 = uVar10;
      uVar9 = uVar1;
    }
    else {
      uVar17 = uVar9 & 3;
      uVar9 = uVar9 & 0xfffffffc;
    }
    local_5c = 1 << (sbyte)uVar17 & (uint)*(ushort *)(uVar9 + 0x22) & 7;
    *(ushort *)(uVar9 + 0x22) = *(ushort *)(uVar9 + 0x22) & (~(ushort)local_5c | 0xfff8);
    uVar9 = 0x12 >> (cVar6 * '\x02' & 0x1fU) & 3;
    iVar2 = *(int *)(uVar1 + 8 + uVar9 * 4);
    iVar3 = *(int *)(uVar1 + 8 + (9 >> (char)uVar9 * '\x02' & 3U) * 4);
    iVar4 = *(int *)(iVar2 + 8);
    iVar5 = *(int *)(iVar3 + 8);
    if ((iVar4 < iVar5) ||
       (((iVar4 <= iVar5 && (*(int *)(iVar2 + 0xc) <= *(int *)(iVar3 + 0xc))) ||
        (uVar17 = *(uint *)(uVar1 + 0x14 + uVar9 * 4), (uVar17 & 0xfffffffc) == 0)))) {
      uVar15 = uVar9;
      uVar17 = uVar1;
    }
    else {
      uVar15 = uVar17 & 3;
      uVar17 = uVar17 & 0xfffffffc;
    }
    local_64 = 1 << (sbyte)uVar15 & (uint)*(ushort *)(uVar17 + 0x22) & 7;
    *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) & (~(ushort)local_64 | 0xfff8);
    local_54 = *(int *)(uVar1 + 8 + uVar10 * 4);
    local_58 = *(uint *)(uVar1 + 8 + uVar9 * 4);
    uVar17 = FUN_00b808d0();
    if (uVar17 != 0) {
      *(int *)(uVar17 + 8) = local_54;
      *(uint *)(uVar17 + 0xc) = local_58;
      *(int *)(uVar17 + 0x10) = iVar8;
      *(undefined4 *)(uVar17 + 0x22) = 0;
    }
    local_58 = *(uint *)(uVar1 + 8 + local_4c * 4);
    local_54 = *(int *)(uVar1 + 8 + uVar9 * 4);
    uVar15 = FUN_00b808d0();
    if (uVar15 != 0) {
      *(int *)(uVar15 + 8) = local_54;
      *(uint *)(uVar15 + 0xc) = local_58;
      *(int *)(uVar15 + 0x10) = iVar8;
      *(undefined4 *)(uVar15 + 0x22) = 0;
    }
    if ((uVar17 == 0) || (uVar15 == 0)) goto joined_r0x00b9266a;
    *(int *)(uVar1 + 8 + uVar9 * 4) = iVar8;
    *(ushort *)(uVar17 + 0x22) =
         *(ushort *)(uVar17 + 0x22) ^
         (*(ushort *)(uVar17 + 0x22) ^ *(ushort *)(uVar1 + 0x22)) & 0x10;
    *(ushort *)(uVar17 + 0x22) =
         (*(ushort *)(uVar1 + 0x22) ^ *(ushort *)(uVar17 + 0x22)) & 0x1f ^ *(ushort *)(uVar1 + 0x22)
    ;
    *(undefined2 *)(uVar17 + 0x24) = *(undefined2 *)(uVar1 + 0x24);
    *(ushort *)(uVar15 + 0x22) =
         *(ushort *)(uVar15 + 0x22) ^
         (*(ushort *)(uVar15 + 0x22) ^ *(ushort *)(uVar1 + 0x22)) & 0x10;
    *(ushort *)(uVar15 + 0x22) =
         (*(ushort *)(uVar1 + 0x22) ^ *(ushort *)(uVar15 + 0x22)) & 0x1f ^ *(ushort *)(uVar1 + 0x22)
    ;
    *(undefined2 *)(uVar15 + 0x24) = *(undefined2 *)(uVar1 + 0x24);
    uVar11 = *(uint *)(uVar1 + 0x14 + uVar10 * 4);
    uVar14 = uVar11 & 3;
    uVar11 = uVar11 & 0xfffffffc;
    *(uint *)(uVar17 + 0x14) = uVar11 + uVar14;
    if (uVar11 != 0) {
      *(uint *)(uVar11 + 0x14 + uVar14 * 4) = uVar17;
    }
    uVar11 = *(uint *)(uVar1 + 0x14 + uVar9 * 4);
    uVar14 = uVar11 & 3;
    uVar11 = uVar11 & 0xfffffffc;
    *(uint *)(uVar15 + 0x14) = uVar11 + uVar14;
    if (uVar11 != 0) {
      *(uint *)(uVar11 + 0x14 + uVar14 * 4) = uVar15;
    }
    *(uint *)(uVar17 + 0x18) = uVar15 + 2;
    *(uint *)(uVar15 + 0x1c) = uVar17 + 1;
    *(uint *)(uVar17 + 0x1c) = uVar10 + uVar1;
    *(uint *)(uVar1 + 0x14 + uVar10 * 4) = uVar17 + 2;
    *(uint *)(uVar15 + 0x18) = uVar9 + uVar1;
    *(uint *)(uVar1 + 0x14 + uVar9 * 4) = uVar15 + 1;
    if (local_5c != 0) {
      iVar8 = *(int *)(*(int *)(uVar17 + 8) + 8);
      iVar2 = *(int *)(*(int *)(uVar17 + 0xc) + 8);
      if (((iVar8 < iVar2) ||
          ((iVar8 <= iVar2 &&
           (*(int *)(*(int *)(uVar17 + 8) + 0xc) <= *(int *)(*(int *)(uVar17 + 0xc) + 0xc))))) ||
         (uVar10 = *(uint *)(uVar17 + 0x14), (uVar10 & 0xfffffffc) == 0)) {
        bVar13 = 0;
        uVar10 = uVar17;
      }
      else {
        bVar13 = (byte)uVar10 & 3;
        uVar10 = uVar10 & 0xfffffffc;
      }
      uVar7 = *(ushort *)(uVar10 + 0x22);
      *(ushort *)(uVar10 + 0x22) = ((1 << bVar13 | uVar7) ^ uVar7) & 7 ^ uVar7;
    }
    if (local_64 != 0) {
      iVar8 = *(int *)(*(int *)(uVar15 + 0xc) + 8);
      iVar2 = *(int *)(*(int *)(uVar15 + 8) + 8);
      if ((iVar2 < iVar8) ||
         (((iVar2 <= iVar8 &&
           (*(int *)(*(int *)(uVar15 + 8) + 0xc) <= *(int *)(*(int *)(uVar15 + 0xc) + 0xc))) ||
          (uVar10 = *(uint *)(uVar15 + 0x14), (uVar10 & 0xfffffffc) == 0)))) {
        bVar13 = 0;
        uVar10 = uVar15;
      }
      else {
        bVar13 = (byte)uVar10 & 3;
        uVar10 = uVar10 & 0xfffffffc;
      }
      *(ushort *)(uVar10 + 0x22) = *(ushort *)(uVar10 + 0x22) | 1 << bVar13 & 7U;
    }
    local_54 = *(int *)(uVar17 + 0x10);
    uVar10 = 2;
    local_44 = 2;
    if (param_4 == '\0') goto LAB_00b92609;
    iVar8 = *(int *)(in_ECX + 0x34) + 3;
    uVar10 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
    local_48 = uVar17;
    if (iVar8 <= (int)uVar10) {
      local_6c = 0;
LAB_00b925be:
      iVar8 = *(int *)(in_ECX + 0x34);
      *(int *)(in_ECX + 0x34) = iVar8 + 3;
      puVar12 = (uint *)(*(int *)(in_ECX + 0x30) + iVar8 * 8);
      puVar12[1] = 0;
      puVar12[3] = 0;
      puVar12[4] = uVar1;
      puVar12[5] = local_4c;
      *puVar12 = uVar17;
      puVar12[2] = uVar15;
      FUN_00b8f770();
      puVar12 = (uint *)FUN_00b89280(local_38,&local_48,local_54);
      uVar17 = *puVar12;
      uVar10 = puVar12[1];
LAB_00b92609:
      *(uint *)(in_ECX + 0x244 +
               ((*(int *)(*(int *)(uVar17 + 0xc) + 0xc) + *(int *)(*(int *)(uVar17 + 8) + 0xc) * 2 +
                 *(int *)(*(int *)(uVar17 + 0x10) + 0xc) >> 0xd) * 0x10 +
               (*(int *)(*(int *)(uVar17 + 0xc) + 8) + *(int *)(*(int *)(uVar17 + 8) + 8) * 2 +
                *(int *)(*(int *)(uVar17 + 0x10) + 8) >> 0xd)) * 4) = uVar17;
      *(ushort *)(uVar17 + 0x22) = *(ushort *)(uVar17 + 0x22) | 8;
      param_1[1] = uVar17;
      *param_1 = 0;
      param_1[2] = uVar10;
      return param_1;
    }
    iVar2 = uVar10 * 2;
    if (iVar8 < iVar2) {
      iVar8 = iVar2;
    }
    FUN_009afb80(&local_6c,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar8,8);
    if (local_6c != 1) goto LAB_00b925be;
    *(undefined1 *)(in_ECX + 0x648) = 1;
    if ((_DAT_0246d4c4 & 1) == 0) {
      _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
      DAT_0246d4bc = 0;
      DAT_0246d4c0 = 0;
    }
  }
  *param_1 = 10;
LAB_00b9268a:
  param_1[1] = DAT_0246d4bc;
  param_1[2] = DAT_0246d4c0;
  return param_1;
}

