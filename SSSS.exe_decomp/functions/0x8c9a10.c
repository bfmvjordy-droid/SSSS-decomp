// rea decompile_all
// name: FUN_008c9a10
// address: 0x8c9a10
// body: available
// range: 0x8c9a10-0x8c9ac8 inclusive
// range: 0x8c9ad0-0x8c9efe inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_008c9a10(byte *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int local_1c;
  byte *local_10;
  byte *local_c;
  
  iVar8 = (int)param_1 + 0x30 + param_2 * 0x1c;
  pbVar4 = *(byte **)(iVar8 + 0x14);
  pbVar6 = pbVar4 + *(int *)(iVar8 + 0xc) * 0x30;
  local_10 = (byte *)0x0;
  local_1c = 0;
  if (param_2 == 1) {
    pbVar13 = pbVar4;
    if (pbVar4 < pbVar6) {
      do {
        if ((pbVar13[0xc] & 4) == 0) {
          iVar8 = *(int *)(pbVar13 + 0x14);
          pbVar16 = *(byte **)(pbVar13 + 0x18);
          if (iVar8 == 0) {
            if ((pbVar16 == (byte *)0x0) || (iVar8 = *(int *)(pbVar16 + 0x14), iVar8 == 0))
            goto LAB_008c9ab2;
            pbVar9 = pbVar13;
          }
          else {
            pbVar9 = pbVar16;
            pbVar16 = pbVar13;
          }
          if (pbVar16 != (byte *)0x0) {
            uVar5 = *(undefined4 *)(iVar8 + 8);
            pbVar16[0xc] = pbVar16[0xc] | 4;
            *(undefined4 *)(pbVar16 + 8) = uVar5;
            if ((pbVar9 != (byte *)0x0) && (*(int *)(pbVar9 + 0x14) == 0)) {
              FUN_008c99d0(1);
              pbVar9[0xc] = pbVar9[0xc] | 4;
            }
            if (local_10 == (byte *)0x0) {
              local_10 = pbVar13;
            }
          }
        }
LAB_008c9ab2:
        pbVar13 = pbVar13 + 0x30;
      } while (pbVar13 < pbVar6);
      goto LAB_008c9ab9;
    }
  }
  else {
LAB_008c9ab9:
    if (pbVar4 < pbVar6) {
      local_c = pbVar4 + 0xc;
      do {
        bVar2 = *local_c;
        if ((bVar2 & 4) == 0) {
          iVar8 = *(int *)(local_c + 0xc);
          if (iVar8 == 0) {
            local_1c = local_1c + 1;
          }
          else if (*(int *)(iVar8 + 0x14) == 0) {
            if (local_10 == (byte *)0x0) {
              iVar11 = *(int *)(iVar8 + 4);
              iVar14 = *(int *)(local_c + -8);
              iVar7 = FUN_008c9860(bVar2,*(undefined1 *)(iVar8 + 0xc));
              if (iVar7 < 0x41) {
                iVar12 = 0x20;
                local_10 = (byte *)0x20;
              }
              else {
                iVar12 = 0x26;
                local_10 = (byte *)0x1a;
              }
              if (iVar7 < 0x60) {
                iVar14 = (iVar11 - iVar14 >> 1) + iVar14;
                uVar10 = iVar14 + 0x20U & 0xffffffc0;
                iVar14 = iVar14 - uVar10;
                iVar11 = iVar14 + iVar12;
                if (iVar11 < 0) {
                  iVar11 = -iVar11;
                }
                iVar14 = iVar14 - (int)local_10;
                if (iVar14 < 0) {
                  iVar14 = -iVar14;
                }
                if (iVar11 < iVar14) {
                  local_10 = (byte *)-iVar12;
                }
                iVar11 = (uVar10 + (int)local_10) - iVar7 / 2;
                *(int *)(local_c + -4) = iVar11;
                *(int *)(iVar8 + 8) = iVar11 + iVar7;
              }
              else {
                *(uint *)(local_c + -4) = iVar14 + 0x20U & 0xffffffc0;
              }
              *local_c = *local_c | 4;
              local_10 = local_c + -0xc;
              FUN_008c99d0(param_2);
            }
            else {
              iVar7 = *(int *)(iVar8 + 4) - *(int *)(local_c + -8);
              iVar14 = (*(int *)(local_10 + 8) - *(int *)(local_10 + 4)) + *(int *)(local_c + -8);
              uVar3 = *(undefined1 *)(iVar8 + 0xc);
              iVar12 = iVar7 >> 1;
              iVar17 = iVar12 + iVar14;
              iVar11 = FUN_008c9860(bVar2,uVar3);
              if ((*(byte *)(iVar8 + 0xc) & 4) == 0) {
                if (iVar11 < 0x60) {
                  uVar10 = iVar17 + 0x20U & 0xffffffc0;
                  if (iVar11 < 0x41) {
                    iVar14 = 0x20;
                    iVar7 = 0x20;
                  }
                  else {
                    iVar7 = 0x26;
                    iVar14 = 0x1a;
                  }
                  iVar12 = (iVar7 - uVar10) + iVar17;
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  iVar17 = (iVar17 - iVar14) - uVar10;
                  if (iVar17 < 0) {
                    iVar17 = -iVar17;
                  }
                  if (iVar12 < iVar17) {
                    iVar14 = -iVar7;
                  }
                  *(uint *)(local_c + -4) = (uVar10 + iVar14) - iVar11 / 2;
                  *(uint *)(iVar8 + 8) = iVar11 / 2 + uVar10 + iVar14;
                }
                else {
                  iVar17 = FUN_008c9860(bVar2,uVar3);
                  uVar10 = iVar14 + 0x20U & 0xffffffc0;
                  iVar12 = (iVar17 >> 1) - (iVar12 + iVar14);
                  iVar11 = iVar12 + uVar10;
                  if (iVar11 < 0) {
                    iVar11 = -iVar11;
                  }
                  uVar15 = (iVar7 + 0x20 + iVar14 & 0xffffffc0U) - iVar17;
                  iVar12 = iVar12 + uVar15;
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  if (iVar12 <= iVar11) {
                    uVar10 = uVar15;
                  }
                  *(uint *)(local_c + -4) = uVar10;
                  *(uint *)(iVar8 + 8) = uVar10 + iVar17;
                }
              }
              else {
                *(int *)(local_c + -4) = *(int *)(iVar8 + 8) - iVar11;
              }
              *local_c = *local_c | 4;
              *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | 4;
              if ((pbVar4 < local_c + -0xc) && (*(int *)(local_c + -4) < *(int *)(local_c + -0x34)))
              {
                *(int *)(local_c + -4) = *(int *)(local_c + -0x34);
              }
            }
          }
          else {
            FUN_008c99d0(param_2);
            *local_c = *local_c | 4;
          }
        }
        pbVar13 = local_c + 0x24;
        local_c = local_c + 0x30;
      } while (pbVar13 < pbVar6);
    }
  }
  pbVar13 = (byte *)(((int)pbVar6 - (int)pbVar4) * 0x2aaaaaab);
  iVar8 = ((int)pbVar6 - (int)pbVar4) / 0x30;
  if (param_2 == 0) {
    if (iVar8 == 6) {
      param_1 = pbVar4 + 0x60;
      pbVar13 = pbVar4 + 0xc0;
      pbVar16 = pbVar4;
    }
    else {
      if (iVar8 != 0xc) goto LAB_008c9da3;
      param_1 = pbVar4 + 0xf0;
      pbVar13 = pbVar4 + 0x1b0;
      pbVar16 = pbVar4 + 0x30;
    }
    iVar11 = (*(int *)(param_1 + 4) * 2 - *(int *)(pbVar13 + 4)) - *(int *)(pbVar16 + 4);
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar11 < 8) {
      iVar11 = *(int *)(pbVar16 + 8) + *(int *)(param_1 + 8) * -2 + *(int *)(pbVar13 + 8);
      *(int *)(pbVar13 + 8) = *(int *)(pbVar13 + 8) - iVar11;
      if (*(int *)(pbVar13 + 0x18) != 0) {
        piVar1 = (int *)(*(int *)(pbVar13 + 0x18) + 8);
        *piVar1 = *piVar1 - iVar11;
      }
      if (iVar8 == 0xc) {
        *(int *)(pbVar4 + 0x188) = *(int *)(pbVar4 + 0x188) - iVar11;
        *(int *)(pbVar4 + 0x218) = *(int *)(pbVar4 + 0x218) - iVar11;
      }
      pbVar13[0xc] = pbVar13[0xc] | 4;
      pbVar13 = *(byte **)(pbVar13 + 0x18);
      if (pbVar13 != (byte *)0x0) {
        pbVar13[0xc] = pbVar13[0xc] | 4;
      }
    }
  }
LAB_008c9da3:
  if (((local_1c != 0) || (local_10 == (byte *)0x0)) && (pbVar4 < pbVar6)) {
    pbVar16 = pbVar4 + 0x1c;
    do {
      if ((pbVar16[-0x10] & 4) == 0) {
        if (*(int *)pbVar16 == 0) {
LAB_008c9e05:
          if (local_10 == (byte *)0x0) {
            local_10 = pbVar16 + -0x1c;
            *(uint *)(pbVar16 + -0x14) = *(int *)(pbVar16 + -0x18) + 0x20U & 0xffffffc0;
          }
          else {
            for (pbVar13 = pbVar16 + -0x4c; (pbVar4 <= pbVar13 && ((pbVar13[0xc] & 4) == 0));
                pbVar13 = pbVar13 + -0x30) {
            }
            for (pbVar9 = pbVar16 + 0x14; (pbVar9 < pbVar6 && ((pbVar9[0xc] & 4) == 0));
                pbVar9 = pbVar9 + 0x30) {
            }
            if ((((pbVar13 < pbVar4) || (pbVar16 + -0x1c <= pbVar13)) || (pbVar6 <= pbVar9)) ||
               (pbVar9 <= pbVar16 + -0x1c)) {
              *(uint *)(pbVar16 + -0x14) =
                   ((*(int *)(pbVar16 + -0x18) - *(int *)(local_10 + 4)) + 0x10U & 0xffffffe0) +
                   *(int *)(local_10 + 8);
            }
            else if (*(int *)(pbVar9 + 4) == *(int *)(pbVar13 + 4)) {
              *(undefined4 *)(pbVar16 + -0x14) = *(undefined4 *)(pbVar13 + 8);
            }
            else {
              iVar8 = FUN_0088efc0(*(int *)(pbVar16 + -0x18) - *(int *)(pbVar13 + 4),
                                   *(int *)(pbVar9 + 8) - *(int *)(pbVar13 + 8),
                                   *(int *)(pbVar9 + 4) - *(int *)(pbVar13 + 4));
              *(int *)(pbVar16 + -0x14) = iVar8 + *(int *)(pbVar13 + 8);
            }
          }
        }
        else {
          iVar8 = *(int *)(*(int *)pbVar16 + 4) - *(int *)(pbVar16 + -0x18);
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (0x4f < iVar8) goto LAB_008c9e05;
          FUN_008c9a00();
        }
        pbVar16[-0x10] = pbVar16[-0x10] | 4;
        pbVar13 = pbVar16 + -0x1c;
        if ((pbVar4 < pbVar13) &&
           (pbVar13 = *(byte **)(pbVar16 + -0x44), *(int *)(pbVar16 + -0x14) < (int)pbVar13)) {
          *(byte **)(pbVar16 + -0x14) = pbVar13;
        }
        if (((pbVar16 + 0x14 < pbVar6) && ((pbVar16[0x20] & 4) != 0)) &&
           (pbVar13 = *(byte **)(pbVar16 + 0x1c), (int)pbVar13 < *(int *)(pbVar16 + -0x14))) {
          *(byte **)(pbVar16 + -0x14) = pbVar13;
        }
      }
      pbVar9 = pbVar16 + 0x14;
      pbVar16 = pbVar16 + 0x30;
    } while (pbVar9 < pbVar6);
  }
  return pbVar13;
}

