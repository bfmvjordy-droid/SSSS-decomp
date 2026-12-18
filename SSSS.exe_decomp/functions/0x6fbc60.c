// rea decompile_all
// name: FUN_006fbc60
// address: 0x6fbc60
// body: available
// range: 0x6fbc60-0x6fc95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fbc60(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_0066a480(0);
    *(undefined4 *)(in_ECX + 0x234) = 0;
    FUN_006fa430();
    FUN_006fa440();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined1 *)(in_ECX + 0x2b4) = 0;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0066abe0();
  uVar8 = *(undefined4 *)(in_ECX + 500);
  uVar12 = 0;
  uVar11 = 2;
  uVar2 = FUN_0066a470(2,uVar8,0);
  FUN_006fa330(4,uVar2,uVar11,uVar8,uVar12);
  iVar3 = FUN_006f9d50();
  if ((iVar3 == 8) && (iVar3 = FUN_0066a470(), iVar3 != 8)) {
    if (*(int *)(in_ECX + 0x2a4) == 0) {
      FUN_00568f90(1);
      if (*(char *)(in_ECX + 0x2b4) == '\0') {
        FUN_0056a8c0(0x200f,0,0);
        FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(1,DAT_01af52ac,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
      }
      else {
        FUN_0056a8c0(0x200e,0,0);
        FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
      }
      uVar11 = 0x2000;
      uVar2 = DAT_01af515c;
    }
    else {
      if (*(int *)(in_ECX + 0x2a4) != 1) goto LAB_006fbe69;
      FUN_00568f90(1);
      FUN_0056a8c0(0x32,0,0);
      FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
      uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
      uVar11 = 0x20;
      uVar2 = DAT_01af5174;
    }
    FUN_0056aeb0(uVar11,uVar2,uVar8,0);
  }
LAB_006fbe69:
  iVar3 = FUN_0066a470();
  switch(iVar3) {
  case 1:
    iVar4 = FUN_006f9d50();
    if ((iVar4 != 4) && (iVar4 = FUN_006f9d50(), iVar3 != iVar4)) {
      FUN_005ac690();
    }
    switch(*(undefined4 *)(in_ECX + 0x220)) {
    case 0:
      iVar3 = FUN_006f9c10();
      if (iVar3 == 0) {
        uVar9 = FUN_006f9ff0(0);
        *(uint *)(in_ECX + 0x22c) = uVar9;
        if (uVar9 == 0x10) {
          iVar3 = FUN_006f9c30();
          if ((iVar3 == 0) && (iVar3 = FUN_005aa7d0(), iVar3 == 0)) {
            FUN_005aa420();
          }
        }
        else if (uVar9 == 0x20) {
          iVar3 = FUN_005aa7d0();
          if (iVar3 == 0) {
            FUN_007e1f90();
            FUN_007e3510(0,1,0,0,0,0,0);
            *(undefined4 *)(in_ECX + 0x230) = 1;
            FUN_005ed1c0(5);
          }
        }
        else if ((uVar9 & 1) == 0) {
          if ((uVar9 & 2) == 0) {
            if ((uVar9 & 4) == 0) {
              if ((uVar9 & 8) == 0) {
                if ((uVar9 & 0x400) == 0) {
                  if ((uVar9 & 0x800) == 0) {
                    if ((uVar9 & 0x40) == 0) {
                      if ((uVar9 & 0x100) == 0) {
                        if ((char)uVar9 < '\0') {
                          FUN_005ac920();
                        }
                        else if ((uVar9 & 0x200) != 0) {
                          FUN_005ac8b0();
                        }
                      }
                      else {
                        FUN_005aa6a0();
                      }
                    }
                    else {
                      FUN_005aa5c0();
                    }
                  }
                  else {
                    iVar3 = FUN_005aa7d0();
                    if ((iVar3 == 0) && (cVar1 = FUN_005ad390(), cVar1 != '\0')) {
                      uVar8 = FUN_005aa400();
                      FUN_0066a600(uVar8);
                      *(undefined4 *)(in_ECX + 0x224) = 0;
                    }
                  }
                }
                else {
                  iVar3 = FUN_005aa7d0();
                  if ((iVar3 == 0) && (cVar1 = FUN_005ad400(), cVar1 != '\0')) {
                    puVar6 = (undefined4 *)FUN_006f9c90(local_14);
                    FUN_0066a650(*puVar6,puVar6[1]);
                  }
                }
              }
              else {
                iVar3 = FUN_005aa7d0();
                if (iVar3 == 0) {
                  FUN_005addd0();
                }
              }
            }
            else {
              iVar3 = FUN_005aa7d0();
              if (iVar3 == 0) {
                FUN_005adee0();
              }
            }
          }
          else {
            iVar3 = FUN_005aa7d0();
            if (iVar3 == 0) {
              FUN_005adc50(1);
            }
          }
        }
        else {
          iVar3 = FUN_005aa7d0();
          if (iVar3 == 0) {
            FUN_005add10(1);
          }
        }
        if ((*(uint *)(in_ECX + 0x22c) & 0x3000) != 0) {
          return;
        }
        iVar3 = FUN_005aa7d0();
        if (iVar3 == 0) {
          FUN_005aa760();
          return;
        }
        return;
      }
      iVar3 = FUN_006f9c30();
      if (*(char *)(in_ECX + 0x2b4) == '\0') {
        if (iVar3 == 0) goto LAB_006fc0f6;
        *(undefined1 *)(in_ECX + 0x2b4) = 1;
        FUN_0056a8c0(0x200e,0,0);
        FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056a980(0xf0,0,0);
        FUN_0056aeb0(0x80,0x33,*(undefined4 *)(in_ECX + 0x1f0),1);
        FUN_0056aeb0(0x10,0x34,*(undefined4 *)(in_ECX + 0x1f0),1);
        uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
      }
      else {
        if (iVar3 == 1) goto LAB_006fc0f6;
        *(undefined1 *)(in_ECX + 0x2b4) = 0;
        FUN_0056a8c0(0x200f,0,0);
        FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(1,DAT_01af52ac,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056a980(0xf0,0,0);
        FUN_0056aeb0(0x80,0x33,*(undefined4 *)(in_ECX + 0x1f0),1);
        FUN_0056aeb0(0x10,0x34,*(undefined4 *)(in_ECX + 0x1f0),1);
        uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
      }
      FUN_0056aeb0(0x20,0x2f,uVar8,1);
LAB_006fc0f6:
      iVar3 = FUN_006f9c20();
      if (iVar3 == 0) {
        uVar8 = FUN_006f9c60();
        uVar2 = FUN_006f9c80(uVar8);
        uVar11 = FUN_006f9c70(uVar2);
        iVar3 = FUN_005aa470(uVar11);
        iVar3 = iVar3 + 1;
        uVar12 = FUN_006f9c50(iVar3);
        uVar10 = FUN_005aa710(uVar12);
        uVar5 = FUN_006f9c40(uVar10);
        FUN_0066a550(uVar5,uVar10,uVar12,iVar3,uVar11,uVar2,uVar8);
        *(undefined4 *)(in_ECX + 0x220) = 1;
        return;
      }
      uVar8 = FUN_006f9c60();
      uVar2 = FUN_006f9c80(uVar8);
      uVar11 = FUN_006f9c70(uVar2);
      uVar12 = FUN_006f9c50(uVar11);
      uVar10 = FUN_006f9c40(uVar12);
      FUN_0066a5b0(uVar10,uVar12,uVar11,uVar2,uVar8);
      *(undefined4 *)(in_ECX + 0x220) = 1;
      return;
    case 1:
      iVar3 = FUN_006f9c20();
      if (iVar3 == 0) {
        FUN_005adfd0();
        *(undefined4 *)(in_ECX + 0x220) = 0;
        return;
      }
      FUN_005ae030();
      *(undefined4 *)(in_ECX + 0x220) = 0;
      return;
    case 2:
      iVar3 = FUN_005ac870();
      if (iVar3 != 0) {
        iVar3 = FUN_006f9ff0(0);
        *(int *)(in_ECX + 0x22c) = iVar3;
        if ((iVar3 == 0x10) || (iVar3 = FUN_0065c6a0(), iVar3 == 1)) {
          FUN_005aa790();
          *(undefined4 *)(in_ECX + 0x220) = 3;
          return;
        }
      }
      break;
    case 3:
      iVar3 = FUN_005ac870();
      if (iVar3 != 0) {
        *(undefined4 *)(in_ECX + 0x220) = 0;
        return;
      }
    }
    break;
  case 3:
    switch(*(undefined4 *)(in_ECX + 0x224)) {
    case 0:
      FUN_0056a8c0(2,0,0);
      FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(0x400000,DAT_01af5174,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056a980(0xc0,0,0);
      FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1f0),1);
      *(undefined4 *)(in_ECX + 0x2a4) = 1;
      FUN_006f9c90(&local_c);
      piVar7 = (int *)SteamFriends();
      uVar8 = (**(code **)(*piVar7 + 0x1c))(local_c,local_8);
      uVar10 = 0x40a00000;
      uVar12 = 0;
      uVar11 = 0;
      uVar2 = FUN_005aa400(0,0,0x40a00000);
      FUN_005a55c0(uVar8,uVar2,uVar11,uVar12,uVar10);
      (**(code **)(**(int **)(in_ECX + 0x1ec) + 0x20))(1);
      FUN_005ac6c0(0x42c80000,0x42d20000);
      *(undefined4 *)(in_ECX + 0x224) = 1;
      return;
    case 1:
      iVar3 = FUN_005a2420();
      if (iVar3 != 0) {
        *(undefined4 *)(in_ECX + 0x224) = 2;
        return;
      }
      break;
    case 2:
      uVar9 = FUN_006f9ff0(0);
      *(uint *)(in_ECX + 0x22c) = uVar9;
      if (uVar9 == 0x20) {
        FUN_005a50b0(0x42c80000,0x42d20000);
        *(undefined4 *)(in_ECX + 0x224) = 3;
        FUN_007e1f90();
        FUN_007e3510(0,1,0,0,0,0,0);
        return;
      }
      if ((char)uVar9 < '\0') {
        FUN_005a4e40();
        return;
      }
      if ((uVar9 & 0x200) != 0) {
        FUN_005a4de0();
        return;
      }
      break;
    case 3:
      iVar3 = FUN_005a2420();
      if (iVar3 != 0) {
        if (*(char *)(in_ECX + 0x2b4) == '\0') {
          FUN_0056a8c0(0x200f,0,0);
          FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(1,DAT_01af52ac,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
        }
        else {
          FUN_0056a8c0(0x200e,0,0);
          FUN_0056aeb0(8,DAT_01af52a4,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(4,DAT_01af52a8,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          uVar8 = *(undefined4 *)(in_ECX + 0x1f0);
        }
        FUN_0056aeb0(0x2000,DAT_01af515c,uVar8,0);
        FUN_0056a980(0xf0,0,0);
        FUN_0056aeb0(0x80,0x33,*(undefined4 *)(in_ECX + 0x1f0),1);
        FUN_0056aeb0(0x10,0x34,*(undefined4 *)(in_ECX + 0x1f0),1);
        FUN_0056aeb0(0x20,0x2f,*(undefined4 *)(in_ECX + 0x1f0),1);
        *(undefined4 *)(in_ECX + 0x2a4) = 0;
        FUN_0066a630();
        FUN_005ad2c0(0,0x40a00000);
        *(undefined4 *)(in_ECX + 0x220) = 0;
        return;
      }
    }
    break;
  case 6:
    if (*(int *)(in_ECX + 0x228) == 0) {
      iVar3 = FUN_006f9d50();
      if ((iVar3 == 3) && (*(int *)(in_ECX + 0x224) < 3)) {
        FUN_005a50b0(0x42c80000,0x42d20000);
        *(undefined4 *)(in_ECX + 0x228) = 1;
        return;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x228) != 1) {
        return;
      }
      iVar3 = FUN_005a2420();
      if (iVar3 == 0) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    FUN_005ed1c0(5);
    break;
  case 7:
    FUN_0066a530();
    FUN_00569220();
    return;
  case 9:
  case 10:
    *(undefined4 *)(in_ECX + 0x230) = 1;
    *(undefined4 *)(in_ECX + 0x234) = 1;
    FUN_005ed1c0(5);
    return;
  }
  return;
}

