// rea decompile_all
// name: FUN_00b926b0
// address: 0xb926b0
// body: available
// range: 0xb926b0-0xb92ba8 inclusive
// range: 0xb92bb0-0xb9304c inclusive
// range: 0xb93050-0xb930ba inclusive
// range: 0xb930c0-0xb93198 inclusive
// range: 0xb931a0-0xb938fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00b926b0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  byte bVar17;
  sbyte sVar18;
  int in_ECX;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  int local_40;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((param_2 == param_4) && (param_3 == param_5)) {
    if ((_DAT_0246d4c4 & 1) == 0) {
      _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
      DAT_0246d4bc = 0;
      DAT_0246d4c0 = 0;
    }
    *param_1 = 9;
  }
  else {
    FUN_00b8a9e0(&local_c,param_2,param_3);
    if (local_c == 2) {
      iVar5 = *(int *)(local_8 + 8 + local_4 * 4);
      iVar13 = *(int *)(local_8 + 8 + (9 >> ((char)local_4 * '\x02' & 0x1fU) & 3U) * 4);
      for (iVar13 = (*(int *)(iVar13 + 8) - *(int *)(iVar5 + 8)) * (param_5 - *(int *)(iVar5 + 0xc))
                    - (*(int *)(iVar13 + 0xc) - *(int *)(iVar5 + 0xc)) *
                      (param_4 - *(int *)(iVar5 + 8)); iVar13 < 0;
          iVar13 = (*(int *)(iVar15 + 8) - iVar13) * (param_5 - iVar6) -
                   (*(int *)(iVar15 + 0xc) - iVar6) * (param_4 - iVar13)) {
        uVar22 = *(uint *)(local_8 + 0x14 + local_4 * 4);
        local_8 = uVar22 & 0xfffffffc;
        local_4 = 9 >> ((byte)uVar22 & 3) * '\x02' & 3;
        iVar13 = *(int *)(local_8 + 8 + local_4 * 4);
        iVar15 = *(int *)(local_8 + 8 + (9 >> (char)local_4 * '\x02' & 3U) * 4);
        iVar6 = *(int *)(iVar13 + 0xc);
        iVar13 = *(int *)(iVar13 + 8);
      }
      uVar22 = local_8;
      uVar23 = local_4;
      do {
        if (uVar22 == 0) {
LAB_00b92c96:
          if ((_DAT_0246d4c4 & 1) == 0) {
            _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
            DAT_0246d4bc = 0;
            DAT_0246d4c0 = 0;
          }
          *param_1 = 8;
LAB_00b92ee9:
          param_1[1] = DAT_0246d4bc;
          param_1[2] = DAT_0246d4c0;
          return param_1;
        }
        cVar12 = (char)uVar23;
        uVar14 = 0x12 >> (cVar12 * '\x02' & 0x1fU) & 3;
        iVar13 = *(int *)(uVar22 + 8 + uVar14 * 4);
        iVar15 = *(int *)(uVar22 + 8 + (9 >> (char)uVar14 * '\x02' & 3U) * 4);
        iVar6 = *(int *)(iVar13 + 0xc);
        iVar13 = *(int *)(iVar13 + 8);
        if (0 < (*(int *)(iVar15 + 8) - iVar13) * (param_5 - iVar6) -
                (*(int *)(iVar15 + 0xc) - iVar6) * (param_4 - iVar13)) {
          if (uVar22 == 0) goto LAB_00b92c96;
          uVar14 = 9 >> (cVar12 * '\x02' & 0x1fU) & 3;
          iVar13 = *(int *)(uVar22 + 8 + uVar14 * 4);
          local_28 = uVar23;
          local_2c = uVar22;
          if ((*(int *)(iVar13 + 8) == param_4) && (*(int *)(iVar13 + 0xc) == param_5)) {
            iVar5 = *(int *)(uVar22 + 8 + uVar23 * 4);
            if ((*(int *)(iVar5 + 8) < *(int *)(iVar13 + 8)) ||
               (((*(int *)(iVar5 + 8) <= *(int *)(iVar13 + 8) &&
                 (*(int *)(iVar5 + 0xc) <= *(int *)(iVar13 + 0xc))) ||
                (uVar20 = *(uint *)(uVar22 + 0x14 + uVar23 * 4), (uVar20 & 0xfffffffc) == 0)))) {
              uVar20 = uVar22;
              uVar19 = uVar23;
            }
            else {
              uVar19 = uVar20 & 3;
              uVar20 = uVar20 & 0xfffffffc;
            }
            if (((uint)*(ushort *)(uVar20 + 0x22) & 1 << ((byte)uVar19 & 0x1f) & 7) != 0) {
              param_1[2] = uVar23;
              param_1[1] = uVar22;
              *param_1 = 1;
              return param_1;
            }
            if (((*(int *)(iVar5 + 8) < *(int *)(iVar13 + 8)) ||
                ((*(int *)(iVar5 + 8) <= *(int *)(iVar13 + 8) &&
                 (*(int *)(iVar5 + 0xc) <= *(int *)(iVar13 + 0xc))))) ||
               (uVar20 = *(uint *)(uVar22 + 0x14 + uVar23 * 4), (uVar20 & 0xfffffffc) == 0)) {
              uVar19 = uVar23;
              uVar20 = uVar22;
            }
            else {
              uVar19 = uVar20 & 3;
              uVar20 = uVar20 & 0xfffffffc;
            }
            uVar4 = *(ushort *)(uVar20 + 0x22);
            *(ushort *)(uVar20 + 0x22) = ((1 << ((byte)uVar19 & 0x1f) | uVar4) ^ uVar4) & 7 ^ uVar4;
            if (param_7 != 0) {
              FUN_00b91330(&local_2c,param_7);
            }
            if ((char)param_6 != '\0') {
              uVar7 = *(undefined4 *)(uVar22 + 8 + uVar14 * 4);
              uVar8 = *(undefined4 *)(uVar22 + 8 + uVar23 * 4);
              bVar25 = (*(uint *)(uVar22 + 0x14 + uVar23 * 4) & 0xfffffffc) != 0;
              iVar5 = (uint)bVar25 * 2 + 2;
              iVar13 = *(int *)(in_ECX + 0x34) + iVar5;
              uVar20 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
              if ((int)uVar20 < iVar13) {
                iVar15 = uVar20 * 2;
                if (iVar13 < iVar15) {
                  iVar13 = iVar15;
                }
                FUN_009afb80(&param_6,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar13,8);
                if (param_6 == 1) {
                  *(undefined1 *)(in_ECX + 0x648) = 1;
                  if ((_DAT_0246d4c4 & 1) == 0) {
                    _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
                    DAT_0246d4bc = 0;
                    DAT_0246d4c0 = 0;
                  }
                  uVar22 = DAT_0246d4bc;
                  param_1[2] = DAT_0246d4c0;
                  param_1[1] = uVar22;
                  *param_1 = 0;
                  return param_1;
                }
              }
              else {
                param_6 = 0;
              }
              iVar13 = *(int *)(in_ECX + 0x34);
              *(int *)(in_ECX + 0x34) = iVar13 + iVar5;
              puVar1 = (uint *)(*(int *)(in_ECX + 0x30) + iVar13 * 8);
              puVar1[1] = uVar14;
              *puVar1 = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = 0x12 >> (cVar12 * '\x02' & 0x1fU) & 3;
              if (bVar25) {
                uVar14 = *(uint *)(uVar22 + 0x14 + uVar23 * 4);
                puVar1[4] = uVar14 & 0xfffffffc;
                puVar1[5] = 9 >> ((byte)uVar14 & 3) * '\x02' & 3;
                uVar22 = *(uint *)(uVar22 + 0x14 + uVar23 * 4);
                puVar1[6] = uVar22 & 0xfffffffc;
                puVar1[7] = 0x12 >> ((byte)uVar22 & 3) * '\x02' & 3;
              }
              FUN_00b8f770();
              FUN_00b89820(&local_1c,&local_2c,uVar8,uVar7);
              uVar22 = local_1c;
              uVar23 = local_18;
            }
            param_1[2] = uVar23;
            param_1[1] = uVar22;
            *param_1 = 0;
            return param_1;
          }
          if (param_4 == param_2) {
            if (param_4 == 0) {
              if (param_5 < param_3) goto LAB_00b92c96;
            }
            else if ((param_4 == 0x7fff) && (param_3 < param_5)) goto LAB_00b92c96;
          }
          if (param_5 == param_3) {
            if (param_5 == 0) {
              if (param_2 < param_4) goto LAB_00b92c96;
            }
            else if ((param_5 == 0x7fff) && (param_4 < param_2)) goto LAB_00b92c96;
          }
          piVar2 = (int *)(uVar22 + 8 + uVar14 * 4);
          piVar3 = (int *)(uVar22 + 8 + (9 >> (char)uVar14 * '\x02' & 3U) * 4);
          iVar13 = *(int *)(*piVar2 + 0xc);
          iVar15 = *(int *)(*piVar2 + 8);
          uVar20 = uVar14;
          uVar19 = uVar22;
          for (iVar13 = (*(int *)(*piVar3 + 8) - iVar15) * (param_5 - iVar13) -
                        (*(int *)(*piVar3 + 0xc) - iVar13) * (param_4 - iVar15);
              bVar16 = (byte)uVar20, iVar13 < 0;
              iVar13 = (*(int *)(*piVar3 + 8) - iVar15) * (param_5 - iVar13) -
                       (*(int *)(*piVar3 + 0xc) - iVar13) * (param_4 - iVar15)) {
            iVar13 = *(int *)(*piVar2 + 8);
            iVar15 = *(int *)(*piVar3 + 8);
            if ((iVar13 < iVar15) ||
               (((iVar13 <= iVar15 && (*(int *)(*piVar2 + 0xc) <= *(int *)(*piVar3 + 0xc))) ||
                (uVar24 = *(uint *)(uVar19 + 0x14 + uVar20 * 4), (uVar24 & 0xfffffffc) == 0)))) {
              uVar21 = uVar19;
              bVar17 = bVar16;
            }
            else {
              uVar21 = uVar24 & 0xfffffffc;
              bVar17 = (byte)uVar24 & 3;
            }
            if (((uint)*(ushort *)(uVar21 + 0x22) & 1 << bVar17 & 7) != 0) {
              iVar5 = *(int *)(uVar19 + 8 + uVar20 * 4);
              iVar13 = *(int *)(iVar5 + 8);
              iVar5 = *(int *)(iVar5 + 0xc);
              if ((param_2 - iVar13) * (param_5 - iVar5) == (param_4 - iVar13) * (param_3 - iVar5))
              {
                param_1[1] = uVar19;
                *param_1 = 4;
                param_1[2] = uVar20;
                return param_1;
              }
              uVar22 = 9 >> bVar16 * '\x02' & 3;
              iVar5 = *(int *)(uVar19 + 8 + uVar22 * 4);
              iVar13 = *(int *)(iVar5 + 0xc);
              iVar5 = *(int *)(iVar5 + 8);
              param_1[1] = uVar19;
              if ((param_2 - iVar5) * (param_5 - iVar13) == (param_4 - iVar5) * (param_3 - iVar13))
              {
                *param_1 = 4;
                param_1[2] = uVar22;
                return param_1;
              }
              *param_1 = 3;
              param_1[2] = uVar20;
              return param_1;
            }
            local_24 = *(uint *)(uVar19 + 0x14 + uVar20 * 4);
            local_20 = local_24 & 3;
            sVar18 = (char)local_20 * '\x02';
            local_24 = local_24 & 0xfffffffc;
            uVar20 = 0x12 >> sVar18 & 3;
            iVar13 = *(int *)(local_24 + 8 + uVar20 * 4);
            iVar15 = (*(int *)(iVar13 + 8) - *(int *)(iVar5 + 8)) *
                     (param_5 - *(int *)(iVar5 + 0xc)) -
                     (*(int *)(iVar13 + 0xc) - *(int *)(iVar5 + 0xc)) *
                     (param_4 - *(int *)(iVar5 + 8));
            if (iVar15 < 0) {
              uVar20 = 9 >> sVar18 & 3;
            }
            else if ((iVar15 < 1) &&
                    ((*(int *)(iVar13 + 8) != param_4 || (*(int *)(iVar13 + 0xc) != param_5)))) {
              *param_1 = 4;
              param_1[1] = local_24;
              param_1[2] = 0x12 >> (char)local_20 * '\x02' & 3;
              return param_1;
            }
            piVar3 = (int *)(local_24 + 8 + (9 >> (char)uVar20 * '\x02' & 3U) * 4);
            piVar2 = (int *)(local_24 + 8 + uVar20 * 4);
            iVar13 = *(int *)(*piVar2 + 0xc);
            iVar15 = *(int *)(*piVar2 + 8);
            uVar19 = local_24;
          }
          iVar13 = *(int *)(uVar19 + 8 + uVar20 * 4);
          if (iVar5 == iVar13) {
            if ((_DAT_0246d4c4 & 1) == 0) {
              _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
              DAT_0246d4bc = 0;
              DAT_0246d4c0 = 0;
            }
            *param_1 = 9;
            param_1[1] = DAT_0246d4bc;
            param_1[2] = DAT_0246d4c0;
            return param_1;
          }
          iVar15 = *(int *)(uVar19 + 8 + (9 >> bVar16 * '\x02' & 3U) * 4);
          if ((*(int *)(iVar15 + 8) - *(int *)(iVar13 + 8)) * (param_5 - *(int *)(iVar13 + 0xc)) !=
              (*(int *)(iVar15 + 0xc) - *(int *)(iVar13 + 0xc)) * (param_4 - *(int *)(iVar13 + 8)))
          {
            if ((_DAT_0246d4c4 & 1) == 0) {
              _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
              DAT_0246d4bc = 0;
              DAT_0246d4c0 = 0;
            }
            *param_1 = 7;
            goto LAB_00b92ee9;
          }
          iVar15 = *(int *)(iVar13 + 8);
          if ((iVar15 != param_4) || (iVar6 = *(int *)(iVar13 + 0xc), iVar6 != param_5)) {
            *param_1 = 7;
            param_1[1] = uVar19;
            param_1[2] = uVar20;
            return param_1;
          }
          iVar9 = *(int *)(iVar5 + 8);
          if (((iVar9 == iVar15) && ((iVar9 == 0 || (iVar9 == 0x7fff)))) ||
             ((iVar9 = *(int *)(iVar5 + 0xc), iVar9 == iVar6 && ((iVar9 == 0 || (iVar9 == 0x7fff))))
             )) {
            *param_1 = 8;
            param_1[1] = uVar19;
            param_1[2] = uVar20;
            return param_1;
          }
          iVar9 = *(int *)(uVar22 + 8 + uVar23 * 4);
          iVar10 = *(int *)(iVar9 + 0xc);
          iVar9 = *(int *)(iVar9 + 8);
          iVar11 = *(int *)(uVar22 + 8 + uVar14 * 4);
          if ((*(int *)(iVar11 + 8) - iVar9) * (iVar6 - iVar10) ==
              (*(int *)(iVar11 + 0xc) - iVar10) * (iVar15 - iVar9)) {
            param_1[1] = uVar22;
            *param_1 = 4;
            param_1[2] = uVar14;
            return param_1;
          }
          iVar9 = *(int *)(uVar22 + 8 + uVar23 * 4);
          iVar10 = *(int *)(iVar9 + 0xc);
          iVar11 = *(int *)(uVar22 + 8 + uVar14 * 4);
          iVar9 = *(int *)(iVar9 + 8);
          if ((*(int *)(iVar11 + 8) - iVar9) * (iVar6 - iVar10) -
              (*(int *)(iVar11 + 0xc) - iVar10) * (iVar15 - iVar9) < 0) {
            *param_1 = 4;
            param_1[1] = uVar19;
            param_1[2] = uVar20;
            return param_1;
          }
          local_40 = 0;
          if (*(int *)(uVar22 + 8 + uVar14 * 4) != iVar13) {
            do {
              local_20 = uVar23;
              local_24 = uVar22;
              iVar15 = *(int *)(local_24 + 8 + (9 >> (char)uVar14 * '\x02' & 3U) * 4);
              iVar6 = *(int *)(iVar5 + 0xc);
              iVar9 = *(int *)(iVar5 + 8);
              local_2c = local_24;
              local_28 = uVar14;
              if (0 < (*(int *)(iVar15 + 0xc) - iVar6) * (*(int *)(iVar13 + 8) - iVar9) -
                      (*(int *)(iVar15 + 8) - iVar9) * (*(int *)(iVar13 + 0xc) - iVar6)) {
                do {
                  uVar22 = *(uint *)(local_2c + 0x14 + uVar14 * 4);
                  local_2c = uVar22 & 0xfffffffc;
                  uVar14 = 9 >> ((byte)uVar22 & 3) * '\x02' & 3;
                  iVar15 = *(int *)(local_2c + 8 + (9 >> (char)uVar14 * '\x02' & 3U) * 4);
                } while (0 < (*(int *)(iVar15 + 0xc) - iVar6) * (*(int *)(iVar13 + 8) - iVar9) -
                             (*(int *)(iVar15 + 8) - iVar9) * (*(int *)(iVar13 + 0xc) - iVar6));
                local_28 = uVar14;
              }
              iVar15 = *(int *)(local_2c + 8 + local_28 * 4);
              iVar6 = *(int *)(local_2c + 8 + (9 >> (char)local_28 * '\x02' & 3U) * 4);
              iVar9 = *(int *)(local_24 + 8 + local_20 * 4);
              iVar10 = *(int *)(iVar9 + 0xc);
              iVar9 = *(int *)(iVar9 + 8);
              if ((*(int *)(iVar15 + 8) - iVar9) * (*(int *)(iVar6 + 0xc) - iVar10) -
                  (*(int *)(iVar15 + 0xc) - iVar10) * (*(int *)(iVar6 + 8) - iVar9) < 1) {
                local_40 = local_40 + 1;
              }
              else {
                param_5 = 0;
                uVar22 = 9 >> ((char)local_20 * '\x02' & 0x1fU) & 3;
                iVar15 = *(int *)(local_24 + 8 + (9 >> (char)uVar22 * '\x02' & 3U) * 4);
                uVar23 = local_24;
                while (cVar12 = (char)uVar22, iVar15 != iVar6) {
                  uVar14 = *(uint *)(uVar23 + 0x14 + uVar22 * 4);
                  if ((uVar14 & 0xfffffffc) == 0) {
LAB_00b9357f:
                    param_5 = param_5 + 1;
                    uVar23 = uVar14 & 0xfffffffc;
                    sVar18 = ((byte)uVar14 & 3) * '\x02';
                    iVar15 = 9;
LAB_00b93594:
                    uVar22 = iVar15 >> sVar18;
                  }
                  else {
                    iVar15 = *(int *)(uVar23 + 8 + (9 >> cVar12 * '\x02' & 3U) * 4);
                    iVar9 = *(int *)(uVar23 + 8 + uVar22 * 4);
                    iVar10 = *(int *)(iVar9 + 8);
                    iVar11 = *(int *)(iVar15 + 8);
                    if (iVar10 < iVar11) {
LAB_00b931dd:
                      uVar20 = uVar23;
                      uVar19 = uVar22;
                    }
                    else {
                      if (iVar10 <= iVar11) {
                        iVar9 = *(int *)(iVar9 + 0xc);
                        iVar15 = *(int *)(iVar15 + 0xc);
                        if ((iVar9 < iVar15) || (iVar9 <= iVar15)) goto LAB_00b931dd;
                      }
                      uVar19 = uVar14 & 3;
                      uVar20 = uVar14 & 0xfffffffc;
                    }
                    if (((uint)*(ushort *)(uVar20 + 0x22) & 1 << (sbyte)uVar19 & 7) != 0)
                    goto LAB_00b9357f;
                    iVar15 = *(int *)((uVar14 & 0xfffffffc) + 8 +
                                     (0x12 >> (char)(uVar14 & 3) * '\x02' & 3U) * 4);
                    uVar20 = 0x12 >> cVar12 * '\x02' & 3;
                    iVar9 = *(int *)(uVar23 + 8 + uVar20 * 4);
                    iVar10 = *(int *)(iVar9 + 0xc);
                    iVar9 = *(int *)(iVar9 + 8);
                    if (((*(int *)(*(int *)(uVar23 + 8 + uVar22 * 4) + 8) - iVar9) *
                         (*(int *)(iVar15 + 0xc) - iVar10) -
                         (*(int *)(*(int *)(uVar23 + 8 + uVar22 * 4) + 0xc) - iVar10) *
                         (*(int *)(iVar15 + 8) - iVar9) < 1) ||
                       (iVar9 = *(int *)((uVar14 & 0xfffffffc) + 8 + (uVar14 & 3) * 4),
                       (*(int *)(*(int *)(uVar23 + 8 + uVar20 * 4) + 0xc) - *(int *)(iVar15 + 0xc))
                       * (*(int *)(iVar9 + 8) - *(int *)(iVar15 + 8)) -
                       (*(int *)(*(int *)(uVar23 + 8 + uVar20 * 4) + 8) - *(int *)(iVar15 + 8)) *
                       (*(int *)(iVar9 + 0xc) - *(int *)(iVar15 + 0xc)) < 1)) {
                      uVar14 = *(uint *)(uVar23 + 0x14 + uVar22 * 4);
                      goto LAB_00b9357f;
                    }
                    iVar15 = *(int *)(uVar23 + 8 + (9 >> (char)uVar20 * '\x02' & 3U) * 4);
                    iVar9 = *(int *)(uVar23 + 8 + uVar20 * 4);
                    iVar10 = *(int *)(iVar9 + 8);
                    iVar11 = *(int *)(iVar15 + 8);
                    if ((iVar10 < iVar11) ||
                       (((iVar10 <= iVar11 && (*(int *)(iVar9 + 0xc) <= *(int *)(iVar15 + 0xc))) ||
                        (uVar14 = *(uint *)(uVar23 + 0x14 + uVar20 * 4), (uVar14 & 0xfffffffc) == 0)
                        ))) {
                      uVar19 = uVar20;
                      uVar14 = uVar23;
                    }
                    else {
                      uVar19 = uVar14 & 3;
                      uVar14 = uVar14 & 0xfffffffc;
                    }
                    uVar24 = 1 << (sbyte)uVar19 & (uint)*(ushort *)(uVar14 + 0x22) & 7;
                    *(ushort *)(uVar14 + 0x22) =
                         *(ushort *)(uVar14 + 0x22) & (~(ushort)uVar24 | 0xfff8);
                    uVar14 = *(uint *)(uVar23 + 0x14 + uVar22 * 4);
                    uVar19 = uVar14 & 0xfffffffc;
                    uVar14 = 0x12 >> ((byte)uVar14 & 3) * '\x02' & 3;
                    iVar15 = *(int *)(*(int *)(uVar19 + 8 + uVar14 * 4) + 8);
                    iVar9 = *(int *)(uVar19 + 8 + (9 >> (char)uVar14 * '\x02' & 3U) * 4);
                    iVar10 = *(int *)(iVar9 + 8);
                    if (((iVar10 <= iVar15) &&
                        ((iVar10 < iVar15 ||
                         (*(int *)(iVar9 + 0xc) < *(int *)(*(int *)(uVar19 + 8 + uVar14 * 4) + 0xc))
                         ))) && (uVar21 = *(uint *)(uVar19 + 0x14 + uVar14 * 4),
                                (uVar21 & 0xfffffffc) != 0)) {
                      uVar14 = uVar21 & 3;
                      uVar19 = uVar21 & 0xfffffffc;
                    }
                    uVar21 = 1 << (sbyte)uVar14 & (uint)*(ushort *)(uVar19 + 0x22) & 7;
                    *(ushort *)(uVar19 + 0x22) =
                         *(ushort *)(uVar19 + 0x22) & (~(ushort)uVar21 | 0xfff8);
                    uVar14 = *(uint *)(uVar23 + 0x14 + uVar22 * 4);
                    local_14 = uVar14 & 0xfffffffc;
                    uVar14 = uVar14 & 3;
                    uVar19 = 0x12 >> (char)uVar14 * '\x02' & 3;
                    *(undefined4 *)(uVar23 + 8 + uVar22 * 4) =
                         *(undefined4 *)(local_14 + 8 + uVar19 * 4);
                    *(undefined4 *)(local_14 + 8 + uVar14 * 4) =
                         *(undefined4 *)(uVar23 + 8 + uVar20 * 4);
                    local_1c = *(uint *)(uVar23 + 0x14 + uVar20 * 4);
                    local_18 = local_1c & 3;
                    local_1c = local_1c & 0xfffffffc;
                    *(uint *)(local_14 + 0x14 + uVar14 * 4) = local_1c + local_18;
                    if (local_1c != 0) {
                      *(uint *)(local_1c + 0x14 + local_18 * 4) = local_14 + uVar14;
                    }
                    local_c = *(uint *)(local_14 + 0x14 + uVar19 * 4);
                    uVar14 = local_c & 3;
                    local_c = local_c & 0xfffffffc;
                    *(uint *)(uVar23 + 0x14 + uVar22 * 4) = local_c + uVar14;
                    if (local_c != 0) {
                      *(uint *)(local_c + 0x14 + uVar14 * 4) = uVar22 + uVar23;
                    }
                    *(uint *)(uVar23 + 0x14 + uVar20 * 4) = local_14 + uVar19;
                    if (local_14 != 0) {
                      *(uint *)(local_14 + 0x14 + uVar19 * 4) = uVar23 + uVar20;
                    }
                    if (uVar24 != 0) {
                      uVar22 = *(uint *)(uVar23 + 0x14 + uVar20 * 4);
                      uVar14 = uVar22 & 0xfffffffc;
                      uVar22 = 9 >> ((byte)uVar22 & 3) * '\x02' & 3;
                      iVar15 = *(int *)(uVar14 + 8 + (9 >> (char)uVar22 * '\x02' & 3U) * 4);
                      iVar9 = *(int *)(*(int *)(uVar14 + 8 + uVar22 * 4) + 8);
                      iVar10 = *(int *)(iVar15 + 8);
                      if (((iVar10 <= iVar9) &&
                          ((iVar10 < iVar9 ||
                           (*(int *)(iVar15 + 0xc) <
                            *(int *)(*(int *)(uVar14 + 8 + uVar22 * 4) + 0xc))))) &&
                         (uVar19 = *(uint *)(uVar14 + 0x14 + uVar22 * 4), (uVar19 & 0xfffffffc) != 0
                         )) {
                        uVar22 = uVar19 & 3;
                        uVar14 = uVar19 & 0xfffffffc;
                      }
                      uVar4 = *(ushort *)(uVar14 + 0x22);
                      *(ushort *)(uVar14 + 0x22) =
                           ((1 << (sbyte)uVar22 | uVar4) ^ uVar4) & 7 ^ uVar4;
                    }
                    if (uVar21 != 0) {
                      uVar22 = 9 >> (char)uVar20 * '\x02' & 3;
                      iVar15 = *(int *)(uVar23 + 8 + (9 >> (char)uVar22 * '\x02' & 3U) * 4);
                      iVar9 = *(int *)(uVar23 + 8 + uVar22 * 4);
                      iVar10 = *(int *)(iVar9 + 8);
                      iVar11 = *(int *)(iVar15 + 8);
                      if ((iVar10 < iVar11) ||
                         (((iVar10 <= iVar11 && (*(int *)(iVar9 + 0xc) <= *(int *)(iVar15 + 0xc)))
                          || (uVar14 = *(uint *)(uVar23 + 0x14 + uVar22 * 4),
                             (uVar14 & 0xfffffffc) == 0)))) {
                        uVar14 = uVar23;
                      }
                      else {
                        uVar22 = uVar14 & 3;
                        uVar14 = uVar14 & 0xfffffffc;
                      }
                      uVar4 = *(ushort *)(uVar14 + 0x22);
                      *(ushort *)(uVar14 + 0x22) =
                           ((1 << (sbyte)uVar22 | uVar4) ^ uVar4) & 7 ^ uVar4;
                    }
                    uVar22 = *(uint *)(uVar23 + 0x14 + uVar20 * 4);
                    uVar23 = uVar22 & 0xfffffffc;
                    sVar18 = ((byte)uVar22 & 3) * '\x02';
                    if (param_5 == 0) {
                      iVar15 = 0x12;
                      goto LAB_00b93594;
                    }
                    uVar22 = *(uint *)(uVar23 + 0x14 + (9 >> sVar18 & 3U) * 4);
                    uVar23 = uVar22 & 0xfffffffc;
                    param_5 = param_5 + -1;
                  }
                  uVar22 = uVar22 & 3;
                  iVar15 = *(int *)(uVar23 + 8 + (9 >> (char)uVar22 * '\x02' & 3U) * 4);
                }
                local_2c = *(uint *)(uVar23 + 0x14 + (9 >> cVar12 * '\x02' & 3U) * 4);
                local_28 = local_2c & 3;
                local_2c = local_2c & 0xfffffffc;
                if (local_40 != 0) {
                  iVar15 = *(int *)(iVar5 + 8);
                  uVar22 = 0x12 >> (char)local_28 * '\x02' & 3;
                  iVar6 = *(int *)(local_2c + 8 + uVar22 * 4);
                  if (0 < (*(int *)(iVar6 + 0xc) - *(int *)(iVar5 + 0xc)) *
                          (*(int *)(iVar13 + 8) - iVar15) -
                          (*(int *)(iVar6 + 8) - iVar15) *
                          (*(int *)(iVar13 + 0xc) - *(int *)(iVar5 + 0xc))) {
                    do {
                      local_2c = *(uint *)(local_2c + 0x14 + uVar22 * 4);
                      local_28 = local_2c & 3;
                      local_2c = local_2c & 0xfffffffc;
                      uVar22 = 0x12 >> (char)local_28 * '\x02' & 3;
                      iVar6 = *(int *)(local_2c + 8 + uVar22 * 4);
                    } while (0 < (*(int *)(iVar6 + 0xc) - *(int *)(iVar5 + 0xc)) *
                                 (*(int *)(iVar13 + 8) - iVar15) -
                                 (*(int *)(iVar6 + 8) - iVar15) *
                                 (*(int *)(iVar13 + 0xc) - *(int *)(iVar5 + 0xc)));
                  }
                  local_28 = 0x12 >> (char)local_28 * '\x02' & 3;
                  local_40 = local_40 + -1;
                }
              }
              uVar14 = 9 >> (char)local_28 * '\x02' & 3;
              uVar22 = local_2c;
              uVar23 = local_28;
            } while (*(int *)(local_2c + 8 + uVar14 * 4) != iVar13);
          }
          uVar23 = local_28;
          uVar22 = local_2c;
          cVar12 = (char)local_28;
          iVar5 = *(int *)(local_2c + 8 + local_28 * 4);
          iVar13 = *(int *)(iVar5 + 8);
          uVar14 = 9 >> (cVar12 * '\x02' & 0x1fU) & 3;
          iVar15 = *(int *)(local_2c + 8 + uVar14 * 4);
          iVar6 = *(int *)(iVar15 + 8);
          if (((iVar13 < iVar6) ||
              ((iVar13 <= iVar6 && (*(int *)(iVar5 + 0xc) <= *(int *)(iVar15 + 0xc))))) ||
             (uVar20 = *(uint *)(local_2c + 0x14 + local_28 * 4), (uVar20 & 0xfffffffc) == 0)) {
            uVar19 = local_28;
            uVar20 = local_2c;
          }
          else {
            uVar19 = uVar20 & 3;
            uVar20 = uVar20 & 0xfffffffc;
          }
          uVar4 = *(ushort *)(uVar20 + 0x22);
          *(ushort *)(uVar20 + 0x22) = ((1 << ((byte)uVar19 & 0x1f) | uVar4) ^ uVar4) & 7 ^ uVar4;
          if (param_7 != 0) {
            FUN_00b91330(&local_2c,param_7);
          }
          if ((char)param_6 == '\0') goto LAB_00b938a4;
          uVar7 = *(undefined4 *)(uVar22 + 8 + uVar14 * 4);
          uVar8 = *(undefined4 *)(uVar22 + 8 + uVar23 * 4);
          bVar25 = (*(uint *)(uVar22 + 0x14 + uVar23 * 4) & 0xfffffffc) != 0;
          iVar5 = (uint)bVar25 * 2 + 2;
          iVar13 = *(int *)(in_ECX + 0x34) + iVar5;
          uVar20 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
          if ((int)uVar20 < iVar13) {
            iVar15 = uVar20 * 2;
            if (iVar13 < iVar15) {
              iVar13 = iVar15;
            }
            FUN_009afb80(&param_6,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar13,8);
            if (param_6 != 1) goto LAB_00b937fd;
            *(undefined1 *)(in_ECX + 0x648) = 1;
            if ((_DAT_0246d4c4 & 1) == 0) {
              _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
              DAT_0246d4bc = 0;
              DAT_0246d4c0 = 0;
            }
            local_28 = DAT_0246d4c0;
            uVar22 = DAT_0246d4bc;
          }
          else {
            param_6 = 0;
LAB_00b937fd:
            iVar13 = *(int *)(in_ECX + 0x34);
            *(int *)(in_ECX + 0x34) = iVar13 + iVar5;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x30) + iVar13 * 8);
            puVar1[1] = uVar14;
            *puVar1 = uVar22;
            puVar1[2] = uVar22;
            puVar1[3] = 0x12 >> (cVar12 * '\x02' & 0x1fU) & 3;
            if (bVar25) {
              uVar14 = *(uint *)(uVar22 + 0x14 + uVar23 * 4);
              puVar1[4] = uVar14 & 0xfffffffc;
              puVar1[5] = 9 >> ((byte)uVar14 & 3) * '\x02' & 3;
              uVar22 = *(uint *)(uVar22 + 0x14 + uVar23 * 4);
              puVar1[6] = uVar22 & 0xfffffffc;
              puVar1[7] = 0x12 >> ((byte)uVar22 & 3) * '\x02' & 3;
            }
            FUN_00b8f770();
            FUN_00b89820(&local_14,&local_2c,uVar8,uVar7);
            local_28 = local_10;
            uVar22 = local_14;
          }
          local_2c = uVar22;
LAB_00b938a4:
          *(uint *)(in_ECX + 0x244 +
                   ((*(int *)(*(int *)(uVar22 + 0xc) + 0xc) +
                     *(int *)(*(int *)(uVar22 + 8) + 0xc) * 2 +
                     *(int *)(*(int *)(uVar22 + 0x10) + 0xc) >> 0xd) * 0x10 +
                   (*(int *)(*(int *)(uVar22 + 0xc) + 8) + *(int *)(*(int *)(uVar22 + 8) + 8) * 2 +
                    *(int *)(*(int *)(uVar22 + 0x10) + 8) >> 0xd)) * 4) = uVar22;
          *(ushort *)(uVar22 + 0x22) = *(ushort *)(uVar22 + 0x22) | 8;
          FUN_00b68d00(0,&local_2c);
          return param_1;
        }
        uVar22 = *(uint *)(uVar22 + 0x14 + uVar14 * 4);
        uVar23 = uVar22 & 3;
        uVar22 = uVar22 & 0xfffffffc;
      } while( true );
    }
    if ((_DAT_0246d4c4 & 1) == 0) {
      _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
      DAT_0246d4bc = 0;
      DAT_0246d4c0 = 0;
    }
    *param_1 = 6;
  }
  param_1[1] = DAT_0246d4bc;
  param_1[2] = DAT_0246d4c0;
  return param_1;
}

