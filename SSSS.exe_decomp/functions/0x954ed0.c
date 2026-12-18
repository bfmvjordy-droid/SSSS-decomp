// rea decompile_all
// name: FUN_00954ed0
// address: 0x954ed0
// body: available
// range: 0x954ed0-0x957348 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00954ed0(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int extraout_EDX_03;
  undefined1 *puVar15;
  int iVar16;
  bool bVar17;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar14 = *(int *)(param_1 + 0xc68);
  piVar4 = (int *)(param_1 + 0xcb8 + *(int *)(param_1 + 0x2e0) * 4);
  *(undefined4 *)(param_1 + 0xc68) = 5;
  *piVar4 = *piVar4 + 1;
  local_8 = *(uint *)(param_1 + 0xc5c);
  iVar7 = *(int *)(param_1 + 0x6f0);
  local_c = *(uint *)(param_1 + 0xc58);
  puVar15 = *(undefined1 **)(param_1 + 0xc60);
  iVar16 = *(int *)(param_1 + 0xc54);
  uVar10 = local_8;
  while( true ) {
    uVar12 = local_c >> 0x15;
    uVar13 = uVar12;
    if (0x15 < iVar16) {
      uVar13 = uVar12 | uVar10 >> (0x35U - (char)iVar16 & 0x1f);
      uVar10 = local_8;
    }
    if (uVar13 != 8) break;
    if (iVar16 < 0x15) {
      iVar16 = iVar16 + 0xb;
      *(uint *)(param_1 + 0x5e0) = uVar12;
      local_c = local_c << 0xb;
    }
    else {
      iVar16 = iVar16 + -0x15;
      if (iVar16 == 0) {
        *(uint *)(param_1 + 0x5e0) = uVar12;
        local_c = uVar10;
      }
      else {
        *(uint *)(param_1 + 0x5e0) = (uVar10 >> (0xb - (byte)iVar16 & 0x1f) | local_c) >> 0x15;
        local_c = local_8 << ((byte)iVar16 & 0x1f);
      }
      uVar10 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
      local_8 = uVar10;
    }
    *(int *)(param_1 + 0x6f0) = *(int *)(param_1 + 0x6f0) + 0x21;
    if (*(int *)(param_1 + 0x6cc) != 0) {
      if (*(int *)(param_1 + 0x6d0) != 0) {
        if (*(int *)(param_1 + 0x6d0) * *(int *)(param_1 + 0x6cc) <= *(int *)(param_1 + 0x6f0)) {
LAB_009572c5:
          *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
LAB_009572cb:
          if (*(int *)(param_1 + 0xce0) == 0) {
            FUN_00954de0(param_1);
            *(uint *)(extraout_EDX_03 + 0xc58) = local_c;
            *(uint *)(extraout_EDX_03 + 0xc5c) = local_8;
            *(int *)(extraout_EDX_03 + 0xc54) = iVar16;
            *(undefined1 **)(extraout_EDX_03 + 0xc60) = puVar15;
            *(undefined4 *)(extraout_EDX_03 + 0xc68) = 6;
            if ((*(byte *)(extraout_EDX_03 + 0x5e8) & 4) == 0) {
              iVar16 = (**(code **)(extraout_EDX_03 + 0x1b2c))(extraout_EDX_03);
            }
            else {
              iVar16 = (**(code **)(extraout_EDX_03 + 0x1b28))(extraout_EDX_03);
              param_1 = extraout_EDX_03;
            }
            if (iVar16 == 0) {
              return 0;
            }
            *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
          }
          return 0xffffffff;
        }
        uVar10 = local_8;
      }
    }
  }
  local_10 = local_c >> 0x15;
  if (0x15 < iVar16) {
    local_10 = local_10 | uVar10 >> (0x35U - (char)iVar16 & 0x1f);
    uVar10 = local_8;
  }
  cVar5 = (&DAT_0273c801)[local_10 * 2];
  *(int *)(param_1 + 0x5e4) = (int)cVar5;
  if (cVar5 == 0x24) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  else {
    iVar16 = iVar16 + (char)(&DAT_0273c800)[local_10 * 2];
    if (iVar16 < 0x20) {
      local_c = local_c << ((&DAT_0273c800)[local_10 * 2] & 0x1f);
    }
    else {
      iVar16 = iVar16 + -0x20;
      local_c = uVar10 << ((byte)iVar16 & 0x1f);
      local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
      puVar15 = puVar15 + 4;
    }
  }
  iVar8 = *(int *)(param_1 + 0x5e4);
  if ((iVar8 != 0x24) && (iVar8 != 0x22)) {
    *(int *)(param_1 + 0x6f0) = *(int *)(param_1 + 0x6f0) + iVar8;
    iVar8 = *(int *)(param_1 + 0x6cc);
    iVar9 = *(int *)(param_1 + 0x6f0);
    if ((iVar8 == 0) ||
       ((*(int *)(param_1 + 0x6d0) == 0 || (iVar9 < *(int *)(param_1 + 0x6d0) * iVar8)))) {
      if (iVar14 != 4) {
        if ((iVar8 != 0) && (iVar9 / iVar8 != iVar7 / iVar8)) {
          *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
          goto LAB_009572cb;
        }
        if (1 < (uint)(iVar9 - iVar7)) {
          FUN_00954b10(param_1);
          if (*(int *)(extraout_EDX + 0x2e0) == 2) {
            FUN_00954b30(extraout_EDX);
          }
          FUN_009828e0(param_1,iVar7);
          FUN_00983f70(param_1);
        }
      }
      (**(code **)(param_1 + 0x1b30))(param_1);
      *(uint *)(param_1 + 0x6f8) = *(uint *)(param_1 + 0x6f0) % *(uint *)(param_1 + 0x6cc);
      cVar5 = (char)iVar16;
      if ((*(int *)(param_1 + 0x710) == 1) && (*(int *)(param_1 + 0x288) == 2)) {
        local_14 = local_c >> 0x1d;
        if (0x1d < iVar16) {
          local_14 = local_14 | local_8 >> (0x3dU - cVar5 & 0x1f);
        }
        cVar5 = (&DAT_026bc751)[local_14 * 2];
        *(int *)(param_1 + 0x5e8) = (int)cVar5;
        if (cVar5 == 0x7f) {
          *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
        }
        else {
          iVar16 = iVar16 + (char)(&DAT_026bc750)[local_14 * 2];
          if (iVar16 < 0x20) {
            local_c = local_c << ((&DAT_026bc750)[local_14 * 2] & 0x1f);
          }
          else {
            iVar16 = iVar16 + -0x20;
            local_c = local_8 << ((byte)iVar16 & 0x1f);
            local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
        }
        goto LAB_00955491;
      }
      if (((*(int *)(param_1 + 0x710) == 1) && (*(int *)(param_1 + 0x288) == 1)) &&
         (*(int *)(param_1 + 0x714) == 1)) {
        iVar14 = *(int *)(param_1 + 0x2e0);
        if (iVar14 == 1) {
          local_14 = local_c >> 0x1c;
          if (0x1c < iVar16) {
            local_14 = local_14 | local_8 >> (0x3cU - cVar5 & 0x1f);
          }
          bVar17 = (char)(&DAT_026bab01)[local_14 * 2] == 0x7f;
          *(int *)(param_1 + 0x5e8) = (int)(char)(&DAT_026bab01)[local_14 * 2];
          iVar14 = (int)(char)(&DAT_026bab00)[local_14 * 2];
        }
        else if (iVar14 == 2) {
          local_14 = local_c >> 0x19;
          if (0x19 < iVar16) {
            local_14 = local_14 | local_8 >> (0x39U - cVar5 & 0x1f);
          }
          bVar17 = (char)(&DAT_027be081)[local_14 * 2] == 0x7f;
          *(int *)(param_1 + 0x5e8) = (int)(char)(&DAT_027be081)[local_14 * 2];
          iVar14 = (int)(char)(&DAT_027be080)[local_14 * 2];
        }
        else {
          if (iVar14 != 3) goto LAB_00955491;
          local_14 = local_c >> 0x17;
          if (0x17 < iVar16) {
            local_14 = local_14 | local_8 >> (0x37U - cVar5 & 0x1f);
          }
          bVar17 = (char)(&DAT_027bdc01)[local_14 * 2] == 0x7f;
          *(int *)(param_1 + 0x5e8) = (int)(char)(&DAT_027bdc01)[local_14 * 2];
          iVar14 = (int)(char)(&DAT_027bdc00)[local_14 * 2];
        }
LAB_00955448:
        if (bVar17) {
          *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
        }
        else {
          iVar16 = iVar16 + iVar14;
          if (iVar16 < 0x20) {
LAB_009553fb:
            local_c = local_c << ((byte)iVar14 & 0x1f);
          }
          else {
LAB_0095545f:
            iVar16 = iVar16 + -0x20;
            local_c = local_8 << ((byte)iVar16 & 0x1f);
            local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
          }
        }
      }
      else {
        iVar14 = *(int *)(param_1 + 0x2e0);
        if (iVar14 == 1) {
          local_14 = local_c >> 0x1e;
          if (0x1e < iVar16) {
            local_14 = local_14 | local_8 >> (0x3eU - cVar5 & 0x1f);
          }
          bVar17 = (char)(&DAT_0283e181)[local_14 * 2] == 0x7f;
          *(int *)(param_1 + 0x5e8) = (int)(char)(&DAT_0283e181)[local_14 * 2];
          iVar14 = (int)(char)(&DAT_0283e180)[local_14 * 2];
          goto LAB_00955448;
        }
        if (iVar14 == 2) {
          local_14 = local_c >> 0x1a;
          if (0x1a < iVar16) {
            local_14 = local_14 | local_8 >> (0x3aU - cVar5 & 0x1f);
          }
          cVar5 = (&DAT_026bc761)[local_14 * 2];
          *(int *)(param_1 + 0x5e8) = (int)cVar5;
          iVar14 = (int)(char)(&DAT_026bc760)[local_14 * 2];
          if (cVar5 == 0x7f) {
            *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            goto LAB_00955491;
          }
          iVar16 = iVar16 + iVar14;
          if (0x1f < iVar16) goto LAB_0095545f;
          goto LAB_009553fb;
        }
        if (iVar14 == 3) {
          local_14 = local_c >> 0x1a;
          if (0x1a < iVar16) {
            local_14 = local_14 | local_8 >> (0x3aU - cVar5 & 0x1f);
          }
          bVar17 = (char)(&DAT_027be001)[local_14 * 2] == 0x7f;
          *(int *)(param_1 + 0x5e8) = (int)(char)(&DAT_027be001)[local_14 * 2];
          iVar14 = (int)(char)(&DAT_027be000)[local_14 * 2];
          goto LAB_00955448;
        }
      }
LAB_00955491:
      if (*(uint *)(param_1 + 0x5e8) == 0x7f) {
        *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      }
      else {
        uVar10 = local_8;
        if ((*(uint *)(param_1 + 0x5e8) & 4) == 0) {
          FUN_00954b10(param_1);
          uVar10 = extraout_EDX_00;
        }
        if ((*(int *)(param_1 + 0x324) == 0) && ((*(byte *)(param_1 + 0x5e8) & 4) != 0)) {
          FUN_00954b30(param_1);
          uVar10 = extraout_EDX_01;
        }
        if ((*(int *)(param_1 + 0x2e0) == 2) && ((*(byte *)(param_1 + 0x5e8) & 0x24) == 0)) {
          FUN_00954b30(param_1);
          *(uint *)(param_1 + 0x5fc) = (uint)(*(int *)(param_1 + 0x318) == 2);
          uVar10 = extraout_EDX_02;
        }
        uVar13 = *(uint *)(param_1 + 0x5e8);
        if ((uVar13 & 8) == 0) {
          *(undefined4 *)(param_1 + 0x694) = 0;
        }
        if ((uVar13 & 2) == 0) {
          uVar13 = (uVar13 & 1) * 8;
LAB_009555da:
          *(uint *)(param_1 + 0xc14) = uVar13;
        }
        else {
          if (*(int *)(param_1 + 0x590) != 0) {
            if (iVar16 < 0x1e) {
              iVar16 = iVar16 + 2;
              *(uint *)(param_1 + 0x5ec) = local_c >> 0x1e;
              local_c = local_c * 4;
            }
            else {
              iVar16 = iVar16 + -0x1e;
              if (iVar16 == 0) {
                *(uint *)(param_1 + 0x5ec) = local_c >> 0x1e;
                local_c = uVar10;
              }
              else {
                *(uint *)(param_1 + 0x5ec) = (uVar10 >> (2 - (byte)iVar16 & 0x1f) | local_c) >> 0x1e
                ;
                local_c = uVar10 << ((byte)iVar16 & 0x1f);
              }
              uVar10 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
              puVar15 = puVar15 + 4;
              local_8 = uVar10;
            }
            uVar13 = (uint)(byte)(&DAT_0185e3f4)
                                 [*(int *)(param_1 + 0x590) * 4 + *(int *)(param_1 + 0x5ec)];
            goto LAB_009555da;
          }
          *(undefined4 *)(param_1 + 0xc14) = 4;
        }
        *(uint *)(param_1 + 0xb84) = (uint)(byte)(&DAT_0185e404)[*(int *)(param_1 + 0xc14)];
        *(undefined4 *)(param_1 + 0x5f0) = 2;
        *(undefined4 *)(param_1 + 0x5f4) = 1;
        if ((*(byte *)(param_1 + 0x5e8) & 0x30) != 0) {
          if (*(int *)(param_1 + 0x318) == 3) {
            if (*(int *)(param_1 + 800) == 0) {
              if (0x1d < iVar16) {
                if (iVar16 + -0x1e == 0) {
                  *(uint *)(param_1 + 0x5f0) = local_c >> 0x1e;
                }
                else {
                  bVar11 = (byte)(iVar16 + -0x1e);
                  *(uint *)(param_1 + 0x5f0) = (uVar10 >> (2 - bVar11 & 0x1f) | local_c) >> 0x1e;
                  uVar10 = uVar10 << (bVar11 & 0x1f);
                }
                goto LAB_00955696;
              }
              *(uint *)(param_1 + 0x5f0) = local_c >> 0x1e;
              goto LAB_009556cb;
            }
          }
          else if (iVar16 < 0x1e) {
            *(uint *)(param_1 + 0x5f4) = local_c >> 0x1e;
LAB_009556cb:
            iVar16 = iVar16 + 2;
            local_c = local_c * 4;
          }
          else {
            if (iVar16 + -0x1e == 0) {
              *(uint *)(param_1 + 0x5f4) = local_c >> 0x1e;
            }
            else {
              bVar11 = (byte)(iVar16 + -0x1e);
              *(uint *)(param_1 + 0x5f4) = (uVar10 >> (2 - bVar11 & 0x1f) | local_c) >> 0x1e;
              uVar10 = uVar10 << (bVar11 & 0x1f);
            }
LAB_00955696:
            iVar16 = iVar16 + -0x1e;
            local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
            puVar15 = puVar15 + 4;
            local_c = uVar10;
          }
        }
        FUN_00954ea0(param_1);
        if (((*(int *)(param_1 + 0x318) == 3) && (*(int *)(param_1 + 800) == 0)) &&
           ((*(byte *)(param_1 + 0x5e8) & 0xc) != 0)) {
          if (iVar16 < 0x1f) {
            iVar16 = iVar16 + 1;
            *(uint *)(param_1 + 0x5f8) = local_c >> 0x1f;
            local_c = local_c * 2;
          }
          else {
            iVar16 = iVar16 + -0x1f;
            if (iVar16 == 0) {
              *(uint *)(param_1 + 0x5f8) = local_c >> 0x1f;
            }
            else {
              *(uint *)(param_1 + 0x5f8) = (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
              local_8 = local_8 << ((byte)iVar16 & 0x1f);
            }
            uVar6 = *puVar15;
            puVar1 = puVar15 + 1;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            local_c = local_8;
            local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x5f8) = 0;
        }
        if ((*(byte *)(param_1 + 0x5e8) & 0x40) != 0) {
          if (iVar16 < 0x1b) {
            iVar16 = iVar16 + 5;
            *(uint *)(param_1 + 0x5c4) = local_c >> 0x1b;
            local_c = local_c << 5;
          }
          else {
            iVar16 = iVar16 + -0x1b;
            if (iVar16 == 0) {
              *(uint *)(param_1 + 0x5c4) = local_c >> 0x1b;
            }
            else {
              *(uint *)(param_1 + 0x5c4) = (local_8 >> (5 - (byte)iVar16 & 0x1f) | local_c) >> 0x1b;
              local_8 = local_8 << ((byte)iVar16 & 0x1f);
            }
            puVar1 = puVar15 + 1;
            uVar6 = *puVar15;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            local_c = local_8;
            local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
          }
          *(undefined *)(param_1 + 0x774) =
               (&DAT_0185e410)[*(int *)(param_1 + 0x5c4) + *(int *)(param_1 + 0x328) * 0x20];
        }
        if (((*(uint *)(param_1 + 0x5e8) & 0x20) != 0) ||
           (((*(uint *)(param_1 + 0x5e8) & 4) != 0 && (*(int *)(param_1 + 0x324) != 0)))) {
          if (*(int *)(param_1 + 0xb8c) == 1) {
            if (*(int *)(param_1 + 0xb94) == 1) {
              if (*(int *)(param_1 + 0xb98) != 1) {
                if (iVar16 < 0x1f) {
                  iVar16 = iVar16 + 1;
                  *(uint *)(param_1 + 0x5fc) = local_c >> 0x1f;
                  local_c = local_c * 2;
                }
                else {
                  iVar16 = iVar16 + -0x1f;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x5fc) = local_c >> 0x1f;
                  }
                  else {
                    *(uint *)(param_1 + 0x5fc) =
                         (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x60c) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x304);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x60c) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x64c) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x304) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x64c) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x64c) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,0,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x610) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x308);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x610) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x650) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x308) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x650) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x650) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,0,1);
            *(undefined4 *)(param_1 + 0xbb0) = *(undefined4 *)(param_1 + 0xba0);
            *(undefined4 *)(param_1 + 0xbac) = *(undefined4 *)(param_1 + 0xb9c);
          }
          else {
            if (iVar16 < 0x1f) {
              iVar16 = iVar16 + 1;
              *(uint *)(param_1 + 0x5fc) = local_c >> 0x1f;
              local_c = local_c * 2;
            }
            else {
              iVar16 = iVar16 + -0x1f;
              if (iVar16 == 0) {
                *(uint *)(param_1 + 0x5fc) = local_c >> 0x1f;
              }
              else {
                *(uint *)(param_1 + 0x5fc) =
                     (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                local_8 = local_8 << ((byte)iVar16 & 0x1f);
              }
              puVar1 = puVar15 + 1;
              uVar6 = *puVar15;
              puVar2 = puVar15 + 2;
              puVar3 = puVar15 + 3;
              puVar15 = puVar15 + 4;
              local_c = local_8;
              local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x60c) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x304);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x60c) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x64c) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x304) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x64c) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x64c) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,0,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x610) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x308);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x610) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x650) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x308) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x650) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x650) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,0,1);
            if (iVar16 < 0x1f) {
              *(uint *)(param_1 + 0x604) = local_c >> 0x1f;
              iVar16 = iVar16 + 1;
              local_c = local_c * 2;
            }
            else {
              iVar16 = iVar16 + -0x1f;
              if (iVar16 == 0) {
                *(uint *)(param_1 + 0x604) = local_c >> 0x1f;
              }
              else {
                *(uint *)(param_1 + 0x604) =
                     (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                local_8 = local_8 << ((byte)iVar16 & 0x1f);
              }
              uVar6 = *puVar15;
              puVar1 = puVar15 + 1;
              puVar2 = puVar15 + 2;
              puVar3 = puVar15 + 3;
              puVar15 = puVar15 + 4;
              local_c = local_8;
              local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x61c) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x304);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x61c) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x65c) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x304) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x65c) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x65c) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,1,0,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x620) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x308);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x620) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x660) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x308) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x660) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x660) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,1,0,1);
          }
        }
        if ((*(byte *)(param_1 + 0x5e8) & 0x10) != 0) {
          if (*(int *)(param_1 + 0xb8c) == 1) {
            if (*(int *)(param_1 + 0xb94) == 1) {
              if (*(int *)(param_1 + 0xb98) != 1) {
                if (iVar16 < 0x1f) {
                  iVar16 = iVar16 + 1;
                  *(uint *)(param_1 + 0x600) = local_c >> 0x1f;
                  local_c = local_c * 2;
                }
                else {
                  iVar16 = iVar16 + -0x1f;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x600) = local_c >> 0x1f;
                  }
                  else {
                    *(uint *)(param_1 + 0x600) =
                         (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x614) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x30c);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x614) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x654) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x30c) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x654) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x654) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,1,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x618) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x310);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x618) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x658) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x310) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x658) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x658) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,1,1);
            *(undefined4 *)(param_1 + 3000) = *(undefined4 *)(param_1 + 0xba8);
            *(undefined4 *)(param_1 + 0xbb4) = *(undefined4 *)(param_1 + 0xba4);
          }
          else {
            if (iVar16 < 0x1f) {
              iVar16 = iVar16 + 1;
              *(uint *)(param_1 + 0x600) = local_c >> 0x1f;
              local_c = local_c * 2;
            }
            else {
              iVar16 = iVar16 + -0x1f;
              if (iVar16 == 0) {
                *(uint *)(param_1 + 0x600) = local_c >> 0x1f;
              }
              else {
                *(uint *)(param_1 + 0x600) =
                     (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                local_8 = local_8 << ((byte)iVar16 & 0x1f);
              }
              puVar1 = puVar15 + 1;
              uVar6 = *puVar15;
              puVar2 = puVar15 + 2;
              puVar3 = puVar15 + 3;
              puVar15 = puVar15 + 4;
              local_c = local_8;
              local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x614) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x30c);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x614) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x654) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x30c) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x654) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x654) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,1,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x618) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x310);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x618) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x658) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x310) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x658) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x658) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,0,1,1);
            if (iVar16 < 0x1f) {
              *(uint *)(param_1 + 0x608) = local_c >> 0x1f;
              iVar16 = iVar16 + 1;
              local_c = local_c * 2;
            }
            else {
              iVar16 = iVar16 + -0x1f;
              if (iVar16 == 0) {
                *(uint *)(param_1 + 0x608) = local_c >> 0x1f;
              }
              else {
                *(uint *)(param_1 + 0x608) =
                     (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
                local_8 = local_8 << ((byte)iVar16 & 0x1f);
              }
              uVar6 = *puVar15;
              puVar1 = puVar15 + 1;
              puVar2 = puVar15 + 2;
              puVar3 = puVar15 + 3;
              puVar15 = puVar15 + 4;
              local_c = local_8;
              local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
            }
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x624) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x30c);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x624) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x664) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x30c) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x664) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x664) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x68c) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,1,1,0);
            local_14 = local_c >> 0x15;
            if (0x15 < iVar16) {
              local_14 = local_14 | local_8 >> (0x35U - (char)iVar16 & 0x1f);
            }
            cVar5 = (&DAT_026bb741)[local_14 * 2];
            *(int *)(param_1 + 0x628) = (int)cVar5;
            if (cVar5 == -0x80) {
              *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
            }
            else {
              iVar16 = iVar16 + (char)(&DAT_026bb740)[local_14 * 2];
              if (iVar16 < 0x20) {
                local_c = local_c << ((&DAT_026bb740)[local_14 * 2] & 0x1f);
              }
              else {
                iVar16 = iVar16 + -0x20;
                local_c = local_8 << ((byte)iVar16 & 0x1f);
                local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                puVar15 = puVar15 + 4;
              }
            }
            iVar14 = *(int *)(param_1 + 0x310);
            if (iVar14 != 1) {
              if (*(int *)(param_1 + 0x628) != 0) {
                bVar11 = (byte)(0x21 - iVar14);
                if (iVar16 < 0x21 - iVar14) {
                  iVar16 = iVar16 + -1 + iVar14;
                  *(uint *)(param_1 + 0x668) = local_c >> (bVar11 & 0x1f);
                  local_c = local_c << ((char)*(undefined4 *)(param_1 + 0x310) - 1U & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x21 + iVar14;
                  if (iVar16 == 0) {
                    *(uint *)(param_1 + 0x668) = local_c >> (bVar11 & 0x1f);
                  }
                  else {
                    *(uint *)(param_1 + 0x668) =
                         (local_8 >> (((char)iVar14 - (byte)iVar16) - 1 & 0x1f) | local_c) >>
                         (bVar11 & 0x1f);
                    local_8 = local_8 << ((byte)iVar16 & 0x1f);
                  }
                  puVar1 = puVar15 + 1;
                  uVar6 = *puVar15;
                  puVar2 = puVar15 + 2;
                  puVar3 = puVar15 + 3;
                  puVar15 = puVar15 + 4;
                  local_c = local_8;
                  local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
                }
              }
            }
            if (*(int *)(param_1 + 0xb98) == 1) {
              local_14 = local_c >> 0x1e;
              if (0x1e < iVar16) {
                local_14 = local_14 | local_8 >> (0x3eU - (char)iVar16 & 0x1f);
              }
              cVar5 = (&DAT_026bc741)[local_14 * 2];
              *(int *)(param_1 + 0x690) = (int)cVar5;
              if (cVar5 == -0x80) {
                *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
              }
              else {
                iVar16 = iVar16 + (char)(&DAT_026bc740)[local_14 * 2];
                if (iVar16 < 0x20) {
                  local_c = local_c << ((&DAT_026bc740)[local_14 * 2] & 0x1f);
                }
                else {
                  iVar16 = iVar16 + -0x20;
                  local_c = local_8 << ((byte)iVar16 & 0x1f);
                  local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
                  puVar15 = puVar15 + 4;
                }
              }
            }
            FUN_00954ca0(param_1,1,1,1);
          }
        }
        if (((*(uint *)(param_1 + 0x5e8) & 4) != 0) && (*(int *)(param_1 + 0x324) != 0)) {
          if (iVar16 < 0x1f) {
            iVar16 = iVar16 + 1;
            *(uint *)(param_1 + 0x18) = local_c >> 0x1f;
            local_c = local_c * 2;
          }
          else {
            iVar16 = iVar16 + -0x1f;
            if (iVar16 == 0) {
              *(uint *)(param_1 + 0x18) = local_c >> 0x1f;
            }
            else {
              *(uint *)(param_1 + 0x18) = (local_8 >> (1 - (byte)iVar16 & 0x1f) | local_c) >> 0x1f;
              local_8 = local_8 << ((byte)iVar16 & 0x1f);
            }
            puVar1 = puVar15 + 1;
            uVar6 = *puVar15;
            puVar2 = puVar15 + 2;
            puVar3 = puVar15 + 3;
            puVar15 = puVar15 + 4;
            local_c = local_8;
            local_8 = CONCAT31(CONCAT21(CONCAT11(uVar6,*puVar1),*puVar2),*puVar3);
          }
        }
        if ((*(uint *)(param_1 + 0x5e8) & 8) != 0) {
          uVar10 = local_c >> 0x17;
          if (0x17 < iVar16) {
            uVar10 = uVar10 | local_8 >> (0x37U - (char)iVar16 & 0x1f);
          }
          cVar5 = (&DAT_026bb321)[uVar10 * 2];
          *(int *)(param_1 + 0x694) = (int)cVar5;
          if (cVar5 == -0x80) {
            *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
          }
          else {
            iVar16 = iVar16 + (char)(&DAT_026bb320)[uVar10 * 2];
            if (iVar16 < 0x20) {
              local_c = local_c << ((&DAT_026bb320)[uVar10 * 2] & 0x1f);
            }
            else {
              iVar16 = iVar16 + -0x20;
              local_c = local_8 << ((byte)iVar16 & 0x1f);
              local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar15,puVar15[1]),puVar15[2]),puVar15[3]);
              puVar15 = puVar15 + 4;
            }
          }
          if (*(int *)(param_1 + 0x694) == -0x80) {
            *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
          }
        }
      }
      goto LAB_009572cb;
    }
  }
  goto LAB_009572c5;
}

