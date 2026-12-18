// rea decompile_all
// name: FUN_00405c10
// address: 0x405c10
// body: available
// range: 0x405c10-0x405f8c inclusive
// range: 0x405f90-0x407261 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00405c10(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint *puVar9;
  char *******pppppppcVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  char *******pppppppcVar14;
  int *piVar15;
  char ****ppppcVar16;
  undefined4 *puVar17;
  char ****ppppcVar18;
  byte *pbVar19;
  uint uVar20;
  undefined4 ****ppppuVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  bool bVar25;
  size_t sVar26;
  undefined4 local_38c;
  undefined4 *local_388;
  int *local_384;
  int local_380;
  undefined1 local_37c [4];
  int local_378;
  undefined4 local_374;
  int local_36c;
  undefined1 local_368 [4];
  int local_364;
  undefined4 local_360;
  int local_358;
  int local_354;
  uint local_350;
  undefined1 local_34c [4];
  char *******local_348 [4];
  undefined4 local_338;
  uint local_334;
  undefined4 ****local_32c [4];
  uint local_31c;
  uint local_318;
  undefined1 local_310 [16];
  undefined4 local_300;
  undefined4 local_2fc;
  uint local_2f4;
  undefined4 local_2e4;
  uint local_2e0;
  char ****local_2d8 [4];
  undefined4 local_2c8;
  uint local_2c4;
  char ****local_2bc [4];
  undefined4 local_2ac;
  uint local_2a8;
  undefined4 local_2a0 [24];
  undefined1 auStack_240 [32];
  byte local_220 [256];
  char local_120 [260];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f27d1c;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&local_38c;
  uVar3 = DAT_01ed6da0 ^ (uint)(local_37c + -0x1c);
  ExceptionList = &local_14;
  local_384 = (int *)(param_1 + 0xd8);
  FUN_0044a010("$Windows/ProfilePath");
  iVar4 = FUN_0046b140(uVar3);
  if (iVar4 == 0) goto LAB_0040723c;
  FUN_0046b2b0(param_1 + 0x240);
  sVar26 = 0xfe;
  local_380 = 0;
  pcVar5 = (char *)FUN_0044a010("SYSTEM/RenderingThread");
  strncpy((char *)local_220,pcVar5,sVar26);
  pbVar19 = &DAT_019f0c68;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405ce1:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405ce6;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405ce1;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405ce6:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/RenderingThread",1);
  }
  pbVar19 = &DAT_019f0c84;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405d24:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405d29;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405d24;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405d29:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/RenderingThread",0);
  }
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/Resolution");
  strncpy((char *)local_220,pcVar5,sVar26);
  local_38c = FUN_0044a0c0("$GE/Display/Width");
  local_388 = (undefined4 *)FUN_0044a0c0("$GE/Display/Height");
  sscanf((char *)local_220,"%dx%d",&local_38c,&local_388);
  FUN_0044a430("$GE/Display/Width",local_38c);
  FUN_0044a430("$GE/Display/Height",local_388);
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/RefreshRate");
  strncpy((char *)local_220,pcVar5,sVar26);
  local_380 = FUN_0044a0c0("$GE/Display/RefreshRate");
  sscanf((char *)local_220,"%dHz",&local_380);
  FUN_0044a5d0("$GE/Display/RefreshRate",(float)local_380);
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/UpdateRate");
  strncpy((char *)local_220,pcVar5,sVar26);
  sscanf((char *)local_220,"%d",&local_380);
  FUN_0044a5d0("$GE/Display/UpdateRate",(float)local_380);
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/FullScreen");
  strncpy((char *)local_220,pcVar5,sVar26);
  pbVar19 = &DAT_019f0c68;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405ec0:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405ec5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405ec0;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405ec5:
  if (iVar4 == 0) {
    FUN_0044a430("$GE/Display/Fullscreen",1);
  }
  pbVar19 = &DAT_019f0c84;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405f03:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405f08;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405f03;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405f08:
  if (iVar4 == 0) {
    FUN_0044a430("$GE/Display/Fullscreen",0);
  }
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/VSync");
  strncpy((char *)local_220,pcVar5,sVar26);
  pbVar19 = &DAT_019f0c68;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405f68:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405f6d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405f68;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405f6d:
  if (iVar4 == 0) {
    FUN_0044a430("$GE/Display/SyncInterval",1);
  }
  pbVar19 = &DAT_019f0c84;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00405fb0:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00405fb5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00405fb0;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00405fb5:
  if (iVar4 == 0) {
    FUN_0044a430("$GE/Display/SyncInterval",0);
  }
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/FrameRate");
  strncpy((char *)local_220,pcVar5,sVar26);
  pcVar5 = "VARIABLE";
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_00406015:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_0040601a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_00406015;
    pbVar6 = pbVar6 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040601a:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/FrameRate",0);
  }
  pcVar5 = "FIXED";
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < (byte)*pcVar5;
    if (bVar1 != *pcVar5) {
LAB_00406057:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_0040605c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < (byte)pcVar5[1];
    if (bVar1 != pcVar5[1]) goto LAB_00406057;
    pbVar6 = pbVar6 + 2;
    pcVar5 = pcVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040605c:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/FrameRate",1);
  }
  sVar26 = 0xfe;
  pcVar5 = (char *)FUN_0044a010("DISPLAY/Aspect");
  strncpy((char *)local_220,pcVar5,sVar26);
  pbVar6 = local_220;
  pbVar19 = &DAT_019f0d90;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_004060c0:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_004060c5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_004060c0;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004060c5:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/AspectMode",0);
  }
  pbVar19 = &DAT_019f0da8;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00406102:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00406107;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00406102;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00406107:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/AspectMode",1);
  }
  pbVar19 = &DAT_019f0dac;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00406145:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_0040614a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00406145;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040614a:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/AspectMode",2);
  }
  pbVar19 = &DAT_019f0db4;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00406188:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_0040618d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00406188;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040618d:
  if (iVar4 == 0) {
    FUN_0044a430("$Afx/AspectMode",3);
  }
  sVar26 = 0xfe;
  uVar24 = 1;
  uVar23 = 0;
  pcVar5 = (char *)FUN_0044a010("GRAPHICS/MSAA");
  strncpy((char *)local_220,pcVar5,sVar26);
  pbVar19 = &DAT_019f0dcc;
  pbVar6 = local_220;
  do {
    bVar1 = *pbVar6;
    bVar25 = bVar1 < *pbVar19;
    if (bVar1 != *pbVar19) {
LAB_00406200:
      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
      goto LAB_00406205;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar25 = bVar1 < pbVar19[1];
    if (bVar1 != pbVar19[1]) goto LAB_00406200;
    pbVar6 = pbVar6 + 2;
    pbVar19 = pbVar19 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00406205:
  if (iVar4 == 0) {
    uVar23 = 0;
  }
  else {
    pbVar19 = &DAT_019f0dd4;
    pbVar6 = local_220;
    do {
      bVar1 = *pbVar6;
      bVar25 = bVar1 < *pbVar19;
      if (bVar1 != *pbVar19) {
LAB_00406240:
        iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
        goto LAB_00406245;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar25 = bVar1 < pbVar19[1];
      if (bVar1 != pbVar19[1]) goto LAB_00406240;
      pbVar6 = pbVar6 + 2;
      pbVar19 = pbVar19 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00406245:
    if (iVar4 == 0) {
      uVar24 = 2;
      uVar23 = 0;
    }
    else {
      pbVar19 = &DAT_019f0dd8;
      pbVar6 = local_220;
      do {
        bVar1 = *pbVar6;
        bVar25 = bVar1 < *pbVar19;
        if (bVar1 != *pbVar19) {
LAB_00406280:
          iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
          goto LAB_00406285;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar25 = bVar1 < pbVar19[1];
        if (bVar1 != pbVar19[1]) goto LAB_00406280;
        pbVar6 = pbVar6 + 2;
        pbVar19 = pbVar19 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00406285:
      if (iVar4 == 0) {
        uVar24 = 4;
        uVar23 = 0;
      }
      else {
        pbVar19 = &DAT_019f0ddc;
        pbVar6 = local_220;
        do {
          bVar1 = *pbVar6;
          bVar25 = bVar1 < *pbVar19;
          if (bVar1 != *pbVar19) {
LAB_004062c0:
            iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
            goto LAB_004062c5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar25 = bVar1 < pbVar19[1];
          if (bVar1 != pbVar19[1]) goto LAB_004062c0;
          pbVar6 = pbVar6 + 2;
          pbVar19 = pbVar19 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_004062c5:
        if (iVar4 == 0) {
          uVar23 = 0;
LAB_0040640e:
          uVar24 = 8;
        }
        else {
          pbVar19 = &DAT_019f0de0;
          pbVar6 = local_220;
          do {
            bVar1 = *pbVar6;
            bVar25 = bVar1 < *pbVar19;
            if (bVar1 != *pbVar19) {
LAB_00406300:
              iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
              goto LAB_00406305;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar25 = bVar1 < pbVar19[1];
            if (bVar1 != pbVar19[1]) goto LAB_00406300;
            pbVar6 = pbVar6 + 2;
            pbVar19 = pbVar19 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_00406305:
          if (iVar4 == 0) {
            uVar24 = 0x10;
            uVar23 = 0;
          }
          else {
            pbVar19 = &DAT_019f0de4;
            pbVar6 = local_220;
            do {
              bVar1 = *pbVar6;
              bVar25 = bVar1 < *pbVar19;
              if (bVar1 != *pbVar19) {
LAB_00406340:
                iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
                goto LAB_00406345;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar25 = bVar1 < pbVar19[1];
              if (bVar1 != pbVar19[1]) goto LAB_00406340;
              pbVar6 = pbVar6 + 2;
              pbVar19 = pbVar19 + 2;
            } while (bVar1 != 0);
            iVar4 = 0;
LAB_00406345:
            if (iVar4 == 0) {
              uVar24 = 4;
              uVar23 = 8;
            }
            else {
              pbVar19 = &DAT_019f0de8;
              pbVar6 = local_220;
              do {
                bVar1 = *pbVar6;
                bVar25 = bVar1 < *pbVar19;
                if (bVar1 != *pbVar19) {
LAB_00406380:
                  iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
                  goto LAB_00406385;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar25 = bVar1 < pbVar19[1];
                if (bVar1 != pbVar19[1]) goto LAB_00406380;
                pbVar6 = pbVar6 + 2;
                pbVar19 = pbVar19 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_00406385:
              if (iVar4 == 0) {
                uVar24 = 8;
                uVar23 = 8;
              }
              else {
                pbVar19 = &DAT_019f0df0;
                pbVar6 = local_220;
                do {
                  bVar1 = *pbVar6;
                  bVar25 = bVar1 < *pbVar19;
                  if (bVar1 != *pbVar19) {
LAB_004063c1:
                    iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
                    goto LAB_004063c6;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar6[1];
                  bVar25 = bVar1 < pbVar19[1];
                  if (bVar1 != pbVar19[1]) goto LAB_004063c1;
                  pbVar6 = pbVar6 + 2;
                  pbVar19 = pbVar19 + 2;
                } while (bVar1 != 0);
                iVar4 = 0;
LAB_004063c6:
                if (iVar4 == 0) {
                  uVar24 = 4;
                  uVar23 = 0x10;
                }
                else {
                  pbVar19 = &DAT_019f0df8;
                  pbVar6 = local_220;
                  uVar24 = 1;
                  do {
                    bVar1 = *pbVar6;
                    bVar25 = bVar1 < *pbVar19;
                    if (bVar1 != *pbVar19) {
LAB_00406400:
                      iVar4 = (1 - (uint)bVar25) - (uint)(bVar25 != 0);
                      goto LAB_00406405;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar6[1];
                    bVar25 = bVar1 < pbVar19[1];
                    if (bVar1 != pbVar19[1]) goto LAB_00406400;
                    pbVar6 = pbVar6 + 2;
                    pbVar19 = pbVar19 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_00406405:
                  if (iVar4 == 0) {
                    uVar23 = 0x10;
                    goto LAB_0040640e;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0044a430("$GE/Display/MultisampleQuality",uVar23);
  FUN_0044a430("$GE/Display/MultisampleCount",uVar24);
  local_360 = 0;
  local_364 = FUN_0040bf90();
  *(int *)local_364 = local_364;
  *(int *)(local_364 + 4) = local_364;
  *(int *)(local_364 + 8) = local_364;
  *(undefined1 *)(local_364 + 0x2c) = 1;
  *(undefined1 *)(local_364 + 0x2d) = 1;
  local_c = 0;
  uVar3 = 0;
  do {
    pcVar5 = (&PTR_DAT_01ed9540)[uVar3];
    if (pcVar5 != (char *)0x0) {
      local_2e4 = 0;
      local_2e0 = 0xf;
      local_2f4 = local_2f4 & 0xffffff00;
      pcVar7 = pcVar5;
      do {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      FUN_0040ee20(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
      local_c._0_1_ = 1;
      puVar8 = (undefined1 *)FUN_00409100();
      *puVar8 = (char)uVar3;
      local_c = (uint)local_c._1_3_ << 8;
      if (0xf < local_2e0) {
        if ((&DAT_02480db0)[local_2f4 >> 0x10] == '\0') {
          FUN_00402b90(local_2f4);
        }
        else {
          FUN_00402af0(local_2f4);
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  local_374 = 0;
  local_378 = FUN_0040c080();
  *(int *)local_378 = local_378;
  *(int *)(local_378 + 4) = local_378;
  *(int *)(local_378 + 8) = local_378;
  *(undefined1 *)(local_378 + 0x2c) = 1;
  *(undefined1 *)(local_378 + 0x2d) = 1;
  local_c._0_1_ = 2;
  uVar3 = 0;
  do {
    pcVar5 = (&PTR_s_Analog_LX_01ed95c0)[uVar3];
    local_2e0 = 0xf;
    local_2e4 = 0;
    local_2f4 = local_2f4 & 0xffffff00;
    pcVar7 = pcVar5;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_0040ee20(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1));
    local_c._0_1_ = 3;
    puVar9 = (uint *)FUN_00409340();
    *puVar9 = uVar3;
    local_c._0_1_ = 2;
    if (0xf < local_2e0) {
      if ((&DAT_02480db0)[local_2f4 >> 0x10] == '\0') {
        FUN_00402b90(local_2f4);
      }
      else if (DAT_026b5e20 != 0) {
        uVar22 = 4;
        uVar20 = 0x10;
        do {
          if (*(uint *)((local_2f4 & 0xffff0000) + 0xfff0) <= uVar20) break;
          uVar22 = uVar22 + 1;
          uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
        } while (uVar22 < 0xd);
        FUN_00401890(local_2f4);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  local_36c = 0;
  while( true ) {
    iVar4 = local_36c;
    sprintf(local_120,"PAD%d/",local_36c);
    pcVar5 = local_120;
    local_36c = iVar4 + 1;
    local_2c4 = 0xf;
    local_2c8 = 0;
    local_2d8[0] = (char ****)((uint)local_2d8[0] & 0xffffff00);
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
    local_c._0_1_ = 4;
    FUN_0040bc50(local_348,local_2d8,&DAT_019f0e48);
    local_c._0_1_ = 5;
    pppppppcVar14 = local_348[0];
    if (local_334 < 0x10) {
      pppppppcVar14 = (char *******)local_348;
    }
    if ((*local_384 == 0) || (pppppppcVar14 == (char *******)0x0)) break;
    local_318 = 0xf;
    local_31c = 0;
    local_32c[0] = (undefined4 ****)((uint)local_32c[0] & 0xffffff00);
    pppppppcVar10 = pppppppcVar14;
    do {
      cVar2 = *(char *)pppppppcVar10;
      pppppppcVar10 = (char *******)((int)pppppppcVar10 + 1);
    } while (cVar2 != '\0');
    FUN_0040ee20(pppppppcVar14,(int)pppppppcVar10 - (int)((int)pppppppcVar14 + 1));
    local_c = CONCAT31(local_c._1_3_,6);
    iVar4 = *local_384;
    local_388 = *(undefined4 **)(iVar4 + 4);
    local_38c = FUN_0044b3a0(local_32c);
    uVar20 = local_31c;
    uVar3 = *(uint *)(iVar4 + 4);
    if (local_38c == uVar3) {
LAB_004067a7:
      local_350 = uVar3;
      puVar9 = &local_350;
    }
    else {
      uVar22 = *(uint *)(local_38c + 0x1c);
      puVar11 = (undefined4 *)(local_38c + 0xc);
      if (0xf < *(uint *)(local_38c + 0x20)) {
        puVar11 = (undefined4 *)*puVar11;
      }
      uVar12 = local_31c;
      if (uVar22 <= local_31c) {
        uVar12 = uVar22;
      }
      ppppuVar21 = local_32c[0];
      if (local_318 < 0x10) {
        ppppuVar21 = local_32c;
      }
      uVar12 = FUN_0040e1c0(ppppuVar21,puVar11,uVar12);
      if (uVar12 == 0) {
        if (uVar20 < uVar22) {
          uVar12 = 0xffffffff;
        }
        else {
          uVar12 = (uint)(uVar20 != uVar22);
        }
      }
      if ((int)uVar12 < 0) goto LAB_004067a7;
      puVar9 = &local_38c;
    }
    bVar25 = (undefined4 *)*puVar9 == local_388;
    local_c._0_1_ = 5;
    if (0xf < local_318) {
      if ((&DAT_02480db0)[(uint)local_32c[0] >> 0x10] == '\0') {
        FUN_00402b90(local_32c[0]);
      }
      else if (DAT_026b5e20 != 0) {
        uVar20 = 4;
        uVar3 = 0x10;
        do {
          if (*(uint *)(((uint)local_32c[0] & 0xffff0000) + 0xfff0) <= uVar3) break;
          uVar20 = uVar20 + 1;
          uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
        } while (uVar20 < 0xd);
        FUN_00401890(local_32c[0]);
      }
    }
    if (bVar25) break;
    pppppppcVar14 = local_348[0];
    if (local_334 < 0x10) {
      pppppppcVar14 = (char *******)local_348;
    }
    if ((*local_384 == 0) || (pppppppcVar14 == (char *******)0x0)) {
      pcVar5 = "";
    }
    else {
      local_2e0 = 0xf;
      local_2e4 = 0;
      local_2f4 = local_2f4 & 0xffffff00;
      pppppppcVar10 = pppppppcVar14;
      do {
        cVar2 = *(char *)pppppppcVar10;
        pppppppcVar10 = (char *******)((int)pppppppcVar10 + 1);
      } while (cVar2 != '\0');
      FUN_0040ee20(pppppppcVar14,(int)pppppppcVar10 - (int)((int)pppppppcVar14 + 1));
      local_c._0_1_ = 7;
      pcVar5 = (char *)FUN_0044a940();
      local_c._0_1_ = 5;
      if (0xf < local_2e0) {
        if ((&DAT_02480db0)[local_2f4 >> 0x10] == '\0') {
          FUN_00402b90(local_2f4);
        }
        else {
          FUN_00402af0(local_2f4);
        }
      }
      local_2e0 = 0xf;
      local_2e4 = 0;
      local_2f4 = local_2f4 & 0xffffff00;
      if (0xf < *(uint *)(pcVar5 + 0x14)) {
        pcVar5 = *(char **)pcVar5;
      }
    }
    strncpy(local_120,pcVar5,0xfe);
    pcVar5 = local_120;
    local_2a8 = 0xf;
    local_2ac = 0;
    local_2bc[0] = (char ****)((uint)local_2bc[0] & 0xffffff00);
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
    local_c._0_1_ = 8;
    puVar11 = (undefined4 *)FUN_0046c2b0(DAT_026b68d0);
    if (puVar11 == (undefined4 *)0x0) {
      local_c._0_1_ = 5;
      if (0xf < local_2a8) {
        if ((&DAT_02480db0)[(uint)local_2bc[0] >> 0x10] == '\0') {
          FUN_00402b90(local_2bc[0]);
        }
        else {
          FUN_00402af0(local_2bc[0]);
        }
      }
      local_c._0_1_ = 4;
      local_2a8 = 0xf;
      local_2ac = 0;
      local_2bc[0] = (char ****)((uint)local_2bc[0] & 0xffffff00);
      if (0xf < local_334) {
        if ((&DAT_02480db0)[(uint)local_348[0] >> 0x10] == '\0') {
          FUN_00402b90(local_348[0]);
        }
        else {
          FUN_00402af0(local_348[0]);
        }
      }
      local_c._0_1_ = 2;
      local_334 = 0xf;
      local_338 = 0;
      local_348[0] = (char *******)((uint)local_348[0] & 0xffffff00);
      if (0xf < local_2c4) {
        if ((&DAT_02480db0)[(uint)local_2d8[0] >> 0x10] == '\0') {
          FUN_00402b90(local_2d8[0]);
        }
        else {
          FUN_00402af0(local_2d8[0]);
        }
      }
    }
    else {
      local_388 = local_2a0 + 1;
      puVar17 = local_2a0;
      for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar17 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar17 = puVar17 + 1;
      }
      local_38c = 0;
      do {
        FUN_0040bc50(local_310,local_2d8,*(undefined4 *)((int)&PTR_s_Analog_LX_01ed95c0 + local_38c)
                    );
        local_c._0_1_ = 9;
        uVar24 = FUN_0040bc50(local_32c,local_310,"/Target");
        local_c._0_1_ = 10;
        FUN_0040e580(uVar24);
        local_c._0_1_ = 9;
        if (0xf < local_318) {
          if ((&DAT_02480db0)[(uint)local_32c[0] >> 0x10] == '\0') {
            FUN_00402b90(local_32c[0]);
          }
          else {
            FUN_00402af0(local_32c[0]);
          }
        }
        pppppppcVar14 = local_348[0];
        if (local_334 < 0x10) {
          pppppppcVar14 = (char *******)local_348;
        }
        sVar26 = 0xfe;
        pcVar5 = (char *)FUN_0044a010(pppppppcVar14);
        strncpy(local_120,pcVar5,sVar26);
        pcVar5 = local_120;
        local_318 = 0xf;
        local_31c = 0;
        local_32c[0] = (undefined4 ****)((uint)local_32c[0] & 0xffffff00);
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
        iVar4 = local_378;
        local_c = CONCAT31(local_c._1_3_,0xb);
        local_358 = FUN_0040a1c0(local_32c);
        if (local_358 == local_378) {
LAB_00406bee:
          local_354 = local_378;
          piVar15 = &local_354;
        }
        else {
          puVar11 = (undefined4 *)(local_358 + 0xc);
          if (0xf < *(uint *)(local_358 + 0x20)) {
            puVar11 = (undefined4 *)*puVar11;
          }
          iVar13 = FUN_0040e240(0,local_31c,puVar11,*(undefined4 *)(local_358 + 0x1c));
          if (iVar13 < 0) goto LAB_00406bee;
          piVar15 = &local_358;
        }
        iVar13 = *piVar15;
        local_c._0_1_ = 9;
        FUN_0040e6c0();
        if (iVar13 != iVar4) {
          pcVar5 = local_120;
          local_318 = 0xf;
          local_31c = 0;
          local_32c[0] = (undefined4 ****)((uint)local_32c[0] & 0xffffff00);
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
          local_c._0_1_ = 0xc;
          puVar11 = (undefined4 *)FUN_00409340();
          local_388[-1] = *puVar11;
          local_c._0_1_ = 9;
          FUN_0040e6c0();
        }
        uVar24 = FUN_0040bc50(local_32c,local_310,"/Offset");
        local_c._0_1_ = 0xd;
        FUN_0040e580(uVar24);
        local_c = CONCAT31(local_c._1_3_,9);
        FUN_0040e6c0();
        puVar11 = local_388;
        pppppppcVar14 = local_348[0];
        if (local_334 < 0x10) {
          pppppppcVar14 = (char *******)local_348;
        }
        if (local_388 != (undefined4 *)0x0) {
          uVar24 = FUN_0044a0c0(pppppppcVar14);
          *puVar11 = uVar24;
        }
        uVar24 = FUN_0040bc50(local_32c,local_310,"/Range");
        local_c._0_1_ = 0xe;
        FUN_0040e580(uVar24);
        local_c = CONCAT31(local_c._1_3_,9);
        FUN_0040e6c0();
        pppppppcVar14 = local_348[0];
        if (local_334 < 0x10) {
          pppppppcVar14 = (char *******)local_348;
        }
        puVar11 = local_388 + 1;
        if (puVar11 != (undefined4 *)0x0) {
          uVar24 = FUN_0044a0c0(pppppppcVar14);
          *puVar11 = uVar24;
        }
        uVar24 = FUN_0040bc50(local_32c,local_310,"/DeadZone");
        local_c._0_1_ = 0xf;
        FUN_0040e580(uVar24);
        local_c = CONCAT31(local_c._1_3_,9);
        FUN_0040e6c0();
        pppppppcVar14 = local_348[0];
        if (local_334 < 0x10) {
          pppppppcVar14 = (char *******)local_348;
        }
        puVar11 = local_388 + 2;
        if (puVar11 != (undefined4 *)0x0) {
          uVar24 = FUN_0044a0c0(pppppppcVar14);
          *puVar11 = uVar24;
        }
        local_c._0_1_ = 8;
        FUN_0040e6c0();
        local_388 = local_388 + 4;
        local_38c = local_38c + 4;
      } while (local_38c < 0x18);
      local_38c = 0;
      do {
        if ((&PTR_s_DPad_Up_01ed95d8)[local_38c] != (undefined *)0x0) {
          uVar24 = FUN_0040bc50(local_310,local_2d8,(&PTR_s_DPad_Up_01ed95d8)[local_38c]);
          local_c._0_1_ = 0x10;
          FUN_0040e580(uVar24);
          local_c._0_1_ = 8;
          FUN_0040e6c0();
          pppppppcVar14 = local_348[0];
          if (local_334 < 0x10) {
            pppppppcVar14 = (char *******)local_348;
          }
          sVar26 = 0xfe;
          pcVar5 = (char *)FUN_0044a010(pppppppcVar14);
          strncpy(local_120,pcVar5,sVar26);
          pcVar5 = local_120;
          local_2fc = 0xf;
          local_300 = 0;
          local_310[0] = 0;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
          iVar13 = local_364;
          local_c._0_1_ = 0x11;
          piVar15 = (int *)FUN_004092a0(local_34c);
          iVar4 = *piVar15;
          local_c._0_1_ = 8;
          FUN_0040e6c0();
          if (iVar4 != iVar13) {
            pcVar5 = local_120;
            local_2fc = 0xf;
            local_300 = 0;
            local_310[0] = 0;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            FUN_0040ee20(local_120,(int)pcVar5 - (int)(local_120 + 1));
            local_c._0_1_ = 0x12;
            puVar8 = (undefined1 *)FUN_00409100();
            auStack_240[local_38c] = *puVar8;
            local_c._0_1_ = 8;
            FUN_0040e6c0();
          }
        }
        local_38c = local_38c + 1;
      } while (local_38c < 0x20);
      ppppcVar18 = local_2bc[0];
      if (local_2a8 < 0x10) {
        ppppcVar18 = (char ****)local_2bc;
      }
      local_2fc = 0xf;
      local_300 = 0;
      local_310[0] = 0;
      ppppcVar16 = ppppcVar18;
      do {
        cVar2 = *(char *)ppppcVar16;
        ppppcVar16 = (char ****)((int)ppppcVar16 + 1);
      } while (cVar2 != '\0');
      FUN_0040ee20(ppppcVar18,(int)ppppcVar16 - (int)((int)ppppcVar18 + 1));
      local_c._0_1_ = 0x13;
      puVar17 = (undefined4 *)FUN_0046e070(DAT_026b68d0 + 4);
      puVar11 = local_2a0;
      for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar17 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar17 = puVar17 + 1;
      }
      FUN_0040e6c0();
      FUN_0040e6c0();
      FUN_0040e6c0();
      local_c._0_1_ = 2;
      FUN_0040e6c0();
    }
  }
  local_c._0_1_ = 4;
  if (0xf < local_334) {
    if ((&DAT_02480db0)[(uint)local_348[0] >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if (((local_348[0] < DAT_026b5e24) || (DAT_026b5e28 <= local_348[0])) &&
           (local_348[0] != (char *******)0x0)) {
          free((char *)((int)local_348[0] + (-0x10 - (int)local_348[0][-1])));
        }
      }
      else if (local_348[0] != (char *******)0x0) {
        ppppcVar18 = (char ****)((int)local_348[0] + (-0x10 - (int)local_348[0][-1]));
        if ((ppppcVar18 < DAT_026b5e24) || (DAT_026b5e28 <= ppppcVar18)) {
          FUN_00402220();
        }
        else {
          FUN_00402090();
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar3 = 4;
      uVar20 = 0x10;
      do {
        if (*(uint *)(((uint)local_348[0] & 0xffff0000) + 0xfff0) <= uVar20) break;
        uVar3 = uVar3 + 1;
        uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      } while (uVar3 < 0xd);
      FUN_00401890(local_348[0]);
    }
  }
  local_c._0_1_ = 2;
  local_334 = 0xf;
  local_338 = 0;
  local_348[0] = (char *******)((uint)local_348[0] & 0xffffff00);
  if (0xf < local_2c4) {
    if ((&DAT_02480db0)[(uint)local_2d8[0] >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if (((local_2d8[0] < DAT_026b5e24) || (DAT_026b5e28 <= local_2d8[0])) &&
           (local_2d8[0] != (char ****)0x0)) {
          free((void *)((int)local_2d8[0] + (-0x10 - (int)local_2d8[0][-1])));
        }
      }
      else if (local_2d8[0] != (char ****)0x0) {
        ppppcVar18 = (char ****)((int)local_2d8[0] + (-0x10 - (int)local_2d8[0][-1]));
        if ((ppppcVar18 < DAT_026b5e24) || (DAT_026b5e28 <= ppppcVar18)) {
          FUN_00402220();
        }
        else {
          FUN_00402090();
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar20 = 4;
      uVar3 = 0x10;
      do {
        if (*(uint *)(((uint)local_2d8[0] & 0xffff0000) + 0xfff0) <= uVar3) break;
        uVar20 = uVar20 + 1;
        uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      } while (uVar20 < 0xd);
      FUN_00401890(local_2d8[0]);
    }
  }
  local_2c4 = 0xf;
  local_2c8 = 0;
  local_2d8[0] = (char ****)((uint)local_2d8[0] & 0xffffff00);
  local_c = (uint)local_c._1_3_ << 8;
  FUN_00409440(local_37c);
  local_c = 0xffffffff;
  FUN_00409200(local_368);
LAB_0040723c:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_38c);
  return;
}

