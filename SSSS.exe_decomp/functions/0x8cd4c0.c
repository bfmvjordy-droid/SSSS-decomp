// rea decompile_all
// name: FUN_008cd4c0
// address: 0x8cd4c0
// body: available
// range: 0x8cd4c0-0x8cd779 inclusive
// range: 0x8cd780-0x8cd82c inclusive
// range: 0x8cd830-0x8cd8a6 inclusive
// range: 0x8cd8b0-0x8cd929 inclusive
// range: 0x8cd930-0x8cde8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008cd4c0(int param_1)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *in_EAX;
  undefined4 uVar6;
  byte bVar7;
  uint *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_8 = in_ECX[8];
  uVar10 = in_ECX[7];
  local_c = (byte *)*in_EAX;
  local_10 = in_EAX[1];
  local_14 = (void *)in_ECX[0xd];
  if (local_14 < (void *)in_ECX[0xc]) {
    local_1c = (int)in_ECX[0xc] + (-1 - (int)local_14);
  }
  else {
    local_1c = in_ECX[0xb] - (int)local_14;
  }
  uVar8 = *in_ECX;
  local_18 = uVar10;
  if (uVar8 < 10) {
    do {
      switch((&switchD_008cd518::switchdataD_008cde90)[uVar8]) {
      case (undefined *)0x8cd51f:
        while (uVar10 < 3) {
          if (local_10 == 0) goto LAB_008cdc15;
          local_10 = local_10 - 1;
          param_1 = 0;
          local_8 = local_8 | (uint)*local_c << ((byte)uVar10 & 0x1f);
          local_c = local_c + 1;
          uVar10 = uVar10 + 8;
          local_18 = uVar10;
        }
        in_ECX[6] = local_8 & 1;
        switch((local_8 & 7) >> 1) {
        case 0:
          uVar8 = uVar10 - 3 & 7;
          local_8 = (local_8 >> 3) >> (sbyte)uVar8;
          uVar10 = (uVar10 - 3) - uVar8;
          *in_ECX = 1;
          local_18 = uVar10;
          break;
        case 1:
          FUN_008ccca0(&local_24);
          uVar8 = FUN_008ccdd0(local_30,local_2c,local_28,local_24);
          in_ECX[1] = uVar8;
          if (uVar8 == 0) {
            param_1 = -4;
            goto LAB_008cdbe5;
          }
          local_8 = local_8 >> 3;
          uVar10 = uVar10 - 3;
          *in_ECX = 6;
          local_18 = uVar10;
          break;
        case 2:
          local_8 = local_8 >> 3;
          uVar10 = uVar10 - 3;
          *in_ECX = 3;
          local_18 = uVar10;
          break;
        case 3:
          *in_ECX = 9;
          in_EAX[6] = (int)"invalid block type";
          in_ECX[8] = local_8 >> 3;
          in_ECX[7] = uVar10 - 3;
          in_EAX[1] = local_10;
          param_1 = -3;
          goto LAB_008cdbf4;
        }
        break;
      case (undefined *)0x8cd5fc:
        for (; uVar10 < 0x20; uVar10 = uVar10 + 8) {
          if (local_10 == 0) {
            in_ECX[8] = local_8;
            in_ECX[7] = uVar10;
            in_EAX[1] = 0;
            iVar9 = (int)local_c - *in_EAX;
            *in_EAX = (int)local_c;
            goto LAB_008cdbfd;
          }
          bVar7 = *local_c;
          local_10 = local_10 - 1;
          local_c = local_c + 1;
          param_1 = 0;
          local_8 = local_8 | (uint)bVar7 << ((byte)uVar10 & 0x1f);
        }
        uVar8 = local_8 & 0xffff;
        if (~local_8 >> 0x10 != uVar8) {
          *in_ECX = 9;
          in_EAX[6] = (int)"invalid stored block lengths";
          param_1 = -3;
          goto LAB_008cdbe5;
        }
        in_ECX[1] = uVar8;
        local_18 = 0;
        local_8 = 0;
        if (uVar8 == 0) {
          uVar10 = 0;
          *in_ECX = -(uint)(in_ECX[6] != 0) & 7;
        }
        else {
          uVar10 = 0;
          *in_ECX = 2;
        }
        break;
      case (undefined *)0x8cd673:
        if (local_10 == 0) {
LAB_008cdc15:
          in_ECX[8] = local_8;
LAB_008cdc1b:
          in_ECX[7] = uVar10;
          iVar9 = (int)local_c - *in_EAX;
          *in_EAX = (int)local_c;
          in_EAX[1] = 0;
          goto LAB_008cdbfd;
        }
        if (local_1c == 0) {
          if (local_14 == (void *)in_ECX[0xb]) {
            pvVar3 = (void *)in_ECX[0xc];
            pvVar4 = (void *)in_ECX[10];
            if (pvVar4 != pvVar3) {
              if (pvVar4 < pvVar3) {
                local_1c = (int)pvVar3 + (-1 - (int)pvVar4);
              }
              else {
                local_1c = (int)in_ECX[0xb] - (int)pvVar4;
              }
              local_14 = pvVar4;
              if (local_1c != 0) goto LAB_008cd713;
            }
          }
          in_ECX[0xd] = (uint)local_14;
          param_1 = FUN_008cccd0(param_1);
          pvVar3 = (void *)in_ECX[0xc];
          local_14 = (void *)in_ECX[0xd];
          if (local_14 < pvVar3) {
            local_1c = (int)pvVar3 + (-1 - (int)local_14);
          }
          else {
            local_1c = in_ECX[0xb] - (int)local_14;
          }
          if (local_14 == (void *)in_ECX[0xb]) {
            pvVar4 = (void *)in_ECX[10];
            if (pvVar4 != pvVar3) {
              if (pvVar4 < pvVar3) {
                local_1c = (int)pvVar3 + (-1 - (int)pvVar4);
              }
              else {
                local_1c = in_ECX[0xb] - (int)pvVar4;
              }
              local_14 = pvVar4;
            }
          }
          if (local_1c == 0) {
            in_ECX[8] = local_8;
            in_ECX[7] = uVar10;
            iVar9 = (int)local_c - *in_EAX;
            *in_EAX = (int)local_c;
            in_EAX[1] = local_10;
            goto LAB_008cdbfd;
          }
        }
LAB_008cd713:
        local_20 = in_ECX[1];
        param_1 = 0;
        if (local_10 < local_20) {
          local_20 = local_10;
        }
        if (local_1c < local_20) {
          local_20 = local_1c;
        }
        memcpy(local_14,local_c,local_20);
        local_c = local_c + local_20;
        local_10 = local_10 - local_20;
        local_14 = (void *)((int)local_14 + local_20);
        local_1c = local_1c - local_20;
        puVar1 = in_ECX + 1;
        *puVar1 = *puVar1 - local_20;
        if (*puVar1 == 0) {
          *in_ECX = -(uint)(in_ECX[6] != 0) & 7;
        }
        break;
      case (undefined *)0x8cd773:
        for (; uVar10 < 0xe; uVar10 = uVar10 + 8) {
          if (local_10 == 0) goto LAB_008cdcae;
          local_10 = local_10 - 1;
          param_1 = 0;
          local_8 = local_8 | (uint)*local_c << ((byte)uVar10 & 0x1f);
          local_c = local_c + 1;
        }
        in_ECX[1] = local_8 & 0x3fff;
        if ((0x1d < (local_8 & 0x1f)) || (uVar8 = (local_8 & 0x3fff) >> 5 & 0x1f, 0x1d < uVar8)) {
          *in_ECX = 9;
          in_EAX[6] = (int)"too many length or distance symbols";
          goto switchD_008cd518_caseD_8cdd06;
        }
        uVar8 = (*(code *)in_EAX[8])(in_EAX[10],uVar8 + 0x102 + (local_8 & 0x1f),4);
        in_ECX[3] = uVar8;
        if (uVar8 != 0) {
          local_8 = local_8 >> 0xe;
          uVar10 = uVar10 - 0xe;
          in_ECX[2] = 0;
          *in_ECX = 4;
          local_18 = uVar10;
          goto switchD_008cd518_caseD_8cd818;
        }
        in_ECX[8] = local_8;
        in_ECX[7] = uVar10;
        in_EAX[1] = local_10;
        param_1 = -4;
        goto LAB_008cdbf4;
      case (undefined *)0x8cd818:
switchD_008cd518_caseD_8cd818:
        if (in_ECX[2] < (in_ECX[1] >> 10) + 4) {
          do {
            for (; uVar10 < 3; uVar10 = uVar10 + 8) {
              if (local_10 == 0) {
LAB_008cdcae:
                in_ECX[8] = local_8;
                in_ECX[7] = uVar10;
                iVar9 = *in_EAX;
                *in_EAX = (int)local_c;
                in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar9));
                in_EAX[1] = 0;
                in_ECX[0xd] = (uint)local_14;
                FUN_008cccd0(param_1);
                return;
              }
              local_10 = local_10 - 1;
              param_1 = 0;
              local_8 = local_8 | (uint)*local_c << ((byte)uVar10 & 0x1f);
              local_c = local_c + 1;
            }
            *(uint *)(in_ECX[3] + *(int *)(&DAT_01848860 + in_ECX[2] * 4) * 4) = local_8 & 7;
            in_ECX[2] = in_ECX[2] + 1;
            local_8 = local_8 >> 3;
            local_18 = uVar10 - 3;
            uVar10 = local_18;
          } while (in_ECX[2] < (in_ECX[1] >> 10) + 4);
        }
        uVar10 = in_ECX[2];
        while (uVar10 < 0x13) {
          *(undefined4 *)(in_ECX[3] + *(int *)(&DAT_01848860 + in_ECX[2] * 4) * 4) = 0;
          in_ECX[2] = in_ECX[2] + 1;
          uVar10 = in_ECX[2];
        }
        in_ECX[4] = 7;
        iVar9 = FUN_008ccaa0(in_ECX[3],in_ECX + 4,in_ECX + 5,in_ECX[9]);
        if (iVar9 != 0) {
          if (iVar9 == -3) {
            (*(code *)in_EAX[9])(in_EAX[10],in_ECX[3]);
            *in_ECX = 9;
          }
          in_ECX[7] = local_18;
          in_ECX[8] = local_8;
          iVar5 = *in_EAX;
          *in_EAX = (int)local_c;
          in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar5));
          in_EAX[1] = local_10;
          in_ECX[0xd] = (uint)local_14;
          FUN_008cccd0(iVar9);
          return;
        }
        in_ECX[2] = 0;
        *in_ECX = 5;
        uVar10 = local_18;
switchD_008cd518_caseD_8cd905:
        if (in_ECX[2] < (in_ECX[1] >> 5 & 0x1f) + 0x102 + (in_ECX[1] & 0x1f)) {
          do {
            uVar8 = in_ECX[4];
            if (uVar10 < uVar8) {
              do {
                if (local_10 == 0) goto LAB_008cdcae;
                local_10 = local_10 - 1;
                bVar7 = (byte)uVar10;
                uVar8 = in_ECX[4];
                uVar10 = uVar10 + 8;
                param_1 = 0;
                local_8 = local_8 | (uint)*local_c << (bVar7 & 0x1f);
                local_c = local_c + 1;
              } while (uVar10 < uVar8);
            }
            iVar9 = in_ECX[5] + (*(uint *)(&DAT_01848818 + uVar8 * 4) & local_8) * 8;
            bVar7 = *(byte *)(iVar9 + 1);
            local_20 = (uint)bVar7;
            local_38 = *(uint *)(iVar9 + 4);
            if (local_38 < 0x10) {
              local_8 = local_8 >> (bVar7 & 0x1f);
              *(uint *)(in_ECX[3] + in_ECX[2] * 4) = local_38;
              in_ECX[2] = in_ECX[2] + 1;
              local_18 = uVar10 - local_20;
            }
            else {
              if (local_38 == 0x12) {
                local_18 = 7;
              }
              else {
                local_18 = local_38 - 0xe;
              }
              local_1c = (uint)(local_38 == 0x12) * 8 + 3;
              local_34 = local_20 + local_18;
              for (; uVar10 < local_34; uVar10 = uVar10 + 8) {
                if (local_10 == 0) {
                  in_ECX[8] = local_8;
                  goto LAB_008cdc1b;
                }
                local_10 = local_10 - 1;
                bVar2 = *local_c;
                local_c = local_c + 1;
                local_8 = local_8 | (uint)bVar2 << ((byte)uVar10 & 0x1f);
                param_1 = 0;
              }
              local_8 = local_8 >> (bVar7 & 0x1f);
              local_1c = local_1c + (*(uint *)(&DAT_01848818 + local_18 * 4) & local_8);
              local_8 = local_8 >> ((byte)local_18 & 0x1f);
              uVar10 = uVar10 - (local_18 + local_20);
              uVar8 = in_ECX[2];
              local_18 = uVar10;
              if ((in_ECX[1] >> 5 & 0x1f) + 0x102 + (in_ECX[1] & 0x1f) < local_1c + uVar8) {
LAB_008cdd92:
                (*(code *)in_EAX[9])(in_EAX[10],in_ECX[3]);
                *in_ECX = 9;
                in_EAX[6] = (int)"invalid bit length repeat";
                in_ECX[8] = local_8;
                in_ECX[7] = uVar10;
                in_EAX[1] = local_10;
                in_EAX[2] = (int)(local_c + (in_EAX[2] - *in_EAX));
                *in_EAX = (int)local_c;
                in_ECX[0xd] = (uint)local_14;
                FUN_008cccd0(0xfffffffd);
                return;
              }
              if (local_38 == 0x10) {
                if (uVar8 == 0) goto LAB_008cdd92;
                uVar6 = *(undefined4 *)((in_ECX[3] - 4) + uVar8 * 4);
              }
              else {
                uVar6 = 0;
              }
              do {
                *(undefined4 *)(in_ECX[3] + uVar8 * 4) = uVar6;
                uVar8 = uVar8 + 1;
                local_1c = local_1c - 1;
              } while (local_1c != 0);
              in_ECX[2] = uVar8;
              local_1c = 0;
            }
            uVar10 = local_18;
          } while (in_ECX[2] < (in_ECX[1] >> 5 & 0x1f) + 0x102 + (in_ECX[1] & 0x1f));
        }
        in_ECX[5] = 0;
        local_1c = 9;
        local_20 = 6;
        iVar9 = FUN_008ccb30((in_ECX[1] & 0x1f) + 0x101,(in_ECX[1] >> 5 & 0x1f) + 1,in_ECX[3],
                             &local_1c,&local_20,&local_40,&local_3c,in_ECX[9]);
        if (iVar9 != 0) {
          if (iVar9 == -3) {
            (*(code *)in_EAX[9])(in_EAX[10],in_ECX[3]);
            *in_ECX = 9;
          }
          in_ECX[8] = local_8;
          in_ECX[7] = local_18;
          param_1 = iVar9;
          goto LAB_008cdbee;
        }
        uVar10 = FUN_008ccdd0(local_1c,local_20,local_40,local_3c);
        if (uVar10 == 0) {
          in_ECX[8] = local_8;
          in_ECX[7] = local_18;
          param_1 = -4;
          goto LAB_008cdbee;
        }
        in_ECX[1] = uVar10;
        (*(code *)in_EAX[9])(in_EAX[10],in_ECX[3]);
        *in_ECX = 6;
        uVar10 = local_18;
switchD_008cd518_caseD_8cdb4a:
        in_ECX[8] = local_8;
        in_ECX[7] = uVar10;
        in_EAX[1] = local_10;
        in_EAX[2] = (int)(local_c + (in_EAX[2] - *in_EAX));
        *in_EAX = (int)local_c;
        in_ECX[0xd] = (uint)local_14;
        iVar9 = FUN_008cce10(param_1);
        if (iVar9 != 1) {
LAB_008cde62:
          FUN_008cccd0(iVar9);
          return;
        }
        param_1 = 0;
        FUN_008cd3a0();
        local_10 = in_EAX[1];
        local_8 = in_ECX[8];
        local_c = (byte *)*in_EAX;
        local_14 = (void *)in_ECX[0xd];
        uVar10 = in_ECX[7];
        if (local_14 < (void *)in_ECX[0xc]) {
          local_1c = (int)in_ECX[0xc] + (-1 - (int)local_14);
        }
        else {
          local_1c = in_ECX[0xb] - (int)local_14;
        }
        local_18 = uVar10;
        if (in_ECX[6] != 0) {
          *in_ECX = 7;
switchD_008cd518_caseD_8cde24:
          in_ECX[0xd] = (uint)local_14;
          iVar9 = FUN_008cccd0(param_1);
          local_14 = (void *)in_ECX[0xd];
          if ((void *)in_ECX[0xc] != local_14) {
            in_ECX[8] = local_8;
            in_ECX[7] = uVar10;
            in_EAX[1] = local_10;
            iVar5 = *in_EAX;
            *in_EAX = (int)local_c;
            in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar5));
            in_ECX[0xd] = (uint)local_14;
            goto LAB_008cde62;
          }
          *in_ECX = 8;
switchD_008cd518_caseD_8cde78:
          in_ECX[8] = local_8;
          in_ECX[7] = uVar10;
          in_EAX[1] = local_10;
          param_1 = 1;
          goto LAB_008cdbf4;
        }
        *in_ECX = 0;
        break;
      case (undefined *)0x8cd905:
        goto switchD_008cd518_caseD_8cd905;
      case (undefined *)0x8cdb4a:
        goto switchD_008cd518_caseD_8cdb4a;
      case (undefined *)0x8cdd06:
switchD_008cd518_caseD_8cdd06:
        in_ECX[8] = local_8;
        in_ECX[7] = uVar10;
        iVar9 = *in_EAX;
        *in_EAX = (int)local_c;
        in_EAX[2] = (int)(local_c + (in_EAX[2] - iVar9));
        in_EAX[1] = local_10;
        in_ECX[0xd] = (uint)local_14;
        FUN_008cccd0(0xfffffffd);
        return;
      case (undefined *)0x8cde24:
        goto switchD_008cd518_caseD_8cde24;
      case (undefined *)0x8cde78:
        goto switchD_008cd518_caseD_8cde78;
      }
      uVar8 = *in_ECX;
    } while (uVar8 < 10);
  }
  param_1 = -2;
LAB_008cdbe5:
  in_ECX[8] = local_8;
  in_ECX[7] = uVar10;
LAB_008cdbee:
  in_EAX[1] = local_10;
LAB_008cdbf4:
  iVar9 = (int)local_c - *in_EAX;
  *in_EAX = (int)local_c;
LAB_008cdbfd:
  in_EAX[2] = in_EAX[2] + iVar9;
  in_ECX[0xd] = (uint)local_14;
  FUN_008cccd0(param_1);
  return;
}

