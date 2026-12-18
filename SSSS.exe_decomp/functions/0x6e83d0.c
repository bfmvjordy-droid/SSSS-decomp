// rea decompile_all
// name: FUN_006e83d0
// address: 0x6e83d0
// body: available
// range: 0x6e83d0-0x6e8a5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e83d0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  int local_10;
  
  FUN_00607c90();
  if (1 < param_1) {
    return;
  }
  iVar1 = FUN_00518cc0(param_1);
  if (iVar1 == 0) {
    return;
  }
  cVar5 = '\x02';
  iVar1 = FUN_005b0680();
  if (iVar1 == 1) {
    bVar6 = param_1 == 0;
LAB_006e841c:
    cVar5 = !bVar6;
  }
  else if (iVar1 == 2) {
    bVar6 = param_1 == 1;
    goto LAB_006e841c;
  }
  iVar1 = FUN_00518cc0(param_1 == 0);
  FUN_00601c90();
  if ((cVar5 == '\x01') &&
     (((iVar2 = FUN_00601ad0(), iVar2 != 5 || (iVar2 = FUN_006dc6a0(), iVar2 != 1)) &&
      (iVar2 = FUN_006dcc00(0xd), iVar2 != 0)))) {
    FUN_00724290();
    FUN_007db210(0x28,1);
  }
  iVar2 = FUN_007254b0(1);
  if (((iVar2 != 0) && (iVar2 = FUN_005b0780(), iVar2 == 0)) &&
     ((iVar2 = FUN_00601ad0(), iVar2 != 5 || (iVar2 = FUN_006dc6a0(), iVar2 != 1)))) {
    FUN_007db210(6,1);
  }
  uVar8 = 1;
  uVar3 = FUN_006dcc00(6);
  FUN_007263c0(uVar3,uVar8);
  uVar4 = FUN_007254d0(3);
  if ((0x1d < uVar4) && (iVar2 = FUN_006dcc00(3), 0 < iVar2)) {
    FUN_007db210(0x26,1);
  }
  uVar4 = FUN_007254d0(6);
  if ((0x31 < uVar4) && (iVar2 = FUN_006dcc00(0xb), 0 < iVar2)) {
    FUN_007db210(0x25,1);
  }
  fVar7 = (float10)FUN_006dc5b0();
  local_10 = (int)(longlong)ROUND(fVar7);
  if (local_10 != 0) {
    fVar7 = (float10)FUN_006dc5b0(1);
    local_10 = (int)(longlong)ROUND(fVar7);
    FUN_00726a00(local_10);
  }
  uVar3 = FUN_00526e90();
  switch(uVar3) {
  case 0x12:
  case 0x3b:
  case 0x4a:
    if ((cVar5 == '\0') && (iVar1 != 0)) {
      iVar1 = FUN_00526e90();
      if ((iVar1 == 0x16) && (iVar1 = FUN_00526ea0(), iVar1 == 2)) {
        FUN_00726a20(0);
      }
      iVar1 = FUN_00526e90();
      if ((iVar1 == 0x1e) && (iVar1 = FUN_00526ea0(), iVar1 == 2)) {
        FUN_00726a20(1);
      }
      uVar4 = FUN_00725ac0(0);
      if ((2 < uVar4) && (uVar4 = FUN_00725ac0(1), 2 < uVar4)) {
        FUN_007db210(0x30,1);
        return;
      }
    }
    break;
  case 0x16:
    if (((((cVar5 == '\0') && (iVar1 != 0)) && (iVar1 = FUN_00526ea0(), iVar1 == 2)) &&
        (((((iVar1 = FUN_00526e90(), iVar1 == 0x12 && (iVar1 = FUN_00526ea0(), iVar1 == 0)) ||
           ((iVar1 = FUN_00526e90(), iVar1 == 0x12 && (iVar1 = FUN_00526ea0(), iVar1 == 3)))) ||
          ((iVar1 = FUN_00526e90(), iVar1 == 0x3b && (iVar1 = FUN_00526ea0(), iVar1 == 0)))) ||
         ((iVar1 = FUN_00526e90(), iVar1 == 0x4a && (iVar1 = FUN_00526ea0(), iVar1 == 0)))))) &&
       (iVar1 = FUN_006dcc00(0xe), 0 < iVar1)) {
      FUN_007242f0();
      FUN_007db210(0x2f,1);
      return;
    }
    break;
  case 0x26:
    if ((cVar5 == '\0') && (iVar1 != 0)) {
      uVar4 = 0;
      iVar1 = 0;
      while ((iVar2 = FUN_00526e90(), *(int *)((int)&DAT_011acfe8 + uVar4) != iVar2 ||
             (iVar2 = FUN_00526ea0(), *(int *)((int)&DAT_011acfec + uVar4) != iVar2))) {
        uVar4 = uVar4 + 0xc;
        iVar1 = iVar1 + 1;
        if (0x227 < uVar4) {
          return;
        }
      }
      FUN_00725a70(*(undefined4 *)(&DAT_011acff0 + iVar1 * 0xc));
      iVar1 = FUN_00725a90();
      if (iVar1 != 0) {
        FUN_007db210(0x2d,1);
        return;
      }
    }
    break;
  case 0x28:
    if (((cVar5 == '\0') && (iVar1 != 0)) && (iVar1 = FUN_00526e90(), iVar1 == 0)) {
      FUN_007259b0(1);
      uVar4 = FUN_007259c0();
      if (2 < uVar4) {
        FUN_007db210(0x2e,1);
        return;
      }
    }
    break;
  case 0x2c:
    if ((cVar5 == '\0') && (iVar1 != 0)) {
      iVar1 = FUN_00526e90();
      if (iVar1 == 0x11) {
        FUN_00726a80(0);
      }
      iVar1 = FUN_00526e90();
      if (iVar1 == 0x22) {
        FUN_00726a80(1);
      }
      iVar1 = FUN_00526e90();
      if (iVar1 == 0x48) {
        FUN_00726a80(2);
      }
      uVar4 = FUN_00725ad0(0);
      if (((2 < uVar4) && (uVar4 = FUN_00725ad0(1), 2 < uVar4)) &&
         (uVar4 = FUN_00725ad0(2), 2 < uVar4)) {
        FUN_007db210(0x31,1);
      }
    }
    break;
  case 0x41:
    if ((cVar5 == '\0') && (iVar1 != 0)) {
      uVar3 = FUN_00526e90();
      switch(uVar3) {
      case 0x20:
      case 0x28:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 7;
        break;
      case 0x21:
        iVar1 = FUN_00526ea0();
        if ((iVar1 != 0) && (iVar1 = FUN_00526ea0(), iVar1 != 1)) {
          return;
        }
        uVar3 = 0;
        break;
      case 0x22:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 1;
        break;
      case 0x23:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 2;
        break;
      case 0x24:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 3;
        break;
      case 0x25:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 4;
        break;
      case 0x26:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 5;
        break;
      case 0x27:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 6;
        break;
      default:
        goto LAB_006e8a57;
      case 0x40:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 0;
      }
      FUN_00725a20(uVar3);
      iVar1 = FUN_00725a40();
      if (iVar1 != 0) {
        FUN_007db210(0x2c,1);
        return;
      }
    }
    break;
  case 0x43:
    if ((cVar5 == '\0') && (iVar1 != 0)) {
      uVar3 = FUN_00526e90();
      switch(uVar3) {
      case 0x41:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 0;
        break;
      case 0x42:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 2;
        break;
      case 0x43:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 3;
        break;
      case 0x44:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 1;
        break;
      case 0x45:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 4;
        break;
      case 0x46:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 5;
        break;
      case 0x47:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 6;
        break;
      case 0x48:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 7;
        break;
      case 0x49:
        iVar1 = FUN_00526ea0();
        if (iVar1 != 0) {
          return;
        }
        uVar3 = 8;
        break;
      default:
        goto LAB_006e8a57;
      }
      FUN_007259d0(uVar3);
      iVar1 = FUN_007259f0();
      if (iVar1 != 0) {
        FUN_007db210(0x2b,1);
        return;
      }
    }
  }
LAB_006e8a57:
  return;
}

