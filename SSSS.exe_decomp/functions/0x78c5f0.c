// rea decompile_all
// name: FUN_0078c5f0
// address: 0x78c5f0
// body: available
// range: 0x78c5f0-0x78cdc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078c5f0(undefined4 *param_1,float *param_2)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  int in_ECX;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  float10 fVar17;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  uint local_5c;
  undefined1 local_58 [28];
  int local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18e08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  *param_2 = 0.0;
  local_18 = in_ECX;
  FUN_00786fa0();
  local_8 = 0;
  local_28 = FUN_007847a0();
  local_20 = 1.0;
  fVar17 = (float10)FUN_005040b0(1);
  local_38 = (float)fVar17;
  local_3c = 1;
  local_14 = (float)FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),0xc);
  if (((local_14 == 0.0) || (*(int *)((int)local_14 + 4) < 1)) ||
     (local_30 = *(int *)((int)local_14 + 8), local_30 == 0)) {
LAB_0078c9c1:
    iVar7 = FUN_0077df90(0x1f);
    if (iVar7 != 0) {
      iVar7 = FUN_0077df90(8);
      if (iVar7 == 0) {
        FUN_0077bc30(local_38 * local_20);
        iVar7 = FUN_0077df90(0x10000);
        if (iVar7 != 0) {
          local_5c = local_5c | 0x80000;
        }
        iVar7 = FUN_0077df90(0x20000);
        if (iVar7 != 0) {
          local_5c = local_5c | 0x20000;
        }
        if (local_3c != 0) {
          iVar7 = FUN_0077df90(4);
          if ((iVar7 == 0) && (local_28 == 0)) {
            iVar7 = FUN_0077df90(2);
            if ((iVar7 != 0) || (iVar7 = FUN_00518750(), iVar7 != 0)) {
              local_5c = local_5c | 2;
            }
          }
          else {
            local_5c = local_5c | 4;
          }
        }
        iVar7 = FUN_0077df90(0x10);
        if (iVar7 != 0) {
          local_6c = *(float *)(local_18 + 0x220);
          local_5c = local_5c | 0x10;
          local_68 = *(float *)(local_18 + 0x224);
          local_64 = *(float *)(local_18 + 0x228);
          local_60 = *(float *)(local_18 + 0x22c);
        }
        FUN_0078bc80(&local_70);
      }
      else {
        uVar11 = FUN_0077bc50();
        FUN_0078bc80(uVar11);
      }
    }
  }
  else {
    local_24 = 0;
    do {
      iVar7 = FUN_00788f30(local_58,local_18 + 0x70,local_24 == 1);
      if (iVar7 == 0) break;
      local_2c = (undefined4 *)0x0;
      if (0 < *(int *)((int)local_14 + 4)) {
        puVar13 = (uint *)(local_30 + 0x24);
        do {
          bVar1 = *(byte *)((int)puVar13 + -0x1b);
          switch(bVar1) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
            iVar7 = FUN_00782eb0(local_58,puVar13 + -9);
            if (iVar7 == 0) goto switchD_0078c6e4_default;
            local_1c = 0;
            goto LAB_0078c73d;
          case 5:
          case 6:
          case 7:
          case 10:
            uVar11 = 0;
            break;
          case 8:
          case 9:
          case 0xb:
            uVar11 = 1;
            break;
          default:
            goto switchD_0078c6e4_default;
          }
          iVar7 = FUN_00782e40(local_58,puVar13 + -9,0,uVar11);
          if (iVar7 != 0) {
            local_1c = 1;
LAB_0078c73d:
            puVar15 = puVar13 + -9;
            switch(bVar1) {
            case 1:
              FUN_0077bc50();
              break;
            case 2:
              FUN_0077bc50();
              break;
            case 3:
            case 10:
              FUN_0077bc50();
              break;
            case 4:
              FUN_0077bc50();
LAB_0078c7ff:
              local_64 = (float)puVar13[-3];
              local_60 = local_64 + (float)puVar13[-2];
              break;
            case 7:
              FUN_0077bc50();
              break;
            case 8:
            case 9:
            case 0xb:
              FUN_0077bc50();
              iVar7 = FUN_0077cd60(local_58,puVar15);
              if (iVar7 == 0) {
                iVar7 = FUN_0077cd30(local_58,puVar15);
                if (iVar7 != 0) goto switchD_0078c6e4_default;
              }
              else if (*(byte *)((int)puVar13 + -0x1b) == 9) {
                local_5c = local_5c | 4;
              }
              else {
                local_5c = local_5c | 2;
              }
              if (*(byte *)((int)puVar13 + -0x1b) == 0xb) {
                local_6c = (float)puVar13[-5];
                local_5c = local_5c | 0x10;
                local_68 = local_6c + (float)puVar13[-4];
                goto LAB_0078c7ff;
              }
            }
            if (local_1c != 0) {
              fVar17 = (float10)FUN_007888c0(local_18 + 0x70,puVar15);
              local_70 = (float)(fVar17 * (float10)local_38);
            }
            if ((*puVar13 & 1) != 0) {
              FUN_0077e690();
            }
            if ((*puVar13 & 0x10) != 0) {
              FUN_0052a1c0();
            }
            if ((*puVar13 & 0x20) != 0) {
              FUN_0052a1d0(0x40000,1);
            }
            uVar2 = *puVar13;
            if ((uVar2 & 2) != 0) {
              local_5c = local_5c | 0x80000;
            }
            if (((uVar2 & 8) == 0) || (local_28 == 0)) {
              if ((uVar2 & 4) != 0) {
                local_5c = local_5c | 0x10000;
              }
            }
            else {
              local_5c = local_5c & 0xfffffffd | 4;
            }
            bVar1 = *(byte *)((int)puVar13 + -0x1b);
            if ((bVar1 != 0) && (((char)bVar1 < '\x05' || ('\x06' < (char)bVar1)))) {
              FUN_0078bc80(&local_70);
            }
          }
switchD_0078c6e4_default:
          local_2c = (undefined4 *)((int)local_2c + 1);
          puVar13 = puVar13 + 10;
        } while ((int)local_2c < *(int *)((int)local_14 + 4));
      }
      local_24 = local_24 + 1;
    } while (local_24 < 2);
    iVar7 = FUN_0077c220();
    if (iVar7 == 0) goto LAB_0078c9c1;
    local_24 = 0;
    piVar8 = (int *)FUN_00786d30(&local_34);
    local_1c = *piVar8;
    puVar9 = (undefined4 *)FUN_00786d60(&local_34);
    local_34 = *puVar9;
    cVar6 = FUN_007828e0(&local_34);
    if (cVar6 == '\0') goto LAB_0078c9c1;
    do {
      local_2c = (undefined4 *)FUN_0052bc20();
      if (0.0 < (float)local_2c[1]) {
        iVar7 = *(int *)((int)local_14 + 4);
        iVar16 = 0;
        if (0 < iVar7) {
          iVar14 = local_30;
          do {
            if ((((byte)(*(char *)(iVar14 + 9) - 6U) < 6) &&
                (iVar10 = FUN_0077cde0(iVar14), iVar10 != 0)) &&
               (iVar10 = FUN_0077cdc0(*local_2c,iVar14), iVar10 != 0)) {
              local_20 = local_20 - (float)local_2c[1];
              if (local_24 < 1) {
                local_3c = 0;
              }
              break;
            }
            iVar16 = iVar16 + 1;
            iVar14 = iVar14 + 0x28;
          } while (iVar16 < iVar7);
        }
      }
      FUN_007828c0();
      local_24 = local_24 + 1;
      cVar6 = FUN_007828e0(&local_34);
    } while (cVar6 != '\0');
    if (0.0 < local_20) goto LAB_0078c9c1;
  }
  iVar7 = FUN_0077dee0();
  if (iVar7 == 0) {
    iVar7 = FUN_0074aeb0();
    if ((iVar7 == 0) ||
       ((iVar7 = FUN_0077df90(0x40000), iVar7 != 0 && (iVar7 = FUN_0077dfc0(), iVar7 == 0)))) {
      if ((local_28 == 0) && (iVar7 = FUN_00514b90(), iVar7 != 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = 3;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 2;
  }
  iVar16 = FUN_0077def0();
  if (iVar16 != 0) {
    FUN_0077dfa0(4,1);
  }
  if (iVar7 == 1) {
    uVar11 = 1;
LAB_0078cb93:
    FUN_0077dfa0(uVar11,1);
  }
  else {
    if (iVar7 == 2) {
      uVar11 = 2;
      goto LAB_0078cb93;
    }
    if (iVar7 == 3) {
      FUN_0052a1c0();
    }
    iVar7 = FUN_0077df00();
    if (iVar7 != 0) goto LAB_0078cbad;
  }
  FUN_0077dfa0(0x10,0);
LAB_0078cbad:
  iVar7 = FUN_0077c220();
  if (iVar7 != 0) {
    local_14 = 0.0;
    local_30 = FUN_0074aee0(0x10);
    local_2c = (undefined4 *)FUN_0077e570();
    local_28 = FUN_00788a80();
    local_24 = FUN_0077dfc0();
    pfVar12 = (float *)FUN_00786fc0(&local_3c);
    local_20 = *pfVar12;
    puVar9 = (undefined4 *)FUN_00786ff0(&local_3c);
    local_34 = *puVar9;
    cVar6 = FUN_00782930(&local_34);
    if (cVar6 != '\0') {
      do {
        pfVar12 = (float *)FUN_00782900();
        if ((local_30 == 0) && (((uint)pfVar12[5] & 0x80000) == 0)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if ((local_2c == (undefined4 *)0x0) || (local_3c = 1, ((uint)pfVar12[5] & 0x20000) != 0)) {
          local_3c = 0;
        }
        if (((bVar4) || (local_28 == 0)) || (((uint)pfVar12[5] & 0x10000) != 0)) {
          local_38 = 0.0;
        }
        else {
          local_38 = 1.4013e-45;
        }
        if ((local_24 == 0) || (((uint)pfVar12[5] & 0x40000) != 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        fVar3 = pfVar12[5];
        if (((uint)fVar3 & 8) != 0) {
          *param_1 = 1;
          *param_2 = 180.0;
          goto LAB_0078cdaf;
        }
        if (((uint)fVar3 & 4) == 0) {
          if (((((uint)fVar3 & 2) != 0) && (!bVar5)) && (local_38 == 0.0)) {
            if (((uint)fVar3 & 0x10) == 0) {
              cVar6 = bVar4 + 'N';
              goto LAB_0078cce8;
            }
            if (bVar4) {
              fVar17 = (float10)pfVar12[4];
            }
            else {
              fVar17 = (float10)pfVar12[3];
            }
            goto LAB_0078ccf0;
          }
        }
        else {
          cVar6 = bVar4 + 'L';
LAB_0078cce8:
          fVar17 = (float10)FUN_0053a4e0(cVar6);
LAB_0078ccf0:
          local_14 = (float)(fVar17 + (float10)local_14);
        }
        if ((((((uint)pfVar12[5] & 1) != 0) && (local_3c == 0)) && (!bVar5)) && (local_38 == 0.0)) {
          if (((uint)pfVar12[5] & 0x10) == 0) {
            fVar17 = (float10)FUN_0053a4e0(bVar4 + 'P');
          }
          else if (bVar4) {
            fVar17 = (float10)pfVar12[2];
          }
          else {
            fVar17 = (float10)pfVar12[1];
          }
          local_14 = (float)(fVar17 * (float10)*pfVar12 + (float10)local_14);
        }
        FUN_00782910();
        cVar6 = FUN_00782930(&local_34);
      } while (cVar6 != '\0');
      if (0.0 < local_14) {
        *param_1 = 1;
        iVar7 = FUN_0052a000();
        if (0 < iVar7) {
          if (180.0 <= local_14) {
            fVar3 = 180.0;
          }
          else {
            fVar3 = local_14;
          }
          *param_2 = fVar3;
        }
      }
    }
  }
LAB_0078cdaf:
  FUN_0078bc70();
  ExceptionList = local_10;
  return;
}

