// rea decompile_all
// name: FUN_0069ab40
// address: 0x69ab40
// body: available
// range: 0x69ab40-0x69abc6 inclusive
// range: 0x69abd0-0x69ad5c inclusive
// range: 0x69ad60-0x69b01c inclusive
// range: 0x69b020-0x69b147 inclusive
// range: 0x69b150-0x69b588 inclusive
// range: 0x69b590-0x69b766 inclusive
// range: 0x69b770-0x69bbb8 inclusive
// range: 0x69bbc0-0x69bdc9 inclusive
// range: 0x69bdd0-0x69bfd9 inclusive
// range: 0x69bfe0-0x69c1e9 inclusive
// range: 0x69c1f0-0x69e006 inclusive
// range: 0x69e010-0x69e2d6 inclusive
// range: 0x69e2e0-0x69e84c inclusive
// range: 0x69e850-0x69ed3c inclusive
// range: 0x69ed40-0x69f686 inclusive
// range: 0x69f690-0x6a0d9c inclusive
// range: 0x6a0da0-0x6a0ea8 inclusive
// range: 0x6a0eb0-0x6a17d8 inclusive
// range: 0x6a17e0-0x6a19e8 inclusive
// range: 0x6a19f0-0x6a1b09 inclusive
// range: 0x6a1b10-0x6a1cc6 inclusive
// range: 0x6a1cd0-0x6a2369 inclusive
// range: 0x6a2370-0x6a24cc inclusive
// range: 0x6a24d0-0x6a2af8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0069ab40(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  double dVar11;
  float fStack00000004;
  undefined1 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined1 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined1 local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  undefined1 local_17c;
  undefined1 local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined1 local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined1 local_140;
  undefined1 local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined1 local_12c;
  float local_128;
  float local_124;
  undefined1 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_100;
  undefined1 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined1 local_ec;
  float local_e8;
  float local_e4;
  undefined1 local_e0;
  undefined1 local_dc;
  float local_d8;
  float local_d4;
  undefined1 local_d0;
  undefined1 local_cc;
  float local_c8;
  undefined1 local_c4;
  undefined1 local_c0;
  undefined1 local_bc;
  float local_b8;
  undefined1 local_b4;
  undefined1 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_9c;
  undefined1 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_5c;
  undefined1 local_58;
  float local_54;
  float local_50;
  undefined1 local_4c;
  undefined1 local_48;
  float local_44;
  float local_40;
  undefined1 local_3c;
  float local_38;
  undefined1 local_34;
  float local_30;
  undefined1 local_2c;
  float local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = FUN_00693a00(0,0,1);
  do {
    if (iVar2 == 0) {
      return;
    }
    pbVar3 = (byte *)FUN_00691380();
    pcVar8 = "BgGlare";
    pbVar7 = pbVar3;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_0069aba0:
        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0069aba5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_0069aba0;
      pbVar7 = pbVar7 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_0069aba5:
    if (iVar2 == 0) {
      iVar2 = FUN_00693a00(0,0,1);
      while (iVar2 != 0) {
        pcVar8 = "params";
        pbVar7 = (byte *)FUN_00691380();
        do {
          bVar1 = *pbVar7;
          bVar10 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_0069ac00:
            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0069ac05;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar10 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_0069ac00;
          pbVar7 = pbVar7 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_0069ac05:
        if (iVar2 == 0) {
          local_14 = 0.0;
          local_c = 2.0;
          local_1c = local_1c & 0xffffff00;
          local_10 = 0.8;
          iVar2 = 7;
          iVar4 = FUN_00692cc0(0,0,1);
          uVar5 = local_1c;
          while (local_1c = uVar5, iVar4 != 0) {
            pbVar3 = (byte *)FUN_00691380();
            pcVar8 = "boolean";
            pbVar7 = pbVar3;
            do {
              bVar1 = *pbVar7;
              bVar10 = bVar1 < (byte)*pcVar8;
              if (bVar1 != *pcVar8) {
LAB_0069ac70:
                iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0069ac75;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar10 = bVar1 < (byte)pcVar8[1];
              if (bVar1 != pcVar8[1]) goto LAB_0069ac70;
              pbVar7 = pbVar7 + 2;
              pcVar8 = pcVar8 + 2;
            } while (bVar1 != 0);
            iVar4 = 0;
LAB_0069ac75:
            if (iVar4 == 0) {
              pbVar3 = &DAT_01189ce4;
              pbVar7 = (byte *)FUN_00691390();
              do {
                bVar1 = *pbVar7;
                bVar10 = bVar1 < *pbVar3;
                local_1c._1_3_ = (undefined3)(uVar5 >> 8);
                if (bVar1 != *pbVar3) {
LAB_0069acb0:
                  local_1c = CONCAT31(local_1c._1_3_,1 - bVar10 == (uint)(bVar10 != 0));
                  goto LAB_0069ade0;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar10 = bVar1 < pbVar3[1];
                if (bVar1 != pbVar3[1]) goto LAB_0069acb0;
                pbVar7 = pbVar7 + 2;
                pbVar3 = pbVar3 + 2;
              } while (bVar1 != 0);
              local_1c = CONCAT31(local_1c._1_3_,1);
            }
            else {
              pbVar9 = &DAT_01189cec;
              pbVar7 = pbVar3;
              do {
                bVar1 = *pbVar7;
                bVar10 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_0069acf0:
                  iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_0069acf5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar10 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_0069acf0;
                pbVar7 = pbVar7 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_0069acf5:
              if (iVar4 == 0) {
                pcVar8 = (char *)FUN_00691390();
                iVar2 = atoi(pcVar8);
              }
              else {
                pcVar8 = "luminance";
                pbVar7 = pbVar3;
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < (byte)*pcVar8;
                  if (bVar1 != *pcVar8) {
LAB_0069ad35:
                    iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_0069ad3a;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < (byte)pcVar8[1];
                  if (bVar1 != pcVar8[1]) goto LAB_0069ad35;
                  pbVar7 = pbVar7 + 2;
                  pcVar8 = pcVar8 + 2;
                } while (bVar1 != 0);
                iVar4 = 0;
LAB_0069ad3a:
                if (iVar4 == 0) {
                  pcVar8 = (char *)FUN_00691390();
                  dVar11 = atof(pcVar8);
                  local_c = (float)dVar11;
                }
                else {
                  pcVar8 = "threshold";
                  pbVar7 = pbVar3;
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < (byte)*pcVar8;
                    if (bVar1 != *pcVar8) {
LAB_0069ad80:
                      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069ad85;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < (byte)pcVar8[1];
                    if (bVar1 != pcVar8[1]) goto LAB_0069ad80;
                    pbVar7 = pbVar7 + 2;
                    pcVar8 = pcVar8 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_0069ad85:
                  if (iVar4 == 0) {
                    pcVar8 = (char *)FUN_00691390();
                    dVar11 = atof(pcVar8);
                    local_10 = (float)dVar11;
                  }
                  else {
                    pbVar7 = &DAT_01189d0c;
                    do {
                      bVar1 = *pbVar3;
                      bVar10 = bVar1 < *pbVar7;
                      if (bVar1 != *pbVar7) {
LAB_0069adc3:
                        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_0069adc8;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar3[1];
                      bVar10 = bVar1 < pbVar7[1];
                      if (bVar1 != pbVar7[1]) goto LAB_0069adc3;
                      pbVar3 = pbVar3 + 2;
                      pbVar7 = pbVar7 + 2;
                    } while (bVar1 != 0);
                    iVar4 = 0;
LAB_0069adc8:
                    if (iVar4 == 0) {
                      pcVar8 = (char *)FUN_00691390();
                      dVar11 = atof(pcVar8);
                      local_14 = (float)dVar11;
                    }
                  }
                }
              }
            }
LAB_0069ade0:
            iVar4 = FUN_006913b0(0,0,1);
            uVar5 = local_1c;
          }
          FUN_00698a60(uVar5,iVar2,local_c,local_10,local_14);
        }
        iVar2 = FUN_00692c50(0,0,1);
      }
    }
    else {
      pcVar8 = "glare";
      pbVar7 = pbVar3;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0069ae64:
          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0069ae69;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0069ae64;
        pbVar7 = pbVar7 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_0069ae69:
      if (iVar2 == 0) {
        iVar2 = FUN_00693a00(0,0,1);
        while (iVar2 != 0) {
          pcVar8 = "params";
          pbVar7 = (byte *)FUN_00691380();
          do {
            bVar1 = *pbVar7;
            bVar10 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_0069aec0:
              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0069aec5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar10 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_0069aec0;
            pbVar7 = pbVar7 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          iVar2 = 0;
LAB_0069aec5:
          if (iVar2 == 0) {
            local_c = 0.0;
            local_14 = 2.0;
            local_20 = local_20 & 0xffffff00;
            local_10 = 0.8;
            iVar2 = 7;
            iVar4 = FUN_00692cc0(0,0,1);
            uVar5 = local_20;
            while (local_20 = uVar5, iVar4 != 0) {
              pbVar3 = (byte *)FUN_00691380();
              pcVar8 = "boolean";
              pbVar7 = pbVar3;
              do {
                bVar1 = *pbVar7;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_0069af30:
                  iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_0069af35;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar10 = bVar1 < (byte)pcVar8[1];
                if (bVar1 != pcVar8[1]) goto LAB_0069af30;
                pbVar7 = pbVar7 + 2;
                pcVar8 = pcVar8 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_0069af35:
              if (iVar4 == 0) {
                pbVar3 = &DAT_01189d2c;
                pbVar7 = (byte *)FUN_00691390();
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < *pbVar3;
                  local_20._1_3_ = (undefined3)(uVar5 >> 8);
                  if (bVar1 != *pbVar3) {
LAB_0069af70:
                    local_20 = CONCAT31(local_20._1_3_,1 - bVar10 == (uint)(bVar10 != 0));
                    goto LAB_0069b0a0;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < pbVar3[1];
                  if (bVar1 != pbVar3[1]) goto LAB_0069af70;
                  pbVar7 = pbVar7 + 2;
                  pbVar3 = pbVar3 + 2;
                } while (bVar1 != 0);
                local_20 = CONCAT31(local_20._1_3_,1);
              }
              else {
                pbVar9 = &DAT_01189d34;
                pbVar7 = pbVar3;
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < *pbVar9;
                  if (bVar1 != *pbVar9) {
LAB_0069afb0:
                    iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_0069afb5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < pbVar9[1];
                  if (bVar1 != pbVar9[1]) goto LAB_0069afb0;
                  pbVar7 = pbVar7 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar1 != 0);
                iVar4 = 0;
LAB_0069afb5:
                if (iVar4 == 0) {
                  pcVar8 = (char *)FUN_00691390();
                  iVar2 = atoi(pcVar8);
                }
                else {
                  pcVar8 = "luminance";
                  pbVar7 = pbVar3;
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < (byte)*pcVar8;
                    if (bVar1 != *pcVar8) {
LAB_0069aff5:
                      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069affa;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < (byte)pcVar8[1];
                    if (bVar1 != pcVar8[1]) goto LAB_0069aff5;
                    pbVar7 = pbVar7 + 2;
                    pcVar8 = pcVar8 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_0069affa:
                  if (iVar4 == 0) {
                    pcVar8 = (char *)FUN_00691390();
                    dVar11 = atof(pcVar8);
                    local_14 = (float)dVar11;
                  }
                  else {
                    pcVar8 = "threshold";
                    pbVar7 = pbVar3;
                    do {
                      bVar1 = *pbVar7;
                      bVar10 = bVar1 < (byte)*pcVar8;
                      if (bVar1 != *pcVar8) {
LAB_0069b040:
                        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_0069b045;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar10 = bVar1 < (byte)pcVar8[1];
                      if (bVar1 != pcVar8[1]) goto LAB_0069b040;
                      pbVar7 = pbVar7 + 2;
                      pcVar8 = pcVar8 + 2;
                    } while (bVar1 != 0);
                    iVar4 = 0;
LAB_0069b045:
                    if (iVar4 == 0) {
                      pcVar8 = (char *)FUN_00691390();
                      dVar11 = atof(pcVar8);
                      local_10 = (float)dVar11;
                    }
                    else {
                      pbVar7 = &DAT_01189d54;
                      do {
                        bVar1 = *pbVar3;
                        bVar10 = bVar1 < *pbVar7;
                        if (bVar1 != *pbVar7) {
LAB_0069b083:
                          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_0069b088;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar3[1];
                        bVar10 = bVar1 < pbVar7[1];
                        if (bVar1 != pbVar7[1]) goto LAB_0069b083;
                        pbVar3 = pbVar3 + 2;
                        pbVar7 = pbVar7 + 2;
                      } while (bVar1 != 0);
                      iVar4 = 0;
LAB_0069b088:
                      if (iVar4 == 0) {
                        pcVar8 = (char *)FUN_00691390();
                        dVar11 = atof(pcVar8);
                        local_c = (float)dVar11;
                      }
                    }
                  }
                }
              }
LAB_0069b0a0:
              iVar4 = FUN_006913b0(0,0,1);
              uVar5 = local_20;
            }
            FUN_00698af0(uVar5,iVar2,local_14,local_10,local_c);
          }
          iVar2 = FUN_00692c50(0,0,1);
        }
      }
      else {
        pcVar8 = "autoFocus";
        pbVar7 = pbVar3;
        do {
          bVar1 = *pbVar7;
          bVar10 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_0069b124:
            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0069b129;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar10 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_0069b124;
          pbVar7 = pbVar7 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_0069b129:
        if (iVar2 == 0) {
          iVar2 = FUN_00693a00(0,0,1);
          while (iVar2 != 0) {
            pcVar8 = "params";
            pbVar7 = (byte *)FUN_00691380();
            do {
              bVar1 = *pbVar7;
              bVar10 = bVar1 < (byte)*pcVar8;
              if (bVar1 != *pcVar8) {
LAB_0069b180:
                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0069b185;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar10 = bVar1 < (byte)pcVar8[1];
              if (bVar1 != pcVar8[1]) goto LAB_0069b180;
              pbVar7 = pbVar7 + 2;
              pcVar8 = pcVar8 + 2;
            } while (bVar1 != 0);
            iVar2 = 0;
LAB_0069b185:
            if (iVar2 == 0) {
              fStack00000004 = 0.0;
              iVar2 = FUN_00692cc0(0,0,1);
              while (iVar2 != 0) {
                pbVar3 = (byte *)FUN_00691380();
                pcVar8 = "boolean";
                pbVar7 = pbVar3;
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < (byte)*pcVar8;
                  if (bVar1 != *pcVar8) {
LAB_0069b1d7:
                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_0069b1dc;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < (byte)pcVar8[1];
                  if (bVar1 != pcVar8[1]) goto LAB_0069b1d7;
                  pbVar7 = pbVar7 + 2;
                  pcVar8 = pcVar8 + 2;
                } while (bVar1 != 0);
                iVar2 = 0;
LAB_0069b1dc:
                if (iVar2 == 0) {
                  pbVar3 = &DAT_01189d78;
                  pbVar7 = (byte *)FUN_00691390();
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < *pbVar3;
                    if (bVar1 != *pbVar3) {
LAB_0069b21e:
                      *(bool *)(in_ECX + 300) = 1 - bVar10 == (uint)(bVar10 != 0);
                      goto LAB_0069b27d;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < pbVar3[1];
                    if (bVar1 != pbVar3[1]) goto LAB_0069b21e;
                    pbVar7 = pbVar7 + 2;
                    pbVar3 = pbVar3 + 2;
                  } while (bVar1 != 0);
                  *(undefined1 *)(in_ECX + 300) = 1;
                }
                else {
                  pbVar7 = &DAT_01189d80;
                  do {
                    bVar1 = *pbVar3;
                    bVar10 = bVar1 < *pbVar7;
                    if (bVar1 != *pbVar7) {
LAB_0069b260:
                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069b265;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar3[1];
                    bVar10 = bVar1 < pbVar7[1];
                    if (bVar1 != pbVar7[1]) goto LAB_0069b260;
                    pbVar3 = pbVar3 + 2;
                    pbVar7 = pbVar7 + 2;
                  } while (bVar1 != 0);
                  iVar2 = 0;
LAB_0069b265:
                  if (iVar2 == 0) {
                    pcVar8 = (char *)FUN_00691390();
                    dVar11 = atof(pcVar8);
                    fStack00000004 = (float)dVar11;
                  }
                }
LAB_0069b27d:
                iVar2 = FUN_006913b0(0,0,1);
              }
              FUN_00698b80(*(undefined1 *)(in_ECX + 300),fStack00000004);
            }
            iVar2 = FUN_00692c50(0,0,1);
          }
        }
        else {
          pbVar9 = &DAT_01189d88;
          pbVar7 = pbVar3;
          do {
            bVar1 = *pbVar7;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_0069b2f0:
              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0069b2f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_0069b2f0;
            pbVar7 = pbVar7 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar2 = 0;
LAB_0069b2f5:
          if (iVar2 == 0) {
            iVar2 = FUN_00693a00(0,0,1);
            while (iVar2 != 0) {
              pcVar8 = "params";
              pbVar7 = (byte *)FUN_00691380();
              do {
                bVar1 = *pbVar7;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_0069b340:
                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_0069b345;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar10 = bVar1 < (byte)pcVar8[1];
                if (bVar1 != pcVar8[1]) goto LAB_0069b340;
                pbVar7 = pbVar7 + 2;
                pcVar8 = pcVar8 + 2;
              } while (bVar1 != 0);
              iVar2 = 0;
LAB_0069b345:
              if (iVar2 == 0) {
                fStack00000004 = 0.0;
                iVar2 = FUN_00692cc0(0,0,1);
                while (iVar2 != 0) {
                  pbVar3 = (byte *)FUN_00691380();
                  pcVar8 = "boolean";
                  pbVar7 = pbVar3;
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < (byte)*pcVar8;
                    if (bVar1 != *pcVar8) {
LAB_0069b397:
                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069b39c;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < (byte)pcVar8[1];
                    if (bVar1 != pcVar8[1]) goto LAB_0069b397;
                    pbVar7 = pbVar7 + 2;
                    pcVar8 = pcVar8 + 2;
                  } while (bVar1 != 0);
                  iVar2 = 0;
LAB_0069b39c:
                  if (iVar2 == 0) {
                    pbVar3 = &DAT_01189d9c;
                    pbVar7 = (byte *)FUN_00691390();
                    do {
                      bVar1 = *pbVar7;
                      bVar10 = bVar1 < *pbVar3;
                      if (bVar1 != *pbVar3) {
LAB_0069b3e1:
                        *(bool *)(in_ECX + 0x12d) = 1 - bVar10 == (uint)(bVar10 != 0);
                        goto LAB_0069b4dd;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar10 = bVar1 < pbVar3[1];
                      if (bVar1 != pbVar3[1]) goto LAB_0069b3e1;
                      pbVar7 = pbVar7 + 2;
                      pbVar3 = pbVar3 + 2;
                    } while (bVar1 != 0);
                    *(undefined1 *)(in_ECX + 0x12d) = 1;
                  }
                  else {
                    pcVar8 = "focus";
                    pbVar7 = pbVar3;
                    do {
                      bVar1 = *pbVar7;
                      bVar10 = bVar1 < (byte)*pcVar8;
                      if (bVar1 != *pcVar8) {
LAB_0069b420:
                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_0069b425;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar10 = bVar1 < (byte)pcVar8[1];
                      if (bVar1 != pcVar8[1]) goto LAB_0069b420;
                      pbVar7 = pbVar7 + 2;
                      pcVar8 = pcVar8 + 2;
                    } while (bVar1 != 0);
                    iVar2 = 0;
LAB_0069b425:
                    if (iVar2 == 0) {
                      pcVar8 = (char *)FUN_00691390();
                      dVar11 = atof(pcVar8);
                      *(float *)(in_ECX + 0x130) = (float)dVar11;
                    }
                    else {
                      pcVar8 = "f_number";
                      pbVar7 = pbVar3;
                      do {
                        bVar1 = *pbVar7;
                        bVar10 = bVar1 < (byte)*pcVar8;
                        if (bVar1 != *pcVar8) {
LAB_0069b470:
                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_0069b475;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar7[1];
                        bVar10 = bVar1 < (byte)pcVar8[1];
                        if (bVar1 != pcVar8[1]) goto LAB_0069b470;
                        pbVar7 = pbVar7 + 2;
                        pcVar8 = pcVar8 + 2;
                      } while (bVar1 != 0);
                      iVar2 = 0;
LAB_0069b475:
                      if (iVar2 == 0) {
                        pcVar8 = (char *)FUN_00691390();
                        dVar11 = atof(pcVar8);
                        *(float *)(in_ECX + 0x134) = (float)dVar11;
                      }
                      else {
                        pbVar7 = &DAT_01189db8;
                        do {
                          bVar1 = *pbVar3;
                          bVar10 = bVar1 < *pbVar7;
                          if (bVar1 != *pbVar7) {
LAB_0069b4c0:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069b4c5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar3[1];
                          bVar10 = bVar1 < pbVar7[1];
                          if (bVar1 != pbVar7[1]) goto LAB_0069b4c0;
                          pbVar3 = pbVar3 + 2;
                          pbVar7 = pbVar7 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069b4c5:
                        if (iVar2 == 0) {
                          pcVar8 = (char *)FUN_00691390();
                          dVar11 = atof(pcVar8);
                          fStack00000004 = (float)dVar11;
                        }
                      }
                    }
                  }
LAB_0069b4dd:
                  iVar2 = FUN_006913b0(0,0,1);
                }
                FUN_00698c00(*(undefined1 *)(in_ECX + 0x12d),*(undefined4 *)(in_ECX + 0x130),
                             *(undefined4 *)(in_ECX + 0x134),fStack00000004);
              }
              iVar2 = FUN_00692c50(0,0,1);
            }
          }
          else {
            pcVar8 = "motionBlur";
            pbVar7 = pbVar3;
            do {
              bVar1 = *pbVar7;
              bVar10 = bVar1 < (byte)*pcVar8;
              if (bVar1 != *pcVar8) {
LAB_0069b564:
                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0069b569;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar10 = bVar1 < (byte)pcVar8[1];
              if (bVar1 != pcVar8[1]) goto LAB_0069b564;
              pbVar7 = pbVar7 + 2;
              pcVar8 = pcVar8 + 2;
            } while (bVar1 != 0);
            iVar2 = 0;
LAB_0069b569:
            if (iVar2 == 0) {
              iVar2 = FUN_00693a00(0,0,1);
              while (iVar2 != 0) {
                pcVar8 = "params";
                pbVar7 = (byte *)FUN_00691380();
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < (byte)*pcVar8;
                  if (bVar1 != *pcVar8) {
LAB_0069b5c0:
                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_0069b5c5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < (byte)pcVar8[1];
                  if (bVar1 != pcVar8[1]) goto LAB_0069b5c0;
                  pbVar7 = pbVar7 + 2;
                  pcVar8 = pcVar8 + 2;
                } while (bVar1 != 0);
                iVar2 = 0;
LAB_0069b5c5:
                if (iVar2 == 0) {
                  fStack00000004 = 0.0;
                  uVar5 = FUN_00692cc0(0,0,1);
                  uVar6 = FUN_00692d30(0,0,1);
                  if (uVar5 < uVar6) {
                    do {
                      pbVar3 = (byte *)FUN_00691380();
                      pcVar8 = "boolean";
                      pbVar7 = pbVar3;
                      do {
                        bVar1 = *pbVar7;
                        bVar10 = bVar1 < (byte)*pcVar8;
                        if (bVar1 != *pcVar8) {
LAB_0069b624:
                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_0069b629;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar7[1];
                        bVar10 = bVar1 < (byte)pcVar8[1];
                        if (bVar1 != pcVar8[1]) goto LAB_0069b624;
                        pbVar7 = pbVar7 + 2;
                        pcVar8 = pcVar8 + 2;
                      } while (bVar1 != 0);
                      iVar2 = 0;
LAB_0069b629:
                      if (iVar2 == 0) {
                        pbVar3 = &DAT_01189ddc;
                        pbVar7 = (byte *)FUN_00691390();
                        do {
                          bVar1 = *pbVar7;
                          bVar10 = bVar1 < *pbVar3;
                          if (bVar1 != *pbVar3) {
LAB_0069b66e:
                            *(bool *)(in_ECX + 0x138) = 1 - bVar10 == (uint)(bVar10 != 0);
                            goto LAB_0069b6cd;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar7[1];
                          bVar10 = bVar1 < pbVar3[1];
                          if (bVar1 != pbVar3[1]) goto LAB_0069b66e;
                          pbVar7 = pbVar7 + 2;
                          pbVar3 = pbVar3 + 2;
                        } while (bVar1 != 0);
                        *(undefined1 *)(in_ECX + 0x138) = 1;
                      }
                      else {
                        pbVar7 = &DAT_01189de4;
                        do {
                          bVar1 = *pbVar3;
                          bVar10 = bVar1 < *pbVar7;
                          if (bVar1 != *pbVar7) {
LAB_0069b6b0:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069b6b5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar3[1];
                          bVar10 = bVar1 < pbVar7[1];
                          if (bVar1 != pbVar7[1]) goto LAB_0069b6b0;
                          pbVar3 = pbVar3 + 2;
                          pbVar7 = pbVar7 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069b6b5:
                        if (iVar2 == 0) {
                          pcVar8 = (char *)FUN_00691390();
                          dVar11 = atof(pcVar8);
                          fStack00000004 = (float)dVar11;
                        }
                      }
LAB_0069b6cd:
                      uVar5 = uVar5 + 0x1c;
                      uVar6 = FUN_00692d30(0,0,1);
                    } while (uVar5 < uVar6);
                  }
                  FUN_00698c90(*(undefined1 *)(in_ECX + 0x138),fStack00000004);
                }
                iVar2 = FUN_00692c50(0,0,1);
              }
            }
            else {
              pcVar8 = "tonemap";
              pbVar7 = pbVar3;
              do {
                bVar1 = *pbVar7;
                bVar10 = bVar1 < (byte)*pcVar8;
                if (bVar1 != *pcVar8) {
LAB_0069b740:
                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_0069b745;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar10 = bVar1 < (byte)pcVar8[1];
                if (bVar1 != pcVar8[1]) goto LAB_0069b740;
                pbVar7 = pbVar7 + 2;
                pcVar8 = pcVar8 + 2;
              } while (bVar1 != 0);
              iVar2 = 0;
LAB_0069b745:
              if (iVar2 == 0) {
                iVar2 = FUN_00693a00(0,0,1);
                while (iVar2 != 0) {
                  pcVar8 = "params";
                  pbVar7 = (byte *)FUN_00691380();
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < (byte)*pcVar8;
                    if (bVar1 != *pcVar8) {
LAB_0069b7a0:
                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069b7a5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < (byte)pcVar8[1];
                    if (bVar1 != pcVar8[1]) goto LAB_0069b7a0;
                    pbVar7 = pbVar7 + 2;
                    pcVar8 = pcVar8 + 2;
                  } while (bVar1 != 0);
                  iVar2 = 0;
LAB_0069b7a5:
                  if (iVar2 == 0) {
                    local_c = 0.0;
                    uVar5 = FUN_00692cc0(0,0,1);
                    uVar6 = FUN_00692d30(0,0,1);
                    if (uVar5 < uVar6) {
                      do {
                        pbVar3 = (byte *)FUN_00691380();
                        pcVar8 = "boolean";
                        pbVar7 = pbVar3;
                        do {
                          bVar1 = *pbVar7;
                          bVar10 = bVar1 < (byte)*pcVar8;
                          if (bVar1 != *pcVar8) {
LAB_0069b807:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069b80c;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar7[1];
                          bVar10 = bVar1 < (byte)pcVar8[1];
                          if (bVar1 != pcVar8[1]) goto LAB_0069b807;
                          pbVar7 = pbVar7 + 2;
                          pcVar8 = pcVar8 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069b80c:
                        if (iVar2 == 0) {
                          pbVar3 = &DAT_01189e04;
                          pbVar7 = (byte *)FUN_00691390();
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < *pbVar3;
                            if (bVar1 != *pbVar3) {
LAB_0069b84e:
                              *(bool *)(in_ECX + 0x1b0) = 1 - bVar10 == (uint)(bVar10 != 0);
                              goto LAB_0069b8f3;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < pbVar3[1];
                            if (bVar1 != pbVar3[1]) goto LAB_0069b84e;
                            pbVar7 = pbVar7 + 2;
                            pbVar3 = pbVar3 + 2;
                          } while (bVar1 != 0);
                          *(undefined1 *)(in_ECX + 0x1b0) = 1;
                        }
                        else {
                          pcVar8 = "exposure";
                          pbVar7 = pbVar3;
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < (byte)*pcVar8;
                            if (bVar1 != *pcVar8) {
LAB_0069b890:
                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_0069b895;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < (byte)pcVar8[1];
                            if (bVar1 != pcVar8[1]) goto LAB_0069b890;
                            pbVar7 = pbVar7 + 2;
                            pcVar8 = pcVar8 + 2;
                          } while (bVar1 != 0);
                          iVar2 = 0;
LAB_0069b895:
                          if (iVar2 == 0) {
                            pcVar8 = (char *)FUN_00691390();
                            dVar11 = atof(pcVar8);
                            *(float *)(in_ECX + 0x1b4) = (float)dVar11;
                          }
                          else {
                            pbVar7 = &DAT_01189e18;
                            do {
                              bVar1 = *pbVar3;
                              bVar10 = bVar1 < *pbVar7;
                              if (bVar1 != *pbVar7) {
LAB_0069b8d6:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069b8db;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar3[1];
                              bVar10 = bVar1 < pbVar7[1];
                              if (bVar1 != pbVar7[1]) goto LAB_0069b8d6;
                              pbVar3 = pbVar3 + 2;
                              pbVar7 = pbVar7 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069b8db:
                            if (iVar2 == 0) {
                              pcVar8 = (char *)FUN_00691390();
                              dVar11 = atof(pcVar8);
                              local_c = (float)dVar11;
                            }
                          }
                        }
LAB_0069b8f3:
                        uVar5 = uVar5 + 0x1c;
                        uVar6 = FUN_00692d30(0,0,1);
                      } while (uVar5 < uVar6);
                    }
                    FUN_00699060(*(undefined1 *)(in_ECX + 0x1b0),*(undefined4 *)(in_ECX + 0x1b4),
                                 local_c);
                  }
                  iVar2 = FUN_00692c50(0,0,1);
                }
              }
              else {
                pcVar8 = "autoExposure";
                pbVar7 = pbVar3;
                do {
                  bVar1 = *pbVar7;
                  bVar10 = bVar1 < (byte)*pcVar8;
                  if (bVar1 != *pcVar8) {
LAB_0069b977:
                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_0069b97c;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar10 = bVar1 < (byte)pcVar8[1];
                  if (bVar1 != pcVar8[1]) goto LAB_0069b977;
                  pbVar7 = pbVar7 + 2;
                  pcVar8 = pcVar8 + 2;
                } while (bVar1 != 0);
                iVar2 = 0;
LAB_0069b97c:
                if (iVar2 == 0) {
                  iVar2 = FUN_00693a00(0,0,1);
                  while (iVar2 != 0) {
                    pcVar8 = "params";
                    pbVar7 = (byte *)FUN_00691380();
                    do {
                      bVar1 = *pbVar7;
                      bVar10 = bVar1 < (byte)*pcVar8;
                      if (bVar1 != *pcVar8) {
LAB_0069b9d0:
                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_0069b9d5;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar10 = bVar1 < (byte)pcVar8[1];
                      if (bVar1 != pcVar8[1]) goto LAB_0069b9d0;
                      pbVar7 = pbVar7 + 2;
                      pcVar8 = pcVar8 + 2;
                    } while (bVar1 != 0);
                    iVar2 = 0;
LAB_0069b9d5:
                    if (iVar2 == 0) {
                      fStack00000004 = 0.0;
                      iVar2 = FUN_00692cc0(0,0,1);
                      while (iVar2 != 0) {
                        pbVar3 = (byte *)FUN_00691380();
                        pcVar8 = "boolean";
                        pbVar7 = pbVar3;
                        do {
                          bVar1 = *pbVar7;
                          bVar10 = bVar1 < (byte)*pcVar8;
                          if (bVar1 != *pcVar8) {
LAB_0069ba30:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069ba35;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar7[1];
                          bVar10 = bVar1 < (byte)pcVar8[1];
                          if (bVar1 != pcVar8[1]) goto LAB_0069ba30;
                          pbVar7 = pbVar7 + 2;
                          pcVar8 = pcVar8 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069ba35:
                        if (iVar2 == 0) {
                          pbVar3 = &DAT_01189e40;
                          pbVar7 = (byte *)FUN_00691390();
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < *pbVar3;
                            if (bVar1 != *pbVar3) {
LAB_0069ba73:
                              *(bool *)(in_ECX + 0x1b8) = 1 - bVar10 == (uint)(bVar10 != 0);
                              goto LAB_0069bb13;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < pbVar3[1];
                            if (bVar1 != pbVar3[1]) goto LAB_0069ba73;
                            pbVar7 = pbVar7 + 2;
                            pbVar3 = pbVar3 + 2;
                          } while (bVar1 != 0);
                          *(undefined1 *)(in_ECX + 0x1b8) = 1;
                        }
                        else {
                          pcVar8 = "middle_gray";
                          pbVar7 = pbVar3;
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < (byte)*pcVar8;
                            if (bVar1 != *pcVar8) {
LAB_0069bab0:
                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_0069bab5;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < (byte)pcVar8[1];
                            if (bVar1 != pcVar8[1]) goto LAB_0069bab0;
                            pbVar7 = pbVar7 + 2;
                            pcVar8 = pcVar8 + 2;
                          } while (bVar1 != 0);
                          iVar2 = 0;
LAB_0069bab5:
                          if (iVar2 == 0) {
                            pcVar8 = (char *)FUN_00691390();
                            dVar11 = atof(pcVar8);
                            *(float *)(in_ECX + 0x1b4) = (float)dVar11;
                          }
                          else {
                            pbVar7 = &DAT_01189e54;
                            do {
                              bVar1 = *pbVar3;
                              bVar10 = bVar1 < *pbVar7;
                              if (bVar1 != *pbVar7) {
LAB_0069baf6:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069bafb;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar3[1];
                              bVar10 = bVar1 < pbVar7[1];
                              if (bVar1 != pbVar7[1]) goto LAB_0069baf6;
                              pbVar3 = pbVar3 + 2;
                              pbVar7 = pbVar7 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069bafb:
                            if (iVar2 == 0) {
                              pcVar8 = (char *)FUN_00691390();
                              dVar11 = atof(pcVar8);
                              fStack00000004 = (float)dVar11;
                            }
                          }
                        }
LAB_0069bb13:
                        iVar2 = FUN_006913b0(0,0,1);
                      }
                      FUN_006990e0(*(undefined1 *)(in_ECX + 0x1b8),*(undefined4 *)(in_ECX + 0x1b4),
                                   fStack00000004);
                    }
                    iVar2 = FUN_00692c50(0,0,1);
                  }
                }
                else {
                  pcVar8 = "bgColorSaturation";
                  pbVar7 = pbVar3;
                  do {
                    bVar1 = *pbVar7;
                    bVar10 = bVar1 < (byte)*pcVar8;
                    if (bVar1 != *pcVar8) {
LAB_0069bb95:
                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_0069bb9a;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar7[1];
                    bVar10 = bVar1 < (byte)pcVar8[1];
                    if (bVar1 != pcVar8[1]) goto LAB_0069bb95;
                    pbVar7 = pbVar7 + 2;
                    pcVar8 = pcVar8 + 2;
                  } while (bVar1 != 0);
                  iVar2 = 0;
LAB_0069bb9a:
                  if (iVar2 == 0) {
                    iVar2 = FUN_00693a00(0,0,1);
                    while (iVar2 != 0) {
                      pcVar8 = "params";
                      pbVar7 = (byte *)FUN_00691380();
                      do {
                        bVar1 = *pbVar7;
                        bVar10 = bVar1 < (byte)*pcVar8;
                        if (bVar1 != *pcVar8) {
LAB_0069bbf0:
                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_0069bbf5;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar7[1];
                        bVar10 = bVar1 < (byte)pcVar8[1];
                        if (bVar1 != pcVar8[1]) goto LAB_0069bbf0;
                        pbVar7 = pbVar7 + 2;
                        pcVar8 = pcVar8 + 2;
                      } while (bVar1 != 0);
                      iVar2 = 0;
LAB_0069bbf5:
                      if (iVar2 == 0) {
                        fStack00000004 = 0.0;
                        iVar2 = FUN_00692cc0(0,0,1);
                        while (iVar2 != 0) {
                          pbVar3 = (byte *)FUN_00691380();
                          pcVar8 = "boolean";
                          pbVar7 = pbVar3;
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < (byte)*pcVar8;
                            if (bVar1 != *pcVar8) {
LAB_0069bc47:
                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_0069bc4c;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < (byte)pcVar8[1];
                            if (bVar1 != pcVar8[1]) goto LAB_0069bc47;
                            pbVar7 = pbVar7 + 2;
                            pcVar8 = pcVar8 + 2;
                          } while (bVar1 != 0);
                          iVar2 = 0;
LAB_0069bc4c:
                          if (iVar2 == 0) {
                            pbVar3 = &DAT_01189e80;
                            pbVar7 = (byte *)FUN_00691390();
                            do {
                              bVar1 = *pbVar7;
                              bVar10 = bVar1 < *pbVar3;
                              if (bVar1 != *pbVar3) {
LAB_0069bc8b:
                                local_2c = 1 - bVar10 == (uint)(bVar10 != 0);
                                goto LAB_0069bd2d;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar7[1];
                              bVar10 = bVar1 < pbVar3[1];
                              if (bVar1 != pbVar3[1]) goto LAB_0069bc8b;
                              pbVar7 = pbVar7 + 2;
                              pbVar3 = pbVar3 + 2;
                            } while (bVar1 != 0);
                            local_2c = 1;
                          }
                          else {
                            pcVar8 = "saturation";
                            pbVar7 = pbVar3;
                            do {
                              bVar1 = *pbVar7;
                              bVar10 = bVar1 < (byte)*pcVar8;
                              if (bVar1 != *pcVar8) {
LAB_0069bcc4:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069bcc9;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar7[1];
                              bVar10 = bVar1 < (byte)pcVar8[1];
                              if (bVar1 != pcVar8[1]) goto LAB_0069bcc4;
                              pbVar7 = pbVar7 + 2;
                              pcVar8 = pcVar8 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069bcc9:
                            if (iVar2 == 0) {
                              pcVar8 = (char *)FUN_00691390();
                              dVar11 = atof(pcVar8);
                              local_1b4 = (float)dVar11;
                            }
                            else {
                              pbVar7 = &DAT_01189e94;
                              do {
                                bVar1 = *pbVar3;
                                bVar10 = bVar1 < *pbVar7;
                                if (bVar1 != *pbVar7) {
LAB_0069bd10:
                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_0069bd15;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar3[1];
                                bVar10 = bVar1 < pbVar7[1];
                                if (bVar1 != pbVar7[1]) goto LAB_0069bd10;
                                pbVar3 = pbVar3 + 2;
                                pbVar7 = pbVar7 + 2;
                              } while (bVar1 != 0);
                              iVar2 = 0;
LAB_0069bd15:
                              if (iVar2 == 0) {
                                pcVar8 = (char *)FUN_00691390();
                                dVar11 = atof(pcVar8);
                                fStack00000004 = (float)dVar11;
                              }
                            }
                          }
LAB_0069bd2d:
                          iVar2 = FUN_006913b0(0,0,1);
                        }
                        FUN_00699160(local_2c,local_1b4,fStack00000004);
                      }
                      iVar2 = FUN_00692c50(0,0,1);
                    }
                  }
                  else {
                    pcVar8 = "bgColorContrast";
                    pbVar7 = pbVar3;
                    do {
                      bVar1 = *pbVar7;
                      bVar10 = bVar1 < (byte)*pcVar8;
                      if (bVar1 != *pcVar8) {
LAB_0069bda6:
                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_0069bdab;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar7[1];
                      bVar10 = bVar1 < (byte)pcVar8[1];
                      if (bVar1 != pcVar8[1]) goto LAB_0069bda6;
                      pbVar7 = pbVar7 + 2;
                      pcVar8 = pcVar8 + 2;
                    } while (bVar1 != 0);
                    iVar2 = 0;
LAB_0069bdab:
                    if (iVar2 == 0) {
                      iVar2 = FUN_00693a00(0,0,1);
                      while (iVar2 != 0) {
                        pcVar8 = "params";
                        pbVar7 = (byte *)FUN_00691380();
                        do {
                          bVar1 = *pbVar7;
                          bVar10 = bVar1 < (byte)*pcVar8;
                          if (bVar1 != *pcVar8) {
LAB_0069be00:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069be05;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar7[1];
                          bVar10 = bVar1 < (byte)pcVar8[1];
                          if (bVar1 != pcVar8[1]) goto LAB_0069be00;
                          pbVar7 = pbVar7 + 2;
                          pcVar8 = pcVar8 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069be05:
                        if (iVar2 == 0) {
                          fStack00000004 = 0.0;
                          iVar2 = FUN_00692cc0(0,0,1);
                          while (iVar2 != 0) {
                            pbVar3 = (byte *)FUN_00691380();
                            pcVar8 = "boolean";
                            pbVar7 = pbVar3;
                            do {
                              bVar1 = *pbVar7;
                              bVar10 = bVar1 < (byte)*pcVar8;
                              if (bVar1 != *pcVar8) {
LAB_0069be57:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069be5c;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar7[1];
                              bVar10 = bVar1 < (byte)pcVar8[1];
                              if (bVar1 != pcVar8[1]) goto LAB_0069be57;
                              pbVar7 = pbVar7 + 2;
                              pcVar8 = pcVar8 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069be5c:
                            if (iVar2 == 0) {
                              pbVar3 = &DAT_01189ebc;
                              pbVar7 = (byte *)FUN_00691390();
                              do {
                                bVar1 = *pbVar7;
                                bVar10 = bVar1 < *pbVar3;
                                if (bVar1 != *pbVar3) {
LAB_0069be9b:
                                  local_34 = 1 - bVar10 == (uint)(bVar10 != 0);
                                  goto LAB_0069bf3d;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar7[1];
                                bVar10 = bVar1 < pbVar3[1];
                                if (bVar1 != pbVar3[1]) goto LAB_0069be9b;
                                pbVar7 = pbVar7 + 2;
                                pbVar3 = pbVar3 + 2;
                              } while (bVar1 != 0);
                              local_34 = 1;
                            }
                            else {
                              pcVar8 = "contrast";
                              pbVar7 = pbVar3;
                              do {
                                bVar1 = *pbVar7;
                                bVar10 = bVar1 < (byte)*pcVar8;
                                if (bVar1 != *pcVar8) {
LAB_0069bed4:
                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_0069bed9;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar7[1];
                                bVar10 = bVar1 < (byte)pcVar8[1];
                                if (bVar1 != pcVar8[1]) goto LAB_0069bed4;
                                pbVar7 = pbVar7 + 2;
                                pcVar8 = pcVar8 + 2;
                              } while (bVar1 != 0);
                              iVar2 = 0;
LAB_0069bed9:
                              if (iVar2 == 0) {
                                pcVar8 = (char *)FUN_00691390();
                                dVar11 = atof(pcVar8);
                                local_19c = (float)dVar11;
                              }
                              else {
                                pbVar7 = &DAT_01189ed0;
                                do {
                                  bVar1 = *pbVar3;
                                  bVar10 = bVar1 < *pbVar7;
                                  if (bVar1 != *pbVar7) {
LAB_0069bf20:
                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_0069bf25;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar3[1];
                                  bVar10 = bVar1 < pbVar7[1];
                                  if (bVar1 != pbVar7[1]) goto LAB_0069bf20;
                                  pbVar3 = pbVar3 + 2;
                                  pbVar7 = pbVar7 + 2;
                                } while (bVar1 != 0);
                                iVar2 = 0;
LAB_0069bf25:
                                if (iVar2 == 0) {
                                  pcVar8 = (char *)FUN_00691390();
                                  dVar11 = atof(pcVar8);
                                  fStack00000004 = (float)dVar11;
                                }
                              }
                            }
LAB_0069bf3d:
                            iVar2 = FUN_006913b0(0,0,1);
                          }
                          FUN_006991e0(local_34,local_19c,fStack00000004);
                        }
                        iVar2 = FUN_00692c50(0,0,1);
                      }
                    }
                    else {
                      pcVar8 = "bgColorHue";
                      pbVar7 = pbVar3;
                      do {
                        bVar1 = *pbVar7;
                        bVar10 = bVar1 < (byte)*pcVar8;
                        if (bVar1 != *pcVar8) {
LAB_0069bfb6:
                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_0069bfbb;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar7[1];
                        bVar10 = bVar1 < (byte)pcVar8[1];
                        if (bVar1 != pcVar8[1]) goto LAB_0069bfb6;
                        pbVar7 = pbVar7 + 2;
                        pcVar8 = pcVar8 + 2;
                      } while (bVar1 != 0);
                      iVar2 = 0;
LAB_0069bfbb:
                      if (iVar2 == 0) {
                        iVar2 = FUN_00693a00(0,0,1);
                        while (iVar2 != 0) {
                          pcVar8 = "params";
                          pbVar7 = (byte *)FUN_00691380();
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < (byte)*pcVar8;
                            if (bVar1 != *pcVar8) {
LAB_0069c010:
                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_0069c015;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < (byte)pcVar8[1];
                            if (bVar1 != pcVar8[1]) goto LAB_0069c010;
                            pbVar7 = pbVar7 + 2;
                            pcVar8 = pcVar8 + 2;
                          } while (bVar1 != 0);
                          iVar2 = 0;
LAB_0069c015:
                          if (iVar2 == 0) {
                            fStack00000004 = 0.0;
                            iVar2 = FUN_00692cc0(0,0,1);
                            while (iVar2 != 0) {
                              pbVar3 = (byte *)FUN_00691380();
                              pcVar8 = "boolean";
                              pbVar7 = pbVar3;
                              do {
                                bVar1 = *pbVar7;
                                bVar10 = bVar1 < (byte)*pcVar8;
                                if (bVar1 != *pcVar8) {
LAB_0069c067:
                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_0069c06c;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar7[1];
                                bVar10 = bVar1 < (byte)pcVar8[1];
                                if (bVar1 != pcVar8[1]) goto LAB_0069c067;
                                pbVar7 = pbVar7 + 2;
                                pcVar8 = pcVar8 + 2;
                              } while (bVar1 != 0);
                              iVar2 = 0;
LAB_0069c06c:
                              if (iVar2 == 0) {
                                pbVar3 = &DAT_01189ef4;
                                pbVar7 = (byte *)FUN_00691390();
                                do {
                                  bVar1 = *pbVar7;
                                  bVar10 = bVar1 < *pbVar3;
                                  if (bVar1 != *pbVar3) {
LAB_0069c0ab:
                                    local_3c = 1 - bVar10 == (uint)(bVar10 != 0);
                                    goto LAB_0069c14d;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar7[1];
                                  bVar10 = bVar1 < pbVar3[1];
                                  if (bVar1 != pbVar3[1]) goto LAB_0069c0ab;
                                  pbVar7 = pbVar7 + 2;
                                  pbVar3 = pbVar3 + 2;
                                } while (bVar1 != 0);
                                local_3c = 1;
                              }
                              else {
                                pbVar9 = &DAT_01189efc;
                                pbVar7 = pbVar3;
                                do {
                                  bVar1 = *pbVar7;
                                  bVar10 = bVar1 < *pbVar9;
                                  if (bVar1 != *pbVar9) {
LAB_0069c0e4:
                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_0069c0e9;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar7[1];
                                  bVar10 = bVar1 < pbVar9[1];
                                  if (bVar1 != pbVar9[1]) goto LAB_0069c0e4;
                                  pbVar7 = pbVar7 + 2;
                                  pbVar9 = pbVar9 + 2;
                                } while (bVar1 != 0);
                                iVar2 = 0;
LAB_0069c0e9:
                                if (iVar2 == 0) {
                                  pcVar8 = (char *)FUN_00691390();
                                  dVar11 = atof(pcVar8);
                                  local_104 = (float)dVar11;
                                }
                                else {
                                  pbVar7 = &DAT_01189f00;
                                  do {
                                    bVar1 = *pbVar3;
                                    bVar10 = bVar1 < *pbVar7;
                                    if (bVar1 != *pbVar7) {
LAB_0069c130:
                                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                      goto LAB_0069c135;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar3[1];
                                    bVar10 = bVar1 < pbVar7[1];
                                    if (bVar1 != pbVar7[1]) goto LAB_0069c130;
                                    pbVar3 = pbVar3 + 2;
                                    pbVar7 = pbVar7 + 2;
                                  } while (bVar1 != 0);
                                  iVar2 = 0;
LAB_0069c135:
                                  if (iVar2 == 0) {
                                    pcVar8 = (char *)FUN_00691390();
                                    dVar11 = atof(pcVar8);
                                    fStack00000004 = (float)dVar11;
                                  }
                                }
                              }
LAB_0069c14d:
                              iVar2 = FUN_006913b0(0,0,1);
                            }
                            FUN_00699260(local_3c,local_104,fStack00000004);
                          }
                          iVar2 = FUN_00692c50(0,0,1);
                        }
                      }
                      else {
                        pbVar9 = &DAT_01189f08;
                        pbVar7 = pbVar3;
                        do {
                          bVar1 = *pbVar7;
                          bVar10 = bVar1 < *pbVar9;
                          if (bVar1 != *pbVar9) {
LAB_0069c1c6:
                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_0069c1cb;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar7[1];
                          bVar10 = bVar1 < pbVar9[1];
                          if (bVar1 != pbVar9[1]) goto LAB_0069c1c6;
                          pbVar7 = pbVar7 + 2;
                          pbVar9 = pbVar9 + 2;
                        } while (bVar1 != 0);
                        iVar2 = 0;
LAB_0069c1cb:
                        if (iVar2 == 0) {
                          iVar2 = FUN_00693a00(0,0,1);
                          while (iVar2 != 0) {
                            pcVar8 = "params";
                            pbVar7 = (byte *)FUN_00691380();
                            do {
                              bVar1 = *pbVar7;
                              bVar10 = bVar1 < (byte)*pcVar8;
                              if (bVar1 != *pcVar8) {
LAB_0069c220:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069c225;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar7[1];
                              bVar10 = bVar1 < (byte)pcVar8[1];
                              if (bVar1 != pcVar8[1]) goto LAB_0069c220;
                              pbVar7 = pbVar7 + 2;
                              pcVar8 = pcVar8 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069c225:
                            if (iVar2 == 0) {
                              fStack00000004 = 0.0;
                              iVar2 = FUN_00692cc0(0,0,1);
                              while (iVar2 != 0) {
                                pbVar3 = (byte *)FUN_00691380();
                                pcVar8 = "boolean";
                                pbVar7 = pbVar3;
                                do {
                                  bVar1 = *pbVar7;
                                  bVar10 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0069c277:
                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_0069c27c;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar7[1];
                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0069c277;
                                  pbVar7 = pbVar7 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                iVar2 = 0;
LAB_0069c27c:
                                if (iVar2 == 0) {
                                  pbVar3 = &DAT_01189f20;
                                  pbVar7 = (byte *)FUN_00691390();
                                  do {
                                    bVar1 = *pbVar7;
                                    bVar10 = bVar1 < *pbVar3;
                                    if (bVar1 != *pbVar3) {
LAB_0069c2bb:
                                      local_4c = 1 - bVar10 == (uint)(bVar10 != 0);
                                      goto LAB_0069c3ed;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar7[1];
                                    bVar10 = bVar1 < pbVar3[1];
                                    if (bVar1 != pbVar3[1]) goto LAB_0069c2bb;
                                    pbVar7 = pbVar7 + 2;
                                    pbVar3 = pbVar3 + 2;
                                  } while (bVar1 != 0);
                                  local_4c = 1;
                                }
                                else {
                                  pbVar9 = &DAT_01189f28;
                                  pbVar7 = pbVar3;
                                  do {
                                    bVar1 = *pbVar7;
                                    bVar10 = bVar1 < *pbVar9;
                                    if (bVar1 != *pbVar9) {
LAB_0069c2f4:
                                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                      goto LAB_0069c2f9;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar7[1];
                                    bVar10 = bVar1 < pbVar9[1];
                                    if (bVar1 != pbVar9[1]) goto LAB_0069c2f4;
                                    pbVar7 = pbVar7 + 2;
                                    pbVar9 = pbVar9 + 2;
                                  } while (bVar1 != 0);
                                  iVar2 = 0;
LAB_0069c2f9:
                                  if (iVar2 == 0) {
                                    pcVar8 = (char *)FUN_00691390();
                                    dVar11 = atof(pcVar8);
                                    local_10c = (float)dVar11;
                                  }
                                  else {
                                    pcVar8 = "saturation";
                                    pbVar7 = pbVar3;
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < (byte)*pcVar8;
                                      if (bVar1 != *pcVar8) {
LAB_0069c340:
                                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                        goto LAB_0069c345;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                      if (bVar1 != pcVar8[1]) goto LAB_0069c340;
                                      pbVar7 = pbVar7 + 2;
                                      pcVar8 = pcVar8 + 2;
                                    } while (bVar1 != 0);
                                    iVar2 = 0;
LAB_0069c345:
                                    if (iVar2 == 0) {
                                      pcVar8 = (char *)FUN_00691390();
                                      dVar11 = atof(pcVar8);
                                      local_44 = (float)dVar11;
                                    }
                                    else {
                                      pcVar8 = "brightness";
                                      pbVar7 = pbVar3;
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < (byte)*pcVar8;
                                        if (bVar1 != *pcVar8) {
LAB_0069c386:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069c38b;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                        if (bVar1 != pcVar8[1]) goto LAB_0069c386;
                                        pbVar7 = pbVar7 + 2;
                                        pcVar8 = pcVar8 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069c38b:
                                      if (iVar2 == 0) {
                                        pcVar8 = (char *)FUN_00691390();
                                        dVar11 = atof(pcVar8);
                                        local_16c = (float)dVar11;
                                      }
                                      else {
                                        pbVar7 = &DAT_01189f44;
                                        do {
                                          bVar1 = *pbVar3;
                                          bVar10 = bVar1 < *pbVar7;
                                          if (bVar1 != *pbVar7) {
LAB_0069c3d0:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069c3d5;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar3[1];
                                          bVar10 = bVar1 < pbVar7[1];
                                          if (bVar1 != pbVar7[1]) goto LAB_0069c3d0;
                                          pbVar3 = pbVar3 + 2;
                                          pbVar7 = pbVar7 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069c3d5:
                                        if (iVar2 == 0) {
                                          pcVar8 = (char *)FUN_00691390();
                                          dVar11 = atof(pcVar8);
                                          fStack00000004 = (float)dVar11;
                                        }
                                      }
                                    }
                                  }
                                }
LAB_0069c3ed:
                                iVar2 = FUN_006913b0(0,0,1);
                              }
                              FUN_006992e0(local_4c,local_10c,local_44,local_16c,fStack00000004);
                            }
                            iVar2 = FUN_00692c50(0,0,1);
                          }
                        }
                        else {
                          pcVar8 = "bgColorBias";
                          pbVar7 = pbVar3;
                          do {
                            bVar1 = *pbVar7;
                            bVar10 = bVar1 < (byte)*pcVar8;
                            if (bVar1 != *pcVar8) {
LAB_0069c477:
                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_0069c47c;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar7[1];
                            bVar10 = bVar1 < (byte)pcVar8[1];
                            if (bVar1 != pcVar8[1]) goto LAB_0069c477;
                            pbVar7 = pbVar7 + 2;
                            pcVar8 = pcVar8 + 2;
                          } while (bVar1 != 0);
                          iVar2 = 0;
LAB_0069c47c:
                          if (iVar2 == 0) {
                            iVar2 = FUN_00693a00(0,0,1);
                            while (iVar2 != 0) {
                              pcVar8 = "params";
                              pbVar7 = (byte *)FUN_00691380();
                              do {
                                bVar1 = *pbVar7;
                                bVar10 = bVar1 < (byte)*pcVar8;
                                if (bVar1 != *pcVar8) {
LAB_0069c4d0:
                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_0069c4d5;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar7[1];
                                bVar10 = bVar1 < (byte)pcVar8[1];
                                if (bVar1 != pcVar8[1]) goto LAB_0069c4d0;
                                pbVar7 = pbVar7 + 2;
                                pcVar8 = pcVar8 + 2;
                              } while (bVar1 != 0);
                              iVar2 = 0;
LAB_0069c4d5:
                              if (iVar2 == 0) {
                                fStack00000004 = 0.0;
                                iVar2 = FUN_00692cc0(0,0,1);
                                while (iVar2 != 0) {
                                  pbVar3 = (byte *)FUN_00691380();
                                  pcVar8 = "boolean";
                                  pbVar7 = pbVar3;
                                  do {
                                    bVar1 = *pbVar7;
                                    bVar10 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0069c527:
                                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                      goto LAB_0069c52c;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar7[1];
                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0069c527;
                                    pbVar7 = pbVar7 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  iVar2 = 0;
LAB_0069c52c:
                                  if (iVar2 == 0) {
                                    pbVar3 = &DAT_01189f68;
                                    pbVar7 = (byte *)FUN_00691390();
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < *pbVar3;
                                      if (bVar1 != *pbVar3) {
LAB_0069c56b:
                                        local_5c = 1 - bVar10 == (uint)(bVar10 != 0);
                                        goto LAB_0069c69d;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < pbVar3[1];
                                      if (bVar1 != pbVar3[1]) goto LAB_0069c56b;
                                      pbVar7 = pbVar7 + 2;
                                      pbVar3 = pbVar3 + 2;
                                    } while (bVar1 != 0);
                                    local_5c = 1;
                                  }
                                  else {
                                    pbVar9 = &DAT_01189f70;
                                    pbVar7 = pbVar3;
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < *pbVar9;
                                      if (bVar1 != *pbVar9) {
LAB_0069c5a4:
                                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                        goto LAB_0069c5a9;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < pbVar9[1];
                                      if (bVar1 != pbVar9[1]) goto LAB_0069c5a4;
                                      pbVar7 = pbVar7 + 2;
                                      pbVar9 = pbVar9 + 2;
                                    } while (bVar1 != 0);
                                    iVar2 = 0;
LAB_0069c5a9:
                                    if (iVar2 == 0) {
                                      pcVar8 = (char *)FUN_00691390();
                                      dVar11 = atof(pcVar8);
                                      local_114 = (float)dVar11;
                                    }
                                    else {
                                      pcVar8 = "green";
                                      pbVar7 = pbVar3;
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < (byte)*pcVar8;
                                        if (bVar1 != *pcVar8) {
LAB_0069c5f0:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069c5f5;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                        if (bVar1 != pcVar8[1]) goto LAB_0069c5f0;
                                        pbVar7 = pbVar7 + 2;
                                        pcVar8 = pcVar8 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069c5f5:
                                      if (iVar2 == 0) {
                                        pcVar8 = (char *)FUN_00691390();
                                        dVar11 = atof(pcVar8);
                                        local_54 = (float)dVar11;
                                      }
                                      else {
                                        pbVar9 = &DAT_01189f7c;
                                        pbVar7 = pbVar3;
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < *pbVar9;
                                          if (bVar1 != *pbVar9) {
LAB_0069c636:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069c63b;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < pbVar9[1];
                                          if (bVar1 != pbVar9[1]) goto LAB_0069c636;
                                          pbVar7 = pbVar7 + 2;
                                          pbVar9 = pbVar9 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069c63b:
                                        if (iVar2 == 0) {
                                          pcVar8 = (char *)FUN_00691390();
                                          dVar11 = atof(pcVar8);
                                          local_1c4 = (float)dVar11;
                                        }
                                        else {
                                          pbVar7 = &DAT_01189f84;
                                          do {
                                            bVar1 = *pbVar3;
                                            bVar10 = bVar1 < *pbVar7;
                                            if (bVar1 != *pbVar7) {
LAB_0069c680:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069c685;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar3[1];
                                            bVar10 = bVar1 < pbVar7[1];
                                            if (bVar1 != pbVar7[1]) goto LAB_0069c680;
                                            pbVar3 = pbVar3 + 2;
                                            pbVar7 = pbVar7 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069c685:
                                          if (iVar2 == 0) {
                                            pcVar8 = (char *)FUN_00691390();
                                            dVar11 = atof(pcVar8);
                                            fStack00000004 = (float)dVar11;
                                          }
                                        }
                                      }
                                    }
                                  }
LAB_0069c69d:
                                  iVar2 = FUN_006913b0(0,0,1);
                                }
                                FUN_00699360(local_5c,local_114,local_54,local_1c4,fStack00000004);
                              }
                              iVar2 = FUN_00692c50(0,0,1);
                            }
                          }
                          else {
                            pcVar8 = "bgColorModulation";
                            pbVar7 = pbVar3;
                            do {
                              bVar1 = *pbVar7;
                              bVar10 = bVar1 < (byte)*pcVar8;
                              if (bVar1 != *pcVar8) {
LAB_0069c727:
                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_0069c72c;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar7[1];
                              bVar10 = bVar1 < (byte)pcVar8[1];
                              if (bVar1 != pcVar8[1]) goto LAB_0069c727;
                              pbVar7 = pbVar7 + 2;
                              pcVar8 = pcVar8 + 2;
                            } while (bVar1 != 0);
                            iVar2 = 0;
LAB_0069c72c:
                            if (iVar2 == 0) {
                              iVar2 = FUN_00693a00(0,0,1);
                              while (iVar2 != 0) {
                                pcVar8 = "params";
                                pbVar7 = (byte *)FUN_00691380();
                                do {
                                  bVar1 = *pbVar7;
                                  bVar10 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0069c780:
                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_0069c785;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar7[1];
                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0069c780;
                                  pbVar7 = pbVar7 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                iVar2 = 0;
LAB_0069c785:
                                if (iVar2 == 0) {
                                  fStack00000004 = 0.0;
                                  iVar2 = FUN_00692cc0(0,0,1);
                                  while (iVar2 != 0) {
                                    pbVar3 = (byte *)FUN_00691380();
                                    pcVar8 = "boolean";
                                    pbVar7 = pbVar3;
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < (byte)*pcVar8;
                                      if (bVar1 != *pcVar8) {
LAB_0069c7d7:
                                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                        goto LAB_0069c7dc;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                      if (bVar1 != pcVar8[1]) goto LAB_0069c7d7;
                                      pbVar7 = pbVar7 + 2;
                                      pcVar8 = pcVar8 + 2;
                                    } while (bVar1 != 0);
                                    iVar2 = 0;
LAB_0069c7dc:
                                    if (iVar2 == 0) {
                                      pbVar3 = &DAT_01189fb0;
                                      pbVar7 = (byte *)FUN_00691390();
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < *pbVar3;
                                        if (bVar1 != *pbVar3) {
LAB_0069c81b:
                                          local_6c = 1 - bVar10 == (uint)(bVar10 != 0);
                                          goto LAB_0069c94d;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < pbVar3[1];
                                        if (bVar1 != pbVar3[1]) goto LAB_0069c81b;
                                        pbVar7 = pbVar7 + 2;
                                        pbVar3 = pbVar3 + 2;
                                      } while (bVar1 != 0);
                                      local_6c = 1;
                                    }
                                    else {
                                      pbVar9 = &DAT_01189fb8;
                                      pbVar7 = pbVar3;
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < *pbVar9;
                                        if (bVar1 != *pbVar9) {
LAB_0069c854:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069c859;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < pbVar9[1];
                                        if (bVar1 != pbVar9[1]) goto LAB_0069c854;
                                        pbVar7 = pbVar7 + 2;
                                        pbVar9 = pbVar9 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069c859:
                                      if (iVar2 == 0) {
                                        pcVar8 = (char *)FUN_00691390();
                                        dVar11 = atof(pcVar8);
                                        local_11c = (float)dVar11;
                                      }
                                      else {
                                        pcVar8 = "green";
                                        pbVar7 = pbVar3;
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < (byte)*pcVar8;
                                          if (bVar1 != *pcVar8) {
LAB_0069c8a0:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069c8a5;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                          if (bVar1 != pcVar8[1]) goto LAB_0069c8a0;
                                          pbVar7 = pbVar7 + 2;
                                          pcVar8 = pcVar8 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069c8a5:
                                        if (iVar2 == 0) {
                                          pcVar8 = (char *)FUN_00691390();
                                          dVar11 = atof(pcVar8);
                                          local_64 = (float)dVar11;
                                        }
                                        else {
                                          pbVar9 = &DAT_01189fc4;
                                          pbVar7 = pbVar3;
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < *pbVar9;
                                            if (bVar1 != *pbVar9) {
LAB_0069c8e6:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069c8eb;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < pbVar9[1];
                                            if (bVar1 != pbVar9[1]) goto LAB_0069c8e6;
                                            pbVar7 = pbVar7 + 2;
                                            pbVar9 = pbVar9 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069c8eb:
                                          if (iVar2 == 0) {
                                            pcVar8 = (char *)FUN_00691390();
                                            dVar11 = atof(pcVar8);
                                            local_174 = (float)dVar11;
                                          }
                                          else {
                                            pbVar7 = &DAT_01189fcc;
                                            do {
                                              bVar1 = *pbVar3;
                                              bVar10 = bVar1 < *pbVar7;
                                              if (bVar1 != *pbVar7) {
LAB_0069c930:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069c935;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar3[1];
                                              bVar10 = bVar1 < pbVar7[1];
                                              if (bVar1 != pbVar7[1]) goto LAB_0069c930;
                                              pbVar3 = pbVar3 + 2;
                                              pbVar7 = pbVar7 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069c935:
                                            if (iVar2 == 0) {
                                              pcVar8 = (char *)FUN_00691390();
                                              dVar11 = atof(pcVar8);
                                              fStack00000004 = (float)dVar11;
                                            }
                                          }
                                        }
                                      }
                                    }
LAB_0069c94d:
                                    iVar2 = FUN_006913b0(0,0,1);
                                  }
                                  FUN_006993f0(local_6c,local_11c,local_64,local_174,fStack00000004)
                                  ;
                                }
                                iVar2 = FUN_00692c50(0,0,1);
                              }
                            }
                            else {
                              pcVar8 = "bgColorMonotone";
                              pbVar7 = pbVar3;
                              do {
                                bVar1 = *pbVar7;
                                bVar10 = bVar1 < (byte)*pcVar8;
                                if (bVar1 != *pcVar8) {
LAB_0069c9d7:
                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_0069c9dc;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar7[1];
                                bVar10 = bVar1 < (byte)pcVar8[1];
                                if (bVar1 != pcVar8[1]) goto LAB_0069c9d7;
                                pbVar7 = pbVar7 + 2;
                                pcVar8 = pcVar8 + 2;
                              } while (bVar1 != 0);
                              iVar2 = 0;
LAB_0069c9dc:
                              if (iVar2 == 0) {
                                iVar2 = FUN_00693a00(0,0,1);
                                while (iVar2 != 0) {
                                  pcVar8 = "params";
                                  pbVar7 = (byte *)FUN_00691380();
                                  do {
                                    bVar1 = *pbVar7;
                                    bVar10 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0069ca30:
                                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                      goto LAB_0069ca35;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar7[1];
                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0069ca30;
                                    pbVar7 = pbVar7 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  iVar2 = 0;
LAB_0069ca35:
                                  if (iVar2 == 0) {
                                    fStack00000004 = 0.0;
                                    iVar2 = FUN_00692cc0(0,0,1);
                                    while (iVar2 != 0) {
                                      pbVar3 = (byte *)FUN_00691380();
                                      pcVar8 = "boolean";
                                      pbVar7 = pbVar3;
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < (byte)*pcVar8;
                                        if (bVar1 != *pcVar8) {
LAB_0069ca87:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069ca8c;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                        if (bVar1 != pcVar8[1]) goto LAB_0069ca87;
                                        pbVar7 = pbVar7 + 2;
                                        pcVar8 = pcVar8 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069ca8c:
                                      if (iVar2 == 0) {
                                        pbVar3 = &DAT_01189ff4;
                                        pbVar7 = (byte *)FUN_00691390();
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < *pbVar3;
                                          if (bVar1 != *pbVar3) {
LAB_0069cace:
                                            local_17c = 1 - bVar10 == (uint)(bVar10 != 0);
                                            goto LAB_0069cc4d;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < pbVar3[1];
                                          if (bVar1 != pbVar3[1]) goto LAB_0069cace;
                                          pbVar7 = pbVar7 + 2;
                                          pbVar3 = pbVar3 + 2;
                                        } while (bVar1 != 0);
                                        local_17c = 1;
                                      }
                                      else {
                                        pbVar9 = &DAT_01189ffc;
                                        pbVar7 = pbVar3;
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < *pbVar9;
                                          if (bVar1 != *pbVar9) {
LAB_0069cb10:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069cb15;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < pbVar9[1];
                                          if (bVar1 != pbVar9[1]) goto LAB_0069cb10;
                                          pbVar7 = pbVar7 + 2;
                                          pbVar9 = pbVar9 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069cb15:
                                        if (iVar2 == 0) {
                                          pcVar8 = (char *)FUN_00691390();
                                          dVar11 = atof(pcVar8);
                                          local_7c = (float)dVar11;
                                        }
                                        else {
                                          pcVar8 = "green";
                                          pbVar7 = pbVar3;
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < (byte)*pcVar8;
                                            if (bVar1 != *pcVar8) {
LAB_0069cb56:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069cb5b;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                            if (bVar1 != pcVar8[1]) goto LAB_0069cb56;
                                            pbVar7 = pbVar7 + 2;
                                            pcVar8 = pcVar8 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069cb5b:
                                          if (iVar2 == 0) {
                                            pcVar8 = (char *)FUN_00691390();
                                            dVar11 = atof(pcVar8);
                                            local_124 = (float)dVar11;
                                          }
                                          else {
                                            pbVar9 = &DAT_0118a008;
                                            pbVar7 = pbVar3;
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < *pbVar9;
                                              if (bVar1 != *pbVar9) {
LAB_0069cba0:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069cba5;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < pbVar9[1];
                                              if (bVar1 != pbVar9[1]) goto LAB_0069cba0;
                                              pbVar7 = pbVar7 + 2;
                                              pbVar9 = pbVar9 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069cba5:
                                            if (iVar2 == 0) {
                                              pcVar8 = (char *)FUN_00691390();
                                              dVar11 = atof(pcVar8);
                                              local_74 = (float)dVar11;
                                            }
                                            else {
                                              pcVar8 = "ratio";
                                              pbVar7 = pbVar3;
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069cbe6:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069cbeb;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069cbe6;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069cbeb:
                                              if (iVar2 == 0) {
                                                pcVar8 = (char *)FUN_00691390();
                                                dVar11 = atof(pcVar8);
                                                local_1a4 = (float)dVar11;
                                              }
                                              else {
                                                pbVar7 = &DAT_0118a018;
                                                do {
                                                  bVar1 = *pbVar3;
                                                  bVar10 = bVar1 < *pbVar7;
                                                  if (bVar1 != *pbVar7) {
LAB_0069cc30:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069cc35;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar3[1];
                                                  bVar10 = bVar1 < pbVar7[1];
                                                  if (bVar1 != pbVar7[1]) goto LAB_0069cc30;
                                                  pbVar3 = pbVar3 + 2;
                                                  pbVar7 = pbVar7 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069cc35:
                                                if (iVar2 == 0) {
                                                  pcVar8 = (char *)FUN_00691390();
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
LAB_0069cc4d:
                                      iVar2 = FUN_006913b0(0,0,1);
                                    }
                                    FUN_00699480(local_17c,local_7c,local_124,local_74,local_1a4,
                                                 fStack00000004);
                                  }
                                  iVar2 = FUN_00692c50(0,0,1);
                                }
                              }
                              else {
                                pcVar8 = "bgColorSepiaTone";
                                pbVar7 = pbVar3;
                                do {
                                  bVar1 = *pbVar7;
                                  bVar10 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0069cce1:
                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_0069cce6;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar7[1];
                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0069cce1;
                                  pbVar7 = pbVar7 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                iVar2 = 0;
LAB_0069cce6:
                                if (iVar2 == 0) {
                                  iVar2 = FUN_00693a00(0,0,1);
                                  while (iVar2 != 0) {
                                    pcVar8 = "params";
                                    pbVar7 = (byte *)FUN_00691380();
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < (byte)*pcVar8;
                                      if (bVar1 != *pcVar8) {
LAB_0069cd30:
                                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                        goto LAB_0069cd35;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                      if (bVar1 != pcVar8[1]) goto LAB_0069cd30;
                                      pbVar7 = pbVar7 + 2;
                                      pcVar8 = pcVar8 + 2;
                                    } while (bVar1 != 0);
                                    iVar2 = 0;
LAB_0069cd35:
                                    if (iVar2 == 0) {
                                      fStack00000004 = 0.0;
                                      iVar2 = FUN_00692cc0(0,0,1);
                                      while (iVar2 != 0) {
                                        pbVar3 = (byte *)FUN_00691380();
                                        pcVar8 = "boolean";
                                        pbVar7 = pbVar3;
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < (byte)*pcVar8;
                                          if (bVar1 != *pcVar8) {
LAB_0069cd87:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069cd8c;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                          if (bVar1 != pcVar8[1]) goto LAB_0069cd87;
                                          pbVar7 = pbVar7 + 2;
                                          pcVar8 = pcVar8 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069cd8c:
                                        if (iVar2 == 0) {
                                          pbVar3 = &DAT_0118a044;
                                          pbVar7 = (byte *)FUN_00691390();
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < *pbVar3;
                                            if (bVar1 != *pbVar3) {
LAB_0069cdce:
                                              local_12c = 1 - bVar10 == (uint)(bVar10 != 0);
                                              goto LAB_0069ce70;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < pbVar3[1];
                                            if (bVar1 != pbVar3[1]) goto LAB_0069cdce;
                                            pbVar7 = pbVar7 + 2;
                                            pbVar3 = pbVar3 + 2;
                                          } while (bVar1 != 0);
                                          local_12c = 1;
                                        }
                                        else {
                                          pcVar8 = "ratio";
                                          pbVar7 = pbVar3;
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < (byte)*pcVar8;
                                            if (bVar1 != *pcVar8) {
LAB_0069ce10:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069ce15;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                            if (bVar1 != pcVar8[1]) goto LAB_0069ce10;
                                            pbVar7 = pbVar7 + 2;
                                            pcVar8 = pcVar8 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069ce15:
                                          if (iVar2 == 0) {
                                            pcVar8 = (char *)FUN_00691390();
                                            dVar11 = atof(pcVar8);
                                            local_84 = (float)dVar11;
                                          }
                                          else {
                                            pbVar7 = &DAT_0118a054;
                                            do {
                                              bVar1 = *pbVar3;
                                              bVar10 = bVar1 < *pbVar7;
                                              if (bVar1 != *pbVar7) {
LAB_0069ce53:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069ce58;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar3[1];
                                              bVar10 = bVar1 < pbVar7[1];
                                              if (bVar1 != pbVar7[1]) goto LAB_0069ce53;
                                              pbVar3 = pbVar3 + 2;
                                              pbVar7 = pbVar7 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069ce58:
                                            if (iVar2 == 0) {
                                              pcVar8 = (char *)FUN_00691390();
                                              dVar11 = atof(pcVar8);
                                              fStack00000004 = (float)dVar11;
                                            }
                                          }
                                        }
LAB_0069ce70:
                                        iVar2 = FUN_006913b0(0,0,1);
                                      }
                                      FUN_00699510(local_12c,local_84,fStack00000004);
                                    }
                                    iVar2 = FUN_00692c50(0,0,1);
                                  }
                                }
                                else {
                                  pcVar8 = "bgColorFade";
                                  pbVar7 = pbVar3;
                                  do {
                                    bVar1 = *pbVar7;
                                    bVar10 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0069cef0:
                                      iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                      goto LAB_0069cef5;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar7[1];
                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0069cef0;
                                    pbVar7 = pbVar7 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  iVar2 = 0;
LAB_0069cef5:
                                  if (iVar2 == 0) {
                                    iVar2 = FUN_00693a00(0,0,1);
                                    while (iVar2 != 0) {
                                      pcVar8 = "params";
                                      pbVar7 = (byte *)FUN_00691380();
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < (byte)*pcVar8;
                                        if (bVar1 != *pcVar8) {
LAB_0069cf40:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069cf45;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                        if (bVar1 != pcVar8[1]) goto LAB_0069cf40;
                                        pbVar7 = pbVar7 + 2;
                                        pcVar8 = pcVar8 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069cf45:
                                      if (iVar2 == 0) {
                                        fStack00000004 = 0.0;
                                        iVar2 = FUN_00692cc0(0,0,1);
                                        while (iVar2 != 0) {
                                          pbVar3 = (byte *)FUN_00691380();
                                          pcVar8 = "boolean";
                                          pbVar7 = pbVar3;
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < (byte)*pcVar8;
                                            if (bVar1 != *pcVar8) {
LAB_0069cf97:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069cf9c;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                            if (bVar1 != pcVar8[1]) goto LAB_0069cf97;
                                            pbVar7 = pbVar7 + 2;
                                            pcVar8 = pcVar8 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069cf9c:
                                          if (iVar2 == 0) {
                                            pbVar3 = &DAT_0118a078;
                                            pbVar7 = (byte *)FUN_00691390();
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < *pbVar3;
                                              if (bVar1 != *pbVar3) {
LAB_0069cfde:
                                                local_9c = 1 - bVar10 == (uint)(bVar10 != 0);
                                                goto LAB_0069d173;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < pbVar3[1];
                                              if (bVar1 != pbVar3[1]) goto LAB_0069cfde;
                                              pbVar7 = pbVar7 + 2;
                                              pbVar3 = pbVar3 + 2;
                                            } while (bVar1 != 0);
                                            local_9c = 1;
                                          }
                                          else {
                                            pbVar9 = &DAT_0118a080;
                                            pbVar7 = pbVar3;
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < *pbVar9;
                                              if (bVar1 != *pbVar9) {
LAB_0069d020:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069d025;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < pbVar9[1];
                                              if (bVar1 != pbVar9[1]) goto LAB_0069d020;
                                              pbVar7 = pbVar7 + 2;
                                              pbVar9 = pbVar9 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069d025:
                                            if (iVar2 == 0) {
                                              pcVar8 = (char *)FUN_00691390();
                                              dVar11 = atof(pcVar8);
                                              local_134 = (float)dVar11;
                                            }
                                            else {
                                              pcVar8 = "green";
                                              pbVar7 = pbVar3;
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069d070:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069d075;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069d070;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069d075:
                                              if (iVar2 == 0) {
                                                pcVar8 = (char *)FUN_00691390();
                                                dVar11 = atof(pcVar8);
                                                local_94 = (float)dVar11;
                                              }
                                              else {
                                                pbVar9 = &DAT_0118a08c;
                                                pbVar7 = pbVar3;
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < *pbVar9;
                                                  if (bVar1 != *pbVar9) {
LAB_0069d0c0:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069d0c5;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < pbVar9[1];
                                                  if (bVar1 != pbVar9[1]) goto LAB_0069d0c0;
                                                  pbVar7 = pbVar7 + 2;
                                                  pbVar9 = pbVar9 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069d0c5:
                                                if (iVar2 == 0) {
                                                  pcVar8 = (char *)FUN_00691390();
                                                  dVar11 = atof(pcVar8);
                                                  local_1bc = (float)dVar11;
                                                }
                                                else {
                                                  pcVar8 = "ratio";
                                                  pbVar7 = pbVar3;
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069d110:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069d115;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069d110;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069d115:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    local_8c = (float)dVar11;
                                                  }
                                                  else {
                                                    pbVar7 = &DAT_0118a09c;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < *pbVar7;
                                                      if (bVar1 != *pbVar7) {
LAB_0069d156:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069d15b;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < pbVar7[1];
                                                      if (bVar1 != pbVar7[1]) goto LAB_0069d156;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar7 = pbVar7 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069d15b:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      fStack00000004 = (float)dVar11;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
LAB_0069d173:
                                          iVar2 = FUN_006913b0(0,0,1);
                                        }
                                        FUN_00699590(local_9c,local_134,local_94,local_1bc,local_8c,
                                                     fStack00000004);
                                      }
                                      iVar2 = FUN_00692c50(0,0,1);
                                    }
                                  }
                                  else {
                                    pcVar8 = "bgColorTemprature";
                                    pbVar7 = pbVar3;
                                    do {
                                      bVar1 = *pbVar7;
                                      bVar10 = bVar1 < (byte)*pcVar8;
                                      if (bVar1 != *pcVar8) {
LAB_0069d210:
                                        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                        goto LAB_0069d215;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar7[1];
                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                      if (bVar1 != pcVar8[1]) goto LAB_0069d210;
                                      pbVar7 = pbVar7 + 2;
                                      pcVar8 = pcVar8 + 2;
                                    } while (bVar1 != 0);
                                    iVar2 = 0;
LAB_0069d215:
                                    if (iVar2 == 0) {
                                      iVar2 = FUN_00693a00(0,0,1);
                                      while (iVar2 != 0) {
                                        pcVar8 = "params";
                                        pbVar7 = (byte *)FUN_00691380();
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < (byte)*pcVar8;
                                          if (bVar1 != *pcVar8) {
LAB_0069d260:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069d265;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                          if (bVar1 != pcVar8[1]) goto LAB_0069d260;
                                          pbVar7 = pbVar7 + 2;
                                          pcVar8 = pcVar8 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069d265:
                                        if (iVar2 == 0) {
                                          fStack00000004 = 0.0;
                                          iVar2 = FUN_00692cc0(0,0,1);
                                          while (iVar2 != 0) {
                                            pbVar3 = (byte *)FUN_00691380();
                                            pcVar8 = "boolean";
                                            pbVar7 = pbVar3;
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < (byte)*pcVar8;
                                              if (bVar1 != *pcVar8) {
LAB_0069d2b7:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069d2bc;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                              if (bVar1 != pcVar8[1]) goto LAB_0069d2b7;
                                              pbVar7 = pbVar7 + 2;
                                              pcVar8 = pcVar8 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069d2bc:
                                            if (iVar2 == 0) {
                                              pbVar3 = &DAT_0118a0c8;
                                              pbVar7 = (byte *)FUN_00691390();
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < *pbVar3;
                                                if (bVar1 != *pbVar3) {
LAB_0069d2fe:
                                                  local_13c = 1 - bVar10 == (uint)(bVar10 != 0);
                                                  goto LAB_0069d3f3;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < pbVar3[1];
                                                if (bVar1 != pbVar3[1]) goto LAB_0069d2fe;
                                                pbVar7 = pbVar7 + 2;
                                                pbVar3 = pbVar3 + 2;
                                              } while (bVar1 != 0);
                                              local_13c = 1;
                                            }
                                            else {
                                              pcVar8 = "kelvins";
                                              pbVar7 = pbVar3;
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069d340:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069d345;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069d340;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069d345:
                                              if (iVar2 == 0) {
                                                pcVar8 = (char *)FUN_00691390();
                                                dVar11 = atof(pcVar8);
                                                local_a4 = (float)dVar11;
                                              }
                                              else {
                                                pcVar8 = "luminance";
                                                pbVar7 = pbVar3;
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                  if (bVar1 != *pcVar8) {
LAB_0069d390:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069d395;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069d390;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069d395:
                                                if (iVar2 == 0) {
                                                  pcVar8 = (char *)FUN_00691390();
                                                  dVar11 = atof(pcVar8);
                                                  local_184 = (float)dVar11;
                                                }
                                                else {
                                                  pbVar7 = &DAT_0118a0e4;
                                                  do {
                                                    bVar1 = *pbVar3;
                                                    bVar10 = bVar1 < *pbVar7;
                                                    if (bVar1 != *pbVar7) {
LAB_0069d3d6:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069d3db;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar3[1];
                                                    bVar10 = bVar1 < pbVar7[1];
                                                    if (bVar1 != pbVar7[1]) goto LAB_0069d3d6;
                                                    pbVar3 = pbVar3 + 2;
                                                    pbVar7 = pbVar7 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069d3db:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    fStack00000004 = (float)dVar11;
                                                  }
                                                }
                                              }
                                            }
LAB_0069d3f3:
                                            iVar2 = FUN_006913b0(0,0,1);
                                          }
                                          FUN_00699620(local_13c,local_a4,local_184,fStack00000004);
                                        }
                                        iVar2 = FUN_00692c50(0,0,1);
                                      }
                                    }
                                    else {
                                      pcVar8 = "bgColorWhiteBalance";
                                      pbVar7 = pbVar3;
                                      do {
                                        bVar1 = *pbVar7;
                                        bVar10 = bVar1 < (byte)*pcVar8;
                                        if (bVar1 != *pcVar8) {
LAB_0069d480:
                                          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                          goto LAB_0069d485;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar7[1];
                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                        if (bVar1 != pcVar8[1]) goto LAB_0069d480;
                                        pbVar7 = pbVar7 + 2;
                                        pcVar8 = pcVar8 + 2;
                                      } while (bVar1 != 0);
                                      iVar2 = 0;
LAB_0069d485:
                                      if (iVar2 == 0) {
                                        iVar2 = FUN_00693a00(0,0,1);
                                        while (iVar2 != 0) {
                                          pcVar8 = "params";
                                          pbVar7 = (byte *)FUN_00691380();
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < (byte)*pcVar8;
                                            if (bVar1 != *pcVar8) {
LAB_0069d4d0:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069d4d5;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                            if (bVar1 != pcVar8[1]) goto LAB_0069d4d0;
                                            pbVar7 = pbVar7 + 2;
                                            pcVar8 = pcVar8 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069d4d5:
                                          if (iVar2 == 0) {
                                            fStack00000004 = 0.0;
                                            iVar2 = FUN_00692cc0(0,0,1);
                                            while (iVar2 != 0) {
                                              pbVar3 = (byte *)FUN_00691380();
                                              pcVar8 = "boolean";
                                              pbVar7 = pbVar3;
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069d527:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069d52c;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069d527;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069d52c:
                                              if (iVar2 == 0) {
                                                pbVar3 = &DAT_0118a110;
                                                pbVar7 = (byte *)FUN_00691390();
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < *pbVar3;
                                                  if (bVar1 != *pbVar3) {
LAB_0069d56e:
                                                    local_b4 = 1 - bVar10 == (uint)(bVar10 != 0);
                                                    goto LAB_0069d663;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < pbVar3[1];
                                                  if (bVar1 != pbVar3[1]) goto LAB_0069d56e;
                                                  pbVar7 = pbVar7 + 2;
                                                  pbVar3 = pbVar3 + 2;
                                                } while (bVar1 != 0);
                                                local_b4 = 1;
                                              }
                                              else {
                                                pcVar8 = "kelvins";
                                                pbVar7 = pbVar3;
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                  if (bVar1 != *pcVar8) {
LAB_0069d5b0:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069d5b5;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069d5b0;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069d5b5:
                                                if (iVar2 == 0) {
                                                  pcVar8 = (char *)FUN_00691390();
                                                  dVar11 = atof(pcVar8);
                                                  local_1ac = (float)dVar11;
                                                }
                                                else {
                                                  pcVar8 = "luminance";
                                                  pbVar7 = pbVar3;
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069d600:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069d605;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069d600;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069d605:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    local_ac = (float)dVar11;
                                                  }
                                                  else {
                                                    pbVar7 = &DAT_0118a12c;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < *pbVar7;
                                                      if (bVar1 != *pbVar7) {
LAB_0069d646:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069d64b;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < pbVar7[1];
                                                      if (bVar1 != pbVar7[1]) goto LAB_0069d646;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar7 = pbVar7 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069d64b:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      fStack00000004 = (float)dVar11;
                                                    }
                                                  }
                                                }
                                              }
LAB_0069d663:
                                              iVar2 = FUN_006913b0(0,0,1);
                                            }
                                            FUN_006996b0(local_b4,local_1ac,local_ac,fStack00000004)
                                            ;
                                          }
                                          iVar2 = FUN_00692c50(0,0,1);
                                        }
                                      }
                                      else {
                                        pcVar8 = "frontColorSaturation";
                                        pbVar7 = pbVar3;
                                        do {
                                          bVar1 = *pbVar7;
                                          bVar10 = bVar1 < (byte)*pcVar8;
                                          if (bVar1 != *pcVar8) {
LAB_0069d6f0:
                                            iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                            goto LAB_0069d6f5;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar7[1];
                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                          if (bVar1 != pcVar8[1]) goto LAB_0069d6f0;
                                          pbVar7 = pbVar7 + 2;
                                          pcVar8 = pcVar8 + 2;
                                        } while (bVar1 != 0);
                                        iVar2 = 0;
LAB_0069d6f5:
                                        if (iVar2 == 0) {
                                          iVar2 = FUN_00693a00(0,0,1);
                                          while (iVar2 != 0) {
                                            pcVar8 = "params";
                                            pbVar7 = (byte *)FUN_00691380();
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < (byte)*pcVar8;
                                              if (bVar1 != *pcVar8) {
LAB_0069d740:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069d745;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                              if (bVar1 != pcVar8[1]) goto LAB_0069d740;
                                              pbVar7 = pbVar7 + 2;
                                              pcVar8 = pcVar8 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069d745:
                                            if (iVar2 == 0) {
                                              fStack00000004 = 0.0;
                                              iVar2 = FUN_00692cc0(0,0,1);
                                              while (iVar2 != 0) {
                                                pbVar3 = (byte *)FUN_00691380();
                                                pcVar8 = "boolean";
                                                pbVar7 = pbVar3;
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                  if (bVar1 != *pcVar8) {
LAB_0069d797:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069d79c;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069d797;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069d79c:
                                                if (iVar2 == 0) {
                                                  pbVar3 = &DAT_0118a15c;
                                                  pbVar7 = (byte *)FUN_00691390();
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < *pbVar3;
                                                    if (bVar1 != *pbVar3) {
LAB_0069d7de:
                                                      local_bc = 1 - bVar10 == (uint)(bVar10 != 0);
                                                      goto LAB_0069d883;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < pbVar3[1];
                                                    if (bVar1 != pbVar3[1]) goto LAB_0069d7de;
                                                    pbVar7 = pbVar7 + 2;
                                                    pbVar3 = pbVar3 + 2;
                                                  } while (bVar1 != 0);
                                                  local_bc = 1;
                                                }
                                                else {
                                                  pcVar8 = "saturation";
                                                  pbVar7 = pbVar3;
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069d820:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069d825;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069d820;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069d825:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    local_144 = (float)dVar11;
                                                  }
                                                  else {
                                                    pbVar7 = &DAT_0118a170;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < *pbVar7;
                                                      if (bVar1 != *pbVar7) {
LAB_0069d866:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069d86b;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < pbVar7[1];
                                                      if (bVar1 != pbVar7[1]) goto LAB_0069d866;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar7 = pbVar7 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069d86b:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      fStack00000004 = (float)dVar11;
                                                    }
                                                  }
                                                }
LAB_0069d883:
                                                iVar2 = FUN_006913b0(0,0,1);
                                              }
                                              FUN_00699740(local_bc,local_144,fStack00000004);
                                            }
                                            iVar2 = FUN_00692c50(0,0,1);
                                          }
                                        }
                                        else {
                                          pcVar8 = "frontColorContrast";
                                          pbVar7 = pbVar3;
                                          do {
                                            bVar1 = *pbVar7;
                                            bVar10 = bVar1 < (byte)*pcVar8;
                                            if (bVar1 != *pcVar8) {
LAB_0069d900:
                                              iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                              goto LAB_0069d905;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar7[1];
                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                            if (bVar1 != pcVar8[1]) goto LAB_0069d900;
                                            pbVar7 = pbVar7 + 2;
                                            pcVar8 = pcVar8 + 2;
                                          } while (bVar1 != 0);
                                          iVar2 = 0;
LAB_0069d905:
                                          if (iVar2 == 0) {
                                            iVar2 = FUN_00693a00(0,0,1);
                                            while (iVar2 != 0) {
                                              pcVar8 = "params";
                                              pbVar7 = (byte *)FUN_00691380();
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069d950:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069d955;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069d950;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069d955:
                                              if (iVar2 == 0) {
                                                fStack00000004 = 0.0;
                                                iVar2 = FUN_00692cc0(0,0,1);
                                                while (iVar2 != 0) {
                                                  pbVar3 = (byte *)FUN_00691380();
                                                  pcVar8 = "boolean";
                                                  pbVar7 = pbVar3;
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069d9a7:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069d9ac;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069d9a7;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069d9ac:
                                                  if (iVar2 == 0) {
                                                    pbVar3 = &DAT_0118a19c;
                                                    pbVar7 = (byte *)FUN_00691390();
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < *pbVar3;
                                                      if (bVar1 != *pbVar3) {
LAB_0069d9ee:
                                                        local_c4 = 1 - bVar10 == (uint)(bVar10 != 0)
                                                        ;
                                                        goto LAB_0069da93;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < pbVar3[1];
                                                      if (bVar1 != pbVar3[1]) goto LAB_0069d9ee;
                                                      pbVar7 = pbVar7 + 2;
                                                      pbVar3 = pbVar3 + 2;
                                                    } while (bVar1 != 0);
                                                    local_c4 = 1;
                                                  }
                                                  else {
                                                    pcVar8 = "contrast";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069da30:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069da35;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069da30;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069da35:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      local_18c = (float)dVar11;
                                                    }
                                                    else {
                                                      pbVar7 = &DAT_0118a1b0;
                                                      do {
                                                        bVar1 = *pbVar3;
                                                        bVar10 = bVar1 < *pbVar7;
                                                        if (bVar1 != *pbVar7) {
LAB_0069da76:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069da7b;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar3[1];
                                                        bVar10 = bVar1 < pbVar7[1];
                                                        if (bVar1 != pbVar7[1]) goto LAB_0069da76;
                                                        pbVar3 = pbVar3 + 2;
                                                        pbVar7 = pbVar7 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069da7b:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        fStack00000004 = (float)dVar11;
                                                      }
                                                    }
                                                  }
LAB_0069da93:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                }
                                                FUN_006997c0(local_c4,local_18c,fStack00000004);
                                              }
                                              iVar2 = FUN_00692c50(0,0,1);
                                            }
                                          }
                                          else {
                                            pcVar8 = "frontColorHue";
                                            pbVar7 = pbVar3;
                                            do {
                                              bVar1 = *pbVar7;
                                              bVar10 = bVar1 < (byte)*pcVar8;
                                              if (bVar1 != *pcVar8) {
LAB_0069db10:
                                                iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                goto LAB_0069db15;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar7[1];
                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                              if (bVar1 != pcVar8[1]) goto LAB_0069db10;
                                              pbVar7 = pbVar7 + 2;
                                              pcVar8 = pcVar8 + 2;
                                            } while (bVar1 != 0);
                                            iVar2 = 0;
LAB_0069db15:
                                            if (iVar2 == 0) {
                                              iVar2 = FUN_00693a00(0,0,1);
                                              while (iVar2 != 0) {
                                                pcVar8 = "params";
                                                pbVar7 = (byte *)FUN_00691380();
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                  if (bVar1 != *pcVar8) {
LAB_0069db60:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069db65;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069db60;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069db65:
                                                if (iVar2 == 0) {
                                                  fStack00000004 = 0.0;
                                                  iVar2 = FUN_00692cc0(0,0,1);
                                                  while (iVar2 != 0) {
                                                    pbVar3 = (byte *)FUN_00691380();
                                                    pcVar8 = "boolean";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069dbb7:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069dbbc;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069dbb7;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069dbbc:
                                                    if (iVar2 == 0) {
                                                      pbVar3 = &DAT_0118a1d8;
                                                      pbVar7 = (byte *)FUN_00691390();
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < *pbVar3;
                                                        if (bVar1 != *pbVar3) {
LAB_0069dbfe:
                                                          local_cc = 1 - bVar10 ==
                                                                     (uint)(bVar10 != 0);
                                                          goto LAB_0069dca3;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < pbVar3[1];
                                                        if (bVar1 != pbVar3[1]) goto LAB_0069dbfe;
                                                        pbVar7 = pbVar7 + 2;
                                                        pbVar3 = pbVar3 + 2;
                                                      } while (bVar1 != 0);
                                                      local_cc = 1;
                                                    }
                                                    else {
                                                      pbVar9 = &DAT_0118a1e0;
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < *pbVar9;
                                                        if (bVar1 != *pbVar9) {
LAB_0069dc40:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069dc45;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < pbVar9[1];
                                                        if (bVar1 != pbVar9[1]) goto LAB_0069dc40;
                                                        pbVar7 = pbVar7 + 2;
                                                        pbVar9 = pbVar9 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069dc45:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        local_14c = (float)dVar11;
                                                      }
                                                      else {
                                                        pbVar7 = &DAT_0118a1e4;
                                                        do {
                                                          bVar1 = *pbVar3;
                                                          bVar10 = bVar1 < *pbVar7;
                                                          if (bVar1 != *pbVar7) {
LAB_0069dc86:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069dc8b;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar3[1];
                                                          bVar10 = bVar1 < pbVar7[1];
                                                          if (bVar1 != pbVar7[1]) goto LAB_0069dc86;
                                                          pbVar3 = pbVar3 + 2;
                                                          pbVar7 = pbVar7 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069dc8b:
                                                        if (iVar2 == 0) {
                                                          pcVar8 = (char *)FUN_00691390();
                                                          dVar11 = atof(pcVar8);
                                                          fStack00000004 = (float)dVar11;
                                                        }
                                                      }
                                                    }
LAB_0069dca3:
                                                    iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699260(local_cc,local_14c,fStack00000004);
                                                }
                                                iVar2 = FUN_00692c50(0,0,1);
                                              }
                                            }
                                            else {
                                              pcVar8 = "frontHsb";
                                              pbVar7 = pbVar3;
                                              do {
                                                bVar1 = *pbVar7;
                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                if (bVar1 != *pcVar8) {
LAB_0069dd20:
                                                  iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                                  goto LAB_0069dd25;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar7[1];
                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                if (bVar1 != pcVar8[1]) goto LAB_0069dd20;
                                                pbVar7 = pbVar7 + 2;
                                                pcVar8 = pcVar8 + 2;
                                              } while (bVar1 != 0);
                                              iVar2 = 0;
LAB_0069dd25:
                                              if (iVar2 == 0) {
                                                iVar2 = FUN_00693a00(0,0,1);
                                                while (iVar2 != 0) {
                                                  pcVar8 = "params";
                                                  pbVar7 = (byte *)FUN_00691380();
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069dd70:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069dd75;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069dd70;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069dd75:
                                                  if (iVar2 == 0) {
                                                    fStack00000004 = 0.0;
                                                    iVar2 = FUN_00692cc0(0,0,1);
                                                    while (iVar2 != 0) {
                                                      pbVar3 = (byte *)FUN_00691380();
                                                      pcVar8 = "boolean";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_0069ddc7:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069ddcc;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_0069ddc7;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069ddcc:
                                                      if (iVar2 == 0) {
                                                        pbVar3 = &DAT_0118a208;
                                                        pbVar7 = (byte *)FUN_00691390();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < *pbVar3;
                                                          if (bVar1 != *pbVar3) {
LAB_0069de0e:
                                                            local_dc = 1 - bVar10 ==
                                                                       (uint)(bVar10 != 0);
                                                            goto LAB_0069df53;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < pbVar3[1];
                                                          if (bVar1 != pbVar3[1]) goto LAB_0069de0e;
                                                          pbVar7 = pbVar7 + 2;
                                                          pbVar3 = pbVar3 + 2;
                                                        } while (bVar1 != 0);
                                                        local_dc = 1;
                                                      }
                                                      else {
                                                        pbVar9 = &DAT_0118a210;
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < *pbVar9;
                                                          if (bVar1 != *pbVar9) {
LAB_0069de50:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069de55;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < pbVar9[1];
                                                          if (bVar1 != pbVar9[1]) goto LAB_0069de50;
                                                          pbVar7 = pbVar7 + 2;
                                                          pbVar9 = pbVar9 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069de55:
                                                        if (iVar2 == 0) {
                                                          pcVar8 = (char *)FUN_00691390();
                                                          dVar11 = atof(pcVar8);
                                                          local_154 = (float)dVar11;
                                                        }
                                                        else {
                                                          pcVar8 = "saturation";
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_0069dea0:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069dea5;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_0069dea0;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069dea5:
                                                          if (iVar2 == 0) {
                                                            pcVar8 = (char *)FUN_00691390();
                                                            dVar11 = atof(pcVar8);
                                                            local_d4 = (float)dVar11;
                                                          }
                                                          else {
                                                            pcVar8 = "brightness";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069def0:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069def5;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069def0;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069def5:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              local_1cc = (float)dVar11;
                                                            }
                                                            else {
                                                              pbVar7 = &DAT_0118a22c;
                                                              do {
                                                                bVar1 = *pbVar3;
                                                                bVar10 = bVar1 < *pbVar7;
                                                                if (bVar1 != *pbVar7) {
LAB_0069df36:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069df3b;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar3[1];
                                                                bVar10 = bVar1 < pbVar7[1];
                                                                if (bVar1 != pbVar7[1])
                                                                goto LAB_0069df36;
                                                                pbVar3 = pbVar3 + 2;
                                                                pbVar7 = pbVar7 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069df3b:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                fStack00000004 = (float)dVar11;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
LAB_0069df53:
                                                      iVar2 = FUN_006913b0(0,0,1);
                                                    }
                                                    FUN_006998c0(local_dc,local_154,local_d4,
                                                                 local_1cc,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                }
                                              }
                                              else {
                                                pcVar8 = "frontColorBias";
                                                pbVar7 = pbVar3;
                                                do {
                                                  bVar1 = *pbVar7;
                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                  if (bVar1 != *pcVar8) {
LAB_0069dfe3:
                                                    iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0)
                                                    ;
                                                    goto LAB_0069dfe8;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar7[1];
                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069dfe3;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                } while (bVar1 != 0);
                                                iVar2 = 0;
LAB_0069dfe8:
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_00693a00(0,0,1);
                                                  while (iVar2 != 0) {
                                                    pcVar8 = "params";
                                                    pbVar7 = (byte *)FUN_00691380();
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069e040:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069e045;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069e040;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069e045:
                                                    if (iVar2 == 0) {
                                                      fStack00000004 = 0.0;
                                                      iVar2 = FUN_00692cc0(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pbVar3 = (byte *)FUN_00691380();
                                                        pcVar8 = "boolean";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069e097:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069e09c;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069e097;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069e09c:
                                                        if (iVar2 == 0) {
                                                          pbVar3 = &DAT_0118a254;
                                                          pbVar7 = (byte *)FUN_00691390();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < *pbVar3;
                                                            if (bVar1 != *pbVar3) {
LAB_0069e0de:
                                                              local_ec = 1 - bVar10 ==
                                                                         (uint)(bVar10 != 0);
                                                              goto LAB_0069e223;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < pbVar3[1];
                                                            if (bVar1 != pbVar3[1])
                                                            goto LAB_0069e0de;
                                                            pbVar7 = pbVar7 + 2;
                                                            pbVar3 = pbVar3 + 2;
                                                          } while (bVar1 != 0);
                                                          local_ec = 1;
                                                        }
                                                        else {
                                                          pbVar9 = &DAT_0118a25c;
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < *pbVar9;
                                                            if (bVar1 != *pbVar9) {
LAB_0069e120:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069e125;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < pbVar9[1];
                                                            if (bVar1 != pbVar9[1])
                                                            goto LAB_0069e120;
                                                            pbVar7 = pbVar7 + 2;
                                                            pbVar9 = pbVar9 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069e125:
                                                          if (iVar2 == 0) {
                                                            pcVar8 = (char *)FUN_00691390();
                                                            dVar11 = atof(pcVar8);
                                                            local_15c = (float)dVar11;
                                                          }
                                                          else {
                                                            pcVar8 = "green";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069e170:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069e175;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069e170;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069e175:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              local_e4 = (float)dVar11;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a268;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_0069e1c0:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069e1c5;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_0069e1c0;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069e1c5:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_194 = (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a270;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_0069e206:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069e20b;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_0069e206;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069e20b:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
LAB_0069e223:
                                                        iVar2 = FUN_006913b0(0,0,1);
                                                      }
                                                      FUN_00699940(local_ec,local_15c,local_e4,
                                                                   local_194,fStack00000004);
                                                    }
                                                    iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                }
                                                else {
                                                  pcVar8 = "frontColorModulation";
                                                  pbVar7 = pbVar3;
                                                  do {
                                                    bVar1 = *pbVar7;
                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                    if (bVar1 != *pcVar8) {
LAB_0069e2b3:
                                                      iVar2 = (1 - (uint)bVar10) -
                                                              (uint)(bVar10 != 0);
                                                      goto LAB_0069e2b8;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar7[1];
                                                    bVar10 = bVar1 < (byte)pcVar8[1];
                                                    if (bVar1 != pcVar8[1]) goto LAB_0069e2b3;
                                                    pbVar7 = pbVar7 + 2;
                                                    pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069e2b8:
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00693a00(0,0,1);
                                                    while (iVar2 != 0) {
                                                      pcVar8 = "params";
                                                      pbVar7 = (byte *)FUN_00691380();
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_0069e310:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069e315;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_0069e310;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069e315:
                                                      if (iVar2 == 0) {
                                                        fStack00000004 = 0.0;
                                                        iVar2 = FUN_00692cc0(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pbVar3 = (byte *)FUN_00691380();
                                                          pcVar8 = "boolean";
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_0069e367:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069e36c;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_0069e367;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069e36c:
                                                          if (iVar2 == 0) {
                                                            pbVar3 = &DAT_0118a2a0;
                                                            pbVar7 = (byte *)FUN_00691390();
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < *pbVar3;
                                                              if (bVar1 != *pbVar3) {
LAB_0069e3ae:
                                                                local_fc = 1 - bVar10 ==
                                                                           (uint)(bVar10 != 0);
                                                                goto LAB_0069e4f0;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < pbVar3[1];
                                                              if (bVar1 != pbVar3[1])
                                                              goto LAB_0069e3ae;
                                                              pbVar7 = pbVar7 + 2;
                                                              pbVar3 = pbVar3 + 2;
                                                            } while (bVar1 != 0);
                                                            local_fc = 1;
                                                          }
                                                          else {
                                                            pbVar9 = &DAT_0118a2a8;
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < *pbVar9;
                                                              if (bVar1 != *pbVar9) {
LAB_0069e3f0:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069e3f5;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < pbVar9[1];
                                                              if (bVar1 != pbVar9[1])
                                                              goto LAB_0069e3f0;
                                                              pbVar7 = pbVar7 + 2;
                                                              pbVar9 = pbVar9 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069e3f5:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              local_164 = (float)dVar11;
                                                            }
                                                            else {
                                                              pcVar8 = "green";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069e440:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069e445;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069e440;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069e445:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_f4 = (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar9 = &DAT_0118a2b4;
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar9;
                                                                  if (bVar1 != *pbVar9) {
LAB_0069e490:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069e495;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar9[1];
                                                                  if (bVar1 != pbVar9[1])
                                                                  goto LAB_0069e490;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar9 = pbVar9 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069e495:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_24 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a2bc;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_0069e4d3:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069e4d8;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_0069e4d3;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069e4d8:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LAB_0069e4f0:
                                                          iVar2 = FUN_006913b0(0,0,1);
                                                        }
                                                        FUN_006999d0(local_fc,local_164,local_f4,
                                                                     local_24,fStack00000004);
                                                      }
                                                      iVar2 = FUN_00692c50(0,0,1);
                                                    }
                                                  }
                                                  else {
                                                    pcVar8 = "frontColorMonotone";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069e580:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069e585;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069e580;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069e585:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069e5d0:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069e5d5;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069e5d0;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069e5d5:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069e627:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069e62c;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069e627;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069e62c:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a2e8;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069e66b:
                                                                  local_48 = 1 - bVar10 ==
                                                                             (uint)(bVar10 != 0);
                                                                  goto LAB_0069e7e0;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069e66b;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_48 = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a2f0;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_0069e6a4:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069e6a9;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_0069e6a4;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069e6a9:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_40 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "green";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069e6f0:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069e6f5;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069e6f0;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069e6f5:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_38 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a2fc;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_0069e736:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069e73b;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_0069e736;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069e73b:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_30 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pcVar8 = "ratio";
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < (byte)*pcVar8
                                                                      ;
                                                                      if (bVar1 != *pcVar8) {
LAB_0069e780:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069e785;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < (byte)pcVar8[
                                                  1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_0069e780;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_0069e785:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    local_28 = (float)dVar11;
                                                  }
                                                  else {
                                                    pbVar7 = &DAT_0118a30c;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < *pbVar7;
                                                      if (bVar1 != *pbVar7) {
LAB_0069e7c3:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069e7c8;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < pbVar7[1];
                                                      if (bVar1 != pbVar7[1]) goto LAB_0069e7c3;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar7 = pbVar7 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069e7c8:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      fStack00000004 = (float)dVar11;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0069e7e0:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699a60(local_48,local_40,local_38,local_30,
                                                               local_28,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "frontColorSepiaTone";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069e870:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069e875;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069e870;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069e875:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069e8c0:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069e8c5;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069e8c0;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069e8c5:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069e917:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069e91c;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069e917;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069e91c:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a338;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069e95b:
                                                                  local_58 = 1 - bVar10 ==
                                                                             (uint)(bVar10 != 0);
                                                                  goto LAB_0069e9f4;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069e95b;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_58 = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "ratio";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069e994:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069e999;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069e994;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069e999:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_50 = (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a348;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_0069e9d7:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069e9dc;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_0069e9d7;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069e9dc:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
LAB_0069e9f4:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_00699af0(local_58,local_50,
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "frontColorFade";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_0069ea70:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069ea75;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_0069ea70;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069ea75:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_0069eac0:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069eac5;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_0069eac0;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069eac5:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069eb17:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069eb1c;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069eb17;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069eb1c:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a370;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_0069eb5b:
                                                                    local_80 = 1 - bVar10 ==
                                                                               (uint)(bVar10 != 0);
                                                                    goto LAB_0069ecd0;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_0069eb5b;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                local_80 = 1;
                                                              }
                                                              else {
                                                                pbVar9 = &DAT_0118a378;
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar9;
                                                                  if (bVar1 != *pbVar9) {
LAB_0069eb94:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069eb99;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar9[1];
                                                                  if (bVar1 != pbVar9[1])
                                                                  goto LAB_0069eb94;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar9 = pbVar9 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069eb99:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_78 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "green";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_0069ebe0:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069ebe5;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_0069ebe0;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069ebe5:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_70 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar9 = &DAT_0118a384;
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < *pbVar9;
                                                                      if (bVar1 != *pbVar9) {
LAB_0069ec26:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069ec2b;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < pbVar9[1];
                                                                      if (bVar1 != pbVar9[1])
                                                                      goto LAB_0069ec26;
                                                                      pbVar7 = pbVar7 + 2;
                                                                      pbVar9 = pbVar9 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_0069ec2b:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  local_68 = (float)dVar11;
                                                  }
                                                  else {
                                                    pcVar8 = "ratio";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069ec70:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069ec75;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069ec70;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069ec75:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      local_60 = (float)dVar11;
                                                    }
                                                    else {
                                                      pbVar7 = &DAT_0118a394;
                                                      do {
                                                        bVar1 = *pbVar3;
                                                        bVar10 = bVar1 < *pbVar7;
                                                        if (bVar1 != *pbVar7) {
LAB_0069ecb3:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069ecb8;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar3[1];
                                                        bVar10 = bVar1 < pbVar7[1];
                                                        if (bVar1 != pbVar7[1]) goto LAB_0069ecb3;
                                                        pbVar3 = pbVar3 + 2;
                                                        pbVar7 = pbVar7 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069ecb8:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        fStack00000004 = (float)dVar11;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0069ecd0:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699b70(local_80,local_78,local_70,local_68,
                                                               local_60,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "frontColorTemprature";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069ed60:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069ed65;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069ed60;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069ed65:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069edb0:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069edb5;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069edb0;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069edb5:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069ee07:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069ee0c;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069ee07;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069ee0c:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a3c4;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069ee4e:
                                                                  local_98 = 1 - bVar10 ==
                                                                             (uint)(bVar10 != 0);
                                                                  goto LAB_0069ef43;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069ee4e;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_98 = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "kelvins";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069ee90:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069ee95;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069ee90;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069ee95:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_90 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "luminance";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069eee0:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069eee5;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069eee0;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069eee5:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_88 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a3e0;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_0069ef26:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069ef2b;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_0069ef26;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069ef2b:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
                                                              }
                                                            }
LAB_0069ef43:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_00699c00(local_98,local_90,local_88,
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "frontColorWhiteBalance";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_0069efd0:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069efd5;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_0069efd0;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069efd5:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_0069f020:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069f025;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_0069f020;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069f025:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069f077:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069f07c;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069f077;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069f07c:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a410;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_0069f0be:
                                                                    local_b0 = 1 - bVar10 ==
                                                                               (uint)(bVar10 != 0);
                                                                    goto LAB_0069f1b3;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_0069f0be;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                local_b0 = 1;
                                                              }
                                                              else {
                                                                pcVar8 = "kelvins";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069f100:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069f105;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069f100;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069f105:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_a8 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "luminance";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_0069f150:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069f155;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_0069f150;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069f155:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_a0 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a42c;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_0069f196:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069f19b;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_0069f196;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_0069f19b:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0069f1b3:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699c90(local_b0,local_a8,local_a0,
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorSaturation";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069f240:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069f245;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069f240;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069f245:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069f290:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069f295;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069f290;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069f295:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069f2e7:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069f2ec;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069f2e7;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069f2ec:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a454;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069f32e:
                                                                  local_c0 = 1 - bVar10 ==
                                                                             (uint)(bVar10 != 0);
                                                                  goto LAB_0069f3d3;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069f32e;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_c0 = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "saturation";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069f370:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069f375;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069f370;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069f375:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_b8 = (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a468;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_0069f3b6:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069f3bb;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_0069f3b6;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069f3bb:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
LAB_0069f3d3:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_00699d20(local_c0,local_b8,
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "colorContrast";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_0069f450:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_0069f455;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_0069f450;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_0069f455:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_0069f4a0:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_0069f4a5;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_0069f4a0;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_0069f4a5:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_0069f4f7:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069f4fc;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_0069f4f7;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069f4fc:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a490;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_0069f53e:
                                                                    local_d0 = 1 - bVar10 ==
                                                                               (uint)(bVar10 != 0);
                                                                    goto LAB_0069f5e3;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_0069f53e;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                local_d0 = 1;
                                                              }
                                                              else {
                                                                pcVar8 = "contrast";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069f580:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069f585;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069f580;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069f585:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_c8 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a4a4;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_0069f5c6:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069f5cb;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_0069f5c6;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069f5cb:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
                                                              }
LAB_0069f5e3:
                                                              iVar2 = FUN_006913b0(0,0,1);
                                                            }
                                                            FUN_00699da0(local_d0,local_c8,
                                                                         fStack00000004);
                                                          }
                                                          iVar2 = FUN_00692c50(0,0,1);
                                                        }
                                                      }
                                                      else {
                                                        pcVar8 = "colorHue";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069f663:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069f668;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069f663;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069f668:
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_00693a00(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pcVar8 = "params";
                                                            pbVar7 = (byte *)FUN_00691380();
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069f6c7:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069f6cc;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069f6c7;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069f6cc:
                                                            if (iVar2 == 0) {
                                                              fStack00000004 = 0.0;
                                                              iVar2 = FUN_00692cc0(0,0,1);
                                                              while (iVar2 != 0) {
                                                                pbVar3 = (byte *)FUN_00691380();
                                                                pcVar8 = "boolean";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069f72b:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069f730;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069f72b;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069f730:
                                                                if (iVar2 == 0) {
                                                                  pbVar3 = &DAT_0118a4c8;
                                                                  pbVar7 = (byte *)FUN_00691390();
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar3;
                                                                    if (bVar1 != *pbVar3) {
LAB_0069f772:
                                                                      local_e0 = 1 - bVar10 ==
                                                                                 (uint)(bVar10 != 0)
                                                                      ;
                                                                      goto LAB_0069f820;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar3[1];
                                                                    if (bVar1 != pbVar3[1])
                                                                    goto LAB_0069f772;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar3 = pbVar3 + 2;
                                                                  } while (bVar1 != 0);
                                                                  local_e0 = 1;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a4d0;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_0069f7b3:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069f7b8;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_0069f7b3;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069f7b8:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_d8 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a4d4;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_0069f803:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069f808;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_0069f803;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_0069f808:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
LAB_0069f820:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699e20(local_e0,local_d8,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pbVar9 = &DAT_0118a4dc;
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < *pbVar9;
                                                      if (bVar1 != *pbVar9) {
LAB_0069f8a7:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069f8ac;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < pbVar9[1];
                                                      if (bVar1 != pbVar9[1]) goto LAB_0069f8a7;
                                                      pbVar7 = pbVar7 + 2;
                                                      pbVar9 = pbVar9 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069f8ac:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069f90b:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069f910;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069f90b;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069f910:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069f96d:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069f972;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069f96d;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069f972:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a4f0;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069f9b4:
                                                                  local_100 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_0069fb05;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069f9b4;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_100 = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a4f8;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_0069f9f3:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069f9f8;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_0069f9f3;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069f9f8:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_f8 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "saturation";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069fa4b:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069fa50;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069fa4b;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069fa50:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_f0 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "brightness";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_0069fa9b:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069faa0;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_0069fa9b;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069faa0:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_e8 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a514;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_0069fae8:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069faed;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_0069fae8;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_0069faed:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0069fb05:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699ea0(local_100,local_f8,local_f0,local_e8,
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorBias";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069fb9c:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069fba1;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069fb9c;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069fba1:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069fbfb:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069fc00;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069fbfb;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069fc00:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069fc5d:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069fc62;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069fc5d;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069fc62:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a538;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069fca4:
                                                                  local_120 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_0069fdf9;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069fca4;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_120 = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a540;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_0069fce3:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_0069fce8;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_0069fce3;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_0069fce8:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_118 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "green";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_0069fd3b:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_0069fd40;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_0069fd3b;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_0069fd40:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_110 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a54c;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_0069fd8b:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_0069fd90;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_0069fd8b;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_0069fd90:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_108 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a554;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_0069fddc:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_0069fde1;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_0069fddc;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_0069fde1:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0069fdf9:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699f20(local_120,local_118,local_110,
                                                               local_108,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorModulation";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_0069fe9b:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_0069fea0;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_0069fe9b;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_0069fea0:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_0069feff:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_0069ff04;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_0069feff;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_0069ff04:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_0069ff65:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_0069ff6a;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_0069ff65;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_0069ff6a:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a57c;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_0069ffb6:
                                                                  local_140 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_006a0140;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_0069ffb6;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_140 = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a584;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_006a0001:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a0006;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_006a0001;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a0006:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_138 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "green";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a005f:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a0064;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a005f;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a0064:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_130 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a590;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_006a00bf:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a00c4;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_006a00bf;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a00c4:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_128 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a598;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_006a011f:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a0124;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_006a011f;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_006a0124:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006a0140:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_00699fb0(local_140,local_138,local_130,
                                                               local_128,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorMonotone";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a01df:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a01e4;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a01df;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a01e4:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a023f:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a0244;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a023f;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a0244:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a02a5:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a02aa;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a02a5;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a02aa:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a5c0;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a02fa:
                                                                  local_168 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_006a04e0;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a02fa;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_168 = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a5c8;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_006a0345:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a034a;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_006a0345;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a034a:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_160 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "green";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a03a1:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a03a6;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a03a1;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a03a6:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_158 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a5d4;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_006a03ff:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a0404;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_006a03ff;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a0404:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_150 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pcVar8 = "ratio";
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < (byte)*pcVar8
                                                                      ;
                                                                      if (bVar1 != *pcVar8) {
LAB_006a045f:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a0464;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < (byte)pcVar8[
                                                  1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_006a045f;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_006a0464:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    local_148 = (float)dVar11;
                                                  }
                                                  else {
                                                    pbVar7 = &DAT_0118a5e4;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < *pbVar7;
                                                      if (bVar1 != *pbVar7) {
LAB_006a04bf:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a04c4;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < pbVar7[1];
                                                      if (bVar1 != pbVar7[1]) goto LAB_006a04bf;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar7 = pbVar7 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a04c4:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      fStack00000004 = (float)dVar11;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006a04e0:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a040(local_168,local_160,local_158,
                                                               local_150,local_148,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorSepiaTone";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a058f:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a0594;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a058f;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a0594:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a05ef:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a05f4;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a05ef;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a05f4:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a0655:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a065a;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a0655;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a065a:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a60c;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a06aa:
                                                                  local_178 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_006a0770;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a06aa;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_178 = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "ratio";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a06f5:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a06fa;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a06f5;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a06fa:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_170 = (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a61c;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a074f:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a0754;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a074f;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a0754:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
LAB_006a0770:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_0069a0d0(local_178,local_170,
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "colorFade";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a07ff:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a0804;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a07ff;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a0804:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a085f:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a0864;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a085f;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a0864:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a08c5:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a08ca;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a08c5;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a08ca:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a640;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_006a091a:
                                                                    local_1a0 = 1 - bVar10 ==
                                                                                (uint)(bVar10 != 0);
                                                                    goto LAB_006a0b00;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_006a091a;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                local_1a0 = 1;
                                                              }
                                                              else {
                                                                pbVar9 = &DAT_0118a648;
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar9;
                                                                  if (bVar1 != *pbVar9) {
LAB_006a0965:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a096a;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar9[1];
                                                                  if (bVar1 != pbVar9[1])
                                                                  goto LAB_006a0965;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar9 = pbVar9 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a096a:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_198 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "green";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_006a09c1:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a09c6;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_006a09c1;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a09c6:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_190 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar9 = &DAT_0118a654;
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < *pbVar9;
                                                                      if (bVar1 != *pbVar9) {
LAB_006a0a1f:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a0a24;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < pbVar9[1];
                                                                      if (bVar1 != pbVar9[1])
                                                                      goto LAB_006a0a1f;
                                                                      pbVar7 = pbVar7 + 2;
                                                                      pbVar9 = pbVar9 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_006a0a24:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  local_188 = (float)dVar11;
                                                  }
                                                  else {
                                                    pcVar8 = "ratio";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a0a7f:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a0a84;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a0a7f;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a0a84:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      local_180 = (float)dVar11;
                                                    }
                                                    else {
                                                      pbVar7 = &DAT_0118a664;
                                                      do {
                                                        bVar1 = *pbVar3;
                                                        bVar10 = bVar1 < *pbVar7;
                                                        if (bVar1 != *pbVar7) {
LAB_006a0adf:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a0ae4;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar3[1];
                                                        bVar10 = bVar1 < pbVar7[1];
                                                        if (bVar1 != pbVar7[1]) goto LAB_006a0adf;
                                                        pbVar3 = pbVar3 + 2;
                                                        pbVar7 = pbVar7 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a0ae4:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        fStack00000004 = (float)dVar11;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006a0b00:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a150(local_1a0,local_198,local_190,
                                                               local_188,local_180,fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "colorTemprature";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a0baf:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a0bb4;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a0baf;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a0bb4:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a0c0f:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a0c14;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a0c0f;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a0c14:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a0c75:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a0c7a;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a0c75;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a0c7a:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a68c;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a0cca:
                                                                  local_1b8 = 1 - bVar10 ==
                                                                              (uint)(bVar10 != 0);
                                                                  goto LAB_006a0df0;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a0cca;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              local_1b8 = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "kelvins";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a0d15:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a0d1a;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a0d15;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a0d1a:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                local_1b0 = (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "luminance";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a0d71:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a0d76;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a0d71;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a0d76:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_1a8 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a6a8;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_006a0dcf:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a0dd4;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_006a0dcf;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a0dd4:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
                                                              }
                                                            }
LAB_006a0df0:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_0069a1e0(local_1b8,local_1b0,local_1a8
                                                                       ,fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "colorWhiteBalance";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a0e85:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a0e8a;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a0e85;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a0e8a:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a0eef:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a0ef4;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a0eef;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a0ef4:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a0f55:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a0f5a;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a0f55;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a0f5a:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a6d4;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_006a0faa:
                                                                    local_1d0 = 1 - bVar10 ==
                                                                                (uint)(bVar10 != 0);
                                                                    goto LAB_006a10d0;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_006a0faa;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                local_1d0 = 1;
                                                              }
                                                              else {
                                                                pcVar8 = "kelvins";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a0ff5:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a0ffa;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a0ff5;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a0ffa:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  local_1c8 = (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "luminance";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_006a1051:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a1056;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_006a1051;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a1056:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    local_1c0 = (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a6f0;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_006a10af:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a10b4;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_006a10af;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_006a10b4:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006a10d0:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a270(local_1d0,local_1c8,local_1c0,
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "gammaCorrection";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a1165:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a116a;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a1165;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a116a:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a11cf:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a11d4;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a11cf;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a11d4:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a123f:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a1244;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a123f;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a1244:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a718;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a128e:
                                                                  *(bool *)(in_ECX + 0x1c0) =
                                                                       1 - bVar10 ==
                                                                       (uint)(bVar10 != 0);
                                                                  goto LAB_006a1360;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a128e;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              *(undefined1 *)(in_ECX + 0x1c0) = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "gamma";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a12df:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a12e4;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a12df;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a12e4:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                *(float *)(in_ECX + 0x1c4) =
                                                                     (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a728;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a133f:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a1344;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a133f;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a1344:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
LAB_006a1360:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_0069a300(*(undefined1 *)
                                                                        (in_ECX + 0x1c0),
                                                                       *(undefined4 *)
                                                                        (in_ECX + 0x1c4),
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "chromaticAberation";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a13f1:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a13f6;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a13f1;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a13f6:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a144f:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a1454;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a144f;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a1454:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a14b5:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a14ba;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a14b5;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a14ba:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a754;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_006a150d:
                                                                    *(bool *)(in_ECX + 0x1c8) =
                                                                         1 - bVar10 ==
                                                                         (uint)(bVar10 != 0);
                                                                    goto LAB_006a1580;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_006a150d;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                *(undefined1 *)(in_ECX + 0x1c8) = 1;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a75c;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a155f:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a1564;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a155f;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a1564:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
LAB_006a1580:
                                                              iVar2 = FUN_006913b0(0,0,1);
                                                            }
                                                            FUN_0069a380(*(undefined1 *)
                                                                          (in_ECX + 0x1c8),
                                                                         fStack00000004);
                                                          }
                                                          iVar2 = FUN_00692c50(0,0,1);
                                                        }
                                                      }
                                                      else {
                                                        pcVar8 = "postProcessAa";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a1600:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a1605;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a1600;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a1605:
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_00693a00(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pcVar8 = "params";
                                                            pbVar7 = (byte *)FUN_00691380();
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a165f:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a1664;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a165f;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a1664:
                                                            if (iVar2 == 0) {
                                                              fStack00000004 = 0.0;
                                                              iVar2 = FUN_00692cc0(0,0,1);
                                                              while (iVar2 != 0) {
                                                                pbVar3 = (byte *)FUN_00691380();
                                                                pcVar8 = "boolean";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a16c5:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a16ca;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a16c5;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a16ca:
                                                                if (iVar2 == 0) {
                                                                  pbVar3 = &DAT_0118a784;
                                                                  pbVar7 = (byte *)FUN_00691390();
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar3;
                                                                    if (bVar1 != *pbVar3) {
LAB_006a171a:
                                                                      *(bool *)(in_ECX + 0x1c9) =
                                                                           1 - bVar10 ==
                                                                           (uint)(bVar10 != 0);
                                                                      goto LAB_006a1786;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar3[1];
                                                                    if (bVar1 != pbVar3[1])
                                                                    goto LAB_006a171a;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar3 = pbVar3 + 2;
                                                                  } while (bVar1 != 0);
                                                                  *(undefined1 *)(in_ECX + 0x1c9) =
                                                                       1;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a78c;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_006a1765:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a176a;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_006a1765;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a176a:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
LAB_006a1786:
                                                                iVar2 = FUN_006913b0(0,0,1);
                                                              }
                                                              FUN_0069a400(*(undefined1 *)
                                                                            (in_ECX + 0x1c9),
                                                                           fStack00000004);
                                                            }
                                                            iVar2 = FUN_00692c50(0,0,1);
                                                          }
                                                        }
                                                        else {
                                                          pcVar8 = "hardwareMsAa";
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a180f:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a1814;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a180f;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a1814:
                                                          if (iVar2 == 0) {
                                                            iVar2 = FUN_00693a00(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pcVar8 = "params";
                                                              pbVar7 = (byte *)FUN_00691380();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a186f:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a1874;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a186f;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a1874:
                                                              if (iVar2 == 0) {
                                                                fStack00000004 = 0.0;
                                                                iVar2 = FUN_00692cc0(0,0,1);
                                                                while (iVar2 != 0) {
                                                                  pbVar3 = (byte *)FUN_00691380();
                                                                  pcVar8 = "boolean";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_006a18d5:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a18da;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_006a18d5;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a18da:
                                                                  if (iVar2 == 0) {
                                                                    pbVar3 = &DAT_0118a7b4;
                                                                    pbVar7 = (byte *)FUN_00691390();
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < *pbVar3;
                                                                      if (bVar1 != *pbVar3) {
LAB_006a192a:
                                                                        *(bool *)(in_ECX + 0x1ca) =
                                                                             1 - bVar10 ==
                                                                             (uint)(bVar10 != 0);
                                                                        goto LAB_006a1996;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < pbVar3[1];
                                                                      if (bVar1 != pbVar3[1])
                                                                      goto LAB_006a192a;
                                                                      pbVar7 = pbVar7 + 2;
                                                                      pbVar3 = pbVar3 + 2;
                                                                    } while (bVar1 != 0);
                                                                    *(undefined1 *)(in_ECX + 0x1ca)
                                                                         = 1;
                                                                  }
                                                                  else {
                                                                    pbVar7 = &DAT_0118a7bc;
                                                                    do {
                                                                      bVar1 = *pbVar3;
                                                                      bVar10 = bVar1 < *pbVar7;
                                                                      if (bVar1 != *pbVar7) {
LAB_006a1975:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a197a;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar3[1];
                                                                      bVar10 = bVar1 < pbVar7[1];
                                                                      if (bVar1 != pbVar7[1])
                                                                      goto LAB_006a1975;
                                                                      pbVar3 = pbVar3 + 2;
                                                                      pbVar7 = pbVar7 + 2;
                                                                    } while (bVar1 != 0);
                                                                    iVar2 = 0;
LAB_006a197a:
                                                                    if (iVar2 == 0) {
                                                                      pcVar8 = (char *)FUN_00691390(
                                                  );
                                                  dVar11 = atof(pcVar8);
                                                  fStack00000004 = (float)dVar11;
                                                  }
                                                  }
LAB_006a1996:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a480(*(undefined1 *)(in_ECX + 0x1ca),
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "lensDistorsion";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a1a1f:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a1a24;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a1a1f;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a1a24:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a1a7f:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a1a84;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a1a7f;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a1a84:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a1aef:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a1af4;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a1aef;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a1af4:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a7e4;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a1b4a:
                                                                  *(bool *)(in_ECX + 0x1cb) =
                                                                       1 - bVar10 ==
                                                                       (uint)(bVar10 != 0);
                                                                  goto LAB_006a1c12;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a1b4a;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              *(undefined1 *)(in_ECX + 0x1cb) = 1;
                                                            }
                                                            else {
                                                              pcVar8 = "power";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a1b95:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a1b9a;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a1b95;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a1b9a:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                *(float *)(in_ECX + 0x1cc) =
                                                                     (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a7f4;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a1bf1:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a1bf6;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a1bf1;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a1bf6:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
LAB_006a1c12:
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_0069a500(*(undefined1 *)
                                                                        (in_ECX + 0x1cb),
                                                                       *(undefined4 *)
                                                                        (in_ECX + 0x1cc),
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                    else {
                                                      pcVar8 = "feedbackEffect";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a1ca3:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a1ca8;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a1ca3;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a1ca8:
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00693a00(0,0,1);
                                                        while (iVar2 != 0) {
                                                          pcVar8 = "params";
                                                          pbVar7 = (byte *)FUN_00691380();
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a1d0f:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a1d14;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a1d0f;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a1d14:
                                                          if (iVar2 == 0) {
                                                            fStack00000004 = 0.0;
                                                            iVar2 = FUN_00692cc0(0,0,1);
                                                            while (iVar2 != 0) {
                                                              pbVar3 = (byte *)FUN_00691380();
                                                              pcVar8 = "boolean";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a1d75:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a1d7a;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a1d75;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a1d7a:
                                                              if (iVar2 == 0) {
                                                                pbVar3 = &DAT_0118a81c;
                                                                pbVar7 = (byte *)FUN_00691390();
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar3;
                                                                  if (bVar1 != *pbVar3) {
LAB_006a1dcd:
                                                                    *(bool *)(in_ECX + 0x1d0) =
                                                                         1 - bVar10 ==
                                                                         (uint)(bVar10 != 0);
                                                                    goto LAB_006a1e40;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar3[1];
                                                                  if (bVar1 != pbVar3[1])
                                                                  goto LAB_006a1dcd;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar3 = pbVar3 + 2;
                                                                } while (bVar1 != 0);
                                                                *(undefined1 *)(in_ECX + 0x1d0) = 1;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a824;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a1e1f:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a1e24;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a1e1f;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a1e24:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
LAB_006a1e40:
                                                              iVar2 = FUN_006913b0(0,0,1);
                                                            }
                                                            FUN_0069a580(*(undefined1 *)
                                                                          (in_ECX + 0x1d0),
                                                                         fStack00000004);
                                                          }
                                                          iVar2 = FUN_00692c50(0,0,1);
                                                        }
                                                      }
                                                      else {
                                                        pcVar8 = "DiffractionRing";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a1ec0:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a1ec5;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a1ec0;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a1ec5:
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_00693a00(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pcVar8 = "params";
                                                            pbVar7 = (byte *)FUN_00691380();
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a1f1f:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a1f24;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a1f1f;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a1f24:
                                                            if (iVar2 == 0) {
                                                              fStack00000004 = 0.0;
                                                              iVar2 = FUN_00692cc0(0,0,1);
                                                              while (iVar2 != 0) {
                                                                pbVar3 = (byte *)FUN_00691380();
                                                                pcVar8 = "ratio";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a1f85:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a1f8a;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a1f85;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a1f8a:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  *(float *)(in_ECX + 0x208) =
                                                                       (float)dVar11;
                                                                }
                                                                else {
                                                                  pcVar8 = "radius";
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < (byte)*pcVar8;
                                                                    if (bVar1 != *pcVar8) {
LAB_006a1fe4:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a1fe9;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < (byte)pcVar8[1]
                                                                    ;
                                                                    if (bVar1 != pcVar8[1])
                                                                    goto LAB_006a1fe4;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pcVar8 = pcVar8 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a1fe9:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    *(float *)(in_ECX + 0x20c) =
                                                                         (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pcVar8 = "attenuation";
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < (byte)*pcVar8
                                                                      ;
                                                                      if (bVar1 != *pcVar8) {
LAB_006a2043:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a2048;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < (byte)pcVar8[
                                                  1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_006a2043;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_006a2048:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    *(float *)(in_ECX + 0x210) = (float)dVar11;
                                                  }
                                                  else {
                                                    pcVar8 = "spectrum";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a20a2:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a20a7;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a20a2;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a20a7:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      *(float *)(in_ECX + 0x214) = (float)dVar11;
                                                    }
                                                    else {
                                                      pcVar8 = "outer_red";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a2101:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a2106;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a2101;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a2106:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        *(float *)(in_ECX + 0x220) = (float)dVar11;
                                                      }
                                                      else {
                                                        pcVar8 = "outer_green";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a2160:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a2165;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a2160;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a2165:
                                                        if (iVar2 == 0) {
                                                          pcVar8 = (char *)FUN_00691390();
                                                          dVar11 = atof(pcVar8);
                                                          *(float *)(in_ECX + 0x224) = (float)dVar11
                                                          ;
                                                        }
                                                        else {
                                                          pcVar8 = "outer_blue";
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a21bf:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a21c4;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a21bf;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a21c4:
                                                          if (iVar2 == 0) {
                                                            pcVar8 = (char *)FUN_00691390();
                                                            dVar11 = atof(pcVar8);
                                                            *(float *)(in_ECX + 0x228) =
                                                                 (float)dVar11;
                                                          }
                                                          else {
                                                            pcVar8 = "outer_alpha";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a221b:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a2220;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a221b;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a2220:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              *(float *)(in_ECX + 0x22c) =
                                                                   (float)dVar11;
                                                            }
                                                            else {
                                                              pbVar7 = &DAT_0118a89c;
                                                              do {
                                                                bVar1 = *pbVar3;
                                                                bVar10 = bVar1 < *pbVar7;
                                                                if (bVar1 != *pbVar7) {
LAB_006a226b:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a2270;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar3[1];
                                                                bVar10 = bVar1 < pbVar7[1];
                                                                if (bVar1 != pbVar7[1])
                                                                goto LAB_006a226b;
                                                                pbVar3 = pbVar3 + 2;
                                                                pbVar7 = pbVar7 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a2270:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                fStack00000004 = (float)dVar11;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a6c0(*(undefined4 *)(in_ECX + 0x208),
                                                               *(undefined4 *)(in_ECX + 0x20c),
                                                               *(undefined4 *)(in_ECX + 0x210),
                                                               *(undefined4 *)(in_ECX + 0x214),
                                                               *(undefined4 *)(in_ECX + 0x220),
                                                               *(undefined4 *)(in_ECX + 0x224),
                                                               *(undefined4 *)(in_ECX + 0x228),
                                                               *(undefined4 *)(in_ECX + 0x22c),
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "LightShaft";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a2346:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a234b;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a2346;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a234b:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a23a7:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a23ac;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a23a7;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a23ac:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pcVar8 = "boolean";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a2407:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a240c;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a2407;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a240c:
                                                            if (iVar2 == 0) {
                                                              pbVar3 = &DAT_0118a8c0;
                                                              pbVar7 = (byte *)FUN_00691390();
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar3;
                                                                if (bVar1 != *pbVar3) {
LAB_006a2455:
                                                                  *(bool *)(in_ECX + 0x1d2) =
                                                                       1 - bVar10 ==
                                                                       (uint)(bVar10 != 0);
                                                                  goto LAB_006a27dd;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar3[1];
                                                                if (bVar1 != pbVar3[1])
                                                                goto LAB_006a2455;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar3 = pbVar3 + 2;
                                                              } while (bVar1 != 0);
                                                              *(undefined1 *)(in_ECX + 0x1d2) = 1;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a8c8;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_006a249f:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a24a4;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_006a249f;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a24a4:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                *(float *)(in_ECX + 0x1e0) =
                                                                     (float)dVar11;
                                                              }
                                                              else {
                                                                pcVar8 = "green";
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < (byte)*pcVar8;
                                                                  if (bVar1 != *pcVar8) {
LAB_006a24f7:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a24fc;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < (byte)pcVar8[1];
                                                                  if (bVar1 != pcVar8[1])
                                                                  goto LAB_006a24f7;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pcVar8 = pcVar8 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a24fc:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  *(float *)(in_ECX + 0x1e4) =
                                                                       (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar9 = &DAT_0118a8d4;
                                                                  pbVar7 = pbVar3;
                                                                  do {
                                                                    bVar1 = *pbVar7;
                                                                    bVar10 = bVar1 < *pbVar9;
                                                                    if (bVar1 != *pbVar9) {
LAB_006a2546:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a254b;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar7[1];
                                                                    bVar10 = bVar1 < pbVar9[1];
                                                                    if (bVar1 != pbVar9[1])
                                                                    goto LAB_006a2546;
                                                                    pbVar7 = pbVar7 + 2;
                                                                    pbVar9 = pbVar9 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a254b:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    *(float *)(in_ECX + 0x1e8) =
                                                                         (float)dVar11;
                                                                  }
                                                                  else {
                                                                    pcVar8 = "alpha";
                                                                    pbVar7 = pbVar3;
                                                                    do {
                                                                      bVar1 = *pbVar7;
                                                                      bVar10 = bVar1 < (byte)*pcVar8
                                                                      ;
                                                                      if (bVar1 != *pcVar8) {
LAB_006a2592:
                                                                        iVar2 = (1 - (uint)bVar10) -
                                                                                (uint)(bVar10 != 0);
                                                                        goto LAB_006a2597;
                                                                      }
                                                                      if (bVar1 == 0) break;
                                                                      bVar1 = pbVar7[1];
                                                                      bVar10 = bVar1 < (byte)pcVar8[
                                                  1];
                                                  if (bVar1 != pcVar8[1]) goto LAB_006a2592;
                                                  pbVar7 = pbVar7 + 2;
                                                  pcVar8 = pcVar8 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar2 = 0;
LAB_006a2597:
                                                  if (iVar2 == 0) {
                                                    pcVar8 = (char *)FUN_00691390();
                                                    dVar11 = atof(pcVar8);
                                                    *(float *)(in_ECX + 0x1ec) = (float)dVar11;
                                                  }
                                                  else {
                                                    pcVar8 = "length";
                                                    pbVar7 = pbVar3;
                                                    do {
                                                      bVar1 = *pbVar7;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a25e0:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a25e5;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar7[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a25e0;
                                                      pbVar7 = pbVar7 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a25e5:
                                                    if (iVar2 == 0) {
                                                      pcVar8 = (char *)FUN_00691390();
                                                      dVar11 = atof(pcVar8);
                                                      *(float *)(in_ECX + 0x1f0) = (float)dVar11;
                                                    }
                                                    else {
                                                      pcVar8 = "glare_ratio";
                                                      pbVar7 = pbVar3;
                                                      do {
                                                        bVar1 = *pbVar7;
                                                        bVar10 = bVar1 < (byte)*pcVar8;
                                                        if (bVar1 != *pcVar8) {
LAB_006a2630:
                                                          iVar2 = (1 - (uint)bVar10) -
                                                                  (uint)(bVar10 != 0);
                                                          goto LAB_006a2635;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar7[1];
                                                        bVar10 = bVar1 < (byte)pcVar8[1];
                                                        if (bVar1 != pcVar8[1]) goto LAB_006a2630;
                                                        pbVar7 = pbVar7 + 2;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar2 = 0;
LAB_006a2635:
                                                      if (iVar2 == 0) {
                                                        pcVar8 = (char *)FUN_00691390();
                                                        dVar11 = atof(pcVar8);
                                                        *(float *)(in_ECX + 500) = (float)dVar11;
                                                      }
                                                      else {
                                                        pcVar8 = "depth_thereshold";
                                                        pbVar7 = pbVar3;
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a2680:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a2685;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a2680;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a2685:
                                                        if (iVar2 == 0) {
                                                          pcVar8 = (char *)FUN_00691390();
                                                          dVar11 = atof(pcVar8);
                                                          *(float *)(in_ECX + 0x1f8) = (float)dVar11
                                                          ;
                                                        }
                                                        else {
                                                          pcVar8 = "angle_attenuation";
                                                          pbVar7 = pbVar3;
                                                          do {
                                                            bVar1 = *pbVar7;
                                                            bVar10 = bVar1 < (byte)*pcVar8;
                                                            if (bVar1 != *pcVar8) {
LAB_006a26d0:
                                                              iVar2 = (1 - (uint)bVar10) -
                                                                      (uint)(bVar10 != 0);
                                                              goto LAB_006a26d5;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar7[1];
                                                            bVar10 = bVar1 < (byte)pcVar8[1];
                                                            if (bVar1 != pcVar8[1])
                                                            goto LAB_006a26d0;
                                                            pbVar7 = pbVar7 + 2;
                                                            pcVar8 = pcVar8 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar2 = 0;
LAB_006a26d5:
                                                          if (iVar2 == 0) {
                                                            pcVar8 = (char *)FUN_00691390();
                                                            dVar11 = atof(pcVar8);
                                                            *(float *)(in_ECX + 0x1fc) =
                                                                 (float)dVar11;
                                                          }
                                                          else {
                                                            pcVar8 = "noise_mask";
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < (byte)*pcVar8;
                                                              if (bVar1 != *pcVar8) {
LAB_006a2720:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a2725;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < (byte)pcVar8[1];
                                                              if (bVar1 != pcVar8[1])
                                                              goto LAB_006a2720;
                                                              pbVar7 = pbVar7 + 2;
                                                              pcVar8 = pcVar8 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a2725:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              *(float *)(in_ECX + 0x200) =
                                                                   (float)dVar11;
                                                            }
                                                            else {
                                                              pcVar8 = "noise_frequency";
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < (byte)*pcVar8;
                                                                if (bVar1 != *pcVar8) {
LAB_006a2770:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a2775;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < (byte)pcVar8[1];
                                                                if (bVar1 != pcVar8[1])
                                                                goto LAB_006a2770;
                                                                pbVar7 = pbVar7 + 2;
                                                                pcVar8 = pcVar8 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a2775:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                *(float *)(in_ECX + 0x204) =
                                                                     (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar7 = &DAT_0118a93c;
                                                                do {
                                                                  bVar1 = *pbVar3;
                                                                  bVar10 = bVar1 < *pbVar7;
                                                                  if (bVar1 != *pbVar7) {
LAB_006a27c0:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a27c5;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar3[1];
                                                                  bVar10 = bVar1 < pbVar7[1];
                                                                  if (bVar1 != pbVar7[1])
                                                                  goto LAB_006a27c0;
                                                                  pbVar3 = pbVar3 + 2;
                                                                  pbVar7 = pbVar7 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a27c5:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  fStack00000004 = (float)dVar11;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_006a27dd:
                                                  iVar2 = FUN_006913b0(0,0,1);
                                                  }
                                                  FUN_0069a600(*(undefined1 *)(in_ECX + 0x1d2),
                                                               *(undefined4 *)(in_ECX + 0x1e0),
                                                               *(undefined4 *)(in_ECX + 0x1e4),
                                                               *(undefined4 *)(in_ECX + 0x1e8),
                                                               *(undefined4 *)(in_ECX + 0x1ec),
                                                               *(undefined4 *)(in_ECX + 0x1f0),
                                                               *(undefined4 *)(in_ECX + 500),
                                                               *(undefined4 *)(in_ECX + 0x1f8),
                                                               *(undefined4 *)(in_ECX + 0x1fc),
                                                               *(undefined4 *)(in_ECX + 0x200),
                                                               *(undefined4 *)(in_ECX + 0x204),
                                                               fStack00000004);
                                                  }
                                                  iVar2 = FUN_00692c50(0,0,1);
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = "LightShaftPosition";
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar10 = bVar1 < (byte)*pcVar8;
                                                      if (bVar1 != *pcVar8) {
LAB_006a28b4:
                                                        iVar2 = (1 - (uint)bVar10) -
                                                                (uint)(bVar10 != 0);
                                                        goto LAB_006a28b9;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar10 = bVar1 < (byte)pcVar8[1];
                                                      if (bVar1 != pcVar8[1]) goto LAB_006a28b4;
                                                      pbVar3 = pbVar3 + 2;
                                                      pcVar8 = pcVar8 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar2 = 0;
LAB_006a28b9:
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00693a00(0,0,1);
                                                      while (iVar2 != 0) {
                                                        pcVar8 = "params";
                                                        pbVar7 = (byte *)FUN_00691380();
                                                        do {
                                                          bVar1 = *pbVar7;
                                                          bVar10 = bVar1 < (byte)*pcVar8;
                                                          if (bVar1 != *pcVar8) {
LAB_006a2910:
                                                            iVar2 = (1 - (uint)bVar10) -
                                                                    (uint)(bVar10 != 0);
                                                            goto LAB_006a2915;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar7[1];
                                                          bVar10 = bVar1 < (byte)pcVar8[1];
                                                          if (bVar1 != pcVar8[1]) goto LAB_006a2910;
                                                          pbVar7 = pbVar7 + 2;
                                                          pcVar8 = pcVar8 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar2 = 0;
LAB_006a2915:
                                                        if (iVar2 == 0) {
                                                          fStack00000004 = 0.0;
                                                          iVar2 = FUN_00692cc0(0,0,1);
                                                          while (iVar2 != 0) {
                                                            pbVar3 = (byte *)FUN_00691380();
                                                            pbVar9 = &DAT_0118a960;
                                                            pbVar7 = pbVar3;
                                                            do {
                                                              bVar1 = *pbVar7;
                                                              bVar10 = bVar1 < *pbVar9;
                                                              if (bVar1 != *pbVar9) {
LAB_006a2970:
                                                                iVar2 = (1 - (uint)bVar10) -
                                                                        (uint)(bVar10 != 0);
                                                                goto LAB_006a2975;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar7[1];
                                                              bVar10 = bVar1 < pbVar9[1];
                                                              if (bVar1 != pbVar9[1])
                                                              goto LAB_006a2970;
                                                              pbVar7 = pbVar7 + 2;
                                                              pbVar9 = pbVar9 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar2 = 0;
LAB_006a2975:
                                                            if (iVar2 == 0) {
                                                              pcVar8 = (char *)FUN_00691390();
                                                              dVar11 = atof(pcVar8);
                                                              *(float *)(in_ECX + 0x230) =
                                                                   (float)dVar11;
                                                            }
                                                            else {
                                                              pbVar9 = &DAT_0118a968;
                                                              pbVar7 = pbVar3;
                                                              do {
                                                                bVar1 = *pbVar7;
                                                                bVar10 = bVar1 < *pbVar9;
                                                                if (bVar1 != *pbVar9) {
LAB_006a29c0:
                                                                  iVar2 = (1 - (uint)bVar10) -
                                                                          (uint)(bVar10 != 0);
                                                                  goto LAB_006a29c5;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar7[1];
                                                                bVar10 = bVar1 < pbVar9[1];
                                                                if (bVar1 != pbVar9[1])
                                                                goto LAB_006a29c0;
                                                                pbVar7 = pbVar7 + 2;
                                                                pbVar9 = pbVar9 + 2;
                                                              } while (bVar1 != 0);
                                                              iVar2 = 0;
LAB_006a29c5:
                                                              if (iVar2 == 0) {
                                                                pcVar8 = (char *)FUN_00691390();
                                                                dVar11 = atof(pcVar8);
                                                                *(float *)(in_ECX + 0x234) =
                                                                     (float)dVar11;
                                                              }
                                                              else {
                                                                pbVar9 = &DAT_0118a970;
                                                                pbVar7 = pbVar3;
                                                                do {
                                                                  bVar1 = *pbVar7;
                                                                  bVar10 = bVar1 < *pbVar9;
                                                                  if (bVar1 != *pbVar9) {
LAB_006a2a10:
                                                                    iVar2 = (1 - (uint)bVar10) -
                                                                            (uint)(bVar10 != 0);
                                                                    goto LAB_006a2a15;
                                                                  }
                                                                  if (bVar1 == 0) break;
                                                                  bVar1 = pbVar7[1];
                                                                  bVar10 = bVar1 < pbVar9[1];
                                                                  if (bVar1 != pbVar9[1])
                                                                  goto LAB_006a2a10;
                                                                  pbVar7 = pbVar7 + 2;
                                                                  pbVar9 = pbVar9 + 2;
                                                                } while (bVar1 != 0);
                                                                iVar2 = 0;
LAB_006a2a15:
                                                                if (iVar2 == 0) {
                                                                  pcVar8 = (char *)FUN_00691390();
                                                                  dVar11 = atof(pcVar8);
                                                                  *(float *)(in_ECX + 0x238) =
                                                                       (float)dVar11;
                                                                }
                                                                else {
                                                                  pbVar7 = &DAT_0118a978;
                                                                  do {
                                                                    bVar1 = *pbVar3;
                                                                    bVar10 = bVar1 < *pbVar7;
                                                                    if (bVar1 != *pbVar7) {
LAB_006a2a56:
                                                                      iVar2 = (1 - (uint)bVar10) -
                                                                              (uint)(bVar10 != 0);
                                                                      goto LAB_006a2a5b;
                                                                    }
                                                                    if (bVar1 == 0) break;
                                                                    bVar1 = pbVar3[1];
                                                                    bVar10 = bVar1 < pbVar7[1];
                                                                    if (bVar1 != pbVar7[1])
                                                                    goto LAB_006a2a56;
                                                                    pbVar3 = pbVar3 + 2;
                                                                    pbVar7 = pbVar7 + 2;
                                                                  } while (bVar1 != 0);
                                                                  iVar2 = 0;
LAB_006a2a5b:
                                                                  if (iVar2 == 0) {
                                                                    pcVar8 = (char *)FUN_00691390();
                                                                    dVar11 = atof(pcVar8);
                                                                    fStack00000004 = (float)dVar11;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            iVar2 = FUN_006913b0(0,0,1);
                                                          }
                                                          FUN_0069a770(*(undefined4 *)
                                                                        (in_ECX + 0x230),
                                                                       *(undefined4 *)
                                                                        (in_ECX + 0x234),
                                                                       *(undefined4 *)
                                                                        (in_ECX + 0x238),
                                                                       fStack00000004);
                                                        }
                                                        iVar2 = FUN_00692c50(0,0,1);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = FUN_00692c50(0,0,1);
  } while( true );
}

