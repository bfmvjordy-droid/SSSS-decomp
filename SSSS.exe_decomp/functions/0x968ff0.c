// rea decompile_all
// name: FUN_00968ff0
// address: 0x968ff0
// body: available
// range: 0x968ff0-0x96902c inclusive
// range: 0x969030-0x96934c inclusive
// range: 0x969350-0x96f545 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00968ff0(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  undefined2 *_Dst;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  undefined2 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  uint local_24;
  int local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar15 = (int)*(char *)(param_1 + 0x774);
  local_10 = *(uint *)(param_1 + 0xc5c);
  uVar13 = *(uint *)(param_1 + 0xc58);
  puVar18 = *(undefined1 **)(param_1 + 0xc60);
  iVar19 = *(int *)(param_1 + 0xc54);
  local_20 = 0;
  local_c = uVar13;
LAB_00969030:
  if ((*(byte *)(param_1 + 0x71c) & (&DAT_0185eb1c)[local_20]) != 0) {
    piVar4 = (int *)(param_1 + 0xccc + *(int *)(param_1 + 0x2e0) * 4);
    *piVar4 = *piVar4 + 1;
    _Dst = *(undefined2 **)(param_1 + 0x1980 + local_20 * 4);
    memset(_Dst,0,0x80);
    iVar14 = *(int *)(&DAT_0185eaec + local_20 * 4);
    if (iVar14 == 0) {
      uVar8 = uVar13 >> 0x17;
      if (0x17 < iVar19) {
        uVar8 = uVar8 | local_10 >> (0x37U - (char)iVar19 & 0x1f);
      }
      cVar5 = (&DAT_0273d801)[uVar8 * 2];
      *(int *)(param_1 + 0x6a0) = (int)cVar5;
      if (cVar5 == -0x80) {
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      }
      else {
        iVar19 = iVar19 + (char)(&DAT_0273d800)[uVar8 * 2];
        if (iVar19 < 0x20) {
          uVar13 = uVar13 << ((&DAT_0273d800)[uVar8 * 2] & 0x1f);
        }
        else {
          iVar19 = iVar19 + -0x20;
          uVar13 = local_10 << ((byte)iVar19 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        local_c = uVar13;
      }
      local_24 = *(int *)(param_1 + 0x6a0);
      if (local_24 == -0x80) {
        return 0xffffffff;
      }
      if (local_24 != 0) {
        bVar11 = (byte)(0x20 - local_24);
        if (iVar19 < (int)(0x20 - local_24)) {
          iVar19 = iVar19 + local_24;
          *(uint *)(param_1 + 0x6a4) = uVar13 >> (bVar11 & 0x1f);
          bVar11 = (byte)*(undefined4 *)(param_1 + 0x6a0);
          goto LAB_009692b9;
        }
        iVar19 = iVar19 + -0x20 + local_24;
        if (iVar19 == 0) {
          local_c = local_10;
          *(uint *)(param_1 + 0x6a4) = uVar13 >> (bVar11 & 0x1f);
        }
        else {
          *(uint *)(param_1 + 0x6a4) =
               (local_10 >> ((char)local_24 - (byte)iVar19 & 0x1f) | uVar13) >> (bVar11 & 0x1f);
          local_c = local_10 << ((byte)iVar19 & 0x1f);
        }
LAB_0096916d:
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
    }
    else {
      local_24 = uVar13 >> 0x16;
      if (0x16 < iVar19) {
        local_24 = local_24 | local_10 >> (0x36U - (char)iVar19 & 0x1f);
      }
      cVar5 = (&DAT_026bab21)[local_24 * 2];
      *(int *)(param_1 + 0x6a8) = (int)cVar5;
      if (cVar5 == -0x80) {
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      }
      else {
        iVar19 = iVar19 + (char)(&DAT_026bab20)[local_24 * 2];
        if (iVar19 < 0x20) {
          uVar13 = uVar13 << ((&DAT_026bab20)[local_24 * 2] & 0x1f);
        }
        else {
          iVar19 = iVar19 + -0x20;
          uVar13 = local_10 << ((byte)iVar19 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        local_c = uVar13;
      }
      local_24 = *(int *)(param_1 + 0x6a8);
      if (local_24 == -0x80) {
        return 0xffffffff;
      }
      if (local_24 != 0) {
        bVar11 = (byte)(0x20 - local_24);
        if ((int)(0x20 - local_24) <= iVar19) {
          iVar19 = iVar19 + -0x20 + local_24;
          if (iVar19 == 0) {
            *(uint *)(param_1 + 0x6a4) = uVar13 >> (bVar11 & 0x1f);
            local_c = local_10;
          }
          else {
            *(uint *)(param_1 + 0x6a4) =
                 (local_10 >> ((char)local_24 - (byte)iVar19 & 0x1f) | uVar13) >> (bVar11 & 0x1f);
            local_c = local_10 << ((byte)iVar19 & 0x1f);
          }
          goto LAB_0096916d;
        }
        iVar19 = iVar19 + local_24;
        *(uint *)(param_1 + 0x6a4) = uVar13 >> (bVar11 & 0x1f);
        bVar11 = (byte)*(undefined4 *)(param_1 + 0x6a8);
LAB_009692b9:
        local_c = uVar13 << (bVar11 & 0x1f);
      }
    }
    if (local_24 == 0) {
      iVar16 = 0;
    }
    else {
      iVar16 = *(int *)(param_1 + 0x6a4);
      iVar17 = 1 << ((char)local_24 - 1U & 0x1f);
      if (iVar16 < iVar17) {
        iVar16 = iVar16 + iVar17 * -2 + 1;
      }
    }
    piVar4 = (int *)(param_1 + 0x724 + iVar14 * 4);
    *piVar4 = *piVar4 + iVar16;
    local_8 = *(int *)(param_1 + 0x730) * *(int *)(param_1 + 0x724 + iVar14 * 4);
    pcVar9 = (char *)(param_1 + 0x734);
    local_14 = 0;
    if ((int)local_8 < -0x800) {
      local_8 = 0xfffff800;
    }
    else if (0x7ff < (int)local_8) {
      local_8 = 0x7ff;
    }
    *_Dst = (short)local_8;
    if (*(int *)(param_1 + 0x32c) != 1) {
LAB_0096c660:
      uVar13 = local_c >> 0x17;
      if (0x17 < iVar19) {
        uVar13 = uVar13 | local_10 >> (0x37U - (char)iVar19 & 0x1f);
      }
      if (0x1ff < uVar13) goto LAB_0096ee88;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&DAT_0096fce0)[uVar13]) {
      case 0:
        uVar13 = local_c >> 0xf;
        if (0xf < iVar19) {
          uVar13 = uVar13 | local_10 >> (0x2fU - (char)iVar19 & 0x1f);
        }
        local_14 = (uint)(char)(&DAT_026bc7e1)[uVar13 * 4];
        local_24 = (uint)(char)(&DAT_026bc7e2)[uVar13 * 4];
        if (local_24 != -0x80) {
          if (local_24 == -0x7f) {
            iVar14 = iVar19 + 6;
            if (iVar14 < 0x20) {
              local_c = local_c << 6;
            }
            else {
              iVar14 = iVar19 + -0x1a;
              local_c = local_10 << ((byte)iVar14 & 0x1f);
              local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
              puVar18 = puVar18 + 4;
            }
            if (iVar14 < 0x1a) {
              iVar14 = iVar14 + 6;
              local_24 = local_c << 6;
            }
            else {
              iVar14 = iVar14 + -0x1a;
              if (iVar14 != 0) {
                local_c = local_10 >> (6 - (byte)iVar14 & 0x1f) | local_c;
                local_10 = local_10 << ((byte)iVar14 & 0x1f);
              }
              uVar6 = *puVar18;
              puVar1 = puVar18 + 1;
              puVar2 = puVar18 + 2;
              puVar3 = puVar18 + 3;
              puVar18 = puVar18 + 4;
              local_24 = local_10;
              local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
            }
            local_14 = local_c >> 0x1a;
            if (iVar14 < 0x14) {
              iVar19 = iVar14 + 0xc;
              local_c = local_24 << 0xc;
            }
            else {
              iVar19 = iVar14 + -0x14;
              if (iVar19 == 0) {
                local_c = local_10;
              }
              else {
                local_24 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | local_24;
                local_c = local_10 << ((byte)iVar19 & 0x1f);
              }
              local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
              puVar18 = puVar18 + 4;
            }
            local_24 = (int)local_24 >> 0x14;
          }
          else {
            if (local_24 == 0) goto LAB_0096f528;
            iVar19 = iVar19 + (char)(&DAT_026bc7e0)[uVar13 * 4];
            if (iVar19 < 0x20) {
              local_c = local_c << ((&DAT_026bc7e0)[uVar13 * 4] & 0x1f);
            }
            else {
              iVar19 = iVar19 + -0x20;
              local_c = local_10 << ((byte)iVar19 & 0x1f);
              local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
              puVar18 = puVar18 + 4;
            }
          }
          pcVar9 = pcVar9 + local_14 + 1;
          if ((int)local_24 < 0) {
            if ((char *)(param_1 + 0x773) < pcVar9) {
              return 0xffffffff;
            }
            local_14 = (uint)*pcVar9;
            iVar16 = *(byte *)(local_14 + 0xa80 + param_1) * local_24;
            goto LAB_0096ec75;
          }
          if ((char *)(param_1 + 0x773) < pcVar9) {
            return 0xffffffff;
          }
          local_14 = (uint)*pcVar9;
          iVar16 = *(byte *)(local_14 + 0xa80 + param_1) * local_24;
          goto LAB_0096e7e2;
        }
        goto LAB_0096f528;
      case 1:
        iVar14 = iVar19 + 6;
        if (iVar14 < 0x20) {
          local_c = local_c << 6;
        }
        else {
          iVar14 = iVar19 + -0x1a;
          local_c = local_10 << ((byte)iVar14 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        if (iVar14 < 0x1a) {
          iVar14 = iVar14 + 6;
          uVar13 = local_c << 6;
        }
        else {
          iVar14 = iVar14 + -0x1a;
          if (iVar14 != 0) {
            local_c = local_10 >> (6 - (byte)iVar14 & 0x1f) | local_c;
            local_10 = local_10 << ((byte)iVar14 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          uVar13 = local_10;
          local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        }
        local_24 = local_c >> 0x1a;
        if (iVar14 < 0x14) {
          iVar19 = iVar14 + 0xc;
          local_c = uVar13 << 0xc;
        }
        else {
          iVar19 = iVar14 + -0x14;
          if (iVar19 == 0) {
            local_c = local_10;
          }
          else {
            uVar13 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar13;
            local_c = local_10 << ((byte)iVar19 & 0x1f);
          }
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        iVar16 = (int)uVar13 >> 0x14;
        pcVar9 = pcVar9 + local_24 + 1;
        if (-1 < iVar16) {
          if ((char *)(param_1 + 0x773) < pcVar9) {
            return 0xffffffff;
          }
          local_14 = (uint)*pcVar9;
          iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
          goto LAB_0096e7e2;
        }
        if ((char *)(param_1 + 0x773) < pcVar9) {
          return 0xffffffff;
        }
        goto LAB_0096ec67;
      case 2:
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cc41;
      case 3:
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cbab;
      case 4:
        pcVar9 = pcVar9 + 10;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cc3d;
      case 5:
        pcVar9 = pcVar9 + 10;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cba7;
      case 6:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
        goto LAB_0096cc41;
      case 7:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
        goto LAB_0096cbab;
      case 8:
        pcVar9 = pcVar9 + 9;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cc3d;
      case 9:
        pcVar9 = pcVar9 + 9;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cba7;
      case 10:
        pcVar9 = pcVar9 + 8;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cb2b;
      case 0xb:
        goto switchD_0096c694_caseD_b;
      case 0xc:
        pcVar9 = pcVar9 + 8;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096ca95;
      case 0xd:
        pcVar9 = pcVar9 + 8;
        goto LAB_0096f421;
      case 0xe:
        pcVar9 = pcVar9 + 7;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cb2b;
      case 0xf:
        pcVar9 = pcVar9 + 7;
        goto LAB_0096f470;
      case 0x10:
        pcVar9 = pcVar9 + 7;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096ca95;
      case 0x11:
        pcVar9 = pcVar9 + 7;
        goto LAB_0096f421;
      case 0x12:
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cb2f;
      case 0x13:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096f490;
      case 0x14:
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096ca99;
      case 0x15:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096f441;
      case 0x16:
        pcVar9 = pcVar9 + 6;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096cb2b;
      case 0x17:
        pcVar9 = pcVar9 + 6;
        goto LAB_0096f470;
      case 0x18:
        pcVar9 = pcVar9 + 6;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096ca95;
      case 0x19:
        pcVar9 = pcVar9 + 6;
LAB_0096f421:
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
        goto LAB_0096f441;
      case 0x1a:
        pcVar9 = pcVar9 + 0xe;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c835;
      case 0x1b:
        pcVar9 = pcVar9 + 0xe;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c732;
      case 0x1c:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 6;
        goto LAB_0096c839;
      case 0x1d:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 6;
        goto LAB_0096c736;
      case 0x1e:
        pcVar9 = pcVar9 + 0xd;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c835;
      case 0x1f:
        pcVar9 = pcVar9 + 0xd;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c732;
      case 0x20:
        pcVar9 = pcVar9 + 0xc;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c835;
      case 0x21:
        pcVar9 = pcVar9 + 0xc;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c732;
      case 0x22:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c839;
      case 0x23:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c736;
      case 0x24:
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c839;
      case 0x25:
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c736;
      case 0x26:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
        goto LAB_0096c839;
      case 0x27:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
        goto LAB_0096c736;
      case 0x28:
        pcVar9 = pcVar9 + 0xb;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c835;
      case 0x29:
        pcVar9 = pcVar9 + 0xb;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c732;
      case 0x2a:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096ca1d;
      case 0x2b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c580;
      case 0x2c:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c9a6;
      case 0x2d:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15 * 3) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        goto LAB_0096c70b;
      case 0x2e:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c8b3;
      case 0x2f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c503;
      case 0x30:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c7fc;
      case 0x31:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        iVar16 = (uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c6f9;
      case 0x32:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096ca19;
      case 0x33:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 5) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[5];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
        goto LAB_0096c580;
      case 0x34:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
        goto LAB_0096c9a2;
      case 0x35:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        goto LAB_0096c70b;
      case 0x36:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c8af;
      case 0x37:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 5) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[5];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
        goto LAB_0096c503;
      case 0x38:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
        goto LAB_0096c7f8;
      case 0x39:
        pcVar9 = pcVar9 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
        goto LAB_0096c6f5;
      case 0x3a:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096ca19;
      case 0x3b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 4) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[4];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
        goto LAB_0096c580;
      case 0x3c:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
        goto LAB_0096c9a2;
      case 0x3d:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
        goto LAB_0096ded8;
      case 0x3e:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
        goto LAB_0096c8af;
      case 0x3f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 4) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[4];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
        goto LAB_0096c503;
      case 0x40:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
        goto LAB_0096c7f8;
      case 0x41:
        pcVar9 = pcVar9 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
        goto LAB_0096c6f5;
      case 0x42:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096da82;
      case 0x43:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar14 < 0x800) goto LAB_0096db8c;
        uVar12 = 0x7ff;
        local_8 = local_8 + 0x7ff;
        pcVar9 = pcVar9 + 3;
        break;
      case 0x44:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar10;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar16 < 0x800) goto LAB_0096db4e;
        uVar12 = 0x7ff;
        local_8 = local_8 + 0x7ff;
        pcVar9 = pcVar9 + 3;
        goto LAB_0096c70f;
      case 0x45:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096f2ce;
      case 0x46:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar14 < 0x800) goto LAB_0096db12;
        uVar12 = 0x7ff;
        local_8 = local_8 + 0x7ff;
        pcVar9 = pcVar9 + 2;
        goto LAB_0096cc1a;
      case 0x47:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar14 < 0x800) goto LAB_0096dad6;
        uVar12 = 0x7ff;
        local_8 = local_8 + 0x7ff;
        pcVar9 = pcVar9 + 2;
        goto LAB_0096cb84;
      case 0x48:
        pcVar9 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096da6d;
      case 0x49:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar14 < 0x800) goto LAB_0096da3d;
        uVar12 = 0xf801;
        local_8 = local_8 - 0x7ff;
        pcVar9 = pcVar9 + 3;
        break;
      case 0x4a:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar10;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar16 < 0x800) goto LAB_0096d9fd;
        uVar12 = 0xf801;
        local_8 = local_8 - 0x7ff;
        pcVar9 = pcVar9 + 3;
        goto LAB_0096c70f;
      case 0x4b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096f27f;
      case 0x4c:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (iVar14 < 0x800) goto LAB_0096d9bf;
        uVar12 = 0xf801;
        local_8 = local_8 - 0x7ff;
        pcVar9 = pcVar9 + 2;
        goto LAB_0096cc1a;
      case 0x4d:
        pcVar10 = pcVar9 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (0x7ff < iVar14) {
          uVar12 = 0xf801;
          local_8 = local_8 - 0x7ff;
          pcVar9 = pcVar9 + 2;
          goto LAB_0096cb84;
        }
        goto LAB_0096d981;
      case 0x4e:
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096da82;
      case 0x4f:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096db8c:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar10 + 2;
        break;
      case 0x50:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar10;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
LAB_0096db4e:
        uVar12 = (undefined2)iVar16;
        local_8 = local_8 + iVar16;
        pcVar9 = pcVar10 + 2;
        goto LAB_0096c70f;
      case 0x51:
        pcVar9 = pcVar9 + 3;
        goto LAB_0096f2ae;
      case 0x52:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096db12:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar10 + 1;
        goto LAB_0096cc1a;
      case 0x53:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096dad6:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar10 + 1;
        goto LAB_0096cb84;
      case 0x54:
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
LAB_0096da6d:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096da82:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 5;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c75d;
        local_c = local_c << 5;
        goto LAB_0096c660;
      case 0x55:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096da3d:
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar10 + 2;
        break;
      case 0x56:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar10;
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
LAB_0096d9fd:
        uVar12 = (undefined2)-iVar16;
        local_8 = local_8 + -iVar16;
        pcVar9 = pcVar10 + 2;
        goto LAB_0096c70f;
      case 0x57:
        pcVar9 = pcVar9 + 3;
        goto LAB_0096f25f;
      case 0x58:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096d9bf:
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar10 + 1;
        goto LAB_0096cc1a;
      case 0x59:
        pcVar10 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar10) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar10;
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096d981:
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar10 + 1;
        goto LAB_0096cb84;
      case 0x5a:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096d6b0;
      case 0x5b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c839;
      case 0x5c:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c736;
      case 0x5d:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 5;
        break;
      case 0x5e:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[2];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        uVar12 = (undefined2)iVar16;
        local_8 = local_8 + iVar16;
        pcVar9 = pcVar9 + 5;
        goto LAB_0096c70f;
      case 0x5f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 4;
        goto LAB_0096cc1a;
      case 0x60:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          uVar12 = 0x7ff;
          local_8 = local_8 + 0x7ff;
          pcVar9 = pcVar9 + 4;
          goto LAB_0096cb84;
        }
        goto LAB_0096d4df;
      case 0x61:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096f18e;
      case 0x62:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        goto LAB_0096cb08;
      case 99:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        goto LAB_0096ef32;
      case 100:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        goto LAB_0096ca72;
      case 0x65:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ee2e;
      case 0x66:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096d6b0:
        pcVar9 = pcVar9 + 2;
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 4;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c75d;
        local_c = local_c << 4;
        goto LAB_0096c660;
      case 0x67:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c839;
      case 0x68:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        pcVar9 = pcVar9 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096c736;
      case 0x69:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar9 + 5;
        break;
      case 0x6a:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[2];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar16;
        local_8 = local_8 + -iVar16;
        pcVar9 = pcVar9 + 5;
        goto LAB_0096c70f;
      case 0x6b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar9 + 4;
        goto LAB_0096cc1a;
      case 0x6c:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096d4df:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 4;
        goto LAB_0096cb84;
      case 0x6d:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096f18e:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 6;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c52a;
        local_c = local_c << 6;
        goto LAB_0096ee88;
      case 0x6e:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        goto LAB_0096cb08;
      case 0x6f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        goto LAB_0096ef32;
      case 0x70:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        goto LAB_0096ca72;
      case 0x71:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096ee2e;
      case 0x72:
        iVar19 = iVar19 + 2;
        if (0x1f < iVar19) goto LAB_0096c52a;
        local_c = local_c * 4;
        goto LAB_0096ee88;
      case 0x73:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cf38;
      case 0x74:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar17 = iVar19 + 9;
        _Dst[iVar16] = (short)iVar14;
        if (iVar17 < 0x20) {
          uVar13 = local_c << 9;
        }
        else {
          iVar17 = iVar19 + -0x17;
          uVar13 = local_10 << ((byte)iVar17 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        if (iVar17 < 0x1a) {
          iVar17 = iVar17 + 6;
          uVar8 = uVar13 << 6;
        }
        else {
          iVar17 = iVar17 + -0x1a;
          if (iVar17 != 0) {
            uVar13 = local_10 >> (6 - (byte)iVar17 & 0x1f) | uVar13;
            local_10 = local_10 << ((byte)iVar17 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          uVar8 = local_10;
          local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        }
        if (iVar17 < 0x14) {
          iVar19 = iVar17 + 0xc;
          local_c = uVar8 << 0xc;
          uVar7 = local_10;
        }
        else {
          iVar19 = iVar17 + -0x14;
          if (iVar19 == 0) {
            local_c = local_10;
          }
          else {
            uVar8 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar8;
            local_c = local_10 << ((byte)iVar19 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        }
        goto joined_r0x0096e98a;
      case 0x75:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cecf;
      case 0x76:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ce69;
      case 0x77:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 6;
        break;
      case 0x78:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[1];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        uVar12 = (undefined2)iVar16;
        local_8 = local_8 + iVar16;
        pcVar9 = pcVar9 + 6;
        goto LAB_0096c70f;
      case 0x79:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 5;
        break;
      case 0x7a:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[1];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (iVar16 < 0x800) goto LAB_0096cd71;
        uVar12 = 0x7ff;
        local_8 = local_8 + 0x7ff;
        pcVar9 = pcVar9 + 5;
        goto LAB_0096c70f;
      case 0x7b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cc41;
      case 0x7c:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cbab;
      case 0x7d:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cc14;
      case 0x7e:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cb7e;
      case 0x7f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cb02;
      case 0x80:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ef2c;
      case 0x81:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ca6c;
      case 0x82:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ee2e;
      case 0x83:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096edda;
      case 0x84:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096c9f2;
      case 0x85:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ed11;
      case 0x86:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096c97b;
      case 0x87:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
        goto LAB_0096ded8;
      case 0x88:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096c888;
      case 0x89:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ecd5;
      case 0x8a:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096c7d1;
      case 0x8b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096c6ce;
      case 0x8c:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096cf38:
        pcVar9 = pcVar9 + 1;
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 3;
        _Dst[local_14] = (short)iVar14;
        if (iVar19 < 0x20) goto code_r0x0096cf4e;
        goto LAB_0096c75d;
      case 0x8d:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        iVar17 = iVar19 + 9;
        _Dst[iVar16] = (short)iVar14;
        if (iVar17 < 0x20) {
          uVar13 = local_c << 9;
        }
        else {
          iVar17 = iVar19 + -0x17;
          uVar13 = local_10 << ((byte)iVar17 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        if (iVar17 < 0x1a) {
          iVar17 = iVar17 + 6;
          uVar8 = uVar13 << 6;
        }
        else {
          iVar17 = iVar17 + -0x1a;
          if (iVar17 != 0) {
            uVar13 = local_10 >> (6 - (byte)iVar17 & 0x1f) | uVar13;
            local_10 = local_10 << ((byte)iVar17 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          uVar8 = local_10;
          local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        }
        if (iVar17 < 0x14) {
          iVar19 = iVar17 + 0xc;
          local_c = uVar8 << 0xc;
          uVar7 = local_10;
        }
        else {
          iVar19 = iVar17 + -0x14;
          if (iVar19 != 0) {
            uVar8 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar8;
            local_10 = local_10 << ((byte)iVar19 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
          local_c = local_10;
        }
joined_r0x0096e98a:
        local_10 = uVar7;
        iVar16 = (int)uVar8 >> 0x14;
        pcVar9 = pcVar9 + (uVar13 >> 0x1a) + 2;
        local_8 = local_8 + iVar14;
        if (iVar16 < 0) {
          if ((char *)(param_1 + 0x773) < pcVar9) {
            return 0xffffffff;
          }
LAB_0096ec67:
          local_14 = (uint)*pcVar9;
          iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
LAB_0096ec75:
          iVar14 = -(iVar16 * iVar15) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          iVar14 = -iVar14;
        }
        else {
          if ((char *)(param_1 + 0x773) < pcVar9) {
            return 0xffffffff;
          }
          local_14 = (uint)*pcVar9;
          iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
LAB_0096e7e2:
          iVar14 = iVar16 * iVar15 >> 4;
          if (0x7ff < iVar14) {
            local_8 = local_8 + 0x7ff;
            _Dst[local_14] = 0x7ff;
            goto LAB_0096c660;
          }
        }
        local_8 = local_8 + iVar14;
        _Dst[local_14] = (short)iVar14;
        goto LAB_0096c660;
      case 0x8e:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096cecf:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c839;
      case 0x8f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ce69:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
        goto LAB_0096c736;
      case 0x90:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar9 + 6;
        break;
      case 0x91:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[1];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar16;
        local_8 = local_8 + -iVar16;
        pcVar9 = pcVar9 + 6;
        goto LAB_0096c70f;
      case 0x92:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        uVar12 = (undefined2)-iVar14;
        local_8 = local_8 + -iVar14;
        pcVar9 = pcVar9 + 5;
        break;
      case 0x93:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar9[1];
        iVar16 = (int)((uint)*(byte *)(iVar14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        iVar16 = -iVar16;
LAB_0096cd71:
        uVar12 = (undefined2)iVar16;
        local_8 = local_8 + iVar16;
        pcVar9 = pcVar9 + 5;
        goto LAB_0096c70f;
      case 0x94:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096cbc0;
      case 0x95:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
        goto LAB_0096cbab;
      case 0x96:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096cc14:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 4;
LAB_0096cc1a:
        _Dst[iVar16] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096cc3d:
        iVar14 = uVar13 * iVar15;
LAB_0096cc41:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096cbc0:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 8;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c75d;
        local_c = local_c << 8;
        goto LAB_0096c660;
      case 0x97:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096cb7e:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 4;
LAB_0096cb84:
        _Dst[iVar16] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096cba7:
        iVar14 = uVar13 * iVar15;
LAB_0096cbab:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096cbc0;
      case 0x98:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096cb02:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
LAB_0096cb08:
        pcVar9 = pcVar9 + 3;
        _Dst[iVar16] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096cb2b:
        iVar14 = uVar13 * iVar15;
LAB_0096cb2f:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096caae:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 7;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c75d;
        local_c = local_c << 7;
        goto LAB_0096c660;
      case 0x99:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ef2c:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
LAB_0096ef32:
        _Dst[iVar16] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9 + 3) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[3];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ee69;
      case 0x9a:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ca6c:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
LAB_0096ca72:
        pcVar9 = pcVar9 + 3;
        _Dst[iVar16] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096ca95:
        iVar14 = uVar13 * iVar15;
LAB_0096ca99:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096caae;
      case 0x9b:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ee2e:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        if ((char *)(param_1 + 0x773U) < pcVar9 + 3) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[3];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ee69:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 9;
        _Dst[local_14] = (short)iVar14;
        if (iVar19 < 0x20) goto LAB_0096ee82;
        goto LAB_0096c52a;
      case 0x9c:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096edda:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 5;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c52a;
        local_c = local_c << 5;
        goto LAB_0096ee88;
      case 0x9d:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096c9f2:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096ca19:
        iVar14 = uVar13 * iVar15;
LAB_0096ca1d:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096c8c8:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 6;
        _Dst[local_14] = (short)iVar14;
        if (0x1f < iVar19) goto LAB_0096c75d;
        local_c = local_c << 6;
        goto LAB_0096c660;
      case 0x9e:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        goto LAB_0096ed11;
      case 0x9f:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096c97b:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
LAB_0096c9a2:
        iVar14 = uVar13 * iVar15;
LAB_0096c9a6:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
LAB_0096c80e:
        uVar12 = (undefined2)iVar14;
        local_8 = local_8 + iVar14;
        pcVar9 = pcVar9 + 1;
        break;
      case 0xa0:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = local_8 + -iVar14;
        _Dst[iVar16] = (short)-iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
LAB_0096ded8:
        iVar16 = (int)(uVar13 * iVar15) >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        goto LAB_0096c70b;
      case 0xa1:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096c888:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096c8af:
        iVar14 = uVar13 * iVar15;
LAB_0096c8b3:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096c8c8;
      case 0xa2:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ecd5:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
          return 0xffffffff;
        }
        local_14 = (uint)pcVar9[2];
        iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096ed11:
        local_8 = local_8 + iVar14;
        iVar19 = iVar19 + 8;
        _Dst[local_14] = (short)iVar14;
        if (iVar19 < 0x20) goto LAB_0096ed2a;
        goto LAB_0096c52a;
      case 0xa3:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096c7d1:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar16 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar16 + 0xa80 + param_1);
LAB_0096c7f8:
        iVar14 = uVar13 * iVar15;
LAB_0096c7fc:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096c80e;
      case 0xa4:
        if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
          return 0xffffffff;
        }
        iVar16 = (int)pcVar9[1];
        iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
LAB_0096c6ce:
        local_8 = local_8 + iVar14;
        _Dst[iVar16] = (short)iVar14;
        pcVar9 = pcVar9 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar9;
        uVar13 = (uint)*(byte *)(iVar14 + 0xa80 + param_1);
LAB_0096c6f5:
        iVar16 = uVar13 * iVar15;
LAB_0096c6f9:
        iVar16 = iVar16 >> 4;
        if (0x7ff < iVar16) {
          iVar16 = 0x7ff;
        }
        iVar16 = -iVar16;
LAB_0096c70b:
        uVar12 = (undefined2)iVar16;
        local_8 = local_8 + iVar16;
        pcVar9 = pcVar9 + 1;
LAB_0096c70f:
        _Dst[iVar14] = uVar12;
        if ((char *)(param_1 + 0x773U) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096c732:
        iVar14 = uVar13 * iVar15;
LAB_0096c736:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
        goto LAB_0096c74b;
      }
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_0096c835:
      iVar14 = uVar13 * iVar15;
LAB_0096c839:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_0096c74b:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 9;
      _Dst[local_14] = (short)iVar14;
      if (iVar19 < 0x20) {
        local_c = local_c << 9;
      }
      else {
LAB_0096c75d:
        iVar19 = iVar19 + -0x20;
        local_c = local_10 << ((byte)iVar19 & 0x1f);
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
      goto LAB_0096c660;
    }
LAB_00969350:
    uVar13 = local_c >> 0x17;
    if (0x17 < iVar19) {
      uVar13 = uVar13 | local_10 >> (0x37U - (char)iVar19 & 0x1f);
    }
    if (0x1ff < uVar13) goto LAB_0096ee88;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_0096f84c)[uVar13]) {
    case 0:
      uVar13 = local_c >> 0xf;
      if (0xf < iVar19) {
        uVar13 = uVar13 | local_10 >> (0x2fU - (char)iVar19 & 0x1f);
      }
      local_14 = (uint)(char)(&DAT_027be181)[uVar13 * 4];
      local_24 = (uint)(char)(&DAT_027be182)[uVar13 * 4];
      if (local_24 == -0x80) {
LAB_0096f528:
        *(undefined4 *)(param_1 + 0xb80) = 1;
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
        return 0xffffffff;
      }
      if (local_24 == -0x7f) {
        iVar14 = iVar19 + 6;
        if (iVar14 < 0x20) {
          local_c = local_c << 6;
        }
        else {
          iVar14 = iVar19 + -0x1a;
          local_c = local_10 << ((byte)iVar14 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        if (iVar14 < 0x1a) {
          iVar14 = iVar14 + 6;
          local_24 = local_c << 6;
        }
        else {
          iVar14 = iVar14 + -0x1a;
          if (iVar14 != 0) {
            local_c = local_10 >> (6 - (byte)iVar14 & 0x1f) | local_c;
            local_10 = local_10 << ((byte)iVar14 & 0x1f);
          }
          uVar6 = *puVar18;
          puVar1 = puVar18 + 1;
          puVar2 = puVar18 + 2;
          puVar3 = puVar18 + 3;
          puVar18 = puVar18 + 4;
          local_24 = local_10;
          local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        }
        local_14 = local_c >> 0x1a;
        if (iVar14 < 0x14) {
          iVar19 = iVar14 + 0xc;
          local_c = local_24 << 0xc;
        }
        else {
          iVar19 = iVar14 + -0x14;
          if (iVar19 == 0) {
            local_c = local_10;
          }
          else {
            local_24 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | local_24;
            local_c = local_10 << ((byte)iVar19 & 0x1f);
          }
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
        local_24 = (int)local_24 >> 0x14;
      }
      else {
        if (local_24 == 0) goto LAB_0096f528;
        iVar19 = iVar19 + (char)(&DAT_027be180)[uVar13 * 4];
        if (iVar19 < 0x20) {
          local_c = local_c << ((&DAT_027be180)[uVar13 * 4] & 0x1f);
        }
        else {
          iVar19 = iVar19 + -0x20;
          local_c = local_10 << ((byte)iVar19 & 0x1f);
          local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
          puVar18 = puVar18 + 4;
        }
      }
      pcVar9 = pcVar9 + local_14 + 1;
      if ((int)local_24 < 0) {
        if ((char *)(param_1 + 0x773) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar16 = *(byte *)(local_14 + 0xa80 + param_1) * local_24;
        goto LAB_0096c4b3;
      }
      if ((char *)(param_1 + 0x773) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar16 = *(byte *)(local_14 + 0xa80 + param_1) * local_24;
      goto LAB_0096c020;
    case 1:
      iVar14 = iVar19 + 6;
      if (iVar14 < 0x20) {
        local_c = local_c << 6;
      }
      else {
        iVar14 = iVar19 + -0x1a;
        local_c = local_10 << ((byte)iVar14 & 0x1f);
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
      if (iVar14 < 0x1a) {
        iVar14 = iVar14 + 6;
        uVar13 = local_c << 6;
      }
      else {
        iVar14 = iVar14 + -0x1a;
        if (iVar14 != 0) {
          local_c = local_10 >> (6 - (byte)iVar14 & 0x1f) | local_c;
          local_10 = local_10 << ((byte)iVar14 & 0x1f);
        }
        uVar6 = *puVar18;
        puVar1 = puVar18 + 1;
        puVar2 = puVar18 + 2;
        puVar3 = puVar18 + 3;
        puVar18 = puVar18 + 4;
        uVar13 = local_10;
        local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
      }
      local_24 = local_c >> 0x1a;
      if (iVar14 < 0x14) {
        iVar19 = iVar14 + 0xc;
        local_c = uVar13 << 0xc;
      }
      else {
        iVar19 = iVar14 + -0x14;
        if (iVar19 == 0) {
          local_c = local_10;
        }
        else {
          uVar13 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar13;
          local_c = local_10 << ((byte)iVar19 & 0x1f);
        }
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
      iVar16 = (int)uVar13 >> 0x14;
      pcVar9 = pcVar9 + local_24 + 1;
      if (-1 < iVar16) {
        if ((char *)(param_1 + 0x773) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
        goto LAB_0096c020;
      }
      if ((char *)(param_1 + 0x773) < pcVar9) {
        return 0xffffffff;
      }
      goto LAB_0096c4a5;
    case 2:
      pcVar9 = pcVar9 + 8;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969766;
    case 3:
      pcVar9 = pcVar9 + 8;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_009696a1;
    case 4:
      pcVar9 = pcVar9 + 9;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969766;
    case 5:
      pcVar9 = pcVar9 + 9;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_009696a1;
    case 6:
      pcVar9 = pcVar9 + 7;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969766;
    case 7:
      pcVar9 = pcVar9 + 7;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_009696a1;
    case 8:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969764;
    case 9:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_009696a1;
    case 10:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 7;
      goto LAB_00969d21;
    case 0xb:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 7;
      goto LAB_00969c88;
    case 0xc:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 6;
      goto LAB_00969d21;
    case 0xd:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 6;
      goto LAB_00969c88;
    case 0xe:
      pcVar9 = pcVar9 + 5;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_00969d1d;
    case 0xf:
      pcVar9 = pcVar9 + 5;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_00969c84;
    case 0x10:
      pcVar9 = pcVar9 + 6;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_00969d1d;
    case 0x11:
      pcVar9 = pcVar9 + 6;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_00969c84;
    case 0x12:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
      goto LAB_00969533;
    case 0x13:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
      break;
    case 0x14:
      pcVar9 = pcVar9 + 0xc;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969533;
    case 0x15:
      pcVar9 = pcVar9 + 0xc;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      break;
    case 0x16:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xb;
      goto LAB_00969533;
    case 0x17:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xb;
      break;
    case 0x18:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
      goto LAB_00969531;
    case 0x19:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 10;
      break;
    case 0x1a:
      pcVar9 = pcVar9 + 0xe;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969533;
    case 0x1b:
      pcVar9 = pcVar9 + 0xe;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      break;
    case 0x1c:
      pcVar9 = pcVar9 + 0xd;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969533;
    case 0x1d:
      pcVar9 = pcVar9 + 0xd;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      break;
    case 0x1e:
      pcVar9 = pcVar9 + 4;
      goto LAB_00969511;
    case 0x1f:
      pcVar9 = pcVar9 + 4;
      goto LAB_009694e7;
    case 0x20:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969531;
    case 0x21:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
      break;
    case 0x22:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969b40;
    case 0x23:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699f0;
    case 0x24:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699b3;
    case 0x25:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969956;
    case 0x26:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009698f0;
    case 0x27:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096988a;
    case 0x28:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969b3e;
    case 0x29:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_009699f0;
    case 0x2a:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_009699b3;
    case 0x2b:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969956;
    case 0x2c:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_009698f0;
    case 0x2d:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_0096988a;
    case 0x2e:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      bVar11 = *(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_0096a601;
    case 0x2f:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699f0;
    case 0x30:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699b3;
    case 0x31:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969956;
    case 0x32:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009698f0;
    case 0x33:
      pcVar9 = pcVar9 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096988a;
    case 0x34:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_00969f13;
    case 0x35:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096a0fe;
    case 0x36:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096a0c2;
    case 0x37:
      goto switchD_00969384_caseD_37;
    case 0x38:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096a086;
    case 0x39:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096a04a;
    case 0x3a:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096a00e;
    case 0x3b:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_00969c5d;
    case 0x3c:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969f96;
    case 0x3d:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969f5a;
    case 0x3e:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969efe;
    case 0x3f:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969e97;
    case 0x40:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969e30;
    case 0x41:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[2];
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_0096c503;
    case 0x42:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969dc8;
    case 0x43:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969d60;
    case 0x44:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969ce4;
    case 0x45:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969c4b;
    case 0x46:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969be6;
    case 0x47:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_00969b7f;
    case 0x48:
      iVar19 = iVar19 + 4;
      if (0x1f < iVar19) goto LAB_0096c52a;
      local_c = local_c << 4;
      goto LAB_0096ee88;
    case 0x49:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096b1c8;
    case 0x4a:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969906;
    case 0x4b:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_009698a0;
    case 0x4c:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      goto LAB_0096f490;
    case 0x4d:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_00969eaf;
    case 0x4e:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_00969e48;
    case 0x4f:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_0096a885;
    case 0x50:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_0096a81e;
    case 0x51:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096b1c8:
      pcVar9 = pcVar9 + 1;
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 5;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_009693dc;
      local_c = local_c << 5;
      goto LAB_00969350;
    case 0x52:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969906;
    case 0x53:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_009698a0;
    case 0x54:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
LAB_0096f441:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_0096f452;
    case 0x55:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_00969eaf;
    case 0x56:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_00969e48;
    case 0x57:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_0096a885;
    case 0x58:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 2;
      goto LAB_0096a81e;
    case 0x59:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a95f;
    case 0x5a:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar17 = iVar19 + 9;
      _Dst[iVar16] = (short)iVar14;
      if (iVar17 < 0x20) {
        uVar13 = local_c << 9;
      }
      else {
        iVar17 = iVar19 + -0x17;
        uVar13 = local_10 << ((byte)iVar17 & 0x1f);
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
      if (iVar17 < 0x1a) {
        iVar17 = iVar17 + 6;
        uVar8 = uVar13 << 6;
      }
      else {
        iVar17 = iVar17 + -0x1a;
        if (iVar17 != 0) {
          uVar13 = local_10 >> (6 - (byte)iVar17 & 0x1f) | uVar13;
          local_10 = local_10 << ((byte)iVar17 & 0x1f);
        }
        uVar6 = *puVar18;
        puVar1 = puVar18 + 1;
        puVar2 = puVar18 + 2;
        puVar3 = puVar18 + 3;
        puVar18 = puVar18 + 4;
        uVar8 = local_10;
        local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
      }
      if (iVar17 < 0x14) {
        iVar19 = iVar17 + 0xc;
        local_c = uVar8 << 0xc;
        uVar7 = local_10;
      }
      else {
        iVar19 = iVar17 + -0x14;
        if (iVar19 == 0) {
          local_c = local_10;
        }
        else {
          uVar8 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar8;
          local_c = local_10 << ((byte)iVar19 & 0x1f);
        }
        uVar6 = *puVar18;
        puVar1 = puVar18 + 1;
        puVar2 = puVar18 + 2;
        puVar3 = puVar18 + 3;
        puVar18 = puVar18 + 4;
        uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
      }
      goto joined_r0x0096c1c8;
    case 0x5b:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 4;
      goto LAB_00969906;
    case 0x5c:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 4;
      goto LAB_009698a0;
    case 0x5d:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a87f;
    case 0x5e:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a818;
    case 0x5f:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 5;
      goto LAB_00969906;
    case 0x60:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 5;
      goto LAB_009698a0;
    case 0x61:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969cfa;
    case 0x62:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (iVar14 < 0x800) goto LAB_0096a720;
      uVar12 = 0x7ff;
      local_8 = local_8 + 0x7ff;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969c61;
    case 99:
      pcVar9 = pcVar9 + 1;
LAB_0096f2ae:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
LAB_0096f2ce:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096f290;
    case 100:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a6ba;
    case 0x65:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a654;
    case 0x66:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a5da;
    case 0x67:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699f0;
    case 0x68:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699b3;
    case 0x69:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a4b1;
    case 0x6a:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009698f0;
    case 0x6b:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096988a;
    case 0x6c:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969d21;
    case 0x6d:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969c88;
    case 0x6e:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969531;
    case 0x6f:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
      break;
    case 0x70:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a1ef;
    case 0x71:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096a189;
    case 0x72:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a95f:
      pcVar9 = pcVar9 + 1;
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 3;
      _Dst[local_14] = (short)iVar14;
      if (iVar19 < 0x20) goto code_r0x0096a975;
      goto LAB_009693dc;
    case 0x73:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      iVar17 = iVar19 + 9;
      _Dst[iVar16] = (short)iVar14;
      if (iVar17 < 0x20) {
        uVar13 = local_c << 9;
      }
      else {
        iVar17 = iVar19 + -0x17;
        uVar13 = local_10 << ((byte)iVar17 & 0x1f);
        local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
        puVar18 = puVar18 + 4;
      }
      if (iVar17 < 0x1a) {
        iVar17 = iVar17 + 6;
        uVar8 = uVar13 << 6;
      }
      else {
        iVar17 = iVar17 + -0x1a;
        if (iVar17 != 0) {
          uVar13 = local_10 >> (6 - (byte)iVar17 & 0x1f) | uVar13;
          local_10 = local_10 << ((byte)iVar17 & 0x1f);
        }
        uVar6 = *puVar18;
        puVar1 = puVar18 + 1;
        puVar2 = puVar18 + 2;
        puVar3 = puVar18 + 3;
        puVar18 = puVar18 + 4;
        uVar8 = local_10;
        local_10 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
      }
      if (iVar17 < 0x14) {
        iVar19 = iVar17 + 0xc;
        local_c = uVar8 << 0xc;
        uVar7 = local_10;
      }
      else {
        iVar19 = iVar17 + -0x14;
        if (iVar19 != 0) {
          uVar8 = local_10 >> (0xc - (byte)iVar19 & 0x1f) | uVar8;
          local_10 = local_10 << ((byte)iVar19 & 0x1f);
        }
        uVar6 = *puVar18;
        puVar1 = puVar18 + 1;
        puVar2 = puVar18 + 2;
        puVar3 = puVar18 + 3;
        puVar18 = puVar18 + 4;
        uVar7 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
        local_c = local_10;
      }
joined_r0x0096c1c8:
      local_10 = uVar7;
      iVar16 = (int)uVar8 >> 0x14;
      pcVar9 = pcVar9 + (uVar13 >> 0x1a) + 2;
      local_8 = local_8 + iVar14;
      if (iVar16 < 0) {
        if ((char *)(param_1 + 0x773) < pcVar9) {
          return 0xffffffff;
        }
LAB_0096c4a5:
        local_14 = (uint)*pcVar9;
        iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
LAB_0096c4b3:
        iVar14 = -(iVar16 * iVar15) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        iVar14 = -iVar14;
      }
      else {
        if ((char *)(param_1 + 0x773) < pcVar9) {
          return 0xffffffff;
        }
        local_14 = (uint)*pcVar9;
        iVar16 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar16;
LAB_0096c020:
        iVar14 = iVar16 * iVar15 >> 4;
        if (0x7ff < iVar14) {
          local_8 = local_8 + 0x7ff;
          _Dst[local_14] = 0x7ff;
          goto LAB_00969350;
        }
      }
      local_8 = local_8 + iVar14;
      _Dst[local_14] = (short)iVar14;
      goto LAB_00969350;
    case 0x74:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 4;
      goto LAB_00969906;
    case 0x75:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 4;
      goto LAB_009698a0;
    case 0x76:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a87f:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
LAB_0096a885:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      bVar11 = *(byte *)(local_14 + 0xa80 + param_1);
LAB_0096952d:
      iVar14 = (uint)bVar11 * iVar15;
      goto LAB_00969531;
    case 0x77:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a818:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
LAB_0096a81e:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      break;
    case 0x78:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 5;
      goto LAB_00969906;
    case 0x79:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 5;
      goto LAB_009698a0;
    case 0x7a:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      uVar12 = (undefined2)-iVar14;
      local_8 = local_8 + -iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969cfa;
    case 0x7b:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a720:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 3;
      goto LAB_00969c61;
    case 0x7c:
      pcVar9 = pcVar9 + 1;
LAB_0096f25f:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
LAB_0096f27f:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096f290:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 7;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_0096c52a;
      local_c = local_c << 7;
      goto LAB_0096ee88;
    case 0x7d:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a6ba:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      goto LAB_00969766;
    case 0x7e:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a654:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      goto LAB_009696a1;
    case 0x7f:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a5da:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      bVar11 = *(byte *)(local_14 + 0xa80 + param_1);
LAB_0096a601:
      iVar14 = (int)((uint)bVar11 * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096996b;
    case 0x80:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699f0;
    case 0x81:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009699b3;
    case 0x82:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a4b1:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969956;
    case 0x83:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_009698f0;
    case 0x84:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15;
      goto LAB_0096988a;
    case 0x85:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969d21;
    case 0x86:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969c88;
    case 0x87:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_00969531;
    case 0x88:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = local_8 + -iVar14;
      _Dst[iVar16] = (short)-iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
      break;
    case 0x89:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a1ef:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
      goto LAB_00969533;
    case 0x8a:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      iVar16 = (int)pcVar9[1];
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096a189:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
      break;
    case 0x8b:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_00969f13;
    case 0x8c:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096a0fe:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969ea9:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
LAB_00969eaf:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969766;
    case 0x8d:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096a0c2:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969e42:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 2;
LAB_00969e48:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_009696a1;
    case 0x8e:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_0096c580;
    case 0x8f:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096a086:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969dda:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      goto LAB_00969533;
    case 0x90:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096a04a:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969d72:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      break;
    case 0x91:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096a00e:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969cf6:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 1;
LAB_00969cfa:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_00969d1d:
      iVar14 = uVar13 * iVar15;
LAB_00969d21:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969c9d:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 7;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_009693dc;
      local_c = local_c << 7;
      goto LAB_00969350;
    case 0x92:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_00969c5d;
    case 0x93:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969f96:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969bf8:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969764;
    case 0x94:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969f5a:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969b91:
      local_8 = local_8 + iVar14;
      _Dst[iVar16] = (short)iVar14;
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      goto LAB_009696a1;
    case 0x95:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969efe:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_00969f13:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 4;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_009693dc;
      local_c = local_c << 4;
      goto LAB_00969350;
    case 0x96:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969e97:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969ea9;
    case 0x97:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969e30:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969e42;
    case 0x98:
      if ((char *)(param_1 + 0x773U) < pcVar9 + 1) {
        return 0xffffffff;
      }
      local_14 = (uint)pcVar9[1];
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
LAB_0096c503:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_0096c514;
    case 0x99:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969dc8:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969dda;
    case 0x9a:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969d60:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969d72;
    case 0x9b:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969ce4:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969cf6;
    case 0x9c:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969c4b:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_00969c5d:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 1;
LAB_00969c61:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      uVar13 = (uint)*(byte *)(local_14 + 0xa80 + param_1);
LAB_00969c84:
      iVar14 = uVar13 * iVar15;
LAB_00969c88:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969c9d;
    case 0x9d:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969be6:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969bf8;
    case 0x9e:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969b7f:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969b91;
    case 0x9f:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
LAB_00969b3e:
      iVar14 = iVar14 * 2;
LAB_00969b40:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096996b;
    case 0xa0:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 4;
      goto LAB_009699f0;
    case 0xa1:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 4;
      goto LAB_009699b3;
    case 0xa2:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
      goto LAB_00969956;
    case 0xa3:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 4;
      goto LAB_009698f0;
    case 0xa4:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 4;
      goto LAB_0096988a;
    case 0xa5:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_0096996b;
    case 0xa6:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 5;
LAB_009699f0:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_00969902:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 1;
LAB_00969906:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_00969533;
    case 0xa7:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 5;
LAB_009699b3:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
LAB_0096989c:
      uVar12 = (undefined2)iVar14;
      local_8 = local_8 + iVar14;
      pcVar9 = pcVar9 + 1;
LAB_009698a0:
      _Dst[iVar16] = uVar12;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      break;
    case 0xa8:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 5;
LAB_00969956:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_0096996b:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 6;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_009693dc;
      local_c = local_c << 6;
      goto LAB_00969350;
    case 0xa9:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 5;
LAB_009698f0:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_00969902;
    case 0xaa:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      iVar16 = (int)*pcVar9;
      iVar14 = (uint)*(byte *)(iVar16 + 0xa80 + param_1) * iVar15 * 5;
LAB_0096988a:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
      goto LAB_0096989c;
    case 0xab:
      pcVar9 = pcVar9 + 10;
      goto LAB_009697ad;
    case 0xac:
      pcVar9 = pcVar9 + 10;
      goto LAB_00969785;
    case 0xad:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009696b6;
    case 0xae:
      pcVar9 = pcVar9 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      goto LAB_009696a1;
    case 0xaf:
      pcVar9 = pcVar9 + 0xb;
LAB_009697ad:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009696b6;
    case 0xb0:
      pcVar9 = pcVar9 + 0xb;
LAB_00969785:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
      goto LAB_009696a1;
    case 0xb1:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 4;
LAB_00969764:
      iVar14 = iVar14 * 2;
LAB_00969766:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009696b6;
    case 0xb2:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 8;
      goto LAB_009696a1;
    case 0xb3:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 9) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009696b6;
    case 0xb4:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 9;
LAB_009696a1:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      iVar14 = -iVar14;
LAB_009696b6:
      local_8 = local_8 + iVar14;
      iVar19 = iVar19 + 8;
      _Dst[local_14] = (short)iVar14;
      if (0x1f < iVar19) goto LAB_009693dc;
      local_c = local_c << 8;
      goto LAB_00969350;
    case 0xb5:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 6;
LAB_00969531:
      iVar14 = iVar14 * 2;
LAB_00969533:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009693ca;
    case 0xb6:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xc;
      break;
    case 0xb7:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xd) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009693ca;
    case 0xb8:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xd;
      break;
    case 0xb9:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009693ca;
    case 0xba:
      pcVar9 = pcVar9 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 3;
      break;
    case 0xbb:
      pcVar9 = pcVar9 + 5;
LAB_00969511:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      bVar11 = *(byte *)(local_14 + 0xa80 + param_1);
      goto LAB_0096952d;
    case 0xbc:
      pcVar9 = pcVar9 + 5;
LAB_009694e7:
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 2;
      break;
    case 0xbd:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xe) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009693ca;
    case 0xbe:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xe;
      break;
    case 0xbf:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (int)((uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xf) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      goto LAB_009693ca;
    case 0xc0:
      pcVar9 = pcVar9 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar9) {
        return 0xffffffff;
      }
      local_14 = (uint)*pcVar9;
      iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15 * 0xf;
    }
    iVar14 = iVar14 >> 4;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    iVar14 = -iVar14;
LAB_009693ca:
    local_8 = local_8 + iVar14;
    iVar19 = iVar19 + 9;
    _Dst[local_14] = (short)iVar14;
    if (iVar19 < 0x20) {
      local_c = local_c << 9;
    }
    else {
LAB_009693dc:
      iVar19 = iVar19 + -0x20;
      local_c = local_10 << ((byte)iVar19 & 0x1f);
      local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
      puVar18 = puVar18 + 4;
    }
    goto LAB_00969350;
  }
  goto LAB_0096eec2;
code_r0x0096cf4e:
  local_c = local_c * 8;
  goto LAB_0096c660;
switchD_0096c694_caseD_b:
  pcVar9 = pcVar9 + 8;
LAB_0096f470:
  if ((char *)(param_1 + 0x773U) < pcVar9) {
    return 0xffffffff;
  }
  local_14 = (uint)*pcVar9;
  iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
LAB_0096f490:
  iVar14 = iVar14 >> 4;
  if (0x7ff < iVar14) {
    iVar14 = 0x7ff;
  }
LAB_0096f452:
  local_8 = local_8 + iVar14;
  iVar19 = iVar19 + 9;
  _Dst[local_14] = (short)iVar14;
  if (0x1f < iVar19) goto LAB_0096c52a;
LAB_0096ee82:
  local_c = local_c << 9;
  goto LAB_0096ee88;
code_r0x0096a975:
  local_c = local_c * 8;
  goto LAB_00969350;
switchD_00969384_caseD_37:
  if ((char *)(param_1 + 0x773U) < pcVar9 + 2) {
    return 0xffffffff;
  }
  local_14 = (uint)pcVar9[2];
  iVar14 = (uint)*(byte *)(local_14 + 0xa80 + param_1) * iVar15;
LAB_0096c580:
  iVar14 = iVar14 >> 4;
  if (0x7ff < iVar14) {
    iVar14 = 0x7ff;
  }
LAB_0096c514:
  local_8 = local_8 + iVar14;
  iVar19 = iVar19 + 8;
  _Dst[local_14] = (short)iVar14;
  if (iVar19 < 0x20) {
LAB_0096ed2a:
    local_c = local_c << 8;
  }
  else {
LAB_0096c52a:
    iVar19 = iVar19 + -0x20;
    local_c = local_10 << ((byte)iVar19 & 0x1f);
    local_10 = CONCAT31(CONCAT21(CONCAT11(*puVar18,puVar18[1]),puVar18[2]),puVar18[3]);
    puVar18 = puVar18 + 4;
  }
LAB_0096ee88:
  uVar13 = local_c;
  if ((local_8 & 1) == 0) {
    _Dst[0x3f] = (ushort)((_Dst[0x3f] & 1) == 0) * 2 + -1 + _Dst[0x3f];
    local_14 = 0x3f;
  }
  else if (local_14 == 0) {
    *(undefined1 *)(local_20 + 0xc48 + param_1) = 0;
    goto LAB_0096eec2;
  }
  *(char *)(local_20 + 0xc48 + param_1) = -(char)local_14;
LAB_0096eec2:
  local_20 = local_20 + 1;
  if (5 < local_20) {
    *(uint *)(param_1 + 0xc58) = uVar13;
    *(uint *)(param_1 + 0xc5c) = local_10;
    *(int *)(param_1 + 0xc54) = iVar19;
    *(undefined1 **)(param_1 + 0xc60) = puVar18;
    return 0;
  }
  goto LAB_00969030;
}

