// rea decompile_all
// name: FUN_00960720
// address: 0x960720
// body: available
// range: 0x960720-0x96075c inclusive
// range: 0x960760-0x96861d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00960720(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 uVar5;
  void *_Dst;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar13 = (int)*(char *)(param_1 + 0x774);
  local_c = *(uint *)(param_1 + 0xc5c);
  uVar12 = *(uint *)(param_1 + 0xc58);
  puVar15 = *(undefined1 **)(param_1 + 0xc60);
  local_24 = 0;
  iVar16 = *(int *)(param_1 + 0xc54);
  local_8 = uVar12;
LAB_00960760:
  iVar10 = iVar16;
  if ((*(byte *)(param_1 + 0x71c) & (&DAT_0185eb1c)[local_24]) == 0) goto LAB_00964b26;
  piVar4 = (int *)(param_1 + 0xccc + *(int *)(param_1 + 0x2e0) * 4);
  *piVar4 = *piVar4 + 1;
  _Dst = *(void **)(param_1 + 0x1980 + local_24 * 4);
  local_1c = 0;
  local_20 = 0;
  memset(_Dst,0,0x80);
  uVar9 = uVar12 >> 0x17;
  pcVar6 = (char *)(param_1 + 0x733);
  local_10 = 0;
  if (0x17 < iVar16) {
    uVar9 = uVar9 | local_c >> (0x37U - (char)iVar16 & 0x1f);
  }
  if (0x1ff < uVar9) goto LAB_009627c0;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_00968950)[uVar9]) {
  case 0:
    uVar9 = uVar12 >> 0xf;
    if (0xf < iVar16) {
      uVar9 = uVar9 | local_c >> (0x2fU - (char)iVar16 & 0x1f);
    }
    local_20 = (uint)(char)(&DAT_026bc7e1)[uVar9 * 4];
    iVar10 = (int)(char)(&DAT_026bc7e2)[uVar9 * 4];
    if (iVar10 == -0x80) {
LAB_00968600:
      *(undefined4 *)(param_1 + 0xb80) = 1;
      *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      return 0xffffffff;
    }
    if (iVar10 == -0x7f) {
      iVar10 = iVar16 + 6;
      if (iVar10 < 0x20) {
        uVar12 = uVar12 << 6;
      }
      else {
        iVar10 = iVar16 + -0x1a;
        uVar12 = local_c << ((byte)iVar10 & 0x1f);
        local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
      }
      if (iVar10 < 0x1a) {
        iVar10 = iVar10 + 6;
        uVar9 = uVar12 << 6;
      }
      else {
        iVar10 = iVar10 + -0x1a;
        if (iVar10 != 0) {
          uVar12 = local_c >> (6 - (byte)iVar10 & 0x1f) | uVar12;
          local_c = local_c << ((byte)iVar10 & 0x1f);
        }
        uVar5 = *puVar15;
        puVar1 = puVar15 + 1;
        puVar2 = puVar15 + 2;
        puVar3 = puVar15 + 3;
        puVar15 = puVar15 + 4;
        uVar9 = local_c;
        local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
      }
      local_20 = uVar12 >> 0x1a;
      if (iVar10 < 0x14) {
        local_8 = uVar9 << 0xc;
        iVar16 = iVar10 + 0xc;
        iVar10 = (int)uVar9 >> 0x14;
      }
      else {
        iVar16 = iVar10 + -0x14;
        if (iVar16 == 0) {
          local_8 = local_c;
        }
        else {
          uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
          local_8 = local_c << ((byte)iVar16 & 0x1f);
        }
        local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
        iVar10 = (int)uVar9 >> 0x14;
      }
    }
    else {
      if (iVar10 == 0) goto LAB_00968600;
      iVar16 = iVar16 + (char)(&DAT_026bc7e0)[uVar9 * 4];
      if (iVar16 < 0x20) {
        local_8 = uVar12 << ((&DAT_026bc7e0)[uVar9 * 4] & 0x1f);
      }
      else {
        iVar16 = iVar16 + -0x20;
        local_8 = local_c << ((byte)iVar16 & 0x1f);
        local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
      }
    }
    goto LAB_009647e6;
  case 1:
    iVar10 = iVar16 + 6;
    if (iVar10 < 0x20) {
      uVar12 = uVar12 << 6;
    }
    else {
      iVar10 = iVar16 + -0x1a;
      uVar12 = local_c << ((byte)iVar10 & 0x1f);
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    if (iVar10 < 0x1a) {
      iVar10 = iVar10 + 6;
      uVar9 = uVar12 << 6;
    }
    else {
      iVar10 = iVar10 + -0x1a;
      if (iVar10 != 0) {
        uVar12 = local_c >> (6 - (byte)iVar10 & 0x1f) | uVar12;
        local_c = local_c << ((byte)iVar10 & 0x1f);
      }
      uVar5 = *puVar15;
      puVar1 = puVar15 + 1;
      puVar2 = puVar15 + 2;
      puVar3 = puVar15 + 3;
      puVar15 = puVar15 + 4;
      uVar9 = local_c;
      local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
    }
    local_20 = uVar12 >> 0x1a;
    if (iVar10 < 0x14) {
      iVar16 = iVar10 + 0xc;
      local_8 = uVar9 << 0xc;
    }
    else {
      iVar16 = iVar10 + -0x14;
      if (iVar16 == 0) {
        local_8 = local_c;
      }
      else {
        uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
        local_8 = local_c << ((byte)iVar16 & 0x1f);
      }
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    iVar10 = (int)uVar9 >> 0x14;
LAB_009647e6:
    pcVar6 = (char *)(param_1 + 0x734 + local_20);
    uVar12 = local_8;
    if (iVar10 < 0) {
      if ((char *)(param_1 + 0x773) < pcVar6) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar6;
      iVar10 = (int)((iVar10 * -2 + 1) * (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13) >> 5;
      if (0x7ff < iVar10) {
        iVar10 = 0x7ff;
      }
      local_10 = -iVar10;
      *(short *)((int)_Dst + local_20 * 2) = (short)local_10;
      local_1c = local_20;
    }
    else {
      if ((char *)(param_1 + 0x773U) < pcVar6) {
        return 0xffffffff;
      }
      local_20 = (uint)*pcVar6;
      local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * (iVar10 * 2 + 1) * iVar13) >> 5
      ;
      if (0x7ff < (int)local_10) {
        local_10 = 0x7ff;
      }
      *(short *)((int)_Dst + local_20 * 2) = (short)local_10;
      local_1c = local_20;
    }
LAB_009627c0:
    do {
      uVar9 = uVar12 >> 0x17;
      if (0x17 < iVar16) {
        uVar9 = uVar9 | local_c >> (0x37U - (char)iVar16 & 0x1f);
      }
      iVar10 = iVar16;
      if (0x1ff < uVar9) goto LAB_00964ae6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&DAT_00968de4)[uVar9]) {
      case 0:
        local_8 = uVar12 >> 0xf;
        if (0xf < iVar16) {
          local_8 = local_8 | local_c >> (0x2fU - (char)iVar16 & 0x1f);
        }
        local_1c = (uint)(char)(&DAT_026bc7e1)[local_8 * 4];
        local_28 = (int)(char)(&DAT_026bc7e2)[local_8 * 4];
        if (local_28 == -0x80) goto LAB_00968600;
        if (local_28 == -0x7f) {
          iVar10 = iVar16 + 6;
          if (iVar10 < 0x20) {
            uVar12 = uVar12 << 6;
          }
          else {
            iVar10 = iVar16 + -0x1a;
            uVar12 = local_c << ((byte)iVar10 & 0x1f);
            local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
          if (iVar10 < 0x1a) {
            iVar10 = iVar10 + 6;
            uVar9 = uVar12 << 6;
          }
          else {
            iVar10 = iVar10 + -0x1a;
            if (iVar10 != 0) {
              uVar12 = local_c >> (6 - (byte)iVar10 & 0x1f) | uVar12;
              local_c = local_c << ((byte)iVar10 & 0x1f);
            }
            uVar5 = *puVar15;
            puVar1 = puVar15 + 1;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            uVar9 = local_c;
            local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
          }
          local_1c = uVar12 >> 0x1a;
          if (iVar10 < 0x14) {
            iVar16 = iVar10 + 0xc;
            local_8 = uVar9 << 0xc;
            uVar12 = local_c;
          }
          else {
            iVar16 = iVar10 + -0x14;
            if (iVar16 != 0) {
              uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
              local_c = local_c << ((byte)iVar16 & 0x1f);
            }
            puVar1 = puVar15 + 1;
            uVar5 = *puVar15;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            uVar12 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
            local_8 = local_c;
          }
          local_c = uVar12;
          local_28 = (int)uVar9 >> 0x14;
        }
        else {
          if (local_28 == 0) goto LAB_00968600;
          iVar16 = iVar16 + (char)(&DAT_026bc7e0)[local_8 * 4];
          if (iVar16 < 0x20) {
            local_8 = uVar12 << ((&DAT_026bc7e0)[local_8 * 4] & 0x1f);
          }
          else {
            iVar16 = iVar16 + -0x20;
            local_8 = local_c << ((byte)iVar16 & 0x1f);
            local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
        }
        uVar12 = local_8;
        if (local_28 < 0) {
          pcVar6 = pcVar6 + local_1c + 1;
          if ((char *)(param_1 + 0x773) < pcVar6) {
            return 0xffffffff;
          }
          local_1c = (uint)*pcVar6;
          iVar10 = (int)((local_28 * -2 + 1) * (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13)
                   >> 5;
          if (0x7ff < iVar10) {
            iVar10 = 0x7ff;
          }
          local_10 = local_10 + -iVar10;
          *(short *)((int)_Dst + local_1c * 2) = (short)-iVar10;
        }
        else {
          pcVar6 = pcVar6 + local_1c + 1;
          if ((char *)(param_1 + 0x773U) < pcVar6) {
            return 0xffffffff;
          }
          local_1c = (uint)*pcVar6;
          iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * (local_28 * 2 + 1) * iVar13)
                   >> 5;
          if (0x7ff < iVar10) {
            iVar10 = 0x7ff;
          }
          local_10 = local_10 + iVar10;
          *(short *)((int)_Dst + local_1c * 2) = (short)iVar10;
        }
        goto LAB_009627c0;
      case 1:
        iVar10 = iVar16 + 6;
        if (iVar10 < 0x20) {
          uVar12 = uVar12 << 6;
        }
        else {
          iVar10 = iVar16 + -0x1a;
          uVar12 = local_c << ((byte)iVar10 & 0x1f);
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        if (iVar10 < 0x1a) {
          iVar10 = iVar10 + 6;
          uVar9 = uVar12 << 6;
        }
        else {
          iVar10 = iVar10 + -0x1a;
          if (iVar10 != 0) {
            uVar12 = local_c >> (6 - (byte)iVar10 & 0x1f) | uVar12;
            local_c = local_c << ((byte)iVar10 & 0x1f);
          }
          uVar5 = *puVar15;
          puVar1 = puVar15 + 1;
          puVar2 = puVar15 + 2;
          puVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          uVar9 = local_c;
          local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
        }
        local_1c = uVar12 >> 0x1a;
        if (iVar10 < 0x14) {
          iVar16 = iVar10 + 0xc;
          local_8 = uVar9 << 0xc;
        }
        else {
          iVar16 = iVar10 + -0x14;
          if (iVar16 == 0) {
            local_8 = local_c;
          }
          else {
            uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
            local_8 = local_c << ((byte)iVar16 & 0x1f);
          }
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        pcVar6 = pcVar6 + local_1c + 1;
        iVar11 = (int)uVar9 >> 0x14;
        if (iVar11 < 0) goto LAB_00967ab4;
        if ((char *)(param_1 + 0x773) < pcVar6) {
          return 0xffffffff;
        }
        goto LAB_0096790f;
      case 2:
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00965ae1;
      case 3:
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00965a45;
      case 4:
        pcVar6 = pcVar6 + 10;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965ada;
      case 5:
        pcVar6 = pcVar6 + 10;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965a3e;
      case 6:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 9;
        goto LAB_00965ae1;
      case 7:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 9;
        goto LAB_00965a45;
      case 8:
        pcVar6 = pcVar6 + 9;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965ada;
      case 9:
        pcVar6 = pcVar6 + 9;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965a3e;
      case 10:
        pcVar6 = pcVar6 + 8;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009659bc;
      case 0xb:
        goto switchD_009627f1_caseD_b;
      case 0xc:
        pcVar6 = pcVar6 + 8;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965920;
      case 0xd:
        pcVar6 = pcVar6 + 8;
        goto LAB_009684ba;
      case 0xe:
        pcVar6 = pcVar6 + 7;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009659bc;
      case 0xf:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 7) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[7];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
        goto LAB_0096858a;
      case 0x10:
        pcVar6 = pcVar6 + 7;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965920;
      case 0x11:
        pcVar6 = pcVar6 + 7;
        goto LAB_009684ba;
      case 0x12:
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009659c3;
      case 0x13:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_0096858a;
      case 0x14:
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00965927;
      case 0x15:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009684dd;
      case 0x16:
        pcVar6 = pcVar6 + 6;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009659bc;
      case 0x17:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 6) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[6];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_0096543a;
      case 0x18:
        pcVar6 = pcVar6 + 6;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965920;
      case 0x19:
        pcVar6 = pcVar6 + 6;
LAB_009684ba:
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_009684dd:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_009684f1;
      case 0x1a:
        pcVar6 = pcVar6 + 0xe;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009656a5;
      case 0x1b:
        pcVar6 = pcVar6 + 0xe;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096559c;
      case 0x1c:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 0xd;
        goto LAB_009656ac;
      case 0x1d:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 0xd;
        goto LAB_009655a3;
      case 0x1e:
        pcVar6 = pcVar6 + 0xd;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009656a5;
      case 0x1f:
        pcVar6 = pcVar6 + 0xd;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096559c;
      case 0x20:
        pcVar6 = pcVar6 + 0xc;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009656a5;
      case 0x21:
        pcVar6 = pcVar6 + 0xc;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096559c;
      case 0x22:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009656ac;
      case 0x23:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009655a3;
      case 0x24:
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_009656ac;
      case 0x25:
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_009655a3;
      case 0x26:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 0xb;
        goto LAB_009656ac;
      case 0x27:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 0xb;
        goto LAB_009655a3;
      case 0x28:
        pcVar6 = pcVar6 + 0xb;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_009656a5;
      case 0x29:
        pcVar6 = pcVar6 + 0xb;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096559c;
      case 0x2a:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_009658a5;
      case 0x2b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
        if (iVar10 < 0x800) goto LAB_009683ac;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        goto LAB_0096533c;
      case 0x2c:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 7;
        goto LAB_00965828;
      case 0x2d:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 7) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965575;
      case 0x2e:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_0096572c;
      case 0x2f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_00968398;
      case 0x30:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 7;
        goto LAB_0096566c;
      case 0x31:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 7;
        goto LAB_00965563;
      case 0x32:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096589e;
      case 0x33:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 5) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[5];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (iVar10 < 0x800) goto LAB_009683ec;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        goto LAB_0096533c;
      case 0x34:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00965821;
      case 0x35:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965575;
      case 0x36:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965725;
      case 0x37:
        pcVar6 = pcVar6 + 5;
        goto LAB_00968375;
      case 0x38:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00965665;
      case 0x39:
        pcVar6 = pcVar6 + 5;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_0096555c;
      case 0x3a:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_0096589e;
      case 0x3b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 4) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[4];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_009683ec:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_0096533c;
      case 0x3c:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00965821;
      case 0x3d:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00966dbc;
      case 0x3e:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
        goto LAB_00965725;
      case 0x3f:
        pcVar6 = pcVar6 + 4;
LAB_00968375:
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00968398:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009683ac:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_0096533c;
      case 0x40:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00965665;
      case 0x41:
        pcVar6 = pcVar6 + 4;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_0096555c;
      case 0x42:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_0096694d;
      case 0x43:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_00966a63;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        pcVar6 = pcVar6 + 3;
        break;
      case 0x44:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_00966a22;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        pcVar6 = pcVar6 + 3;
        goto LAB_00965579;
      case 0x45:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_009682bf;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        local_8 = uVar12;
        goto LAB_0096525b;
      case 0x46:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_009669e3;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        pcVar6 = pcVar6 + 2;
        goto LAB_00965ab7;
      case 0x47:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar11 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_009669a4;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        pcVar6 = pcVar6 + 2;
        goto LAB_00965a1b;
      case 0x48:
        pcVar6 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00966938;
      case 0x49:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_00966905;
        uVar8 = 0xf801;
        local_10 = local_10 - 0x7ff;
        pcVar6 = pcVar6 + 3;
        break;
      case 0x4a:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_009668c2;
        uVar8 = 0xf801;
        local_10 = local_10 - 0x7ff;
        pcVar6 = pcVar6 + 3;
        goto LAB_00965579;
      case 0x4b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009682ab;
      case 0x4c:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_00966881;
        uVar8 = 0xf801;
        local_10 = local_10 - 0x7ff;
        pcVar6 = pcVar6 + 2;
        goto LAB_00965ab7;
      case 0x4d:
        pcVar7 = pcVar6 + 1;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar11 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 5) >> 5;
        if (iVar10 < 0x800) goto LAB_00966840;
        uVar8 = 0xf801;
        local_10 = local_10 - 0x7ff;
        pcVar6 = pcVar6 + 2;
        goto LAB_00965a1b;
      case 0x4e:
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_0096694d;
      case 0x4f:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00966a63:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar7 + 2;
        break;
      case 0x50:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00966a22:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar7 + 2;
        goto LAB_00965579;
      case 0x51:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        local_8 = uVar12;
        goto LAB_0096525b;
      case 0x52:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_009669e3:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar7 + 1;
        goto LAB_00965ab7;
      case 0x53:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar11 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_009669a4:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar7 + 1;
        goto LAB_00965a1b;
      case 0x54:
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00966938:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_0096694d:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00966950:
        *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
LAB_00966957:
        iVar16 = iVar16 + 5;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 << 5;
        goto LAB_009627b6;
      case 0x55:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00966905:
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar7 + 2;
        break;
      case 0x56:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_009668c2:
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar7 + 2;
        goto LAB_00965579;
      case 0x57:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_009682ab:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009682bf:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        local_8 = uVar12;
        goto LAB_0096525b;
      case 0x58:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00966881:
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar7 + 1;
        goto LAB_00965ab7;
      case 0x59:
        pcVar7 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar7) {
          return 0xffffffff;
        }
        iVar11 = (int)*pcVar7;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00966840:
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar7 + 1;
        goto LAB_00965a1b;
      case 0x5a:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_009665a7;
      case 0x5b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00966539;
      case 0x5c:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_009664ce;
      case 0x5d:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 5;
        break;
      case 0x5e:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 5;
        goto LAB_00965579;
      case 0x5f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 4;
        goto LAB_00965ab7;
      case 0x60:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 4;
        goto LAB_00965a1b;
      case 0x61:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_00965118;
      case 0x62:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_00965999;
      case 99:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00967e5d;
      case 100:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        goto LAB_009658fd;
      case 0x65:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00967dda;
      case 0x66:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009665a7:
        uVar8 = (undefined2)iVar10;
        pcVar6 = pcVar6 + 2;
        local_10 = local_10 + iVar10;
LAB_009665aa:
        iVar16 = iVar16 + 4;
        *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 << 4;
        goto LAB_009627b6;
      case 0x67:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00966539:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009656ac;
      case 0x68:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009664ce:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 3;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_009655a3;
      case 0x69:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 5;
        break;
      case 0x6a:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 5;
        goto LAB_00965579;
      case 0x6b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 4;
        goto LAB_00965ab7;
      case 0x6c:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 4;
        goto LAB_00965a1b;
      case 0x6d:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        goto LAB_00965118;
      case 0x6e:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        goto LAB_00965999;
      case 0x6f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + -iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (iVar10 < 0x800) goto LAB_00967e18;
        local_10 = local_10 + 0x7ff;
        *(undefined2 *)((int)_Dst + local_1c * 2) = 0x7ff;
        goto LAB_00964efe;
      case 0x70:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        goto LAB_009658fd;
      case 0x71:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[2];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + -iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        iVar11 = -iVar11;
        goto LAB_00967e9c;
      case 0x72:
        iVar10 = iVar16 + 2;
        if (0x1f < iVar10) goto LAB_00964922;
        uVar12 = uVar12 * 4;
        goto LAB_00964ae3;
      case 0x73:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965e05;
      case 0x74:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar14 = iVar16 + 9;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if (iVar14 < 0x20) {
          uVar12 = local_8 << 9;
        }
        else {
          iVar14 = iVar16 + -0x17;
          uVar12 = local_c << ((byte)iVar14 & 0x1f);
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        if (iVar14 < 0x1a) {
          iVar14 = iVar14 + 6;
          uVar9 = uVar12 << 6;
        }
        else {
          iVar14 = iVar14 + -0x1a;
          if (iVar14 != 0) {
            uVar12 = local_c >> (6 - (byte)iVar14 & 0x1f) | uVar12;
            local_c = local_c << ((byte)iVar14 & 0x1f);
          }
          uVar5 = *puVar15;
          puVar1 = puVar15 + 1;
          puVar2 = puVar15 + 2;
          puVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          uVar9 = local_c;
          local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
        }
        if (iVar14 < 0x14) {
          iVar16 = iVar14 + 0xc;
          local_8 = uVar9 << 0xc;
        }
        else {
          iVar16 = iVar14 + -0x14;
          if (iVar16 == 0) {
            local_8 = local_c;
          }
          else {
            uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
            local_8 = local_c << ((byte)iVar16 & 0x1f);
          }
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        goto joined_r0x009678fb;
      case 0x75:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965d91;
      case 0x76:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965d20;
      case 0x77:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 6;
        break;
      case 0x78:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 6;
        goto LAB_00965579;
      case 0x79:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 5;
        break;
      case 0x7a:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (iVar10 < 0x800) goto LAB_00965c1c;
        uVar8 = 0x7ff;
        local_10 = local_10 + 0x7ff;
        pcVar6 = pcVar6 + 5;
        goto LAB_00965579;
      case 0x7b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00965ae1;
      case 0x7c:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965b33;
      case 0x7d:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965ab1;
      case 0x7e:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965a15;
      case 0x7f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965993;
      case 0x80:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00967e5d;
      case 0x81:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_009658f7;
      case 0x82:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00967dda;
      case 0x83:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        goto LAB_00967d80;
      case 0x84:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965877;
      case 0x85:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        goto LAB_00967cae;
      case 0x86:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_009657fa;
      case 0x87:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
        goto LAB_00966dbc;
      case 0x88:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_009656fe;
      case 0x89:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        local_10 = local_10 + iVar10 + -iVar11;
        *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
        goto LAB_00964dea;
      case 0x8a:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_0096563e;
      case 0x8b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965535;
      case 0x8c:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965e05:
        pcVar6 = pcVar6 + 1;
        local_10 = local_10 + iVar10;
        iVar16 = iVar16 + 3;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar10;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 * 2;
LAB_009627b2:
        local_8 = local_8 * 4;
        goto LAB_009627b6;
      case 0x8d:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        iVar14 = iVar16 + 9;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if (iVar14 < 0x20) {
          uVar12 = local_8 << 9;
        }
        else {
          iVar14 = iVar16 + -0x17;
          uVar12 = local_c << ((byte)iVar14 & 0x1f);
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
        if (iVar14 < 0x1a) {
          iVar14 = iVar14 + 6;
          uVar9 = uVar12 << 6;
        }
        else {
          iVar14 = iVar14 + -0x1a;
          if (iVar14 != 0) {
            uVar12 = local_c >> (6 - (byte)iVar14 & 0x1f) | uVar12;
            local_c = local_c << ((byte)iVar14 & 0x1f);
          }
          uVar5 = *puVar15;
          puVar1 = puVar15 + 1;
          puVar2 = puVar15 + 2;
          puVar3 = puVar15 + 3;
          puVar15 = puVar15 + 4;
          uVar9 = local_c;
          local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
        }
        if (iVar14 < 0x14) {
          iVar16 = iVar14 + 0xc;
          local_8 = uVar9 << 0xc;
        }
        else {
          iVar16 = iVar14 + -0x14;
          if (iVar16 == 0) {
            local_8 = local_c;
          }
          else {
            uVar9 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar9;
            local_8 = local_c << ((byte)iVar16 & 0x1f);
          }
          local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
          puVar15 = puVar15 + 4;
        }
joined_r0x009678fb:
        iVar11 = (int)uVar9 >> 0x14;
        pcVar6 = pcVar6 + (uVar12 >> 0x1a) + 2;
        local_10 = local_10 + iVar10;
        if (iVar11 < 0) {
LAB_00967ab4:
          if ((char *)(param_1 + 0x773) < pcVar6) {
            return 0xffffffff;
          }
          local_1c = (uint)*pcVar6;
          iVar10 = (int)((iVar11 * -2 + 1) * (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13)
                   >> 5;
          if (0x7ff < iVar10) {
            iVar10 = 0x7ff;
          }
          iVar10 = -iVar10;
        }
        else {
          if ((char *)(param_1 + 0x773U) < pcVar6) {
            return 0xffffffff;
          }
LAB_0096790f:
          local_1c = (uint)*pcVar6;
          iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * (iVar11 * 2 + 1) * iVar13) >>
                   5;
          if (0x7ff < iVar10) {
            local_10 = local_10 + 0x7ff;
            *(undefined2 *)((int)_Dst + local_1c * 2) = 0x7ff;
            uVar12 = local_8;
            goto LAB_009627c0;
          }
        }
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar10;
        uVar12 = local_8;
        goto LAB_009627c0;
      case 0x8e:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965d91:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_009656ac;
      case 0x8f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965d20:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
        goto LAB_009655a3;
      case 0x90:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 6;
        break;
      case 0x91:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 6;
        goto LAB_00965579;
      case 0x92:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        uVar8 = (undefined2)-iVar10;
        local_10 = local_10 + -iVar10;
        pcVar6 = pcVar6 + 5;
        break;
      case 0x93:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965c1c:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 5;
        goto LAB_00965579;
      case 0x94:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + -iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965a5a;
      case 0x95:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965b33:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
        goto LAB_00965a45;
      case 0x96:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar14 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965ab1:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 4;
LAB_00965ab7:
        *(undefined2 *)((int)_Dst + iVar14 * 2) = uVar8;
LAB_00965abe:
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_00965ada:
        iVar10 = uVar12 * iVar13 * 3;
LAB_00965ae1:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00965a5a:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00965a5d:
        *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
LAB_00965a64:
        iVar16 = iVar16 + 8;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 << 8;
        goto LAB_009627b6;
      case 0x97:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965a15:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
        pcVar6 = pcVar6 + 4;
LAB_00965a1b:
        *(undefined2 *)((int)_Dst + iVar11 * 2) = uVar8;
LAB_00965a22:
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_00965a3e:
        iVar10 = uVar12 * iVar13 * 3;
LAB_00965a45:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_00965a5a;
      case 0x98:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965993:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00965999:
        pcVar6 = pcVar6 + 3;
        *(undefined2 *)((int)_Dst + iVar11 * 2) = uVar8;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_009659bc:
        iVar10 = uVar12 * iVar13 * 3;
LAB_009659c3:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_0096593c:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_0096593f:
        *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
LAB_00965946:
        iVar16 = iVar16 + 7;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 << 7;
        goto LAB_009627b6;
      case 0x99:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00967e5d:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
LAB_00967e9c:
        local_10 = local_10 + iVar11;
        iVar10 = iVar16 + 9;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
        if (0x1f < iVar10) goto LAB_00965127;
        goto LAB_00964add;
      case 0x9a:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009658f7:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_009658fd:
        pcVar6 = pcVar6 + 3;
        *(undefined2 *)((int)_Dst + iVar11 * 2) = uVar8;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_00965920:
        iVar10 = uVar12 * iVar13 * 3;
LAB_00965927:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_0096593c;
      case 0x9b:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00967dda:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 3) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[3];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00967e18:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar10;
        goto LAB_00964efe;
      case 0x9c:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[1];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        iVar11 = -iVar11;
LAB_00967d80:
        local_10 = local_10 + iVar11;
        iVar10 = iVar16 + 5;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
        if (0x1f < iVar10) goto LAB_00965127;
        uVar12 = uVar12 << 5;
        goto LAB_00964ae3;
      case 0x9d:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965877:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_0096589e:
        iVar10 = uVar12 * iVar13 * 3;
LAB_009658a5:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_00965741:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00965744:
        *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
LAB_0096574b:
        iVar16 = iVar16 + 6;
        if (0x1f < iVar16) goto LAB_009655ca;
        local_8 = local_8 << 6;
        goto LAB_009627b6;
      case 0x9e:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        local_10 = local_10 + -iVar10 + iVar11;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
        goto LAB_00964dea;
      case 0x9f:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009657fa:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
LAB_00965821:
        iVar10 = uVar12 * iVar13 * 3;
LAB_00965828:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
LAB_0096567e:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00965681:
        pcVar6 = pcVar6 + 1;
        break;
      case 0xa0:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + -iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
LAB_00966dbc:
        iVar10 = (int)(uVar12 * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        goto LAB_00965575;
      case 0xa1:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_009656fe:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_00965725:
        iVar10 = uVar12 * iVar13 * 3;
LAB_0096572c:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_00965741;
      case 0xa2:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        local_10 = local_10 + -iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)-iVar10;
        if ((char *)(param_1 + 0x773U) < pcVar6 + 2) {
          return 0xffffffff;
        }
        local_1c = (uint)pcVar6[2];
        iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
        if (0x7ff < iVar11) {
          iVar11 = 0x7ff;
        }
        iVar11 = -iVar11;
LAB_00967cae:
        local_10 = local_10 + iVar11;
        iVar10 = iVar16 + 8;
        *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
        if (0x1f < iVar10) goto LAB_00965127;
        goto LAB_00964a5f;
      case 0xa3:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_0096563e:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
LAB_00965665:
        iVar10 = uVar12 * iVar13 * 3;
LAB_0096566c:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_0096567e;
      case 0xa4:
        if ((char *)(param_1 + 0x773U) < pcVar6 + 1) {
          return 0xffffffff;
        }
        iVar11 = (int)pcVar6[1];
        iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965535:
        local_10 = local_10 + iVar10;
        *(short *)((int)_Dst + iVar11 * 2) = (short)iVar10;
        pcVar6 = pcVar6 + 2;
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        iVar14 = (int)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + iVar14);
LAB_0096555c:
        iVar10 = uVar12 * iVar13 * 3;
LAB_00965563:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
LAB_00965575:
        uVar8 = (undefined2)iVar10;
        local_10 = local_10 + iVar10;
LAB_00965578:
        pcVar6 = pcVar6 + 1;
LAB_00965579:
        *(undefined2 *)((int)_Dst + iVar14 * 2) = uVar8;
LAB_00965580:
        if ((char *)(param_1 + 0x773U) < pcVar6) {
          return 0xffffffff;
        }
        local_1c = (uint)*pcVar6;
        uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_0096559c:
        iVar10 = uVar12 * iVar13 * 3;
LAB_009655a3:
        iVar10 = iVar10 >> 5;
        if (0x7ff < iVar10) {
          iVar10 = 0x7ff;
        }
        iVar10 = -iVar10;
        goto LAB_009655b8;
      }
LAB_00965682:
      *(undefined2 *)((int)_Dst + iVar14 * 2) = uVar8;
LAB_00965689:
      if ((char *)(param_1 + 0x773U) < pcVar6) {
        return 0xffffffff;
      }
      local_1c = (uint)*pcVar6;
      uVar12 = (uint)*(byte *)(param_1 + 0xac0 + local_1c);
LAB_009656a5:
      iVar10 = uVar12 * iVar13 * 3;
LAB_009656ac:
      iVar10 = iVar10 >> 5;
      if (0x7ff < iVar10) {
        iVar10 = 0x7ff;
      }
LAB_009655b8:
      uVar8 = (undefined2)iVar10;
      local_10 = local_10 + iVar10;
LAB_009655bb:
      *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
LAB_009655c2:
      iVar16 = iVar16 + 9;
      if (iVar16 < 0x20) {
        local_8 = local_8 << 9;
      }
      else {
LAB_009655ca:
        iVar16 = iVar16 + -0x20;
        local_8 = local_c << ((byte)iVar16 & 0x1f);
        local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
        puVar15 = puVar15 + 4;
      }
LAB_009627b6:
      uVar12 = local_8;
    } while( true );
  case 2:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_00964106;
  case 3:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_009640c0;
  case 4:
    pcVar6 = (char *)(param_1 + 0x73d);
    goto LAB_00964042;
  case 5:
    pcVar6 = (char *)(param_1 + 0x73d);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00965a5d;
    }
    goto LAB_009640c0;
  case 6:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 9) >> 5;
    local_1c = local_20;
    if (0x7ff < (int)local_10) {
      uVar8 = 0x7ff;
      local_10 = 0x7ff;
      goto LAB_00965a5d;
    }
    goto LAB_00964106;
  case 7:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 9) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00965a5d;
    }
    goto LAB_009640c0;
  case 8:
    pcVar6 = (char *)(param_1 + 0x73c);
LAB_00964042:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < (int)local_10) {
      uVar8 = 0x7ff;
      local_10 = 0x7ff;
      goto LAB_00965a5d;
    }
LAB_00964106:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00965a5d;
  case 9:
    pcVar6 = (char *)(param_1 + 0x73c);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00965a5d;
    }
LAB_009640c0:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00965a5d;
  case 10:
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_00963ed4;
  case 0xb:
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_00965455;
  case 0xc:
    pcVar6 = (char *)(param_1 + 0x73b);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_1c = local_20;
    goto LAB_0096593f;
  case 0xd:
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_009653fd;
  case 0xe:
    pcVar6 = (char *)(param_1 + 0x73a);
    goto LAB_00963ed4;
  case 0xf:
    pcVar6 = (char *)(param_1 + 0x73a);
    goto LAB_00965455;
  case 0x10:
    pcVar6 = (char *)(param_1 + 0x73a);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00963e79;
  case 0x11:
    pcVar6 = (char *)(param_1 + 0x73a);
    goto LAB_009653fd;
  case 0x12:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5;
    goto LAB_00963ef7;
  case 0x13:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00965478;
  case 0x14:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_0096593f;
    }
    goto LAB_00963e79;
  case 0x15:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00965420;
  case 0x16:
    pcVar6 = (char *)(param_1 + 0x739);
LAB_00963ed4:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_00963ef7:
    local_10 = iVar10 >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    uVar8 = (undefined2)local_10;
    local_1c = local_20;
    goto LAB_0096593f;
  case 0x17:
    pcVar6 = (char *)(param_1 + 0x739);
LAB_00965455:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00965478:
    local_10 = iVar10 >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
LAB_00965434:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_0096543a;
  case 0x18:
    pcVar6 = (char *)(param_1 + 0x739);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_0096593f;
    }
LAB_00963e79:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_0096593f;
  case 0x19:
    pcVar6 = (char *)(param_1 + 0x739);
LAB_009653fd:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00965420:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
    goto LAB_00965434;
  case 0x1a:
    pcVar6 = (char *)(param_1 + 0x741);
    goto LAB_00963d3c;
  case 0x1b:
    pcVar6 = (char *)(param_1 + 0x741);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00963d2c;
  case 0x1c:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 0xd) >> 5;
    local_1c = local_20;
    if (0x7ff < (int)local_10) {
      uVar8 = 0x7ff;
      local_10 = 0x7ff;
      goto LAB_009655bb;
    }
    goto LAB_00963d72;
  case 0x1d:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 0xd) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
LAB_00963d2c:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_009655bb;
  case 0x1e:
    pcVar6 = (char *)(param_1 + 0x740);
    goto LAB_00963d3c;
  case 0x1f:
    pcVar6 = (char *)(param_1 + 0x740);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00963c50;
  case 0x20:
    pcVar6 = (char *)(param_1 + 0x73f);
    goto LAB_00963d3c;
  case 0x21:
    pcVar6 = (char *)(param_1 + 0x73f);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
    goto LAB_00963c50;
  case 0x22:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00963d5f;
  case 0x23:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
    goto LAB_00963c50;
  case 0x24:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
    goto LAB_00963d5f;
  case 0x25:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 7) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
    goto LAB_00963c50;
  case 0x26:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 0xb;
    goto LAB_00963d5f;
  case 0x27:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 0xb) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
    goto LAB_00963c50;
  case 0x28:
    pcVar6 = (char *)(param_1 + 0x73e);
LAB_00963d3c:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00963d5f:
    local_10 = iVar10 >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
LAB_00963d72:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_009655bb;
  case 0x29:
    pcVar6 = (char *)(param_1 + 0x73e);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_009655bb;
    }
LAB_00963c50:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_009655bb;
  case 0x2a:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_00963a01;
  case 0x2b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
    goto LAB_0096537a;
  case 0x2c:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 7;
    goto LAB_00963960;
  case 0x2d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 7) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_009655c2;
  case 0x2e:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_0096389b;
  case 0x2f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7;
    goto LAB_00965322;
  case 0x30:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 7;
    goto LAB_009637f8;
  case 0x31:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 7;
    goto LAB_0096376b;
  case 0x32:
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_009636fa;
  case 0x33:
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_00965357;
  case 0x34:
    pcVar6 = (char *)(param_1 + 0x738);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
    goto LAB_00963960;
  case 0x35:
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_00963645;
  case 0x36:
    pcVar6 = (char *)(param_1 + 0x738);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00965744;
    }
    goto LAB_0096389b;
  case 0x37:
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_009652ff;
  case 0x38:
    pcVar6 = (char *)(param_1 + 0x738);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
    goto LAB_009637f8;
  case 0x39:
    pcVar6 = (char *)(param_1 + 0x738);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
    goto LAB_0096376b;
  case 0x3a:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_009636fa:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < (int)local_10) {
      uVar8 = 0x7ff;
      local_10 = 0x7ff;
      goto LAB_00965744;
    }
LAB_00963a01:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00965744;
  case 0x3b:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_00965357:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_0096537a:
    local_10 = iVar10 >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
LAB_00965336:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
LAB_0096533c:
    iVar10 = iVar16 + 8;
    *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
    if (0x1f < iVar10) goto LAB_00965127;
LAB_00964a62:
    uVar12 = uVar12 << 8;
    goto LAB_00964ae3;
  case 0x3c:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_00963960:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    break;
  case 0x3d:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_00963645:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_00963679;
  case 0x3e:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00965744;
    }
LAB_0096389b:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00965744;
  case 0x3f:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_009652ff:
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00965322:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
    goto LAB_00965336;
  case 0x40:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_009637f8:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_00963809;
  case 0x41:
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_0096376b:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_0096377c;
  case 0x42:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_009634bc;
  case 0x43:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    if (iVar10 < 0x800) goto LAB_009630d6;
    iVar10 = 0x7ff;
    pcVar6 = (char *)(param_1 + 0x736);
    break;
  case 0x44:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    if (iVar10 < 0x800) goto LAB_00963098;
    iVar10 = 0x7ff;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00963679;
  case 0x45:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00965299;
  case 0x46:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5;
    goto LAB_009633a3;
  case 0x47:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965a64;
  case 0x48:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_009632ea;
  case 0x49:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    if (iVar10 < 0x800) goto LAB_00962f5b;
    iVar10 = 0x7ff;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00963809;
  case 0x4a:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5) >> 5;
    if (iVar10 < 0x800) goto LAB_00962f1d;
    iVar10 = 0x7ff;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_0096377c;
  case 0x4b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00965241;
  case 0x4c:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5;
    goto LAB_009631cf;
  case 0x4d:
    pcVar6 = (char *)(param_1 + 0x734);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 5;
    goto LAB_0096314a;
  case 0x4e:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < (int)local_10) {
      uVar8 = 0x7ff;
      local_10 = 0x7ff;
      goto LAB_00966950;
    }
LAB_009634bc:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00966950;
  case 0x4f:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
LAB_009630d6:
    pcVar6 = pcVar6 + 2;
    break;
  case 0x50:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
LAB_00963098:
    pcVar6 = pcVar6 + 2;
    goto LAB_00963679;
  case 0x51:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x736);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00965299:
    local_10 = iVar10 >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
LAB_00965255:
    uVar8 = (undefined2)local_10;
    local_8 = uVar12;
    local_20 = local_1c;
LAB_0096525b:
    iVar10 = iVar16 + 7;
    *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
    if (0x1f < iVar10) goto LAB_00965127;
LAB_00964958:
    uVar12 = local_8 << 7;
    goto LAB_00964ae3;
  case 0x52:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_009633a3:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_009633b4;
  case 0x53:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x736);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    goto LAB_00963024;
  case 0x54:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    local_1c = local_20;
    if (0x7ff < iVar10) {
      uVar8 = 0xf801;
      local_10 = 0xfffff801;
      goto LAB_00966950;
    }
LAB_009632ea:
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
    goto LAB_00966950;
  case 0x55:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
LAB_00962f5b:
    pcVar6 = pcVar6 + 2;
    goto LAB_00963809;
  case 0x56:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
LAB_00962f1d:
    pcVar6 = pcVar6 + 2;
    goto LAB_0096377c;
  case 0x57:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x736);
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00965241:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
    goto LAB_00965255;
  case 0x58:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_009631cf:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_009631e0;
  case 0x59:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3;
LAB_0096314a:
    iVar10 = iVar10 >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = pcVar6 + 1;
    goto LAB_0096315b;
  case 0x5a:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    uVar8 = (undefined2)local_10;
    local_1c = local_20;
    goto LAB_009665aa;
  case 0x5b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_0096399e;
  case 0x5c:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_009636a6;
  case 0x5d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
    break;
  case 0x5e:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_00963679;
  case 0x5f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_009633b4;
  case 0x60:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 - 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0xf801;
      goto LAB_00965a64;
    }
    goto LAB_00963024;
  case 0x61:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_00965112;
  case 0x62:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00962be0;
  case 99:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00964f46;
  case 100:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    goto LAB_00962b96;
  case 0x65:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00964eb1;
  case 0x66:
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_20 = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
    uVar8 = (undefined2)local_10;
    local_1c = local_20;
    goto LAB_009665aa;
  case 0x67:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00963838;
  case 0x68:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_009637ad;
  case 0x69:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_00963809;
  case 0x6a:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
    goto LAB_0096377c;
  case 0x6b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_009631e0;
  case 0x6c:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_0096315b;
  case 0x6d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
LAB_00965112:
    uVar8 = (undefined2)local_10;
    local_20 = local_1c;
LAB_00965118:
    iVar10 = iVar16 + 6;
    *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
    if (0x1f < iVar10) goto LAB_00965127;
    uVar12 = uVar12 << 6;
    goto LAB_00964ae3;
  case 0x6e:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_009628b6;
  case 0x6f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00964f46;
  case 0x70:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_0096282f;
  case 0x71:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x735);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00964eb1;
  case 0x72:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_00962796;
  case 0x73:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    iVar10 = iVar16 + 8;
    *(short *)((int)_Dst + local_20 * 2) = (short)local_10;
    if (iVar10 < 0x20) {
      local_8 = local_8 << 8;
    }
    else {
      iVar10 = iVar16 + -0x18;
      local_8 = local_c << ((byte)iVar10 & 0x1f);
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    if (iVar10 < 0x1a) {
      iVar10 = iVar10 + 6;
      uVar12 = local_8 << 6;
    }
    else {
      iVar10 = iVar10 + -0x1a;
      if (iVar10 != 0) {
        local_8 = local_c >> (6 - (byte)iVar10 & 0x1f) | local_8;
        local_c = local_c << ((byte)iVar10 & 0x1f);
      }
      uVar5 = *puVar15;
      puVar1 = puVar15 + 1;
      puVar2 = puVar15 + 2;
      puVar3 = puVar15 + 3;
      puVar15 = puVar15 + 4;
      uVar12 = local_c;
      local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
    }
    local_1c = local_8 >> 0x1a;
    if (iVar10 < 0x14) {
      iVar16 = iVar10 + 0xc;
      local_8 = uVar12 << 0xc;
      uVar9 = local_c;
    }
    else {
      iVar16 = iVar10 + -0x14;
      if (iVar16 != 0) {
        uVar12 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar12;
        local_c = local_c << ((byte)iVar16 & 0x1f);
      }
      uVar5 = *puVar15;
      puVar1 = puVar15 + 1;
      puVar2 = puVar15 + 2;
      puVar3 = puVar15 + 3;
      puVar15 = puVar15 + 4;
      uVar9 = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
      local_8 = local_c;
    }
    local_c = uVar9;
    iVar10 = (int)uVar12 >> 0x14;
    pcVar6 = (char *)(param_1 + 0x735 + local_1c);
    uVar12 = local_8;
    if (iVar10 < 0) {
      if ((char *)(param_1 + 0x773) < pcVar6) {
        return 0xffffffff;
      }
      local_1c = (uint)*pcVar6;
      iVar10 = (int)((iVar10 * -2 + 1) * (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13) >> 5;
      if (0x7ff < iVar10) {
        iVar10 = 0x7ff;
      }
      local_10 = local_10 + -iVar10;
      *(short *)((int)_Dst + local_1c * 2) = (short)-iVar10;
    }
    else {
      if ((char *)(param_1 + 0x773U) < pcVar6) {
        return 0xffffffff;
      }
      local_1c = (uint)*pcVar6;
      iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * (iVar10 * 2 + 1) * iVar13) >> 5;
      if (0x7ff < iVar10) {
        iVar10 = 0x7ff;
      }
      local_10 = local_10 + iVar10;
      *(short *)((int)_Dst + local_1c * 2) = (short)iVar10;
    }
    goto LAB_009627c0;
  case 0x74:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73c);
    break;
  case 0x75:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73c);
    goto LAB_00963679;
  case 0x76:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73b);
    break;
  case 0x77:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_00963679;
  case 0x78:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_0096399e;
  case 0x79:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_009636a6;
  case 0x7a:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73a);
    break;
  case 0x7b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73a);
LAB_00963679:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_009636a6:
    iVar11 = iVar11 >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_009655c2;
  case 0x7c:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965a64;
  case 0x7d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965a64;
  case 0x7e:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x739);
    goto LAB_009633b4;
  case 0x7f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x739);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 - 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0xf801;
      goto LAB_00965a64;
    }
    goto LAB_00963024;
  case 0x80:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
LAB_009633b4:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965a64;
  case 0x81:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x738);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 - 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0xf801;
      goto LAB_00965a64;
    }
LAB_00963024:
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965a64;
  case 0x82:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 + 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0x7ff;
      goto LAB_00965946;
    }
    goto LAB_00962c20;
  case 0x83:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00964f73;
  case 0x84:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 - 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0xf801;
      goto LAB_00965946;
    }
LAB_00962b96:
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965946;
  case 0x85:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00964ede;
  case 0x86:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
LAB_00962be0:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_00962c20:
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965946;
  case 0x87:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00964f43;
  case 0x88:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965946;
  case 0x89:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00964eae;
  case 0x8a:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_0096574b;
  case 0x8b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00964e2f;
  case 0x8c:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    goto LAB_00961fb7;
  case 0x8d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    *(short *)((int)_Dst + iVar14 * 2) = (short)iVar11;
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = iVar10 + iVar11 + -iVar14;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar14;
    goto LAB_009655c2;
  case 0x8e:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_0096574b;
  case 0x8f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00964d9a;
  case 0x90:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
LAB_00961fb7:
    uVar8 = (undefined2)iVar11;
    iVar10 = iVar10 + iVar11;
LAB_00961fba:
    pcVar6 = (char *)(param_1 + 0x737);
    *(undefined2 *)((int)_Dst + iVar14 * 2) = uVar8;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_009655c2;
  case 0x91:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + iVar14 * 2) = (short)-iVar11;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x737)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x737);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00961d65;
  case 0x92:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    local_10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < (int)local_10) {
      local_10 = 0x7ff;
    }
    goto LAB_00964d1a;
  case 0x93:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00966957;
  case 0x94:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)iVar11;
    iVar10 = iVar10 + iVar11;
    goto LAB_00961fba;
  case 0x95:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    goto LAB_00961b50;
  case 0x96:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_00964996;
  case 0x97:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    goto LAB_00961a8c;
  case 0x98:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    *(short *)((int)_Dst + iVar14 * 2) = (short)iVar11;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = iVar10 + iVar11 + -iVar14;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar14;
    goto LAB_00965a64;
  case 0x99:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00966957;
  case 0x9a:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    iVar10 = iVar10 + -iVar11;
    goto LAB_00961fba;
  case 0x9b:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
LAB_00961b50:
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + iVar14 * 2) = (short)iVar11;
    pcVar6 = (char *)(param_1 + 0x737);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      local_10 = local_10 - 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0xf801;
      goto LAB_009655c2;
    }
LAB_00961d65:
    pcVar6 = (char *)(param_1 + 0x737);
    local_10 = local_10 + -iVar10;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar10;
    goto LAB_009655c2;
  case 0x9c:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    goto LAB_009648cc;
  case 0x9d:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
LAB_00961a8c:
    *(short *)((int)_Dst + iVar14 * 2) = (short)iVar11;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = iVar10 + iVar11 + iVar14;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar14;
    goto LAB_00965a64;
  case 0x9e:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + -iVar11;
    *(short *)((int)_Dst + iVar14 * 2) = (short)-iVar11;
    goto LAB_00961714;
  case 0x9f:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
LAB_00962796:
    pcVar6 = (char *)(param_1 + 0x734);
    iVar16 = iVar16 + 2;
    *(short *)((int)_Dst + local_1c * 2) = (short)local_10;
    local_20 = local_1c;
    if (0x1f < iVar16) goto LAB_009655ca;
    goto LAB_009627b2;
  case 0xa0:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    iVar11 = iVar16 + 8;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if (iVar11 < 0x20) {
      local_8 = local_8 << 8;
    }
    else {
      iVar11 = iVar16 + -0x18;
      local_8 = local_c << ((byte)iVar11 & 0x1f);
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    if (iVar11 < 0x1a) {
      iVar11 = iVar11 + 6;
      uVar12 = local_8 << 6;
    }
    else {
      iVar11 = iVar11 + -0x1a;
      if (iVar11 != 0) {
        local_8 = local_c >> (6 - (byte)iVar11 & 0x1f) | local_8;
        local_c = local_c << ((byte)iVar11 & 0x1f);
      }
      uVar5 = *puVar15;
      puVar1 = puVar15 + 1;
      puVar2 = puVar15 + 2;
      puVar3 = puVar15 + 3;
      puVar15 = puVar15 + 4;
      uVar12 = local_c;
      local_c = CONCAT31(CONCAT21(CONCAT11(uVar5,*puVar1),*puVar2),*puVar3);
    }
    local_1c = local_8 >> 0x1a;
    if (iVar11 < 0x14) {
      iVar16 = iVar11 + 0xc;
      local_8 = uVar12 << 0xc;
    }
    else {
      iVar16 = iVar11 + -0x14;
      if (iVar16 == 0) {
        local_8 = local_c;
      }
      else {
        uVar12 = local_c >> (0xc - (byte)iVar16 & 0x1f) | uVar12;
        local_8 = local_c << ((byte)iVar16 & 0x1f);
      }
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    iVar11 = (int)uVar12 >> 0x14;
    pcVar6 = (char *)(param_1 + 0x735 + local_1c);
    uVar12 = local_8;
    if (iVar11 < 0) {
      if ((char *)(param_1 + 0x773) < pcVar6) {
        return 0xffffffff;
      }
      local_1c = (uint)*pcVar6;
      iVar11 = (int)((iVar11 * -2 + 1) * (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13) >> 5;
      if (0x7ff < iVar11) {
        iVar11 = 0x7ff;
      }
      local_10 = iVar10 + -iVar11;
      *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    }
    else {
      if ((char *)(param_1 + 0x773U) < pcVar6) {
        return 0xffffffff;
      }
      local_1c = (uint)*pcVar6;
      iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * (iVar11 * 2 + 1) * iVar13) >> 5;
      if (0x7ff < iVar11) {
        iVar11 = 0x7ff;
      }
      local_10 = iVar10 + iVar11;
      *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    }
    goto LAB_009627c0;
  case 0xa1:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73c);
    goto LAB_00963809;
  case 0xa2:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73c);
    goto LAB_0096377c;
  case 0xa3:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_00963809;
  case 0xa4:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73b);
    goto LAB_0096377c;
  case 0xa5:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00963838;
  case 0xa6:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_009637ad;
  case 0xa7:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73a);
LAB_00963809:
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00963838:
    iVar11 = iVar11 >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_009655c2;
  case 0xa8:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x73a);
LAB_0096377c:
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_009637ad:
    iVar11 = iVar11 >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = iVar10 + -iVar11;
    goto LAB_009655bb;
  case 0xa9:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965a64;
  case 0xaa:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 7) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar11 + -iVar10;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar11;
    goto LAB_00965a64;
  case 0xab:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x739);
    goto LAB_009631e0;
  case 0xac:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x739);
    goto LAB_0096315b;
  case 0xad:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
LAB_009631e0:
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965a64;
  case 0xae:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x738);
LAB_0096315b:
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    goto LAB_00965a5d;
  case 0xaf:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar11) {
      local_10 = iVar10 + 0x7ff;
      *(undefined2 *)((int)_Dst + local_1c * 2) = 0x7ff;
      goto LAB_00965946;
    }
    goto LAB_009628f8;
  case 0xb0:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00964f73;
  case 0xb1:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5) >> 5;
    if (0x7ff < iVar11) {
      uVar8 = 0xf801;
      local_10 = iVar10 - 0x7ff;
      goto LAB_0096593f;
    }
    goto LAB_00962873;
  case 0xb2:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 5;
    goto LAB_00964ede;
  case 0xb3:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
LAB_009628b6:
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_009628f8:
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00965946;
  case 0xb4:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_00964f43:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_00964f46:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00964f73:
    iVar11 = iVar11 >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_00964ef2:
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
LAB_00964efe:
    iVar10 = iVar16 + 9;
    if (iVar10 < 0x20) {
LAB_00964add:
      uVar12 = local_8;
      goto LAB_00964ae0;
    }
LAB_00964922:
    iVar10 = iVar10 + -0x20;
    uVar12 = local_c << ((byte)iVar10 & 0x1f);
    local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
    puVar15 = puVar15 + 4;
    goto LAB_00964ae3;
  case 0xb5:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    pcVar6 = (char *)(param_1 + 0x737);
LAB_0096282f:
    iVar10 = -iVar10;
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_00962873:
    uVar8 = (undefined2)-iVar11;
    local_10 = iVar10 + -iVar11;
    goto LAB_0096593f;
  case 0xb6:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_00964eae:
    pcVar6 = (char *)(param_1 + 0x737);
LAB_00964eb1:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_00964ede:
    iVar11 = iVar11 >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
    goto LAB_00964ef2;
  case 0xb7:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_0096574b;
  case 0xb8:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_00964e2f:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_00964dde:
    local_10 = iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
LAB_00964dea:
    iVar10 = iVar16 + 8;
    if (0x1f < iVar10) goto LAB_00964922;
LAB_00964a5f:
    uVar12 = local_8;
    goto LAB_00964a62;
  case 0xb9:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x736);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965689;
  case 0xba:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x736);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965580;
  case 0xbb:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    goto LAB_00965744;
  case 0xbc:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_00964d9a:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x736)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x736);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
    goto LAB_00964dde;
  case 0xbd:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    iVar14 = (int)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    goto LAB_00965681;
  case 0xbe:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    iVar14 = (int)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    goto LAB_00965578;
  case 0xbf:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = -iVar10;
LAB_00964d1a:
    iVar10 = iVar16 + 4;
    *(short *)((int)_Dst + local_1c * 2) = (short)local_10;
    local_20 = local_1c;
    if (iVar10 < 0x20) {
      uVar12 = uVar12 << 4;
    }
    else {
      iVar10 = iVar16 + -0x1c;
      uVar12 = local_c << ((byte)iVar10 & 0x1f);
      local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
    goto LAB_00964ae3;
  case 0xc0:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar10 + iVar11;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    goto LAB_00966957;
  case 0xc1:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x735);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965689;
  case 0xc2:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x735);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965580;
  case 0xc3:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_00964996:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
LAB_0096490e:
    local_10 = iVar10 + iVar11;
    iVar10 = iVar16 + 7;
    *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
    if (0x1f < iVar10) goto LAB_00964922;
    goto LAB_00964958;
  case 0xc4:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x735);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00965abe;
  case 0xc5:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar11 = (int)*(char *)(param_1 + 0x735);
    iVar14 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar11) * iVar13 * 3) >> 5;
    if (0x7ff < iVar14) {
      iVar14 = 0x7ff;
    }
    local_10 = -iVar10 + iVar14;
    *(short *)((int)_Dst + iVar11 * 2) = (short)iVar14;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00965a22;
  case 0xc6:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    pcVar6 = (char *)(param_1 + 0x735);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    goto LAB_00966950;
  case 199:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965682;
  case 200:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    pcVar6 = (char *)(param_1 + 0x737);
    goto LAB_00965579;
  case 0xc9:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    iVar10 = -iVar10;
LAB_009648cc:
    *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    local_1c = (uint)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    iVar11 = -iVar11;
    goto LAB_0096490e;
  case 0xca:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    uVar8 = (undefined2)-iVar11;
    local_10 = -iVar10 + -iVar11;
    pcVar6 = (char *)(param_1 + 0x736);
    goto LAB_00965ab7;
  case 0xcb:
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x734)) {
      return 0xffffffff;
    }
    local_20 = (uint)*(char *)(param_1 + 0x734);
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_20) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    *(short *)((int)_Dst + local_20 * 2) = (short)-iVar10;
    if ((char *)(param_1 + 0x773U) < (char *)(param_1 + 0x735)) {
      return 0xffffffff;
    }
    iVar14 = (int)*(char *)(param_1 + 0x735);
    iVar11 = (int)((uint)*(byte *)(param_1 + 0xac0 + iVar14) * iVar13 * 3) >> 5;
    if (0x7ff < iVar11) {
      iVar11 = 0x7ff;
    }
    local_10 = -iVar10 + -iVar11;
    *(short *)((int)_Dst + iVar14 * 2) = (short)-iVar11;
LAB_00961714:
    pcVar6 = (char *)(param_1 + 0x736);
    if ((char *)(param_1 + 0x773U) < pcVar6) {
      return 0xffffffff;
    }
    local_1c = (uint)*pcVar6;
    iVar10 = (int)((uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3) >> 5;
    if (0x7ff < iVar10) {
      iVar10 = 0x7ff;
    }
    local_10 = local_10 + -iVar10;
    *(short *)((int)_Dst + local_1c * 2) = (short)-iVar10;
    goto LAB_00965a64;
  }
  *(short *)((int)_Dst + local_20 * 2) = (short)iVar10;
  if ((char *)(param_1 + 0x773U) < pcVar6) {
    return 0xffffffff;
  }
  local_1c = (uint)*pcVar6;
  iVar11 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_0096399e:
  iVar11 = iVar11 >> 5;
  if (0x7ff < iVar11) {
    iVar11 = 0x7ff;
  }
  local_10 = iVar10 + iVar11;
  *(short *)((int)_Dst + local_1c * 2) = (short)iVar11;
  goto LAB_009655c2;
switchD_009627f1_caseD_b:
  if ((char *)(param_1 + 0x773U) < pcVar6 + 8) {
    return 0xffffffff;
  }
  local_1c = (uint)pcVar6[8];
  iVar10 = (uint)*(byte *)(param_1 + 0xac0 + local_1c) * iVar13 * 3;
LAB_0096858a:
  iVar10 = iVar10 >> 5;
  if (iVar10 < 0x800) {
LAB_009684f1:
    uVar8 = (undefined2)iVar10;
    local_10 = local_10 + iVar10;
  }
  else {
    uVar8 = 0x7ff;
    local_10 = local_10 + 0x7ff;
  }
LAB_0096543a:
  iVar10 = iVar16 + 9;
  *(undefined2 *)((int)_Dst + local_1c * 2) = uVar8;
  if (iVar10 < 0x20) {
LAB_00964ae0:
    uVar12 = uVar12 << 9;
  }
  else {
LAB_00965127:
    iVar10 = iVar10 + -0x20;
    uVar12 = local_c << ((byte)iVar10 & 0x1f);
    local_c = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
    puVar15 = puVar15 + 4;
  }
LAB_00964ae3:
  local_8 = uVar12;
LAB_00964ae6:
  if ((local_10 & 1) == 0) {
    local_1c = 0x3f;
    *(ushort *)((int)_Dst + 0x7e) =
         (ushort)((*(ushort *)((int)_Dst + 0x7e) & 1) == 0) * 2 + -1 + *(ushort *)((int)_Dst + 0x7e)
    ;
  }
  if (local_1c != local_20) {
    local_1c = (uint)(byte)-(char)local_1c;
  }
  *(char *)(local_24 + 0xc48 + param_1) = (char)local_1c;
LAB_00964b26:
  local_24 = local_24 + 1;
  iVar16 = iVar10;
  if (5 < local_24) {
    *(uint *)(param_1 + 0xc58) = uVar12;
    *(uint *)(param_1 + 0xc5c) = local_c;
    *(int *)(param_1 + 0xc54) = iVar10;
    *(undefined1 **)(param_1 + 0xc60) = puVar15;
    return 0;
  }
  goto LAB_00960760;
}

