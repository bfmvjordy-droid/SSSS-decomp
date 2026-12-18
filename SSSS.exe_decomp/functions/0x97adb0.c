// rea decompile_all
// name: FUN_0097adb0
// address: 0x97adb0
// body: available
// range: 0x97adb0-0x97e709 inclusive
// range: 0x97e710-0x98150f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0097adb0(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  ushort uVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  int local_24;
  uint local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = *(uint *)(param_1 + 0xc58);
  local_14 = *(uint *)(param_1 + 0xc5c);
  iVar13 = (int)*(char *)(param_1 + 0x774);
  iVar16 = *(int *)(param_1 + 0xc54);
  puVar15 = *(undefined1 **)(param_1 + 0xc60);
  uVar6 = 0;
  local_24 = 0;
LAB_0097adf0:
  if ((*(byte *)(param_1 + 0x71c) & (&DAT_0185eb58)[local_24]) != 0) {
    piVar4 = (int *)(param_1 + 0xccc + *(int *)(param_1 + 0x2e0) * 4);
    *piVar4 = *piVar4 + 1;
    uVar6 = uVar6 | *(ushort *)(&DAT_0185eb64 + local_24 * 2);
    puVar5 = (undefined4 *)(local_24 * 0x100 + 0xd80 + param_1);
    puVar17 = puVar5;
    for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
    iVar14 = *(int *)(&DAT_0185eb28 + local_24 * 4);
    if (iVar14 == 0) {
      uVar10 = local_c >> 0x17;
      if (0x17 < iVar16) {
        uVar10 = uVar10 | local_14 >> (0x37U - (char)iVar16 & 0x1f);
      }
      cVar7 = (&DAT_0273d801)[uVar10 * 2];
      *(int *)(param_1 + 0x6a0) = (int)cVar7;
      if (cVar7 == -0x80) {
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      }
      else {
        iVar16 = iVar16 + (char)(&DAT_0273d800)[uVar10 * 2];
        if (iVar16 < 0x20) {
          local_c = local_c << ((&DAT_0273d800)[uVar10 * 2] & 0x1f);
        }
        else {
          iVar16 = iVar16 + -0x20;
          local_c = local_14 << ((byte)iVar16 & 0x1f);
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
      }
      local_20 = *(int *)(param_1 + 0x6a0);
      if (local_20 == -0x80) {
        return 0xffffffff;
      }
      if (local_20 != 0) {
        bVar12 = (byte)(0x20 - local_20);
        if (iVar16 < (int)(0x20 - local_20)) {
          iVar16 = iVar16 + local_20;
          *(uint *)(param_1 + 0x6a4) = local_c >> (bVar12 & 0x1f);
          local_c = local_c << ((byte)*(undefined4 *)(param_1 + 0x6a0) & 0x1f);
        }
        else {
          iVar16 = iVar16 + -0x20 + local_20;
          if (iVar16 == 0) {
            uVar10 = local_c >> (bVar12 & 0x1f);
            local_c = local_14;
            *(uint *)(param_1 + 0x6a4) = uVar10;
          }
          else {
            *(uint *)(param_1 + 0x6a4) =
                 (local_14 >> ((char)local_20 - (byte)iVar16 & 0x1f) | local_c) >> (bVar12 & 0x1f);
            local_c = local_14 << ((byte)iVar16 & 0x1f);
          }
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
      }
    }
    else {
      uVar10 = local_c >> 0x16;
      if (0x16 < iVar16) {
        uVar10 = uVar10 | local_14 >> (0x36U - (char)iVar16 & 0x1f);
      }
      cVar7 = (&DAT_026bab21)[uVar10 * 2];
      *(int *)(param_1 + 0x6a8) = (int)cVar7;
      if (cVar7 == -0x80) {
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      }
      else {
        iVar16 = iVar16 + (char)(&DAT_026bab20)[uVar10 * 2];
        if (iVar16 < 0x20) {
          local_c = local_c << ((&DAT_026bab20)[uVar10 * 2] & 0x1f);
        }
        else {
          iVar16 = iVar16 + -0x20;
          local_c = local_14 << ((byte)iVar16 & 0x1f);
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
      }
      local_20 = *(int *)(param_1 + 0x6a8);
      if (local_20 == -0x80) {
        return 0xffffffff;
      }
      if (local_20 != 0) {
        bVar12 = (byte)(0x20 - local_20);
        if (iVar16 < (int)(0x20 - local_20)) {
          iVar16 = iVar16 + local_20;
          *(uint *)(param_1 + 0x6a4) = local_c >> (bVar12 & 0x1f);
          local_c = local_c << ((byte)*(undefined4 *)(param_1 + 0x6a8) & 0x1f);
        }
        else {
          iVar16 = iVar16 + -0x20 + local_20;
          if (iVar16 == 0) {
            uVar10 = local_c >> (bVar12 & 0x1f);
            local_c = local_14;
            *(uint *)(param_1 + 0x6a4) = uVar10;
          }
          else {
            *(uint *)(param_1 + 0x6a4) =
                 (local_14 >> ((char)local_20 - (byte)iVar16 & 0x1f) | local_c) >> (bVar12 & 0x1f);
            local_c = local_14 << ((byte)iVar16 & 0x1f);
          }
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
      }
    }
    iVar11 = 0;
    if (local_20 != 0) {
      iVar11 = *(int *)(param_1 + 0x6a4);
      iVar18 = 1 << ((char)local_20 - 1U & 0x1f);
      if (iVar11 < iVar18) {
        iVar11 = iVar11 + iVar18 * -2 + 1;
      }
    }
    piVar4 = (int *)(param_1 + 0x724 + iVar14 * 4);
    *piVar4 = *piVar4 + iVar11;
    local_8 = *(int *)(param_1 + 0x730) * *(int *)(param_1 + 0x724 + iVar14 * 4);
    local_20 = 0;
    if ((int)local_8 < -0x800) {
      local_8 = 0xfffff800;
    }
    else if (0x7ff < (int)local_8) {
      local_8 = 0x7ff;
    }
    puVar5[DAT_0283e320] = *(float *)(&DAT_0283e220 + DAT_0283e320 * 4) * (float)(int)local_8;
    pcVar21 = (char *)(param_1 + 0x734U);
    pcVar19 = (char *)(param_1 + 0x734U);
    local_10 = local_8;
    if (*(int *)(param_1 + 0x32c) != 1) {
      do {
        uVar10 = local_c >> 0x17;
        if (0x17 < iVar16) {
          uVar10 = uVar10 | local_14 >> (0x37U - (char)iVar16 & 0x1f);
        }
        if (0x1ff < uVar10) goto LAB_00981448;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch((&DAT_00981ca8)[uVar10]) {
        case 0:
          uVar10 = local_c >> 0xf;
          if (0xf < iVar16) {
            uVar10 = uVar10 | local_14 >> (0x2fU - (char)iVar16 & 0x1f);
          }
          local_20 = (uint)(char)(&DAT_026bc7e1)[uVar10 * 4];
          local_8 = (uint)(char)(&DAT_026bc7e2)[uVar10 * 4];
          if (local_8 != -0x80) {
            if (local_8 == -0x7f) {
              iVar14 = iVar16 + 6;
              if (iVar14 < 0x20) {
                local_c = local_c << 6;
              }
              else {
                iVar14 = iVar16 + -0x1a;
                local_c = local_14 << ((byte)iVar14 & 0x1f);
                local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
              if (iVar14 < 0x1a) {
                iVar14 = iVar14 + 6;
                uVar10 = local_14;
                uVar9 = local_c << 6;
                local_20 = local_c;
              }
              else {
                iVar14 = iVar14 + -0x1a;
                if (iVar14 != 0) {
                  local_c = local_14 >> (6 - (byte)iVar14 & 0x1f) | local_c;
                  local_14 = local_14 << ((byte)iVar14 & 0x1f);
                }
                puVar1 = puVar15 + 1;
                uVar8 = *puVar15;
                puVar2 = puVar15 + 2;
                puVar3 = puVar15 + 3;
                puVar15 = puVar15 + 4;
                uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
                uVar9 = local_14;
                local_20 = local_c;
              }
              local_c = uVar9;
              local_14 = uVar10;
              local_20 = local_20 >> 0x1a;
              if (iVar14 < 0x14) {
                iVar14 = iVar14 + 0xc;
                uVar10 = local_14;
                uVar9 = local_c << 0xc;
                local_8 = local_c;
              }
              else {
                iVar14 = iVar14 + -0x14;
                if (iVar14 != 0) {
                  local_c = local_14 >> (0xc - (byte)iVar14 & 0x1f) | local_c;
                  local_14 = local_14 << ((byte)iVar14 & 0x1f);
                }
                puVar1 = puVar15 + 1;
                uVar8 = *puVar15;
                puVar2 = puVar15 + 2;
                puVar3 = puVar15 + 3;
                puVar15 = puVar15 + 4;
                uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
                uVar9 = local_14;
                local_8 = local_c;
              }
              local_c = uVar9;
              local_14 = uVar10;
              local_8 = (int)local_8 >> 0x14;
            }
            else {
              if (local_8 == 0) goto LAB_009814f5;
              iVar14 = iVar16 + (char)(&DAT_026bc7e0)[uVar10 * 4];
              if (iVar14 < 0x20) {
                local_c = local_c << ((&DAT_026bc7e0)[uVar10 * 4] & 0x1f);
              }
              else {
                iVar14 = iVar14 + -0x20;
                local_c = local_14 << ((byte)iVar14 & 0x1f);
                local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            if ((int)local_8 < 0) goto LAB_00980cde;
            goto LAB_00980aad;
          }
          goto LAB_009814f5;
        case 1:
          iVar14 = iVar16 + 6;
          if (iVar14 < 0x20) {
            local_c = local_c << 6;
          }
          else {
            iVar14 = iVar16 + -0x1a;
            local_c = local_14 << ((byte)iVar14 & 0x1f);
            local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
          goto LAB_00980bfb;
        case 2:
          pcVar20 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
          goto LAB_00980855;
        case 3:
          pcVar20 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_00980787;
        case 4:
          pcVar20 = pcVar19 + 10;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
          goto LAB_00980857;
        case 5:
          pcVar20 = pcVar19 + 10;
          goto LAB_0098076a;
        case 6:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
LAB_00980855:
          iVar14 = iVar14 * 2;
LAB_00980857:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0098079e;
        case 7:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4;
          goto LAB_00980787;
        case 8:
          pcVar20 = pcVar19 + 9;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ed54;
        case 9:
          pcVar20 = pcVar19 + 9;
LAB_0098076a:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_00980787:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0098079e:
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ed54;
        case 10:
          pcVar20 = pcVar19 + 8;
          goto LAB_0098073b;
        case 0xb:
          goto switchD_0097e745_caseD_b;
        case 0xc:
          pcVar20 = pcVar19 + 8;
          goto LAB_00980625;
        case 0xd:
          pcVar19 = pcVar19 + 8;
          goto LAB_00980eca;
        case 0xe:
          pcVar20 = pcVar19 + 7;
LAB_0098073b:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_00980712:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980659;
        case 0xf:
          pcVar21 = pcVar19 + 7;
          goto LAB_009813b7;
        case 0x10:
          pcVar20 = pcVar19 + 7;
          goto LAB_00980625;
        case 0x11:
          pcVar19 = pcVar19 + 7;
          goto LAB_00980eca;
        case 0x12:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_00980712;
        case 0x13:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[2];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_009813d7;
        case 0x14:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_00980642;
        case 0x15:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[2];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097e566;
        case 0x16:
          pcVar20 = pcVar19 + 6;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ebed;
        case 0x17:
          pcVar21 = pcVar19 + 6;
          goto LAB_009813b7;
        case 0x18:
          pcVar20 = pcVar19 + 6;
LAB_00980625:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_00980642:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980659:
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097ebed:
          local_10 = local_10 + local_8;
joined_r0x0097eb40:
          iVar14 = iVar16 + 7;
          if (0x1f < iVar14) goto LAB_0097e6d4;
          iVar14 = iVar16 + 7;
          local_c = local_c << 7;
          goto LAB_0097e705;
        case 0x19:
          pcVar19 = pcVar19 + 6;
          goto LAB_00980eca;
        case 0x1a:
          pcVar20 = pcVar19 + 0xe;
          goto LAB_00980593;
        case 0x1b:
          pcVar20 = pcVar19 + 0xe;
          goto LAB_009803e4;
        case 0x1c:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 6;
          goto LAB_009804cf;
        case 0x1d:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 6;
          goto LAB_00980401;
        case 0x1e:
          pcVar20 = pcVar19 + 0xd;
          goto LAB_00980593;
        case 0x1f:
          pcVar20 = pcVar19 + 0xd;
          goto LAB_009803e4;
        case 0x20:
          pcVar20 = pcVar19 + 0xc;
LAB_00980593:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
          goto LAB_009804cf;
        case 0x21:
          pcVar20 = pcVar19 + 0xc;
          goto LAB_009803e4;
        case 0x22:
          pcVar20 = pcVar19 + 4;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_009804cf;
        case 0x23:
          pcVar20 = pcVar19 + 4;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_00980401;
        case 0x24:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_009804cf;
        case 0x25:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_00980401;
        case 0x26:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
LAB_009804cf:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_00980418:
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097e6c5;
        case 0x27:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
          goto LAB_00980401;
        case 0x28:
          pcVar20 = pcVar19 + 0xb;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097e6c5;
        case 0x29:
          pcVar20 = pcVar19 + 0xb;
LAB_009803e4:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_00980401:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_00980418;
        case 0x2a:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_009802df;
        case 0x2b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e605;
        case 0x2c:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e9b2;
        case 0x2d:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097f29a;
        case 0x2e:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_00980200;
        case 0x2f:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e468;
        case 0x30:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097f166;
        case 0x31:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e7b9;
        case 0x32:
          pcVar20 = pcVar19 + 5;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_009802df:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_00980217:
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097ea86:
          local_10 = local_10 + local_8;
          goto joined_r0x0097e902;
        case 0x33:
          pcVar21 = pcVar19 + 5;
          goto LAB_0097e5e5;
        case 0x34:
          pcVar21 = pcVar19 + 5;
          goto LAB_0097e995;
        case 0x35:
          pcVar20 = pcVar19 + 5;
          goto LAB_0097f27d;
        case 0x36:
          pcVar20 = pcVar19 + 5;
          goto LAB_009801e3;
        case 0x37:
          pcVar21 = pcVar19 + 5;
          goto LAB_00980d8e;
        case 0x38:
          pcVar21 = pcVar19 + 5;
          goto LAB_0097f149;
        case 0x39:
          pcVar20 = pcVar19 + 5;
          goto LAB_0097e79c;
        case 0x3a:
          pcVar20 = pcVar19 + 4;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ea86;
        case 0x3b:
          pcVar21 = pcVar19 + 4;
          goto LAB_0097e5e5;
        case 0x3c:
          pcVar21 = pcVar19 + 4;
          goto LAB_0097e995;
        case 0x3d:
          pcVar20 = pcVar19 + 4;
          goto LAB_0097f27d;
        case 0x3e:
          pcVar20 = pcVar19 + 4;
LAB_009801e3:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_00980200:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_00980217;
        case 0x3f:
          pcVar21 = pcVar19 + 4;
          goto LAB_00980d8e;
        case 0x40:
          pcVar21 = pcVar19 + 4;
          goto LAB_0097f149;
        case 0x41:
          pcVar20 = pcVar19 + 4;
          goto LAB_0097e79c;
        case 0x42:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097ffde;
        case 0x43:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097ffa3;
        case 0x44:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097ff5c;
        case 0x45:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097e52e;
        case 0x46:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097ff17;
        case 0x47:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097fed2;
        case 0x48:
          pcVar20 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097fea3;
        case 0x49:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097fe13;
        case 0x4a:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097fdd1;
        case 0x4b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097e4c7;
        case 0x4c:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097fd91;
        case 0x4d:
          pcVar19 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097fd51;
        case 0x4e:
          pcVar20 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097ffde:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097fea3;
        case 0x4f:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097ffa3:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_0097fe27:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[*pcVar19]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar19] * 4) * (float)(int)local_8;
          goto LAB_0097e679;
        case 0x50:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097ff5c:
          local_8 = iVar14 >> 4;
          if ((int)local_8 < 0x800) {
LAB_0097fde5:
            local_10 = local_10 + local_8;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 2;
          }
          else {
            local_10 = local_10 + 0x7ff;
            local_8 = 0x7ff;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 2;
          }
          break;
        case 0x51:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 3) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[3];
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097e4db;
        case 0x52:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097ff17:
          local_8 = iVar14 >> 4;
          if ((int)local_8 < 0x800) {
LAB_0097fda5:
            local_10 = local_10 + local_8;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 1;
          }
          else {
            local_10 = local_10 + 0x7ff;
            local_8 = 0x7ff;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 1;
          }
          goto LAB_0097ecf1;
        case 0x53:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097fed2:
          local_8 = iVar14 >> 4;
          if ((int)local_8 < 0x800) {
LAB_0097fd65:
            local_10 = local_10 + local_8;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 1;
          }
          else {
            local_10 = local_10 + 0x7ff;
            local_8 = 0x7ff;
            iVar14 = (int)*pcVar19;
            pcVar20 = pcVar19 + 1;
          }
          goto LAB_0097f44e;
        case 0x54:
          pcVar20 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097fea3:
          iVar14 = iVar16 + 5;
          local_10 = local_10 + local_8;
          if (0x1f < iVar14) goto LAB_0097e6d4;
          iVar14 = iVar16 + 5;
          local_c = local_c << 5;
          goto LAB_0097e705;
        case 0x55:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097fe13:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097fe27;
        case 0x56:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097fdd1:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097fde5;
        case 0x57:
          pcVar21 = pcVar19 + 3;
          goto LAB_0097e4a7;
        case 0x58:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097fd91:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097fda5;
        case 0x59:
          pcVar19 = pcVar19 + 3;
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097fd51:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097fd65;
        case 0x5a:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          local_10 = local_10 + local_8;
          iVar14 = iVar16 + 4;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          if (0x1f < iVar14) goto LAB_0097e6d4;
LAB_0097fd28:
          pcVar20 = pcVar19 + 2;
          iVar14 = iVar16 + 4;
          local_c = local_c << 4;
          goto LAB_0097e705;
        case 0x5b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097fa20;
        case 0x5c:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f9aa;
        case 0x5d:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f951;
        case 0x5e:
          pcVar21 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_0097f90f;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 5;
          break;
        case 0x5f:
          pcVar21 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_0097f8cd;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 4;
          goto LAB_0097ecf1;
        case 0x60:
          pcVar21 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_0097f88b;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 4;
          goto LAB_0097f44e;
        case 0x61:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[2];
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00981149;
        case 0x62:
          pcVar21 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_0097f84b;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          goto LAB_0097eb8a;
        case 99:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_009810ef;
        case 100:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f7c3;
        case 0x65:
          pcVar21 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_009810af;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          goto LAB_00980eb3;
        case 0x66:
          pcVar20 = pcVar19 + 2;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          local_10 = local_10 + local_8;
          iVar14 = iVar16 + 4;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          if (iVar14 < 0x20) goto LAB_0097fd28;
          goto LAB_0097e6d4;
        case 0x67:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097fa20:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[pcVar19[2]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[2]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097e696;
        case 0x68:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f9aa:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[pcVar19[2]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[2]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097e808;
        case 0x69:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f951:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 5;
          puVar5[(&DAT_0283e320)[pcVar19[2]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[2]] * 4) * (float)(int)local_8;
          goto LAB_0097e679;
        case 0x6a:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f90f:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[2];
          pcVar20 = pcVar19 + 5;
          break;
        case 0x6b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f8cd:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[2];
          pcVar20 = pcVar19 + 4;
          goto LAB_0097ecf1;
        case 0x6c:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f88b:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[2];
          pcVar20 = pcVar19 + 4;
          goto LAB_0097f44e;
        case 0x6d:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[2];
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00981149:
          local_10 = local_10 + local_8;
          iVar16 = iVar16 + 6;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          if (0x1f < iVar16) goto LAB_0097e643;
          local_c = local_c << 6;
          goto LAB_00981448;
        case 0x6e:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f84b:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[2];
          goto LAB_0097eb8a;
        case 0x6f:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_009810ef:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[pcVar19[2]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[2]] * 4) * (float)(int)local_8;
          goto LAB_009813b7;
        case 0x70:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f7c3:
          local_10 = local_10 + local_8;
          puVar5[(&DAT_0283e320)[pcVar19[2]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[2]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar19 + 3) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[3];
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097ebd6;
        case 0x71:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 2) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[2] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_009810af:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[2];
          goto LAB_00980eb3;
        case 0x72:
          iVar16 = iVar16 + 2;
          if (0x1f < iVar16) goto LAB_0097e643;
          local_c = local_c << 2;
          goto LAB_00981448;
        case 0x73:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097f0b4;
        case 0x74:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980b25;
        case 0x75:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f01c;
        case 0x76:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097efa7;
        case 0x77:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f693;
        case 0x78:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          local_10 = local_10 + local_8;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 6;
          break;
        case 0x79:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f5fa;
        case 0x7a:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if ((int)local_8 < 0x800) goto LAB_0097eebf;
          local_10 = local_10 + 0x7ff;
          local_8 = 0x7ff;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 5;
          break;
        case 0x7b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097ee4b;
        case 0x7c:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097f482;
        case 0x7d:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097ece8;
        case 0x7e:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          local_10 = local_10 + local_8;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 4;
LAB_0097f44e:
          puVar5[(&DAT_0283e320)[iVar14]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097f482:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097ed3d;
        case 0x7f:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097eb81;
        case 0x80:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980f21;
        case 0x81:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          iVar14 = local_10 + local_8;
          pcVar20 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097eb40;
        case 0x82:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980eaa;
        case 0x83:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980e46;
        case 0x84:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097ea1c;
        case 0x85:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980dee;
        case 0x86:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097e977;
        case 0x87:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f25f;
        case 0x88:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          iVar14 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097e902;
        case 0x89:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_00980d70;
        case 0x8a:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097f12b;
        case 0x8b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_8 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097e77e;
        case 0x8c:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097f0b4:
          iVar14 = iVar16 + 3;
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 1;
          if (0x1f < iVar14) goto LAB_0097e6d4;
          pcVar20 = pcVar19 + 1;
          iVar14 = iVar16 + 3;
          local_c = local_c << 3;
          goto LAB_0097e705;
        case 0x8d:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980b25:
          pcVar19 = pcVar19 + 1;
          local_10 = local_10 + local_8;
          iVar14 = iVar16 + 9;
          puVar5[(&DAT_0283e320)[*pcVar19]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar19] * 4) * (float)(int)local_8;
          if (iVar14 < 0x20) {
            local_c = local_c << 9;
          }
          else {
            iVar14 = iVar16 + -0x17;
            local_c = local_14 << ((byte)iVar14 & 0x1f);
            local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
LAB_00980bfb:
          if (iVar14 < 0x1a) {
            iVar14 = iVar14 + 6;
            uVar10 = local_14;
            uVar9 = local_c << 6;
            local_20 = local_c;
          }
          else {
            iVar14 = iVar14 + -0x1a;
            if (iVar14 != 0) {
              local_c = local_14 >> (6 - (byte)iVar14 & 0x1f) | local_c;
              local_14 = local_14 << ((byte)iVar14 & 0x1f);
            }
            puVar1 = puVar15 + 1;
            uVar8 = *puVar15;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
            uVar9 = local_14;
            local_20 = local_c;
          }
          local_c = uVar9;
          local_14 = uVar10;
          local_20 = local_20 >> 0x1a;
          if (iVar14 < 0x14) {
            iVar14 = iVar14 + 0xc;
            uVar10 = local_14;
            uVar9 = local_c << 0xc;
            local_8 = local_c;
          }
          else {
            iVar14 = iVar14 + -0x14;
            if (iVar14 != 0) {
              local_c = local_14 >> (0xc - (byte)iVar14 & 0x1f) | local_c;
              local_14 = local_14 << ((byte)iVar14 & 0x1f);
            }
            puVar1 = puVar15 + 1;
            uVar8 = *puVar15;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
            uVar9 = local_14;
            local_8 = local_c;
          }
          local_c = uVar9;
          local_14 = uVar10;
          local_8 = (int)local_8 >> 0x14;
          if ((int)local_8 < 0) {
LAB_00980cde:
            pcVar20 = pcVar19 + local_20 + 1;
            if ((char *)(param_1 + 0x773U) < pcVar20) {
              return 0xffffffff;
            }
            local_20 = (uint)*pcVar20;
            iVar16 = (int)-(*(byte *)(local_20 + 0xa80 + param_1) * local_8 * iVar13) >> 4;
            if (0x7ff < iVar16) {
              iVar16 = 0x7ff;
            }
            local_8 = -iVar16;
          }
          else {
LAB_00980aad:
            pcVar20 = pcVar19 + local_20 + 1;
            if ((char *)(param_1 + 0x773U) < pcVar20) {
              return 0xffffffff;
            }
            local_20 = (uint)*pcVar20;
            local_8 = (int)(*(byte *)(local_20 + 0xa80 + param_1) * local_8 * iVar13) >> 4;
            if (0x7ff < (int)local_8) {
              local_8 = 0x7ff;
            }
          }
          local_10 = local_10 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097e705;
        case 0x8e:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f01c:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e696;
        case 0x8f:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097efa7:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
          goto LAB_0097e808;
        case 0x90:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f693:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 6;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          goto LAB_0097e679;
        case 0x91:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          local_10 = local_10 + local_8;
          iVar14 = (int)*pcVar21;
          pcVar20 = pcVar19 + 6;
          break;
        case 0x92:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f5fa:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 5;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          goto LAB_0097e679;
        case 0x93:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097eebf:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[1];
          pcVar20 = pcVar19 + 5;
          break;
        case 0x94:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097ee4b:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
          goto LAB_0097ed25;
        case 0x95:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)-iVar14;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = local_10 + -iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097eca7;
        case 0x96:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097ece8:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[1];
          pcVar20 = pcVar19 + 4;
LAB_0097ecf1:
          puVar5[(&DAT_0283e320)[iVar14]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097ed25:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_0097ed3d:
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097ed54:
          local_10 = local_10 + local_8;
joined_r0x0097eca7:
          iVar14 = iVar16 + 8;
          if (0x1f < iVar14) goto LAB_0097e6d4;
          iVar14 = iVar16 + 8;
          local_c = local_c << 8;
          goto LAB_0097e705;
        case 0x97:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          pcVar20 = pcVar19 + 4;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)-iVar14;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = local_10 + -iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097eca7;
        case 0x98:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097eb81:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[1];
LAB_0097eb8a:
          puVar5[(&DAT_0283e320)[iVar14]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar19 + 3) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[3];
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_0097ebd6:
          pcVar20 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ebed;
        case 0x99:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980f21:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          goto LAB_009813b7;
        case 0x9a:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          pcVar20 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)-iVar14;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = local_10 + -iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto joined_r0x0097eb40;
        case 0x9b:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980eaa:
          local_10 = local_10 + local_8;
          iVar14 = (int)pcVar19[1];
LAB_00980eb3:
          pcVar19 = pcVar19 + 3;
          puVar5[(&DAT_0283e320)[iVar14]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
LAB_00980eca:
          if ((char *)(param_1 + 0x773U) < pcVar19) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar19;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
          goto LAB_0097e566;
        case 0x9c:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          local_20 = (uint)pcVar19[1];
          iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980e46:
          local_10 = local_10 + local_8;
          iVar16 = iVar16 + 5;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          if (0x1f < iVar16) goto LAB_0097e643;
          local_c = local_c << 5;
          goto LAB_00981448;
        case 0x9d:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097ea1c:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
          goto LAB_0097ea86;
        case 0x9e:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980dee:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
          goto LAB_0097e5e5;
        case 0x9f:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097e977:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
LAB_0097e995:
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
LAB_0097e9b2:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_0097e9c7:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar21 + 1;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
LAB_0097e679:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097e696:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
          goto LAB_0097e6ae;
        case 0xa0:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f25f:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
LAB_0097f27d:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13;
LAB_0097f29a:
          local_8 = iVar14 >> 4;
          if (0x7ff < (int)local_8) {
            local_8 = 0x7ff;
          }
LAB_0097e7cd:
          local_10 = local_10 + local_8;
          iVar14 = (int)*pcVar20;
          pcVar20 = pcVar20 + 1;
          break;
        case 0xa1:
          pcVar21 = pcVar19 + 1;
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[*pcVar21]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)-iVar14;
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar20;
          iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar11) {
            iVar11 = 0x7ff;
          }
          local_8 = -iVar11;
          local_10 = local_10 + -iVar14 + local_8;
          puVar5[(&DAT_0283e320)[local_20]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097e902:
          iVar14 = iVar16 + 6;
          if (0x1f < iVar14) goto LAB_0097e6d4;
          iVar14 = iVar16 + 6;
          local_c = local_c << 6;
          goto LAB_0097e705;
        case 0xa2:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_00980d70:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
LAB_00980d8e:
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          local_20 = (uint)*pcVar21;
          iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
          goto LAB_0097e468;
        case 0xa3:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097f12b:
          local_10 = local_10 + local_8;
          pcVar21 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
LAB_0097f149:
          if ((char *)(param_1 + 0x773U) < pcVar21) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
LAB_0097f166:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097e9c7;
        case 0xa4:
          if ((char *)(param_1 + 0x773U) < pcVar19 + 1) {
            return 0xffffffff;
          }
          iVar14 = (int)((uint)*(byte *)(pcVar19[1] + 0xa80 + param_1) * iVar13) >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
LAB_0097e77e:
          local_10 = local_10 + local_8;
          pcVar20 = pcVar19 + 2;
          puVar5[(&DAT_0283e320)[pcVar19[1]]] =
               *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar19[1]] * 4) * (float)(int)local_8;
LAB_0097e79c:
          if ((char *)(param_1 + 0x773U) < pcVar20) {
            return 0xffffffff;
          }
          iVar14 = (uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13;
LAB_0097e7b9:
          iVar14 = iVar14 >> 4;
          if (0x7ff < iVar14) {
            iVar14 = 0x7ff;
          }
          local_8 = -iVar14;
          goto LAB_0097e7cd;
        }
        puVar5[(&DAT_0283e320)[iVar14]] =
             *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
        if ((char *)(param_1 + 0x773U) < pcVar20) {
          return 0xffffffff;
        }
        local_20 = (uint)*pcVar20;
        iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097e808:
        iVar14 = iVar14 >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = -iVar14;
LAB_0097e6ae:
        puVar5[(&DAT_0283e320)[local_20]] =
             *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097e6c5:
        local_10 = local_10 + local_8;
        iVar14 = iVar16 + 9;
        if (iVar14 < 0x20) {
          local_c = local_c << 9;
        }
        else {
LAB_0097e6d4:
          iVar14 = iVar14 + -0x20;
          local_c = local_14 << ((byte)iVar14 & 0x1f);
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
LAB_0097e705:
        iVar16 = iVar14;
        pcVar19 = pcVar20;
      } while( true );
    }
LAB_0097b130:
    uVar10 = local_c >> 0x17;
    if (0x17 < iVar16) {
      uVar10 = uVar10 | local_14 >> (0x37U - (char)iVar16 & 0x1f);
    }
    if (0x1ff < uVar10) goto LAB_00981448;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_00981814)[uVar10]) {
    case 0:
      uVar10 = local_c >> 0xf;
      if (0xf < iVar16) {
        uVar10 = uVar10 | local_14 >> (0x2fU - (char)iVar16 & 0x1f);
      }
      local_20 = (uint)(char)(&DAT_027be181)[uVar10 * 4];
      local_8 = (uint)(char)(&DAT_027be182)[uVar10 * 4];
      if (local_8 == -0x80) {
LAB_009814f5:
        *(undefined4 *)(param_1 + 0xb80) = 1;
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
        return 0xffffffff;
      }
      if (local_8 == -0x7f) {
        iVar14 = iVar16 + 6;
        if (iVar14 < 0x20) {
          local_c = local_c << 6;
        }
        else {
          iVar14 = iVar16 + -0x1a;
          local_c = local_14 << ((byte)iVar14 & 0x1f);
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        if (iVar14 < 0x1a) {
          iVar14 = iVar14 + 6;
          uVar10 = local_14;
          uVar9 = local_c << 6;
          local_20 = local_c;
        }
        else {
          iVar14 = iVar14 + -0x1a;
          if (iVar14 != 0) {
            local_c = local_14 >> (6 - (byte)iVar14 & 0x1f) | local_c;
            local_14 = local_14 << ((byte)iVar14 & 0x1f);
          }
          puVar1 = puVar15 + 1;
          uVar8 = *puVar15;
          puVar2 = puVar15 + 2;
          puVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
          uVar9 = local_14;
          local_20 = local_c;
        }
        local_c = uVar9;
        local_14 = uVar10;
        local_20 = local_20 >> 0x1a;
        if (iVar14 < 0x14) {
          iVar16 = iVar14 + 0xc;
          uVar10 = local_14;
          uVar9 = local_c << 0xc;
          local_8 = local_c;
        }
        else {
          iVar16 = iVar14 + -0x14;
          if (iVar16 != 0) {
            local_c = local_14 >> (0xc - (byte)iVar16 & 0x1f) | local_c;
            local_14 = local_14 << ((byte)iVar16 & 0x1f);
          }
          puVar1 = puVar15 + 1;
          uVar8 = *puVar15;
          puVar2 = puVar15 + 2;
          puVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
          uVar9 = local_14;
          local_8 = local_c;
        }
        local_c = uVar9;
        local_14 = uVar10;
        local_8 = (int)local_8 >> 0x14;
      }
      else {
        if (local_8 == 0) goto LAB_009814f5;
        iVar16 = iVar16 + (char)(&DAT_027be180)[uVar10 * 4];
        if (iVar16 < 0x20) {
          local_c = local_c << ((&DAT_027be180)[uVar10 * 4] & 0x1f);
        }
        else {
          iVar16 = iVar16 + -0x20;
          local_c = local_14 << ((byte)iVar16 & 0x1f);
          local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
      }
      if ((int)local_8 < 0) goto LAB_0097e3e2;
      goto LAB_0097e1b1;
    case 1:
      iVar14 = iVar16 + 6;
      if (iVar14 < 0x20) {
        local_c = local_c << 6;
      }
      else {
        iVar14 = iVar16 + -0x1a;
        local_c = local_14 << ((byte)iVar14 & 0x1f);
        local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
      }
      goto LAB_0097e2ff;
    case 2:
      pcVar19 = pcVar21 + 8;
      goto LAB_0097b65c;
    case 3:
      pcVar19 = pcVar21 + 8;
      goto LAB_0097b623;
    case 4:
      pcVar19 = pcVar21 + 9;
      goto LAB_0097b65c;
    case 5:
      pcVar19 = pcVar21 + 9;
      goto LAB_0097b623;
    case 6:
      pcVar19 = pcVar21 + 7;
      goto LAB_0097b65c;
    case 7:
      pcVar19 = pcVar21 + 7;
      goto LAB_0097b623;
    case 8:
      pcVar19 = pcVar21 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b552;
    case 9:
      pcVar19 = pcVar21 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b640;
    case 10:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 7;
      goto LAB_0097defa;
    case 0xb:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 7;
      goto LAB_0097dde6;
    case 0xc:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 6;
LAB_0097defa:
      pcVar19 = pcVar21 + 1;
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097ddfd;
    case 0xd:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 6;
      goto LAB_0097dde6;
    case 0xe:
      pcVar19 = pcVar21 + 5;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097de51;
      local_8 = 0x7ff;
      goto LAB_0097ddfd;
    case 0xf:
      pcVar19 = pcVar21 + 5;
      goto LAB_0097ddc9;
    case 0x10:
      pcVar19 = pcVar21 + 6;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097de51:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097bd8f;
    case 0x11:
      pcVar19 = pcVar21 + 6;
LAB_0097ddc9:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097dde6:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097ddfd:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097bd8f:
      local_10 = local_10 + local_8;
joined_r0x0097c158:
      iVar14 = iVar16 + 7;
      if (0x1f < iVar14) goto LAB_0097b1cc;
      iVar16 = iVar16 + 7;
      local_c = local_c << 7;
      pcVar21 = pcVar19;
      goto LAB_0097b130;
    case 0x12:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
      goto LAB_0097dc11;
    case 0x13:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
      break;
    case 0x14:
      pcVar19 = pcVar21 + 0xc;
      goto LAB_0097dca0;
    case 0x15:
      pcVar19 = pcVar21 + 0xc;
      goto LAB_0097dc7b;
    case 0x16:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xb;
      goto LAB_0097dc11;
    case 0x17:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xb;
      break;
    case 0x18:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
      goto LAB_0097dc0f;
    case 0x19:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 10;
      break;
    case 0x1a:
      pcVar19 = pcVar21 + 0xe;
      goto LAB_0097dca0;
    case 0x1b:
      pcVar19 = pcVar21 + 0xe;
      goto LAB_0097dc7b;
    case 0x1c:
      pcVar19 = pcVar21 + 0xd;
LAB_0097dca0:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097dc11:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097b1aa;
    case 0x1d:
      pcVar19 = pcVar21 + 0xd;
LAB_0097dc7b:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
      break;
    case 0x1e:
      pcVar19 = pcVar21 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
      goto LAB_0097dc0f;
    case 0x1f:
      pcVar19 = pcVar21 + 4;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      break;
    case 0x20:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097dc0f:
      iVar14 = iVar14 * 2;
      goto LAB_0097dc11;
    case 0x21:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4;
      break;
    case 0x22:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097da6d;
    case 0x23:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097c7e8;
    case 0x24:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097c776;
    case 0x25:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097da24;
    case 0x26:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097c664;
    case 0x27:
      pcVar19 = pcVar21 + 3;
      goto LAB_0097db7a;
    case 0x28:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b975;
    case 0x29:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b8e6;
    case 0x2a:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b8aa;
    case 0x2b:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097da41;
    case 0x2c:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
      goto LAB_0097b9ff;
    case 0x2d:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b6f9;
    case 0x2e:
      pcVar19 = pcVar21 + 4;
LAB_0097da6d:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
      goto LAB_0097b975;
    case 0x2f:
      pcVar19 = pcVar21 + 4;
      goto LAB_0097c7e8;
    case 0x30:
      pcVar19 = pcVar21 + 4;
      goto LAB_0097c776;
    case 0x31:
      pcVar19 = pcVar21 + 4;
LAB_0097da24:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097da41:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b98d;
    case 0x32:
      pcVar19 = pcVar21 + 4;
      goto LAB_0097c664;
    case 0x33:
      pcVar19 = pcVar21 + 4;
      goto LAB_0097db7a;
    case 0x34:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c2aa;
    case 0x35:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c26f;
    case 0x36:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c234;
    case 0x37:
      goto switchD_0097b165_caseD_37;
    case 0x38:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c1f9;
    case 0x39:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c1be;
    case 0x3a:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c183;
    case 0x3b:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d77d;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      goto LAB_0097c9d0;
    case 0x3c:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c05a;
    case 0x3d:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097c01f;
    case 0x3e:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      iVar14 = iVar16 + 4;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      pcVar21 = pcVar19;
      if (iVar14 < 0x20) goto LAB_0097bff3;
      goto LAB_0097b1cc;
    case 0x3f:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097bf27;
    case 0x40:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097beb1;
    case 0x41:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 2) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[2];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
      goto LAB_0097e468;
    case 0x42:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097be3a;
    case 0x43:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097bdc3;
    case 0x44:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097bd11;
    case 0x45:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 2) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[2] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d77d:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[2];
      goto LAB_0097c9d0;
    case 0x46:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097c06f;
    case 0x47:
      pcVar21 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13;
      goto LAB_0097bb10;
    case 0x48:
      iVar16 = iVar16 + 4;
      if (0x1f < iVar16) goto LAB_0097e643;
      local_c = local_c << 4;
      goto LAB_00981448;
    case 0x49:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097d4d0;
    case 0x4a:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d46a;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 3;
      goto LAB_0097b902;
    case 0x4b:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d427;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 3;
      goto LAB_0097b714;
    case 0x4c:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_009813d7;
    case 0x4d:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d3e6;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 2;
      goto LAB_0097bf44;
    case 0x4e:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d3a5;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 2;
      goto LAB_0097bece;
    case 0x4f:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d364;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 2;
      goto LAB_0097d1c1;
    case 0x50:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097d323;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 2;
      goto LAB_0097d14a;
    case 0x51:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097d4d0:
      iVar14 = iVar16 + 5;
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      if (0x1f < iVar14) goto LAB_0097b1cc;
      pcVar21 = pcVar21 + 1;
      iVar16 = iVar16 + 5;
      local_c = local_c << 5;
      goto LAB_0097b130;
    case 0x52:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d46a:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 3;
      goto LAB_0097b902;
    case 0x53:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d427:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 3;
      goto LAB_0097b714;
    case 0x54:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
LAB_0097e566:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_009813e9;
    case 0x55:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d3e6:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 2;
      goto LAB_0097bf44;
    case 0x56:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d3a5:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 2;
      goto LAB_0097bece;
    case 0x57:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d364:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 2;
      goto LAB_0097d1c1;
    case 0x58:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13 * 3) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097d323:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 2;
      goto LAB_0097d14a;
    case 0x59:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097cc8a;
    case 0x5a:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097e229;
    case 0x5b:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_10 = local_10 + 0x7ff;
        local_8 = 0x7ff;
        iVar14 = (int)*pcVar19;
        pcVar19 = pcVar21 + 4;
        goto LAB_0097b902;
      }
      goto LAB_0097cc27;
    case 0x5c:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_10 = local_10 + 0x7ff;
        local_8 = 0x7ff;
        iVar14 = (int)*pcVar19;
        pcVar19 = pcVar21 + 4;
        goto LAB_0097b714;
      }
      goto LAB_0097cbe7;
    case 0x5d:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 3;
LAB_0097d1c1:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b936;
    case 0x5e:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 3;
LAB_0097d14a:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b748;
    case 0x5f:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_10 = local_10 + 0x7ff;
        local_8 = 0x7ff;
        iVar14 = (int)*pcVar19;
        pcVar19 = pcVar21 + 5;
        goto LAB_0097b902;
      }
      goto LAB_0097cabb;
    case 0x60:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_10 = local_10 + 0x7ff;
        local_8 = 0x7ff;
        iVar14 = (int)*pcVar19;
        pcVar19 = pcVar21 + 5;
        goto LAB_0097b714;
      }
      goto LAB_0097ca7b;
    case 0x61:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if ((int)local_8 < 0x800) goto LAB_0097ca3b;
      local_10 = local_10 + 0x7ff;
      local_8 = 0x7ff;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar21 + 3;
      goto LAB_0097bd2c;
    case 0x62:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c9c7;
    case 99:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097e52e:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097e4db;
    case 100:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c952;
    case 0x65:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c8dd;
    case 0x66:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[*pcVar19]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar19] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar21 + 2) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[2];
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c70a;
    case 0x67:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c7ca;
    case 0x68:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c758;
    case 0x69:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c6b8;
    case 0x6a:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c646;
    case 0x6b:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c5f1;
    case 0x6c:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c57d;
    case 0x6d:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c4f5;
    case 0x6e:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c47f;
    case 0x6f:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c409;
    case 0x70:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c394;
    case 0x71:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      goto LAB_0097c31f;
    case 0x72:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097cc8a:
      iVar14 = iVar16 + 3;
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      if (0x1f < iVar14) goto LAB_0097b1cc;
      pcVar21 = pcVar21 + 1;
      iVar16 = iVar16 + 3;
      local_c = local_c << 3;
      goto LAB_0097b130;
    case 0x73:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097e229:
      pcVar21 = pcVar21 + 1;
      local_10 = local_10 + local_8;
      iVar14 = iVar16 + 9;
      puVar5[(&DAT_0283e320)[*pcVar21]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
      if (iVar14 < 0x20) {
        local_c = local_c << 9;
      }
      else {
        iVar14 = iVar16 + -0x17;
        local_c = local_14 << ((byte)iVar14 & 0x1f);
        local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
      }
LAB_0097e2ff:
      if (iVar14 < 0x1a) {
        iVar14 = iVar14 + 6;
        uVar10 = local_14;
        uVar9 = local_c << 6;
        local_20 = local_c;
      }
      else {
        iVar14 = iVar14 + -0x1a;
        if (iVar14 != 0) {
          local_c = local_14 >> (6 - (byte)iVar14 & 0x1f) | local_c;
          local_14 = local_14 << ((byte)iVar14 & 0x1f);
        }
        puVar1 = puVar15 + 1;
        uVar8 = *puVar15;
        puVar2 = puVar15 + 2;
        puVar3 = puVar15 + 3;
        puVar15 = puVar15 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
        uVar9 = local_14;
        local_20 = local_c;
      }
      local_c = uVar9;
      local_14 = uVar10;
      local_20 = local_20 >> 0x1a;
      if (iVar14 < 0x14) {
        iVar16 = iVar14 + 0xc;
        uVar10 = local_14;
        uVar9 = local_c << 0xc;
        local_8 = local_c;
      }
      else {
        iVar16 = iVar14 + -0x14;
        if (iVar16 != 0) {
          local_c = local_14 >> (0xc - (byte)iVar16 & 0x1f) | local_c;
          local_14 = local_14 << ((byte)iVar16 & 0x1f);
        }
        puVar1 = puVar15 + 1;
        uVar8 = *puVar15;
        puVar2 = puVar15 + 2;
        puVar3 = puVar15 + 3;
        puVar15 = puVar15 + 4;
        uVar10 = CONCAT31(CONCAT21(CONCAT11(uVar8,*puVar1),*puVar2),*puVar3);
        uVar9 = local_14;
        local_8 = local_c;
      }
      local_c = uVar9;
      local_14 = uVar10;
      local_8 = (int)local_8 >> 0x14;
      if ((int)local_8 < 0) {
LAB_0097e3e2:
        pcVar21 = pcVar21 + local_20 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar21) {
          return 0xffffffff;
        }
        local_20 = (uint)*pcVar21;
        iVar14 = (int)-(*(byte *)(local_20 + 0xa80 + param_1) * local_8 * iVar13) >> 4;
        if (0x7ff < iVar14) {
          iVar14 = 0x7ff;
        }
        local_8 = -iVar14;
      }
      else {
LAB_0097e1b1:
        pcVar21 = pcVar21 + local_20 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar21) {
          return 0xffffffff;
        }
        local_20 = (uint)*pcVar21;
        local_8 = (int)(*(byte *)(local_20 + 0xa80 + param_1) * local_8 * iVar13) >> 4;
        if (0x7ff < (int)local_8) {
          local_8 = 0x7ff;
        }
      }
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b130;
    case 0x74:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097cc27:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 4;
      goto LAB_0097b902;
    case 0x75:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097cbe7:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 4;
      goto LAB_0097b714;
    case 0x76:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_10 = local_10 + -iVar14;
      pcVar19 = pcVar21 + 3;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b936;
    case 0x77:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_10 = local_10 + -iVar14;
      pcVar19 = pcVar21 + 3;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b748;
    case 0x78:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097cabb:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 5;
      goto LAB_0097b902;
    case 0x79:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097ca7b:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 5;
      goto LAB_0097b714;
    case 0x7a:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097ca3b:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
      pcVar19 = pcVar21 + 3;
      goto LAB_0097bd2c;
    case 0x7b:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c9c7:
      local_10 = local_10 + local_8;
      iVar14 = (int)pcVar21[1];
LAB_0097c9d0:
      pcVar19 = pcVar21 + 3;
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097c532:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bd78;
    case 0x7c:
      pcVar21 = pcVar21 + 1;
LAB_0097e4a7:
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar21;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097e4c7:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097e4db:
      local_10 = local_10 + local_8;
      iVar16 = iVar16 + 7;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      if (0x1f < iVar16) goto LAB_0097e643;
      local_c = local_c << 7;
      goto LAB_00981448;
    case 0x7d:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c952:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097bf78;
    case 0x7e:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c8dd:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097bb61;
    case 0x7f:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_10 = local_10 + -iVar14;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b9a4;
    case 0x80:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c7ca:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
LAB_0097c7e8:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
      goto LAB_0097b8e6;
    case 0x81:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c758:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
LAB_0097c776:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
      goto LAB_0097b8aa;
    case 0x82:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c6b8:
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar21 + 2) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[2];
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c70a:
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b9a4;
    case 0x83:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c646:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
LAB_0097c664:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
LAB_0097ba01:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b8fb;
    case 0x84:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c5f1:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
LAB_0097db7a:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13;
      goto LAB_0097b6f9;
    case 0x85:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c57d:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097bd60;
    case 0x86:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c4f5:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097c532;
    case 0x87:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c47f:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b936;
    case 0x88:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c409:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b748;
    case 0x89:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c394:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
      goto LAB_0097b936;
    case 0x8a:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(pcVar21[1] + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
LAB_0097c31f:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[pcVar21[1]]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[pcVar21[1]] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
      goto LAB_0097b748;
    case 0x8b:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c2aa:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
joined_r0x0097bfed:
      iVar14 = iVar16 + 4;
      local_10 = local_10 + local_8;
      pcVar21 = pcVar19;
      if (0x1f < iVar14) goto LAB_0097b1cc;
LAB_0097bff3:
      iVar16 = iVar16 + 4;
      local_c = local_c << 4;
      goto LAB_0097b130;
    case 0x8c:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c26f:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bf3b:
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar21;
      pcVar19 = pcVar21 + 2;
LAB_0097bf44:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097bf78:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bb78:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b581;
    case 0x8d:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c234:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bec5:
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar21;
      pcVar19 = pcVar21 + 2;
LAB_0097bece:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097bb61:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bb78;
    case 0x8e:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097e605;
    case 0x8f:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c1f9:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097be4e:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      puVar5[(&DAT_0283e320)[*pcVar21]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b936;
    case 0x90:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c1be:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bdd7:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      puVar5[(&DAT_0283e320)[*pcVar21]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b748;
    case 0x91:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c183:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bd25:
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar21;
      pcVar19 = pcVar21 + 1;
LAB_0097bd2c:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097bd60:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bd78:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097bd8f;
    case 0x92:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      local_8 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      iVar14 = local_10 + local_8;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar11) {
        iVar11 = 0x7ff;
      }
      local_8 = -iVar11;
      local_10 = iVar14 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097c158;
    case 0x93:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c05a:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097c06f:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      puVar5[(&DAT_0283e320)[*pcVar21]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097bf78;
    case 0x94:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097c01f:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097bb24:
      local_10 = local_10 + local_8;
      pcVar19 = pcVar21 + 1;
      puVar5[(&DAT_0283e320)[*pcVar21]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar21] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097bb61;
    case 0x95:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097bfed;
    case 0x96:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097bf27:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bf3b;
    case 0x97:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097beb1:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bec5;
    case 0x98:
      if ((char *)(param_1 + 0x773U) < pcVar21 + 1) {
        return 0xffffffff;
      }
      local_20 = (uint)pcVar21[1];
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097e468:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097e61a;
    case 0x99:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097be3a:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097be4e;
    case 0x9a:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097bdc3:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bdd7;
    case 0x9b:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097bd11:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bd25;
    case 0x9c:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar11 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < iVar11) {
        iVar11 = 0x7ff;
      }
      local_8 = -iVar11;
      local_10 = local_10 + -iVar14 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097c158;
    case 0x9d:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_10 = local_10 + -iVar14;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b581;
    case 0x9e:
      pcVar21 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar21) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar21 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097bb10:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097bb24;
    case 0x9f:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b975;
    case 0xa0:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b8e6;
    case 0xa1:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b8aa;
    case 0xa2:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 4) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097ba70;
    case 0xa3:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 2;
LAB_0097b9ff:
      iVar14 = iVar14 * 2;
      goto LAB_0097ba01;
    case 0xa4:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 4;
      goto LAB_0097b6f9;
    case 0xa5:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5;
LAB_0097b975:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b98d:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097b9a4:
      local_10 = local_10 + local_8;
joined_r0x0097ba70:
      iVar14 = iVar16 + 6;
      if (0x1f < iVar14) goto LAB_0097b1cc;
      iVar16 = iVar16 + 6;
      local_c = local_c << 6;
      pcVar21 = pcVar19;
      goto LAB_0097b130;
    case 0xa6:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 5;
LAB_0097b8e6:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b8fb:
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar19 + 1;
LAB_0097b902:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097b936:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b75f:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b1c1;
    case 0xa7:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 5;
LAB_0097b8aa:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b70d:
      local_10 = local_10 + local_8;
      iVar14 = (int)*pcVar19;
      pcVar19 = pcVar19 + 1;
LAB_0097b714:
      puVar5[(&DAT_0283e320)[iVar14]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[iVar14] * 4) * (float)(int)local_8;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097b748:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b75f;
    case 0xa8:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 5) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097ba70;
    case 0xa9:
      pcVar20 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar20) {
        return 0xffffffff;
      }
      iVar14 = (int)((uint)*(byte *)(*pcVar20 + 0xa80 + param_1) * iVar13 * 5) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_10 = local_10 + -iVar14;
      pcVar19 = pcVar21 + 2;
      puVar5[(&DAT_0283e320)[*pcVar20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[*pcVar20] * 4) * (float)-iVar14;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      local_8 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13) >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto LAB_0097b1c1;
    case 0xaa:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      iVar14 = (uint)*(byte *)(*pcVar19 + 0xa80 + param_1) * iVar13 * 5;
LAB_0097b6f9:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b70d;
    case 0xab:
      pcVar19 = pcVar21 + 10;
      goto LAB_0097b65c;
    case 0xac:
      pcVar19 = pcVar21 + 10;
      goto LAB_0097b623;
    case 0xad:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b552;
    case 0xae:
      pcVar19 = pcVar21 + 2;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b640;
    case 0xaf:
      pcVar19 = pcVar21 + 0xb;
LAB_0097b65c:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097b552:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b56a:
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097b581:
      local_10 = local_10 + local_8;
joined_r0x0097b5ec:
      iVar14 = iVar16 + 8;
      if (0x1f < iVar14) goto LAB_0097b1cc;
      iVar16 = iVar16 + 8;
      local_c = local_c << 8;
      pcVar21 = pcVar19;
      goto LAB_0097b130;
    case 0xb0:
      pcVar19 = pcVar21 + 0xb;
LAB_0097b623:
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097b640:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b56a;
    case 0xb1:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 8;
      goto LAB_0097b552;
    case 0xb2:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 8) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097b5ec;
    case 0xb3:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 9;
      goto LAB_0097b552;
    case 0xb4:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 9) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      goto joined_r0x0097b5ec;
    case 0xb5:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xc;
      goto LAB_0097b238;
    case 0xb6:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 6;
      goto LAB_0097b39a;
    case 0xb7:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xd;
      goto LAB_0097b238;
    case 0xb8:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xd;
      goto LAB_0097b39c;
    case 0xb9:
      pcVar19 = pcVar21 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b238;
    case 0xba:
      pcVar19 = pcVar21 + 3;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 3;
      goto LAB_0097b39c;
    case 0xbb:
      pcVar19 = pcVar21 + 5;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 2;
      goto LAB_0097b238;
    case 0xbc:
      pcVar19 = pcVar21 + 5;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097b39a:
      iVar14 = iVar14 * 2;
LAB_0097b39c:
      iVar14 = iVar14 >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      goto LAB_0097b250;
    case 0xbd:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xe;
      goto LAB_0097b238;
    case 0xbe:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (int)((uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xe) >> 4;
      if (0x7ff < iVar14) {
        iVar14 = 0x7ff;
      }
      local_8 = -iVar14;
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      if (0x1f < iVar16 + 9) goto code_r0x0097b312;
      goto LAB_0097b205;
    case 0xbf:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xf;
LAB_0097b238:
      local_8 = iVar14 >> 4;
      if (0x7ff < (int)local_8) {
        local_8 = 0x7ff;
      }
LAB_0097b250:
      local_10 = local_10 + local_8;
      puVar5[(&DAT_0283e320)[local_20]] =
           *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
      if (iVar16 + 9 < 0x20) goto LAB_0097b205;
      iVar16 = iVar16 + -0x17;
      local_c = local_14 << ((byte)iVar16 & 0x1f);
      local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
      pcVar21 = pcVar19;
      goto LAB_0097b130;
    case 0xc0:
      pcVar19 = pcVar21 + 1;
      if ((char *)(param_1 + 0x773U) < pcVar19) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar19;
      iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13 * 0xf;
    }
    iVar14 = iVar14 >> 4;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_8 = -iVar14;
LAB_0097b1aa:
    puVar5[(&DAT_0283e320)[local_20]] =
         *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
LAB_0097b1c1:
    local_10 = local_10 + local_8;
    iVar14 = iVar16 + 9;
    if (iVar14 < 0x20) {
LAB_0097b205:
      iVar16 = iVar16 + 9;
      local_c = local_c << 9;
      pcVar21 = pcVar19;
    }
    else {
LAB_0097b1cc:
      iVar16 = iVar14 + -0x20;
      local_c = local_14 << ((byte)iVar16 & 0x1f);
      local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
      pcVar21 = pcVar19;
    }
    goto LAB_0097b130;
  }
  goto LAB_009814b1;
switchD_0097e745_caseD_b:
  pcVar21 = pcVar19 + 8;
LAB_009813b7:
  if ((char *)(param_1 + 0x773U) < pcVar21) {
    return 0xffffffff;
  }
  local_20 = (uint)*pcVar21;
  iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_009813d7:
  local_8 = iVar14 >> 4;
  iVar14 = iVar16;
  if (0x7ff < (int)local_8) {
    local_8 = 0x7ff;
LAB_009813e9:
    iVar14 = iVar16;
  }
  local_10 = local_10 + local_8;
  iVar16 = iVar14 + 9;
  puVar5[(&DAT_0283e320)[local_20]] =
       *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
  if (iVar16 < 0x20) {
    local_c = local_c << 9;
  }
  else {
    iVar16 = iVar14 + -0x17;
    local_c = local_14 << ((byte)iVar16 & 0x1f);
    local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
    puVar15 = puVar15 + 4;
  }
  goto LAB_00981448;
code_r0x0097b312:
  iVar16 = iVar16 + -0x17;
  local_c = local_14 << ((byte)iVar16 & 0x1f);
  local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
  puVar15 = puVar15 + 4;
  pcVar21 = pcVar19;
  goto LAB_0097b130;
switchD_0097b165_caseD_37:
  pcVar21 = pcVar21 + 2;
LAB_0097e5e5:
  if ((char *)(param_1 + 0x773U) < pcVar21) {
    return 0xffffffff;
  }
  local_20 = (uint)*pcVar21;
  iVar14 = (uint)*(byte *)(local_20 + 0xa80 + param_1) * iVar13;
LAB_0097e605:
  local_8 = iVar14 >> 4;
  if (0x7ff < (int)local_8) {
    local_8 = 0x7ff;
  }
LAB_0097e61a:
  local_10 = local_10 + local_8;
  iVar16 = iVar16 + 8;
  puVar5[(&DAT_0283e320)[local_20]] =
       *(float *)(&DAT_0283e220 + (&DAT_0283e320)[local_20] * 4) * (float)(int)local_8;
  if (iVar16 < 0x20) {
    local_c = local_c << 8;
  }
  else {
LAB_0097e643:
    iVar16 = iVar16 + -0x20;
    local_c = local_14 << ((byte)iVar16 & 0x1f);
    local_14 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
    puVar15 = puVar15 + 4;
  }
LAB_00981448:
  if ((local_10 & 1) == 0) {
    if (local_20 == 0x3f) {
      local_8 = (local_8 - 1) + (uint)((local_8 & 1) == 0) * 2;
    }
    else {
      local_20._0_1_ = '?';
      local_8 = 1;
    }
    puVar5[DAT_0283e35f] = *(float *)(&DAT_0283e220 + DAT_0283e35f * 4) * (float)(int)local_8;
  }
  else if (local_20 == 0) {
    *(undefined1 *)(local_24 + 0x1998 + param_1) = 0;
    goto LAB_009814b1;
  }
  *(char *)(local_24 + 0x1998 + param_1) = -(char)local_20;
LAB_009814b1:
  local_24 = local_24 + 1;
  if (5 < local_24) {
    *(uint *)(param_1 + 0x19c0) = (uint)uVar6 << 0x10;
    *(uint *)(param_1 + 0xc58) = local_c;
    *(uint *)(param_1 + 0xc5c) = local_14;
    *(int *)(param_1 + 0xc54) = iVar16;
    *(undefined1 **)(param_1 + 0xc60) = puVar15;
    return 0;
  }
  goto LAB_0097adf0;
}

