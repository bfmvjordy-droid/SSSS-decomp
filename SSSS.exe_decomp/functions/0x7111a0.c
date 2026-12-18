// rea decompile_all
// name: FUN_007111a0
// address: 0x7111a0
// body: available
// range: 0x7111a0-0x711499 inclusive
// range: 0x7114a0-0x7118be inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007111a0(void)

{
  int *piVar1;
  short sVar2;
  void **ppvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  undefined4 uVar10;
  undefined1 local_26c [512];
  undefined1 local_6c [56];
  undefined1 local_34 [28];
  short *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f17663;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ppvVar3 = &local_10;
  switch(*(undefined4 *)(in_ECX + 0x244)) {
  case 0:
    ExceptionList = &local_10;
    FUN_00569590();
    local_8 = 0;
    if (*(int *)(in_ECX + 0xa00) == 0) {
      uVar4 = 0x1b;
    }
    else {
      if (*(int *)(in_ECX + 0x53c) == 0) {
        puVar7 = (undefined4 *)FUN_0070d820();
      }
      else {
        puVar7 = (undefined4 *)FUN_0070d840();
      }
      switch(*puVar7) {
      case 1:
        uVar4 = 0x1e;
        break;
      case 2:
        uVar4 = 0x1d;
        break;
      case 3:
        uVar4 = 0x21;
        break;
      case 4:
        uVar4 = 0x20;
        break;
      case 5:
        uVar4 = 0x22;
        break;
      default:
        uVar4 = 0x1f;
      }
    }
    uVar10 = 0xffffffff;
    FUN_00547b90(uVar4,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar10);
    FUN_00552030(uVar4);
    FUN_006bc430(&DAT_011b1e00);
    iVar8 = *(int *)(in_ECX + 0x1e60);
    iVar5 = FUN_0070d510();
    uVar10 = 0xffffffff;
    uVar4 = 0x1a;
    FUN_00547b90(0x1a,0xffffffff,iVar8,iVar8 - iVar5);
    FUN_007dedb0(uVar4,uVar10);
    uVar4 = thunk_FUN_00543150();
    FUN_0070d1b0(local_26c,uVar4);
    FUN_006bc430(local_26c);
    uVar10 = 0xffffffff;
    uVar4 = 0;
    FUN_00547b90(0,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar10);
    FUN_005d8470(uVar4);
    uVar10 = 0xffffffff;
    uVar4 = 1;
    local_8._0_1_ = 1;
    FUN_00547b90(1,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar10);
    FUN_005d8470(uVar4);
    local_8._0_1_ = 2;
    FUN_00710a30(local_34,local_6c,2);
    FUN_005d7b00(1);
    local_8 = (uint)local_8._1_3_ << 8;
    _eh_vector_destructor_iterator_(local_6c,0x1c,2,FUN_00544470);
    local_8 = 0xffffffff;
    FUN_00544470();
    FUN_0070e400(6,0);
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
    break;
  case 1:
    ExceptionList = &local_10;
    iVar8 = FUN_00547d20();
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
  case 2:
    uVar9 = *(uint *)(in_ECX + 0x248);
    if ((uVar9 & 0x20) != 0) {
      FUN_006b9d40(1);
      *(undefined4 *)(in_ECX + 0x244) = 0x66;
      ExceptionList = local_10;
      return 1;
    }
    if ((uVar9 & 1) == 0) {
      if ((uVar9 & 2) != 0) {
        FUN_005d7c80(1);
      }
    }
    else {
      FUN_005d7cc0(1);
    }
    if ((*(byte *)(in_ECX + 0x248) & 0x10) != 0) {
      FUN_005d66f0();
      iVar8 = FUN_005d6790();
      *(uint *)(in_ECX + 0x244) = 0x65 - (uint)(iVar8 != 0);
      ExceptionList = local_10;
      return 0;
    }
    break;
  case 100:
  case 0x65:
    ExceptionList = &local_10;
    iVar8 = FUN_00547d00();
    ppvVar3 = ExceptionList;
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  case 0x66:
    ExceptionList = ppvVar3;
    if (*(int *)(in_ECX + 0x244) == 0x65) {
LAB_0071145f:
      iVar8 = FUN_0070d510();
      piVar1 = (int *)(in_ECX + 0x1e60);
      *piVar1 = *piVar1 - iVar8;
      puVar6 = *(undefined **)(in_ECX + 0x1e60);
      if (*piVar1 < 0) {
        puVar6 = (undefined *)0x0;
      }
      else if (9999999 < (int)puVar6) {
        puVar6 = &DAT_0098967f;
      }
      uVar9 = 0;
      local_18 = (short *)(in_ECX + 0x594);
      *(undefined **)(in_ECX + 0x1e60) = puVar6;
      local_14 = 0;
      do {
        sVar2 = *local_18;
        if (0 < sVar2) {
          puVar7 = (undefined4 *)FUN_0070d4d0(local_14);
          switch(*puVar7) {
          case 0:
            *(undefined4 *)(in_ECX + 0x12e0 + puVar7[1] * 8) = 1;
            break;
          case 1:
            FUN_006b9ca0((int)sVar2);
            break;
          case 2:
            *(undefined4 *)(in_ECX + 0x1884 + puVar7[1] * 4) = 1;
            uVar4 = FUN_00504490(puVar7[1]);
            iVar8 = FUN_007dafd0(0,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 1;
            }
            iVar8 = FUN_007dafd0(1,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 2;
            }
            iVar8 = FUN_007dafd0(2,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 4;
            }
            iVar8 = FUN_007dafd0(3,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 8;
            }
            iVar8 = FUN_007dafd0(4,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 0x10;
            }
            iVar8 = FUN_007dafd0(5,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 0x20;
            }
            iVar8 = FUN_007dafd0(6,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 0x40;
            }
            iVar8 = FUN_007dafd0(7,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 0x80;
            }
            iVar8 = FUN_007dafd0(8,uVar4);
            if (iVar8 != 0) {
              uVar9 = uVar9 | 0x100;
            }
            break;
          case 3:
            *(undefined4 *)(in_ECX + 0x1ad0 + puVar7[1] * 4) = 1;
            break;
          case 4:
            *(undefined4 *)(in_ECX + 0x1d1c + puVar7[1] * 4) = 1;
            break;
          case 5:
            *(undefined4 *)(in_ECX + 0x1dbc + puVar7[1] * 4) = 1;
          }
        }
        local_18 = local_18 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < 0x234);
      FUN_00724710(in_ECX + 0xa08);
      FUN_007229a0(in_ECX + 0x12e0);
      FUN_00726c50(in_ECX + 0x1878);
      FUN_00722c80(in_ECX + 0x1884);
      FUN_00723fd0(in_ECX + 0x1ad0);
      FUN_00724d70(in_ECX + 0x1d1c);
      FUN_00724040(in_ECX + 0x1dbc);
      FUN_00724860(*(undefined4 *)(in_ECX + 0x1e60));
      if (uVar9 != 0) {
        if (((uVar9 & 1) != 0) && (iVar8 = FUN_007da970(0), iVar8 != 0)) {
          FUN_007db210(10,1);
        }
        if (((uVar9 & 2) != 0) && (iVar8 = FUN_007da970(1), iVar8 != 0)) {
          FUN_007db210(0xb,1);
        }
        if (((uVar9 & 4) != 0) && (iVar8 = FUN_007da970(2), iVar8 != 0)) {
          FUN_007db210(0xc,1);
        }
        if (((uVar9 & 8) != 0) && (iVar8 = FUN_007da970(3), iVar8 != 0)) {
          FUN_007db210(0xd,1);
        }
        if (((uVar9 & 0x10) != 0) && (iVar8 = FUN_007da970(4), iVar8 != 0)) {
          FUN_007db210(0xe,1);
        }
        if (((uVar9 & 0x20) != 0) && (iVar8 = FUN_007da970(5), iVar8 != 0)) {
          FUN_007db210(0xf,1);
        }
        if (((uVar9 & 0x40) != 0) && (iVar8 = FUN_007da970(6), iVar8 != 0)) {
          FUN_007db210(0x10,1);
        }
        if (((char)uVar9 < '\0') && (iVar8 = FUN_007da970(7), iVar8 != 0)) {
          FUN_007db210(0x11,1);
        }
        if (((uVar9 & 0x100) != 0) && (iVar8 = FUN_007da970(8), iVar8 != 0)) {
          FUN_007db210(0x12,1);
        }
      }
      iVar8 = FUN_00724520();
      if (iVar8 != 0) {
        FUN_007db210(0x1f,1);
      }
      iVar8 = FUN_007245a0();
      if (iVar8 != 0) {
        FUN_007db210(0x20,1);
      }
      iVar8 = FUN_00722a70(0);
      if (0x31 < iVar8) {
        FUN_007db210(0x22,1);
      }
      iVar8 = FUN_00722a70(0);
      if (99 < iVar8) {
        FUN_007db210(0x23,1);
      }
    }
    else {
      if (*(int *)(in_ECX + 0xa00) == 0) goto LAB_0071185b;
      if (*(int *)(in_ECX + 0x244) == 0x65) goto LAB_0071145f;
    }
    memset((void *)(in_ECX + 0x594),0,0x468);
    if (*(int *)(in_ECX + 0x244) == 0x65) {
      FUN_0070e7a0(0,*(undefined4 *)(in_ECX + 0x53c));
      FUN_0070fd30(*(undefined4 *)(in_ECX + 0x250 + *(int *)(in_ECX + 0x538) * 4),0,
                   *(undefined4 *)(in_ECX + 0x53c));
    }
    FUN_0070ffc0(1,0,*(undefined4 *)(in_ECX + 0x53c));
    FUN_0070d440(*(undefined4 *)(in_ECX + 0x1e60),0);
    *(undefined4 *)(in_ECX + 0xa00) = 0;
LAB_0071185b:
    FUN_0070d3e0();
    *(undefined4 *)(in_ECX + 0x244) = 200;
    ExceptionList = local_10;
    return 0;
  case 200:
    ExceptionList = &local_10;
    iVar8 = FUN_00547d20();
    if (iVar8 != 0) {
      FUN_0070e400(*(undefined4 *)(in_ECX + 0x240),0);
      FUN_0070d0c0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

