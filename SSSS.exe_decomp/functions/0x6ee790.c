// rea decompile_all
// name: FUN_006ee790
// address: 0x6ee790
// body: available
// range: 0x6ee790-0x6ef208 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ee790(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24 [3];
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f164ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  fVar5 = (float10)FUN_00503f80();
  local_24[1] = (undefined1 *)FUN_005bc7f0();
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    FUN_00605520();
    fVar6 = (float10)FUN_006dc5b0();
    local_18 = (float)fVar6;
    fVar6 = (float10)FUN_006dc590();
    if ((float10)local_18 < fVar6) {
      fVar6 = (float10)FUN_006dc590();
      FUN_006dc5a0((float)fVar6);
    }
    FUN_00518cc0(0);
    FUN_00518cc0(1);
    local_24[1] = (undefined1 *)FUN_0053b000();
    local_18 = (float)FUN_0053b000();
    uVar7 = FUN_00514050();
    FUN_006dd2b0(uVar7);
    local_8 = 0;
    uVar7 = FUN_00514050();
    FUN_006dd2b0(uVar7);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_24[2] = (undefined1 *)FUN_005141c0();
    local_14 = FUN_006dada0();
    FUN_006dc5d0();
    iVar3 = FUN_00e6bbf0();
    iVar3 = 99 - iVar3;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    local_2c = 0;
    local_28 = 0;
    switch(local_14) {
    case 1:
      local_2c = FUN_00536130();
      break;
    case 2:
      local_28 = FUN_00536130();
      break;
    case 4:
    case 5:
    case 6:
      iVar3 = 0;
    }
    cVar1 = FUN_006dc200();
    if (cVar1 != '\0') {
      FUN_00527000(local_2c);
      uVar7 = FUN_00e6bbf0();
      FUN_006dcb70(iVar3,uVar7,local_2c);
    }
    cVar1 = FUN_006dc200();
    if (cVar1 != '\0') {
      FUN_00527000(local_28);
      uVar7 = FUN_00e6bbf0();
      FUN_006dcb90(iVar3,uVar7,local_28);
    }
    local_18 = 0.0;
    local_14 = 0;
    do {
      uVar2 = FUN_00526eb0();
      cVar1 = FUN_006dc200();
      if (cVar1 == '\0') {
        *(uint *)((int)local_24 + local_14) = uVar2;
      }
      else {
        uVar2 = uVar2 + 1;
        FUN_006dc220(uVar2);
        *(uint *)((int)local_24 + local_14) = uVar2;
      }
      if (*(uint *)((int)local_24[2] + 0x40) <= uVar2) {
        local_18 = 1.4013e-45;
      }
      local_14 = local_14 + 4;
    } while (local_14 < 8);
    if (local_18 != 0.0) {
      if (local_24[0] == local_24[1]) {
        uVar2 = 3;
      }
      else {
        uVar2 = (local_24[0] < local_24[1]) + 1;
      }
      iVar3 = FUN_00601ad0();
      if (iVar3 == 1) {
        if ((1 < uVar2) && (uVar2 < 4)) {
          *(undefined4 *)(in_ECX + 0x33b0) = 1;
        }
      }
      else if ((iVar3 == 2) && (uVar2 == 3)) {
        uVar2 = 1;
      }
      if ((uVar2 == 1) || (uVar2 == 2)) {
        FUN_006dc210(1);
      }
      *(uint *)(in_ECX + 0x22c) = uVar2;
    }
    fVar6 = (float10)FUN_006dc5d0();
    FUN_006dc840(0x23,0,(float)fVar6);
    fVar6 = (float10)FUN_006dc5d0();
    FUN_006dc840(0x23,1,(float)fVar6);
    fVar6 = (float10)FUN_00527000();
    FUN_006dc840(0x24,0,(float)fVar6);
    fVar6 = (float10)FUN_00527000();
    FUN_006dc840(0x24,1,(float)fVar6);
    if (local_18 != 0.0) {
      FUN_006dc5e0(*(undefined4 *)(in_ECX + 0x22c));
      iVar3 = FUN_00601ad0();
      if (iVar3 == 3) {
        fVar6 = (float10)FUN_005243a0();
        FUN_006dc720((float)fVar6);
      }
      FUN_00607c90();
      iVar3 = FUN_00601c90();
      if (iVar3 == 0) {
        iVar3 = FUN_00601ad0();
        if ((iVar3 != 1) || (*(int *)(in_ECX + 0x22c) != 2)) {
          iVar3 = FUN_00601ad0();
          if (iVar3 == 7) {
            FUN_006dc820();
          }
          FUN_006dc810(0);
          fVar6 = (float10)FUN_006dc5d0();
          if (fVar6 < (float10)30.0) {
            FUN_005f0d80(1);
          }
          fVar6 = (float10)FUN_006dc5d0();
          if (fVar6 < (float10)45.0) {
            FUN_005f0d80(2);
          }
          fVar6 = (float10)FUN_006dc5d0();
          if (fVar6 < (float10)60.0) {
            FUN_005f0d80(3);
          }
          fVar6 = (float10)FUN_006dc5d0();
          if (fVar6 < (float10)75.0) {
            FUN_005f0d80(4);
          }
        }
      }
      else if (*(char *)(in_ECX + 0x3448) < '\x02') {
        if (*(int *)(in_ECX + 0x22c) == 1) {
          FUN_006dc830(0);
        }
        else if (*(int *)(in_ECX + 0x22c) == 2) {
          FUN_006dc830(1);
        }
      }
      FUN_006e1110();
      FUN_00607c90();
      iVar3 = FUN_00601c90();
      if (iVar3 != 0) {
        FUN_0051e850();
        FUN_0051d690();
      }
    }
    iVar3 = FUN_006dca90();
    if (iVar3 == 0xe) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
    FUN_006dadb0(uVar7);
    local_8 = local_8 & 0xffffff00;
    FUN_00526fe0();
    local_8 = 0xffffffff;
    FUN_00526fe0();
    break;
  case 1:
    uVar7 = FUN_006dada0();
    switch(uVar7) {
    case 1:
      iVar3 = FUN_0051d650(0x1d);
      if ((iVar3 == 0) && (iVar3 = FUN_0051d650(0x2d), iVar3 == 0)) {
        FUN_00518cc0(0);
        FUN_0053b000();
        uVar7 = FUN_00514050();
        FUN_006dd2b0(uVar7);
        local_8 = 2;
        iVar3 = FUN_00536130();
        if (iVar3 == 0) {
          uVar7 = 6;
        }
        else {
          iVar3 = FUN_006dc110();
          if ((*(uint *)(iVar3 + 8) & 0x20) == 0) {
            if ((*(uint *)(iVar3 + 8) & 0x40) == 0) {
              FUN_006dcaa0(1);
              uVar7 = 0xb;
            }
            else {
              FUN_006dcaa0(2);
              uVar7 = 0xb;
            }
          }
          else {
            FUN_006dcaa0(0);
            uVar7 = 0xb;
          }
        }
        FUN_005681b0(uVar7,0);
        local_8 = 0xffffffff;
        FUN_00526fe0();
        FUN_006dadb0(2);
        goto switchD_006ee7d9_default;
      }
      break;
    case 2:
      iVar3 = FUN_0051d650(0x1d);
      if ((iVar3 == 0) && (iVar3 = FUN_0051d650(0x2d), iVar3 == 0)) {
        FUN_00518cc0(1);
        FUN_0053b000();
        uVar7 = FUN_00514050();
        FUN_006dd2b0(uVar7);
        local_8 = 3;
        iVar3 = FUN_00536130();
        if (iVar3 == 0) {
          uVar7 = 6;
        }
        else {
          iVar3 = FUN_006dc110();
          if ((*(uint *)(iVar3 + 8) & 0x20) == 0) {
            if ((*(uint *)(iVar3 + 8) & 0x40) == 0) {
              FUN_006dcaa0(1);
              uVar7 = 0xb;
            }
            else {
              FUN_006dcaa0(2);
              uVar7 = 0xb;
            }
          }
          else {
            FUN_006dcaa0(0);
            uVar7 = 0xb;
          }
        }
        FUN_005681b0(uVar7,0);
        local_8 = 0xffffffff;
        FUN_00526fe0();
        FUN_006dadb0(2);
        goto switchD_006ee7d9_default;
      }
      break;
    case 3:
      uVar7 = 7;
      goto LAB_006eed9d;
    case 4:
    case 5:
    case 6:
      uVar7 = 8;
LAB_006eed9d:
      FUN_005681b0(uVar7,0);
    }
    FUN_006dadb0(2);
    break;
  case 2:
    uVar7 = FUN_006dada0();
    switch(uVar7) {
    case 1:
    case 2:
      iVar3 = FUN_0051d650(0x1d);
      if (iVar3 != 0) {
        FUN_006dadb0(3);
        break;
      }
    case 4:
    case 5:
      iVar3 = FUN_00566560();
      if (iVar3 != 0) {
        FUN_006dadb0(3);
      }
      break;
    case 3:
      iVar3 = FUN_0051d650(0x1d);
      if (iVar3 == 0) {
        iVar3 = FUN_00566560();
        if (iVar3 == 0) break;
        FUN_00554150(0);
        FUN_00554150(1);
      }
      FUN_006dadb0(3);
      break;
    case 6:
      iVar3 = FUN_00566560();
      if (iVar3 != 0) {
        FUN_005681b0(9,0);
        FUN_006dadb0(3);
      }
    }
    break;
  case 3:
    uVar7 = FUN_006dada0();
    switch(uVar7) {
    case 1:
    case 4:
      FUN_00518cc0(0);
      local_24[2] = (undefined1 *)FUN_005f5fd0();
      local_24[1] = &LAB_01000025;
      FUN_006df510(local_24 + 1,local_24 + 2);
      FUN_00554150(0);
      FUN_006dadb0(4);
      break;
    case 2:
    case 5:
      FUN_00518cc0(1);
      local_24[2] = (undefined1 *)FUN_005f5fd0();
      local_24[1] = &LAB_01000025;
      FUN_006df510(local_24 + 1,local_24 + 2);
      goto LAB_006eef09;
    case 3:
      iVar3 = FUN_00559240();
      if (iVar3 != 0) {
        FUN_006dadb0(5);
      }
      break;
    case 6:
      iVar3 = FUN_00566560();
      if (iVar3 == 0) break;
      FUN_00518cc0(0);
      FUN_00518cc0(1);
      FUN_00554150(0);
LAB_006eef09:
      FUN_00554150(1);
      FUN_006dadb0(4);
    }
    break;
  case 4:
    iVar3 = FUN_00559240();
    if (iVar3 != 0) {
      FUN_006ece40();
      FUN_006dadb0(5);
      if (*(int *)(in_ECX + 0x22c) != 0) {
        FUN_00607c90();
        iVar3 = FUN_00601c90();
        if (iVar3 != 0) {
          *(undefined4 *)(in_ECX + 0x344c) = 1;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(in_ECX + 0x33b8) != 0) {
      iVar3 = FUN_007e1010();
      if (iVar3 == 0) break;
      iVar3 = FUN_00602aa0();
      if (iVar3 != 0) {
        FUN_00791430();
      }
      *(undefined4 *)(in_ECX + 0x33b8) = 0;
    }
    FUN_006dadb0(6);
    break;
  case 6:
    FUN_00607c90();
    iVar3 = FUN_00601c90();
    if (iVar3 != 0) {
      iVar3 = FUN_00601ad0();
      if ((iVar3 - 0xbU < 2) && (*(int *)(in_ECX + 0x22c) - 1U < 3)) {
        FUN_00677f30();
        FUN_00677110();
        FUN_00663260();
        FUN_00662440();
      }
      if ((*(int *)(in_ECX + 0x344c) != 0) && (*(int *)(in_ECX + 0x3450) == 0)) break;
    }
    FUN_0051d630(0x29,1);
    FUN_0051d630(0x2b,1);
    if (*(float *)(in_ECX + 0x20c) < 5.0) {
      iVar3 = 0;
      *(float *)(in_ECX + 0x20c) = *(float *)(in_ECX + 0x20c) + (float)fVar5;
      do {
        FUN_00518cc0(iVar3);
        iVar4 = FUN_0053b000();
        if ((iVar4 != 0) && (iVar4 = FUN_00784da0(), iVar4 != 0)) {
          ExceptionList = local_10;
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 2);
    }
    iVar3 = 0;
    do {
      FUN_00518cc0(iVar3);
      iVar4 = FUN_0053b000();
      if (iVar4 != 0) {
        FUN_00780190();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    FUN_00607c90();
    uVar8 = 0;
    uVar7 = 0;
    FUN_00528170(0,0);
    FUN_0079e960(uVar7,uVar8);
    iVar3 = FUN_00528170();
    if (iVar3 != 0) {
      local_24[2] = (undefined1 *)FUN_005353d0();
      uVar7 = FUN_00535460();
      FUN_00536a50(uVar7);
      puVar9 = local_24[2];
      FUN_005353c0(local_24[2]);
      FUN_006538a0(puVar9);
    }
    FUN_0055b8d0(1);
    FUN_00559300(0);
    FUN_005593d0(0);
    uVar8 = 0;
    uVar7 = 0;
    FUN_00528170(0,0);
    FUN_0079e960(uVar7,uVar8);
    *(undefined4 *)(in_ECX + 0x204) = 5;
    if (*(int *)(in_ECX + 0x22c) - 1U < 3) {
      FUN_00698af0(1,7,0x3e4ccccd,0x3f333333,0);
      iVar3 = FUN_00601c90();
      if ((iVar3 != 0) && (*(int *)(in_ECX + 0x337c) != 0)) {
        FUN_0054e000();
      }
      *(undefined4 *)(in_ECX + 0x204) = 6;
      FUN_006dccd0(6);
    }
    FUN_006dcd10();
  }
switchD_006ee7d9_default:
  FUN_006dddc0((float)fVar5);
  ExceptionList = local_10;
  return;
}

