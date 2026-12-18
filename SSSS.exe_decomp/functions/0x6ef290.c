// rea decompile_all
// name: FUN_006ef290
// address: 0x6ef290
// body: available
// range: 0x6ef290-0x6efe49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ef290(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  float10 fVar5;
  undefined1 *local_84;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [28];
  undefined1 *local_34;
  int *local_30;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_50 + 0x4c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f164f9;
  local_1c = ExceptionList;
  local_84 = (undefined1 *)0x6ef2c8;
  ExceptionList = &local_1c;
  FUN_00607c90();
  local_84 = (undefined1 *)0x10;
  FUN_00506da0();
  local_2c = FUN_00506c10();
  iVar3 = in_ECX[0x82];
  if (1000 < iVar3) {
    if (iVar3 < 0xbb9) {
      if (iVar3 == 3000) {
        local_84 = (undefined1 *)0x6efb74;
        FUN_006ed800();
        local_84 = (undefined1 *)0x0;
        FUN_007296e0();
        FUN_00726e30();
        local_84 = (undefined1 *)0xbb9;
      }
      else {
        if (iVar3 == 0x3e9) {
          if (in_ECX[0xce3] == 0) goto switchD_006ef302_caseD_2;
          local_84 = (undefined1 *)0x6efb5e;
          iVar3 = FUN_0055d740();
          if (iVar3 == 0) goto switchD_006ef302_caseD_2;
          goto switchD_006ef9ba_caseD_4;
        }
        if (iVar3 != 2000) {
          if (iVar3 == 0x7d1) {
            if (in_ECX[0xd07] != 0) {
              local_84 = (undefined1 *)0x6efadd;
              cVar2 = FUN_00509f80();
              if (cVar2 == '\0') goto switchD_006ef302_caseD_2;
            }
            local_84 = (undefined1 *)0xfa0;
            FUN_006dadb0();
            in_ECX[0xd08] = 1;
          }
          goto switchD_006ef302_caseD_2;
        }
        if (in_ECX[0xd07] == 0) goto switchD_006ef302_caseD_2;
        local_84 = (undefined1 *)0x6efb13;
        FUN_005b3c90();
        if ((in_ECX[0xd09] == 0) && (in_ECX[0xd06] != 0)) {
          local_84 = (undefined1 *)0x42dc0000;
          FUN_00596d90(0x42c80000);
        }
        local_84 = (undefined1 *)0x7d1;
      }
    }
    else {
      if (iVar3 == 0xbb9) {
        local_84 = (undefined1 *)0x6efc07;
        FUN_007296e0();
        local_84 = (undefined1 *)0x6efc0e;
        iVar3 = FUN_00726e50();
        if (iVar3 != 0) goto switchD_006ef302_caseD_2;
        local_84 = (undefined1 *)0x6efc19;
        FUN_006ed990();
        local_84 = (undefined1 *)0x1;
        FUN_007da600();
        FUN_007da630();
        if (in_ECX[0xce3] != 0) {
          local_84 = (undefined1 *)0x0;
          FUN_0055dce0(0);
          local_84 = (undefined1 *)0x1;
          FUN_00568f90();
          local_84 = (undefined1 *)0x0;
          FUN_0056a8c0(0x2001,0);
          local_84 = (undefined1 *)0x0;
          uVar4 = FUN_00547b90();
          FUN_0056aeb0(1,5,uVar4);
          local_84 = (undefined1 *)0x0;
          uVar4 = FUN_00547b90();
          FUN_0056aeb0(0x2000,3,uVar4);
          local_84 = (undefined1 *)0xbba;
          goto LAB_006efbe3;
        }
      }
      else {
        if (iVar3 != 0xbba) {
          if (iVar3 == 4000) {
            local_84 = (undefined1 *)0x6efba3;
            FUN_00607c90();
            local_84 = (undefined1 *)0x6efbaa;
            iVar3 = FUN_00601c90();
            if ((iVar3 == 0) || (in_ECX[0xd15] != 0)) {
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
          }
          goto switchD_006ef302_caseD_2;
        }
        if (in_ECX[0xce3] == 0) goto switchD_006ef302_caseD_2;
        local_84 = (undefined1 *)0x6efbcf;
        iVar3 = FUN_0055d740();
        if (iVar3 == 0) goto switchD_006ef302_caseD_2;
        local_84 = (undefined1 *)0x6efbde;
        FUN_00569220();
      }
      local_84 = (undefined1 *)0xfa0;
    }
    goto LAB_006efbe3;
  }
  if (iVar3 != 1000) {
    switch(iVar3) {
    case 0:
      if (in_ECX[0x6b] < 2) {
        iVar3 = *in_ECX;
        local_34 = (undefined1 *)&local_84;
        FUN_0041c1e0(0xffffffff);
        (**(code **)(iVar3 + 0xb4))(0x41a00000);
        FUN_006dadb0(1);
        ExceptionList = local_1c;
        return;
      }
      local_84 = (undefined1 *)0x0;
      local_34 = (undefined1 *)FUN_004046a0(0x200,0,0xffffffff);
      local_14 = 0;
      if (local_34 == (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else {
        local_84 = (undefined1 *)0x6ef33e;
        iVar3 = FUN_0055d5e0();
      }
      local_84 = (undefined1 *)0x5;
      local_14 = 0xffffffff;
      in_ECX[0xce3] = iVar3;
      local_84 = (undefined1 *)FUN_00605240();
      FUN_0055d8c0();
      local_84 = (undefined1 *)in_ECX[0xce3];
      FUN_00508110();
      iVar3 = FUN_00503bb0(2);
      if ((iVar3 != 0) && (iVar3 = FUN_00547b80(), iVar3 != 0)) {
        FUN_007e2dd0(0x9f,500,500,0,0);
      }
      FUN_006dadb0(3000);
      ExceptionList = local_1c;
      return;
    case 1:
      local_84 = (undefined1 *)0x6ef40e;
      cVar2 = (**(code **)(*in_ECX + 0xb8))();
      if (cVar2 == '\0') {
        local_84 = (undefined1 *)0x0;
        FUN_006dc900();
        local_84 = (undefined1 *)0x1;
        FUN_006dc900();
        local_84 = (undefined1 *)0xa;
        FUN_006dadb0();
        ExceptionList = local_1c;
        return;
      }
      ExceptionList = local_1c;
      return;
    default:
      goto switchD_006ef302_caseD_2;
    case 10:
      if (in_ECX[0xcec] != 0) {
        local_84 = (undefined1 *)0x6ef454;
        FUN_00528170();
        local_84 = (undefined1 *)0x6ef45b;
        FUN_0079e8e0();
      }
      local_84 = (undefined1 *)0x0;
      local_34 = (undefined1 *)FUN_004046a0(0x310,0,0xffffffff);
      local_14 = 1;
      if (local_34 == (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else {
        local_84 = (undefined1 *)0x6ef483;
        iVar3 = FUN_005b00e0();
      }
      local_84 = (undefined1 *)0x11;
      local_14 = 0xffffffff;
      in_ECX[0xd07] = iVar3;
      local_84 = (undefined1 *)FUN_00605240();
      uVar4 = FUN_00605240(9);
      FUN_005b34f0(uVar4);
      local_84 = (undefined1 *)in_ECX[0xd07];
      FUN_00508110();
      local_34 = (undefined1 *)FUN_004046a0(0x200,0,0xffffffff,0);
      local_14 = 2;
      if (local_34 == (undefined1 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0055d5e0();
      }
      local_14 = 0xffffffff;
      in_ECX[0xce3] = iVar3;
      uVar4 = FUN_00605240(5);
      FUN_0055d8c0(uVar4);
      FUN_00508110(in_ECX[0xce3]);
      FUN_006dadb0(0xb);
      ExceptionList = local_1c;
      return;
    case 0xb:
      local_84 = (undefined1 *)0x0;
      FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff,0,1);
      local_84 = (undefined1 *)0x2;
      iVar3 = FUN_00503bb0();
      if (iVar3 != 0) {
        local_84 = (undefined1 *)0x6ef56c;
        iVar3 = FUN_00547b80();
        if (iVar3 != 0) {
          local_84 = (undefined1 *)0x0;
          FUN_007e2dd0(0x9f,500,500,0);
        }
      }
      local_84 = (undefined1 *)0x0;
      FUN_00602ac0(0);
      local_84 = (undefined1 *)0x0;
      FUN_00602ac0(1);
      local_84 = (undefined1 *)0x6ef5a7;
      iVar3 = FUN_006e0f40();
      if (iVar3 == 0) {
        local_84 = (undefined1 *)0x0;
        FUN_00518cc0();
        local_84 = (undefined1 *)0x6ef5df;
        FUN_0053b000();
        local_84 = (undefined1 *)0x6ef5e6;
        FUN_00602560();
        local_84 = (undefined1 *)0x1;
        local_24 = FUN_00518cc0();
      }
      else {
        local_84 = (undefined1 *)0x1;
        FUN_00518cc0();
        local_84 = (undefined1 *)0x6ef5bb;
        FUN_0053b000();
        local_84 = (undefined1 *)0x6ef5c2;
        FUN_00602560();
        local_84 = (undefined1 *)0x0;
        local_24 = FUN_00518cc0();
      }
      local_84 = (undefined1 *)0x1;
      FUN_00602ac0(iVar3 == 0);
      local_84 = (undefined1 *)0x6ef605;
      iVar3 = FUN_0053b000();
      if (iVar3 != 0) {
        local_84 = (undefined1 *)0x6ef610;
        FUN_00602560();
      }
      local_84 = (undefined1 *)0x6ef618;
      local_24 = FUN_0053b000();
      if (local_24 == 0) {
        ExceptionList = local_1c;
        return;
      }
      local_84 = (undefined1 *)0x6ef62a;
      FUN_00602580();
      local_84 = (undefined1 *)0x3f800000;
      FUN_004134e0(0,0,0);
      local_84 = (undefined1 *)0x6ef650;
      local_28 = (undefined1 *)FUN_005151d0();
      local_84 = (undefined1 *)0x6ef65b;
      local_84 = (undefined1 *)FUN_005151e0();
      local_30 = (int *)FUN_00601ec0(local_28);
      local_84 = (undefined1 *)0x6ef672;
      FUN_00519bc0();
      if ((local_28 == (undefined1 *)0x6) || (local_28 == (undefined1 *)0xc)) {
        local_84 = (undefined1 *)0x0;
        FUN_00772070();
      }
      local_84 = (undefined1 *)0x0;
      FUN_00770820(0xffffffff,0,0,0);
      local_84 = (undefined1 *)local_30;
      local_84 = (undefined1 *)FUN_00522330(local_28);
      if (((-1 < (int)local_84) && (local_2c != 0)) && (iVar3 = FUN_00522300(local_2c), iVar3 != 0))
      {
        local_84 = (undefined1 *)0x3f800000;
        FUN_004134e0(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                     *(undefined4 *)(iVar3 + 0x10));
        local_84 = (undefined1 *)0x40490fdb;
        FUN_0078b130(4,local_50);
      }
      local_84 = (undefined1 *)0xc;
      in_ECX[0xd0b] = 0xf;
      FUN_006dadb0();
      ExceptionList = local_1c;
      return;
    case 0xc:
      in_ECX[0xd0b] = in_ECX[0xd0b] + -1;
      if (0 < in_ECX[0xd0b]) goto switchD_006ef302_caseD_2;
      local_30 = (int *)*in_ECX;
      local_34 = (undefined1 *)&local_84;
      in_ECX[0xd0b] = 0;
      FUN_0041c1e0(0xffffffff);
      (**(code **)((int)local_30 + 0xac))(0x41a00000);
      local_84 = (undefined1 *)0xd;
      break;
    case 0xd:
      local_84 = (undefined1 *)0x6ef785;
      cVar2 = (**(code **)(*in_ECX + 0xb0))();
      if (cVar2 != '\0') goto switchD_006ef302_caseD_2;
      local_84 = (undefined1 *)0x14;
      break;
    case 0x14:
      if (in_ECX[0xd06] != 0) {
        local_84 = (undefined1 *)0x41200000;
        FUN_00596ae0(0x13,0);
      }
      local_84 = (undefined1 *)0x1;
      local_28 = (undefined1 *)0x0;
      iVar3 = FUN_00518cc0();
      if (iVar3 != 0) {
        local_84 = (undefined1 *)0x6ef7d2;
        iVar3 = FUN_005644c0();
        if (iVar3 == 0) {
          local_28 = (undefined1 *)0x1;
        }
      }
      if (in_ECX[0xd07] != 0) {
        local_84 = local_28;
        FUN_005b4dc0();
      }
      local_84 = (undefined1 *)0x15;
      break;
    case 0x15:
      local_84 = (undefined1 *)0x6ef7fe;
      FUN_006e8b30();
      if (in_ECX[0xd07] != 0) {
        local_84 = (undefined1 *)0x6ef812;
        iVar3 = FUN_006dad30();
        if (iVar3 == 0) {
          local_84 = (undefined1 *)0x6ef82f;
          iVar3 = FUN_005b04c0();
          if (iVar3 == 0) goto switchD_006ef302_caseD_2;
          goto LAB_006ef837;
        }
        local_84 = (undefined1 *)0x6ef81d;
        FUN_006e7430();
      }
      local_84 = (undefined1 *)0x16;
      break;
    case 0x16:
      local_84 = (undefined1 *)0x6ef845;
      FUN_006e8b30();
      if (in_ECX[0xd07] == 0) {
LAB_006ef837:
        local_84 = (undefined1 *)0x64;
      }
      else {
        local_84 = (undefined1 *)0x6ef859;
        iVar3 = FUN_006dad20();
        if (iVar3 == 0) {
          local_84 = (undefined1 *)0x6ef868;
          iVar3 = FUN_005b04c0();
          if (iVar3 == 0) goto switchD_006ef302_caseD_2;
        }
        local_84 = (undefined1 *)0x1;
        FUN_006dad10();
        local_84 = (undefined1 *)0x6ef884;
        iVar3 = FUN_00601ad0();
        if (iVar3 == 3) {
          local_84 = (undefined1 *)0x0;
          FUN_00518cc0();
          local_84 = (undefined1 *)0x6ef899;
          FUN_0053b000();
          local_84 = (undefined1 *)0x6ef8a0;
          FUN_00514050();
          local_84 = (undefined1 *)0x6ef8a7;
          fVar5 = (float10)FUN_005243a0();
          local_84 = (undefined1 *)(float)fVar5;
          FUN_006dc720();
        }
        local_84 = (undefined1 *)0x64;
      }
      break;
    case 100:
      if (in_ECX[0xce1] != 0) {
        local_84 = (undefined1 *)0x6ef8c8;
        FUN_0056bcd0();
      }
      local_84 = (undefined1 *)0x6ef8cf;
      iVar3 = FUN_00601ad0();
      if (iVar3 == 1) {
        local_84 = (undefined1 *)0x6ef8db;
        local_84 = (undefined1 *)FUN_006dc6d0();
        FUN_00601fb0();
      }
      local_84 = (undefined1 *)0x6ef8e8;
      FUN_00607c90();
      local_84 = (undefined1 *)0x6ef8ef;
      iVar3 = FUN_00601c90();
      if (iVar3 == 0) {
        local_84 = (undefined1 *)0x0;
LAB_006ef905:
        FUN_006dc800();
      }
      else if ((char)in_ECX[0xd12] < '\x02') {
        local_84 = (undefined1 *)(int)(char)in_ECX[0xd12];
        goto LAB_006ef905;
      }
      local_84 = (undefined1 *)0x6ef913;
      FUN_006ed800();
      local_30 = (int *)0x0;
      local_84 = (undefined1 *)0x6ef91f;
      iVar3 = FUN_00601c90();
      if (iVar3 == 0) {
LAB_006ef93a:
        local_84 = (undefined1 *)local_30;
      }
      else {
        local_84 = (undefined1 *)0x6ef92a;
        iVar3 = FUN_00601ad0();
        if (1 < iVar3 - 9U) goto LAB_006ef93a;
        local_84 = (undefined1 *)0x40a00000;
      }
      FUN_007296e0();
      FUN_00726e30();
      local_84 = (undefined1 *)0x65;
      break;
    case 0x65:
      local_84 = (undefined1 *)0x6ef959;
      FUN_007296e0();
      local_84 = (undefined1 *)0x6ef960;
      iVar3 = FUN_00726e50();
      if (iVar3 != 0) goto switchD_006ef302_caseD_2;
      local_84 = (undefined1 *)0x6ef96f;
      FUN_006ed990();
      local_84 = (undefined1 *)0x1;
      FUN_007da600();
      FUN_007da630();
      local_84 = (undefined1 *)0x3e8;
    }
    goto LAB_006efbe3;
  }
  local_84 = (undefined1 *)0x0;
  FUN_006dad10();
  local_84 = (undefined1 *)0x6ef99f;
  iVar3 = FUN_005b04c0();
  if (iVar3 == 0) goto switchD_006ef302_caseD_2;
  local_84 = (undefined1 *)0x6ef9ae;
  uVar4 = FUN_00601ad0();
  switch(uVar4) {
  case 3:
    local_84 = (undefined1 *)0x6ef9d4;
    iVar3 = FUN_005b06b0();
    local_28 = (undefined1 *)(iVar3 + 1);
    local_84 = (undefined1 *)0x6ef9df;
    local_30 = (int *)FUN_005b06a0();
    local_84 = (undefined1 *)0x0;
    FUN_00518cc0();
    local_84 = (undefined1 *)0x6ef9f2;
    cVar2 = FUN_005b0660();
    if (cVar2 == '\0') {
      local_24 = 2;
    }
    else {
      if ((int)local_30 <= (int)local_28) goto switchD_006ef9ba_caseD_4;
      local_24 = 1;
    }
    break;
  default:
    goto switchD_006ef9ba_caseD_4;
  case 5:
    local_24 = 0;
    break;
  case 7:
    local_84 = (undefined1 *)0x6efa24;
    iVar3 = FUN_005644f0();
    if (iVar3 == 0) {
      local_84 = (undefined1 *)0x6efa33;
      local_84 = (undefined1 *)FUN_005b06e0();
      if (local_84 == (undefined1 *)0x0) {
        FUN_00518cc0();
        local_84 = (undefined1 *)0x6efa4a;
        cVar2 = FUN_005b0660();
        if (cVar2 == '\0') {
          local_24 = 4;
          break;
        }
      }
    }
    goto switchD_006ef9ba_caseD_4;
  case 9:
  case 10:
    local_24 = 3;
  }
  local_84 = (undefined1 *)0x1;
  local_28 = (undefined1 *)0x0;
  iVar3 = FUN_00518cc0();
  if (iVar3 != 0) {
    local_84 = (undefined1 *)0x6efa74;
    iVar3 = FUN_005644c0();
    if (iVar3 == 0) {
      local_28 = (undefined1 *)0x1;
    }
  }
  if (in_ECX[0xce3] == 0) {
switchD_006ef9ba_caseD_4:
    local_84 = (undefined1 *)0x7d0;
  }
  else {
    local_84 = local_28;
    FUN_0055dce0(local_24);
    local_84 = (undefined1 *)0x3e9;
  }
LAB_006efbe3:
  FUN_006dadb0();
switchD_006ef302_caseD_2:
  local_84 = (undefined1 *)0x6efbf1;
  iVar3 = FUN_006e0f40();
  local_84 = (undefined1 *)(uint)(iVar3 == 0);
  FUN_00518cc0();
  local_84 = (undefined1 *)0x6efcb0;
  local_24 = FUN_0053b000();
  if (local_24 != 0) {
    local_84 = (undefined1 *)0x6efcc0;
    fVar5 = (float10)FUN_00503f80();
    local_34 = (undefined1 *)(float)fVar5;
    local_84 = (undefined1 *)0x3;
    iVar3 = FUN_0051c760();
    if (iVar3 != 0) {
      local_84 = (undefined1 *)0x6efcdb;
      local_30 = (int *)FUN_0051bd20();
      if (local_30 != (int *)0x0) {
        local_28 = (undefined1 *)0x42340000;
        local_84 = (undefined1 *)0x3f800000;
        FUN_004134e0(0,0,0x40000000);
        local_84 = (undefined1 *)0x3f800000;
        FUN_004134e0(0,0,0);
        local_84 = (undefined1 *)0x3f800000;
        fVar5 = (float10)FUN_00413a60(0);
        FUN_004134e0(0,0,(float)fVar5);
        local_84 = (undefined1 *)0x6efd63;
        uVar4 = FUN_005151d0();
        local_84 = (undefined1 *)0x6efd6d;
        local_84 = (undefined1 *)FUN_005151e0();
        local_84 = (undefined1 *)FUN_00601ec0(uVar4);
        local_84 = (undefined1 *)FUN_00522330(uVar4);
        if (((-1 < (int)local_84) && (local_2c != 0)) &&
           (iVar3 = FUN_00522300(local_2c), iVar3 != 0)) {
          local_84 = (undefined1 *)0x3f800000;
          FUN_004134e0(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                       *(undefined4 *)(iVar3 + 0x20));
          local_84 = (undefined1 *)0x3f800000;
          FUN_004134e0(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
                       *(undefined4 *)(iVar3 + 0x2c));
          local_28 = *(undefined1 **)(iVar3 + 0x30);
        }
        piVar1 = local_30;
        local_84 = local_50;
        FUN_00535380();
        local_84 = local_60;
        FUN_005353a0();
        local_84 = local_70;
        FUN_00519bd0();
        local_84 = local_28;
        fVar5 = (float10)FUN_00413a60();
        local_84 = (undefined1 *)(float)fVar5;
        FUN_0056b0f0();
        local_84 = (undefined1 *)0x0;
        (**(code **)(*piVar1 + 0x10))(local_34);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

