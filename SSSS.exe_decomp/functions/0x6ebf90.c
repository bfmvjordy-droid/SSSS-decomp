// rea decompile_all
// name: FUN_006ebf90
// address: 0x6ebf90
// body: available
// range: 0x6ebf90-0x6ec1c9 inclusive
// range: 0x6ec1d0-0x6ec873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ebf90(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  undefined4 uVar8;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16456;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar2 = FUN_005141c0();
  local_18 = iVar2;
  local_30 = FUN_00518cc0(0);
  local_34 = FUN_00518cc0(1);
  local_20 = FUN_0053b000();
  local_14 = FUN_0053b000();
  fVar7 = (float10)FUN_00503f80();
  local_2c._4_4_ = (float)fVar7;
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    FUN_006e9c80();
    FUN_006dc560(0x42c60000);
    FUN_006dc580(0);
    FUN_006dc5c0(0);
    FUN_00605ee0(2,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    FUN_006dadb0(1);
    FUN_0051d630(0x20,1);
    FUN_0051d630(0x2b,0);
    break;
  case 1:
    FUN_0051d630(0x1c,0);
    FUN_0051d630(0x1d,0);
    uVar8 = 0;
    FUN_006bf410(0);
    FUN_006dc460(uVar8);
    iVar3 = FUN_00601ad0();
    if (((iVar3 == 2) || (iVar3 = FUN_00601ad0(), iVar3 == 1)) &&
       (local_1c = FUN_00602aa0(), local_1c != 0)) {
      iVar3 = FUN_005f4290();
      FUN_007915b0(iVar3 == 1);
    }
    *(undefined4 *)(in_ECX + 0x33b8) = 0;
    FUN_00602d30();
    *(undefined4 *)(in_ECX + 0x3444) = 0;
    local_24 = 3;
    local_1c = FUN_006dc2c0();
    iVar3 = FUN_005f4290();
    if (iVar3 == 1) {
      local_24 = 0;
    }
    else if (iVar3 == 2) {
      local_24 = 1;
    }
    else if (iVar3 == 3) {
      local_24 = 2;
    }
    FUN_0055bcc0(local_24,local_1c < 0,0);
    if (((*(int *)(in_ECX + 0x33a8) != 0) && (iVar3 = FUN_00601ad0(), iVar3 == 1)) &&
       (iVar3 = FUN_00592500(), 0 < iVar3)) {
      uVar6 = 0;
      iVar2 = FUN_00526eb0();
      if (iVar2 != 0) {
        do {
          FUN_00554150(0);
          uVar6 = uVar6 + 1;
          uVar4 = FUN_00526eb0();
        } while (uVar6 < uVar4);
      }
      uVar6 = 0;
      iVar2 = FUN_00526eb0();
      if (iVar2 != 0) {
        do {
          FUN_00554150(1);
          uVar6 = uVar6 + 1;
          uVar4 = FUN_00526eb0();
        } while (uVar6 < uVar4);
      }
      FUN_00514050();
      fVar7 = (float10)FUN_00524530();
      FUN_005246d0((float)fVar7);
      FUN_00524730(0x3f000000);
      iVar2 = local_18;
    }
    local_18 = FUN_00514050();
    FUN_006dd2b0(local_18);
    local_8 = 0;
    uVar8 = FUN_00514050();
    FUN_006dd2b0(uVar8);
    local_8 = CONCAT31(local_8._1_3_,1);
    iVar3 = FUN_00601ad0();
    if (iVar3 == 3) {
      iVar3 = FUN_005b06b0();
      if (iVar3 == 0) {
        fVar7 = (float10)FUN_005243e0();
        FUN_006dc720((float)fVar7);
      }
      else {
        fVar7 = (float10)FUN_006dc730();
        FUN_00524590((float)fVar7);
      }
    }
    FUN_0055a7f0(0,0);
    FUN_0055a7f0(1,0);
    FUN_00559280();
    uVar8 = FUN_005151e0();
    uVar5 = FUN_005151d0(uVar8);
    FUN_00559180(0,uVar5,uVar8);
    uVar8 = FUN_005151e0();
    uVar5 = FUN_005151d0(uVar8);
    FUN_00559180(1,uVar5,uVar8);
    uVar8 = FUN_005644d0(0);
    FUN_00554090(0,uVar8);
    uVar8 = FUN_005644d0(1);
    FUN_00554090(1,uVar8);
    FUN_005243e0();
    uVar8 = FUN_00e6bbf0();
    FUN_0055a770(0,uVar8);
    FUN_005243e0();
    uVar8 = FUN_00e6bbf0();
    FUN_0055a770(1,uVar8);
    FUN_005243a0();
    uVar8 = FUN_00e6bbf0();
    FUN_005243a0(uVar8);
    uVar5 = FUN_00e6bbf0();
    FUN_0055a7b0(0,uVar5,uVar8);
    FUN_005243a0();
    uVar8 = FUN_00e6bbf0();
    FUN_005243a0(uVar8);
    uVar5 = FUN_00e6bbf0();
    FUN_0055a7b0(1,uVar5,uVar8);
    FUN_00524530();
    uVar8 = FUN_00e6bbf0();
    FUN_005540d0(0,uVar8);
    FUN_00524530();
    uVar8 = FUN_00e6bbf0();
    FUN_005540d0(1,uVar8);
    FUN_00524520();
    uVar8 = FUN_00e6bbf0();
    FUN_005591c0(0,uVar8);
    FUN_00524520();
    uVar8 = FUN_00e6bbf0();
    FUN_005591c0(1,uVar8);
    FUN_00524560();
    uVar8 = FUN_00e6bbf0();
    FUN_00554110(0,uVar8);
    FUN_00524560();
    uVar8 = FUN_00e6bbf0();
    FUN_00554110(1,uVar8);
    FUN_00524550();
    uVar8 = FUN_00e6bbf0();
    FUN_0055a7f0(0,uVar8);
    FUN_00524550();
    uVar8 = FUN_00e6bbf0();
    FUN_0055a7f0(1,uVar8);
    if (-1 < local_1c) {
      FUN_00559160(local_1c);
      FUN_006dc560((float)local_1c);
    }
    FUN_006dc580(0);
    FUN_006dc5c0(0);
    FUN_0055c250();
    iVar3 = FUN_00601ad0();
    if (iVar3 != 6) {
      iVar2 = *(int *)(iVar2 + 0x40);
      if ((iVar2 == 1) && (*(int *)(in_ECX + 0x214) == 0)) {
        uVar8 = 0xd;
        goto LAB_006ec571;
      }
      if (((iVar2 == 2) && (*(int *)(in_ECX + 0x214) == 2)) ||
         ((iVar2 == 3 && (*(int *)(in_ECX + 0x214) == 4)))) {
switchD_006ec553_default:
        uVar8 = 4;
      }
      else {
        switch(*(undefined4 *)(in_ECX + 0x214)) {
        case 0:
          uVar8 = 0;
          break;
        case 1:
          uVar8 = 1;
          break;
        case 2:
          uVar8 = 2;
          break;
        case 3:
          uVar8 = 3;
          break;
        default:
          goto switchD_006ec553_default;
        }
      }
LAB_006ec571:
      FUN_005681b0(uVar8,*(byte *)(in_ECX + 0x3448) < 0x80);
      FUN_0051d630(0x28,1);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_00526fe0();
    local_8 = 0xffffffff;
    FUN_00526fe0();
    iVar2 = 0;
    do {
      FUN_00518cc0(iVar2);
      local_18 = FUN_0053b000();
      FUN_0078d470();
      FUN_0078e870(0,0x3f800000,0x3f800000,0xbf800000,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    FUN_00745290();
    FUN_00745060();
    FUN_0051d630(0x20,1);
    iVar2 = FUN_00601ad0();
    if (iVar2 == 6) {
      uVar8 = 5;
    }
    else {
      uVar8 = 2;
    }
    FUN_006dadb0(uVar8);
    FUN_0045f130(0);
    *(int *)(in_ECX + 0x3490) = local_18;
    *(undefined4 *)(in_ECX + 0x346c) = 0;
    break;
  case 2:
    sVar1 = FUN_0045f040();
    if (0x2d < sVar1) {
      uVar8 = 3;
      goto LAB_006ec696;
    }
    goto LAB_006ec69d;
  case 3:
    FUN_006e8c50(1);
    iVar2 = FUN_00601ad0();
    if (iVar2 == 6) {
      FUN_006dadb0(5);
    }
    FUN_005681b0(5,*(byte *)(in_ECX + 0x3448) < 0x80);
    uVar8 = 4;
LAB_006ec696:
    FUN_006dadb0(uVar8);
LAB_006ec69d:
    FUN_0051d630(0x20,1);
    break;
  case 4:
    sVar1 = FUN_0045f040();
    if (0x45 < sVar1) {
      FUN_006dadb0(5);
    }
    FUN_0051d630(0x20,1);
    FUN_0051d630(0x16,1);
    break;
  case 5:
    iVar2 = FUN_00601ad0();
    if (iVar2 == 6) {
      FUN_0051d630(0x16,1);
    }
    FUN_00503f60();
    FUN_0051d630(0x17,1);
    iVar2 = 0;
    FUN_0051d630(0x29,0);
    FUN_006dc8a0();
    if (*(int *)(in_ECX + 0x33a8) == 0) {
      FUN_006dca00(*(undefined4 *)(in_ECX + 0x214));
    }
    else {
      FUN_006dca60(0);
    }
    *(undefined4 *)(in_ECX + 0x33a8) = 0;
    *(undefined4 *)(in_ECX + 0x33b0) = 0;
    do {
      FUN_00518cc0(iVar2);
      FUN_0053b000();
      FUN_00780170();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    FUN_0077c050();
    FUN_0077c050();
    FUN_0077c030(0);
    FUN_0077c030(0);
    FUN_006dccd0(2);
    FUN_006aa0b0(1);
    FUN_0051d630(0x20,1);
    iVar2 = FUN_00601ad0();
    if (iVar2 == 4) {
      FUN_00726020(1);
    }
    uVar8 = 0x1e;
    FUN_00514050(0x1e);
    FUN_005270b0(uVar8);
    uVar8 = 0x1e;
    FUN_00514050(0x1e);
    FUN_005270b0(uVar8);
    iVar2 = FUN_00526ec0();
    if (iVar2 == 3) {
      FUN_005280e0();
      local_3c = 0;
      local_38 = 0;
      FUN_006dc050(0x1018,local_40);
      FUN_006dc050(0x1018,local_40);
    }
  }
  *(int *)(in_ECX + 0x346c) = *(int *)(in_ECX + 0x346c) + 1;
  local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
  local_2c = (longlong)ROUND(local_2c._4_4_ * 65536.0);
  FUN_0045f130((int)local_2c * 0x1e);
  FUN_0045eef0((int)&local_2c + 4);
  ExceptionList = local_10;
  return;
}

