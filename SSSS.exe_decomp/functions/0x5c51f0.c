// rea decompile_all
// name: FUN_005c51f0
// address: 0x5c51f0
// body: available
// range: 0x5c51f0-0x5c5e36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c51f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0d613;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar1 = FUN_005c35a0(0);
  *(undefined4 *)(in_ECX + 0x2f0) = uVar1;
  if ((((1 < *(int *)(in_ECX + 0x2ec)) && (iVar2 = *(int *)(in_ECX + 0x330), -1 < iVar2)) &&
      (iVar2 < 8)) &&
     (*(int *)(in_ECX + 0x334) = *(int *)(in_ECX + 0x334) + 1,
     *(int *)(&DAT_01180508 + iVar2 * 8) <= *(int *)(in_ECX + 0x334))) {
    iVar2 = FUN_007e1f90();
    if (iVar2 != 0) {
      FUN_007e3510(0,*(undefined4 *)(&DAT_0118050c + *(int *)(in_ECX + 0x330) * 8),0,0,0,0,0);
    }
    *(int *)(in_ECX + 0x330) = *(int *)(in_ECX + 0x330) + 1;
  }
  switch(*(undefined4 *)(in_ECX + 0x2ec)) {
  case 0:
    iVar2 = FUN_005bc930();
    if ((iVar2 != 0) && (iVar2 = FUN_0056fc60(), iVar2 != 0)) {
      iVar2 = FUN_00570fe0();
      if (iVar2 != 0) {
        local_24 = FUN_004046a0(0x118,0,0xffffffff,0);
        local_14 = 0;
        if (local_24 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_007de6a0();
        }
        uVar9 = 0xf;
        local_14 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x164) = uVar1;
        FUN_005701d0(0xf);
        uVar1 = FUN_00503c10(uVar9);
        FUN_007deff0(uVar1);
        uVar1 = FUN_007dedb0(*(undefined4 *)(*(int *)(in_ECX + 0x16c) + 0x18),0xffffffff);
        FUN_00595190(uVar1);
      }
      FUN_004134e0(0,0,0xc0400000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      if (*(int *)(in_ECX + 0x2d8) != 0) {
        FUN_0056b080(local_50,local_40);
      }
      *(undefined4 *)(in_ECX + 0x2ec) = 1;
    }
    break;
  case 1:
    if (*(int *)(in_ECX + 0x2fc) != 0) {
      FUN_005c4c00();
      *(undefined4 *)(in_ECX + 0x2ec) = 2;
    }
    break;
  case 2:
    iVar2 = FUN_005c4830();
    if (iVar2 != 0) {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x16c) + 0x1c);
      if (-1 < iVar2) {
        FUN_007e2c00(iVar2,0,0,0);
      }
      if (((*(int *)(in_ECX + 0x2e0) != 0) && (iVar2 = FUN_00546e30(), iVar2 != 0)) &&
         (*(int *)(in_ECX + 0x338) != 0)) {
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar9 = 0;
        uVar1 = FUN_007e0e30(*(undefined4 *)(*(int *)(in_ECX + 0x16c) + 0x1c));
        FUN_00770820(uVar1,uVar9,uVar6,uVar7,uVar8);
      }
      FUN_00595450();
      *(undefined4 *)(in_ECX + 0x2ec) = 3;
    }
    break;
  case 3:
    iVar2 = FUN_007e1010();
    if (iVar2 != 0) {
      FUN_005954b0();
      *(undefined4 *)(in_ECX + 0x2ec) = 4;
    }
    break;
  case 4:
    if ((*(int *)(in_ECX + 0x324) == 1) && (iVar2 = FUN_005c2e50(0), *(float *)(iVar2 + 4) != 8.0))
    {
      switch(*(undefined4 *)(in_ECX + 0x328)) {
      case 0:
        switch(*(undefined4 *)(in_ECX + 0x32c)) {
        case 0:
          FUN_00724630(0,0,3);
          uVar1 = 0x82;
          break;
        case 1:
          FUN_00724630(0,1,3);
          uVar1 = 0x83;
          break;
        case 2:
          FUN_00724630(0,2,3);
          uVar1 = 0x84;
          break;
        case 3:
          FUN_00724630(0,3,3);
          uVar1 = 0x85;
          break;
        case 4:
          FUN_00724630(0,4,3);
          uVar1 = 0x86;
          break;
        case 5:
          FUN_00724630(0,5,3);
          uVar1 = 0x87;
          break;
        case 6:
          FUN_00724630(0,6,3);
          uVar1 = 0x88;
          break;
        case 7:
          FUN_00724630(0,7,3);
          uVar1 = 0x89;
          break;
        case 8:
          FUN_00724630(0,8,3);
          uVar1 = 0x8a;
          break;
        default:
          goto switchD_005c54d9_default;
        }
        break;
      case 1:
        switch(*(undefined4 *)(in_ECX + 0x32c)) {
        case 0:
          FUN_00724630(1,0,3);
          uVar1 = 0x8b;
          break;
        case 1:
          FUN_00724630(1,1,3);
          uVar1 = 0x8c;
          break;
        case 2:
          FUN_00724630(1,2,3);
          uVar1 = 0x8d;
          break;
        case 3:
          FUN_00724630(1,3,3);
          uVar1 = 0x8e;
          break;
        case 4:
          FUN_00724630(1,4,3);
          uVar1 = 0x8f;
          break;
        case 5:
          FUN_00724630(1,5,3);
          uVar1 = 0x90;
          break;
        case 6:
          FUN_00724630(1,6,3);
          uVar1 = 0x91;
          break;
        case 7:
          FUN_00724630(1,7,3);
          uVar1 = 0x92;
          break;
        case 8:
          FUN_00724630(1,8,3);
          uVar1 = 0x93;
          break;
        default:
          goto switchD_005c54d9_default;
        }
        break;
      case 2:
        switch(*(undefined4 *)(in_ECX + 0x32c)) {
        case 0:
          FUN_00724630(2,0,3);
          uVar1 = 0x94;
          break;
        case 1:
          FUN_00724630(2,1,3);
          uVar1 = 0x95;
          break;
        case 2:
          FUN_00724630(2,2,3);
          uVar1 = 0x96;
          break;
        case 3:
          FUN_00724630(2,3,3);
          uVar1 = 0x97;
          break;
        case 4:
          FUN_00724630(2,4,3);
          uVar1 = 0x98;
          break;
        case 5:
          FUN_00724630(2,5,3);
          uVar1 = 0x99;
          break;
        case 6:
          FUN_00724630(2,6,3);
          uVar1 = 0x9a;
          break;
        case 7:
          FUN_00724630(2,7,3);
          uVar1 = 0x9b;
          break;
        case 8:
          FUN_00724630(2,8,3);
          uVar1 = 0x9c;
          break;
        case 9:
          FUN_00724630(2,9,3);
          uVar1 = 0x9d;
          break;
        default:
          goto switchD_005c54d9_default;
        }
        break;
      case 3:
        switch(*(undefined4 *)(in_ECX + 0x32c)) {
        case 0:
          FUN_00724630(3,0,3);
          uVar1 = 0x9e;
          break;
        case 1:
          FUN_00724630(3,1,3);
          uVar1 = 0x9f;
          break;
        case 2:
          FUN_00724630(3,2,3);
          uVar1 = 0xa0;
          break;
        case 3:
          FUN_00724630(3,3,3);
          uVar1 = 0xa1;
          break;
        case 4:
          FUN_00724630(3,4,3);
          uVar1 = 0xa2;
          break;
        case 5:
          FUN_00724630(3,5,3);
          uVar1 = 0xa3;
          break;
        case 6:
          FUN_00724630(3,6,3);
          uVar1 = 0xa4;
          break;
        case 7:
          FUN_00724630(3,7,3);
          uVar1 = 0xa5;
          break;
        case 8:
          FUN_00724630(3,8,3);
          uVar1 = 0xa6;
          break;
        case 9:
          FUN_00724630(3,9,3);
          uVar1 = 0xa7;
          break;
        default:
          goto switchD_005c54d9_default;
        }
        break;
      case 4:
        switch(*(undefined4 *)(in_ECX + 0x32c)) {
        case 0:
          FUN_00724630(4,0,3);
          uVar1 = 0xa8;
          break;
        case 1:
          FUN_00724630(4,1,3);
          uVar1 = 0xa9;
          break;
        case 2:
          FUN_00724630(4,2,3);
          uVar1 = 0xaa;
          break;
        case 3:
          FUN_00724630(4,3,3);
          uVar1 = 0xab;
          break;
        case 4:
          FUN_00724630(4,4,3);
          uVar1 = 0xac;
          break;
        case 5:
          FUN_00724630(4,5,3);
          uVar1 = 0xad;
          break;
        case 6:
          FUN_00724630(4,6,3);
          uVar1 = 0xae;
          break;
        case 7:
          FUN_00724630(4,7,3);
          uVar1 = 0xaf;
          break;
        case 8:
          FUN_00724630(4,8,3);
          uVar1 = 0xb0;
          break;
        case 9:
          FUN_00724630(4,9,3);
          uVar1 = 0xb1;
          break;
        default:
          goto switchD_005c54d9_default;
        }
        break;
      default:
        goto switchD_005c54d9_default;
      }
      uVar9 = 0;
      FUN_007296e0(uVar1,0);
      FUN_007289a0(uVar1,uVar9);
    }
switchD_005c54d9_default:
    iVar2 = FUN_005c2e50(0);
    if (*(float *)(iVar2 + 4) != 8.0) {
      uVar4 = 0;
      do {
        iVar2 = FUN_005c2e50(0);
        if (((*(int *)((int)&DAT_01ae6d80 + uVar4) == *(int *)(iVar2 + 0x10)) &&
            (iVar2 = FUN_005c2e50(0), *(int *)((int)&DAT_01ae6d84 + uVar4) == *(int *)(iVar2 + 0x14)
            )) && (iVar2 = *(int *)((int)&DAT_01ae6d94 + uVar4), iVar2 != -1)) {
          uVar1 = 0;
          FUN_007296e0(iVar2,0);
          FUN_007289a0(iVar2,uVar1);
        }
        uVar4 = uVar4 + 0x18;
      } while (uVar4 < 0xdc8);
    }
    switch(*(undefined4 *)(in_ECX + 0x328)) {
    case 0:
      iVar2 = 0;
      do {
        iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      if (iVar3 == 3) {
        FUN_00724610(*(undefined4 *)(in_ECX + 0x328),3);
        uVar1 = 0xb2;
LAB_005c5c03:
        uVar9 = 0;
        FUN_007296e0(uVar1,0);
        FUN_007289a0(uVar1,uVar9);
      }
      break;
    case 1:
      iVar2 = 0;
      do {
        iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      if (iVar3 == 3) {
        FUN_00724610(*(undefined4 *)(in_ECX + 0x328),3);
        uVar1 = 0xb3;
        goto LAB_005c5c03;
      }
      break;
    case 2:
      iVar2 = 0;
      do {
        iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 10);
      if (iVar3 == 3) {
        FUN_00724610(*(undefined4 *)(in_ECX + 0x328),3);
        uVar1 = 0xb4;
        goto LAB_005c5c03;
      }
      break;
    case 3:
      iVar2 = 0;
      do {
        iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 10);
      if (iVar3 == 3) {
        FUN_00724610(*(undefined4 *)(in_ECX + 0x328),3);
        uVar1 = 0xb5;
        goto LAB_005c5c03;
      }
      break;
    case 4:
      iVar2 = 0;
      do {
        iVar3 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 10);
      if (iVar3 == 3) {
        FUN_00724610(*(undefined4 *)(in_ECX + 0x328),3);
        uVar1 = 0xb6;
        goto LAB_005c5c03;
      }
    }
    bVar5 = false;
    local_24 = 0;
    do {
      switch(local_24) {
      case 0:
        iVar2 = 0;
        do {
          iVar3 = FUN_00724680(0,iVar2);
          bVar5 = iVar3 == 3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 9);
        break;
      case 1:
        iVar2 = 0;
        do {
          iVar3 = FUN_00724680(1,iVar2);
          bVar5 = iVar3 == 3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 9);
        break;
      case 2:
        iVar2 = 0;
        do {
          iVar3 = FUN_00724680(2,iVar2);
          bVar5 = iVar3 == 3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 10);
        break;
      case 3:
        iVar2 = 0;
        do {
          iVar3 = FUN_00724680(3,iVar2);
          bVar5 = iVar3 == 3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 10);
        break;
      case 4:
        iVar2 = 0;
        do {
          iVar3 = FUN_00724680(4,iVar2);
          bVar5 = iVar3 == 3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 10);
      }
      local_24 = local_24 + 1;
    } while (local_24 < 5);
    if (bVar5) {
      uVar9 = 0;
      uVar1 = 0xb7;
      FUN_007296e0(0xb7,0);
      FUN_007289a0(uVar1,uVar9);
    }
    FUN_007296e0();
    uVar4 = FUN_00727ba0();
    if (9 < uVar4) {
      uVar9 = 0;
      uVar1 = 0xb8;
      FUN_007296e0(0xb8,0);
      FUN_007289a0(uVar1,uVar9);
    }
    FUN_005c4e50();
    *(undefined4 *)(in_ECX + 0x2ec) = 5;
    break;
  case 5:
    if (*(int *)(in_ECX + 0x2f0) == 0x10) {
      uVar1 = 0;
      FUN_007296e0(0);
      FUN_00726e30(uVar1);
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,0x13,0,0,0,0,0);
      }
      *(undefined4 *)(in_ECX + 0x2ec) = 6;
    }
    break;
  case 6:
    FUN_007296e0();
    iVar2 = FUN_00726e50();
    if (iVar2 == 0) {
      uVar1 = 1;
      FUN_007da600(1);
      FUN_007da630(uVar1);
      *(undefined4 *)(in_ECX + 0x2ec) = 7;
    }
    break;
  case 7:
    *(undefined4 *)(in_ECX + 0x2f4) = 1;
    *(undefined4 *)(in_ECX + 0x2ec) = 8;
    break;
  case 8:
    if (*(int *)(in_ECX + 0x300) != 0) {
      *(undefined4 *)(in_ECX + 0x2ec) = 9;
    }
    break;
  case 9:
    *(undefined4 *)(in_ECX + 0x2f8) = 1;
    *(undefined4 *)(in_ECX + 0x2ec) = 0xffffffff;
    FUN_0056b040();
    FUN_005bc710();
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x2d8));
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x2dc));
    *(undefined4 *)(in_ECX + 0x2d8) = 0;
    *(undefined4 *)(in_ECX + 0x2dc) = 0;
  }
  FUN_00545fa0();
  ExceptionList = local_1c;
  return;
}

