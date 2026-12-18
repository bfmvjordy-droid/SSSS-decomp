// rea decompile_all
// name: FUN_00702270
// address: 0x702270
// body: available
// range: 0x6fff20-0x700c2e inclusive
// range: 0x702270-0x70229f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x702291 to 0x700d50 FUN_00700d50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00702270(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_34 [4];
  char local_30 [33];
  undefined1 local_f;
  byte local_e;
  char local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint *local_8;
  
  local_8 = (uint *)0x702278;
  FUN_00607c90();
  local_8 = (uint *)0x70227f;
  uVar5 = FUN_00601ad0();
  switch(uVar5) {
  case 9:
  case 10:
    break;
  case 0xb:
  case 0xc:
    FUN_00700d50();
    return;
  default:
    return;
  }
  if (in_ECX[0x87] == 0) {
    FUN_0066e700(0);
    in_ECX[0x87] = in_ECX[0x87] + 1;
    in_ECX[0x8d] = 0;
    FUN_006fa430();
    FUN_006fa440();
    FUN_006fa320();
    in_ECX[0xb8] = 0;
    uVar10 = 0xffffffff;
    uVar5 = DAT_01af522c;
    FUN_00547b90(DAT_01af522c,0xffffffff);
    uVar5 = FUN_007dedb0(uVar5,uVar10);
    FUN_00595190(uVar5);
    in_ECX[0x9c] = 0;
    in_ECX[0x9d] = 0;
    in_ECX[0x9e] = 0;
    in_ECX[0x9f] = 0;
    in_ECX[0xa0] = 0;
    in_ECX[0xa1] = 0;
    in_ECX[0xa2] = 0;
    in_ECX[0xa3] = 0;
    if (in_ECX[0x91] != 0) {
      FUN_005d2890(1);
    }
    goto switchD_00700429_caseD_3;
  }
  if (in_ECX[0x87] != 1) goto switchD_00700429_caseD_3;
  FUN_0066f620();
  iVar6 = 0;
  do {
    local_8 = (uint *)FUN_00597ae0(iVar6);
    iVar2 = FUN_0066f3e0(iVar6);
    if (iVar2 == 1) {
      if ((local_8 == (uint *)0x5) || (local_8 == (uint *)0x2)) {
        uVar5 = 0;
LAB_006fff8d:
        FUN_005987f0(iVar6,uVar5);
      }
    }
    else if ((local_8 != (uint *)0x5) && (local_8 != (uint *)0x2)) {
      uVar5 = 1;
      goto LAB_006fff8d;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  uVar5 = FUN_0066f220();
  switch(uVar5) {
  case 2:
    uVar5 = FUN_0066f210();
    switch(uVar5) {
    case 3:
    case 9:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
      FUN_005987b0();
    }
    break;
  case 9:
    iVar6 = FUN_0066f210();
    if (iVar6 == 9) break;
    FUN_005ba7a0(0);
    goto LAB_0070000b;
  case 10:
    iVar6 = FUN_0066f210();
    if ((iVar6 != 10) && (0 < in_ECX[0x9c])) {
      FUN_005a50b0(0x42c80000,0x42d20000);
      in_ECX[0x9c] = in_ECX[0x9c] + 1;
      FUN_00569220();
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
      in_ECX[0x9c] = 0;
    }
    break;
  case 0xb:
    iVar6 = FUN_0066f210();
    if (iVar6 != 0xb) {
      FUN_005ba620();
    }
    break;
  case 0xc:
    iVar6 = FUN_0066f210();
    bVar8 = iVar6 == 0xc;
    goto LAB_00700005;
  case 0xf:
    iVar6 = FUN_0066f210();
    bVar8 = iVar6 == 0xf;
LAB_00700005:
    if (!bVar8) {
LAB_0070000b:
      FUN_005ba620();
      in_ECX[0x88] = 0;
    }
    break;
  case 0x12:
    iVar6 = FUN_0066f210();
    if (iVar6 != 0x12) {
      in_ECX[0x9e] = 0;
    }
    break;
  case 0x15:
    iVar6 = FUN_0066f210();
    if (iVar6 != 0x15) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
    }
  }
  iVar6 = FUN_0066f210();
  if (((iVar6 == 2) || (iVar6 - 0x11U < 7)) && (in_ECX[0x91] != 0)) {
    FUN_005d31e0();
    in_ECX[0x91] = 0;
  }
  uVar11 = 0;
  uVar10 = 0x11;
  uVar5 = FUN_0066f210(0x11,0);
  FUN_006fe180(0x59,uVar5,uVar10,uVar11);
  if (in_ECX[0x91] == 0) {
    uVar12 = 1;
    uVar11 = 0;
    uVar10 = 1;
    uVar5 = FUN_0066f210(1,0,1);
    FUN_006fa330(0x4c,uVar5,uVar10,uVar11,uVar12);
  }
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0x12;
  uVar5 = FUN_0066f210(0x12,0,0);
  FUN_006fa330(0x5a,uVar5,uVar10,uVar11,uVar12);
  uVar5 = 1;
  iVar6 = FUN_0066f210();
  if (iVar6 == 8) {
    uVar5 = FUN_0066f3b0();
  }
  else if (iVar6 == 0x13) {
    uVar5 = 0;
  }
  uVar12 = 1;
  uVar11 = 8;
  uVar10 = FUN_0066f210(8,uVar5,1);
  FUN_006fe310(0x52,uVar10,uVar11,uVar5,uVar12);
  uVar12 = 1;
  uVar5 = FUN_0066f570(1);
  uVar11 = 0x10;
  uVar10 = FUN_0066f210(0x10,uVar5);
  FUN_006fe310(0x50,uVar10,uVar11,uVar5,uVar12);
  uVar5 = FUN_0066f210();
  switch(uVar5) {
  case 2:
    uVar5 = FUN_0066f220();
    switch(uVar5) {
    case 4:
    case 9:
    case 0xb:
    case 0xc:
    case 0xf:
      FUN_007e1f90();
      uVar5 = 1;
      break;
    default:
      goto switchD_0070030e_caseD_3;
    }
    goto LAB_00700408;
  case 10:
    iVar6 = FUN_0066f220();
    bVar8 = iVar6 == 9;
    goto LAB_00700323;
  case 0xb:
    iVar6 = FUN_0066f490();
    local_8 = (uint *)0x0;
    iVar2 = FUN_0066f2c0(iVar6);
    if ((iVar2 == 3) && ((in_ECX[iVar6 + 0xa0] == 1 || (in_ECX[iVar6 + 0xa0] == 2)))) {
      local_8 = (uint *)0x1;
    }
    if (((in_ECX[iVar6 + 0xa0] != 3) ||
        ((iVar2 = FUN_0066f2c0(iVar6), iVar2 != 1 && (iVar6 = FUN_0066f2c0(iVar6), iVar6 != 2)))) &&
       (local_8 == (uint *)0x0)) break;
    goto LAB_00700329;
  case 0xd:
    iVar6 = FUN_0066f220();
    bVar8 = iVar6 == 0xc;
LAB_00700323:
    if (bVar8) {
LAB_00700329:
      FUN_007e1f90();
      uVar5 = 0x12;
LAB_00700408:
      FUN_007e3510(0,uVar5,0,0,0,0,0);
    }
    break;
  case 0x10:
    iVar6 = FUN_0066f220();
    if (iVar6 != 0x10) goto LAB_00700329;
  }
switchD_0070030e_caseD_3:
  uVar5 = FUN_0066f210();
  switch(uVar5) {
  case 2:
    if (in_ECX[0x9f] != 0) {
      iVar6 = FUN_006fe510();
      if (iVar6 == 0) {
        FUN_006f9da0(1);
      }
      else {
        FUN_006f9da0(0);
        in_ECX[0x9f] = 0;
      }
    }
    iVar6 = FUN_0066f3c0();
    if (iVar6 != in_ECX[0xb8]) {
      uVar5 = FUN_0066f3c0();
      FUN_00598880(uVar5);
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
      iVar6 = FUN_00597ad0();
      if ((int)(&DAT_01af522c)[iVar6] < 0) {
        FUN_00595110(&DAT_011af60e);
      }
      else {
        uVar10 = 0xffffffff;
        iVar6 = FUN_00597ad0(0xffffffff);
        uVar5 = (&DAT_01af522c)[iVar6];
        FUN_00547b90(uVar5);
        uVar5 = FUN_007dedb0(uVar5,uVar10);
        FUN_00595190(uVar5);
      }
    }
    iVar6 = FUN_0066f3c0();
    in_ECX[0xb8] = iVar6;
    break;
  case 6:
    in_ECX[0x8c] = 1;
    in_ECX[0x8b] = 0x10;
    if ((in_ECX[0x97] == 1) || (in_ECX[0x97] == 2)) {
      FUN_005d79b0();
    }
    FUN_005ed1c0(5);
    iVar6 = *in_ECX;
    uVar5 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar6 + 0xb4))(0x41a00000,uVar5);
    in_ECX[0x90] = 1;
    break;
  case 7:
    in_ECX[0x8c] = 1;
    in_ECX[0x8b] = 0x20;
    if ((in_ECX[0x97] == 1) || (in_ECX[0x97] == 2)) {
      FUN_005d79b0();
    }
    FUN_005ed1c0(5);
    break;
  case 9:
    if (in_ECX[0x88] == 0) {
      uVar5 = FUN_0066f490();
      FUN_005ba5b0(uVar5);
      FUN_005ba7a0(1);
      in_ECX[0x88] = in_ECX[0x88] + 1;
      break;
    }
    if (in_ECX[0x88] != 1) break;
  case 0xb:
  case 0xc:
  case 0xf:
    iVar6 = FUN_006f9be0();
    iVar2 = FUN_0066f490();
    if (iVar6 != iVar2) {
      uVar5 = FUN_0066f490();
      FUN_005ba5b0(uVar5);
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
    }
    break;
  case 10:
    switch(in_ECX[0x9c]) {
    case 0:
      uVar5 = FUN_0066f4c0();
      uVar5 = FUN_0066f300(uVar5);
      uVar10 = FUN_0066f4c0();
      uVar10 = FUN_0066f4e0(uVar10);
      FUN_005a55c0(uVar5,uVar10,0,0,0x40a00000);
      (**(code **)(*(int *)in_ECX[0x7b] + 0x20))(4);
      FUN_00569220();
      FUN_00568f90(1);
      FUN_0056a8c0(2,0,0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056a980(0xc0,0,0);
      FUN_0056aeb0(0x80,0x2f,in_ECX[0x7c],1);
      in_ECX[0x9c] = in_ECX[0x9c] + 1;
      break;
    case 1:
      iVar6 = FUN_005a2420();
      if (iVar6 != 0) {
        in_ECX[0x9c] = in_ECX[0x9c] + 1;
      }
      break;
    case 2:
      uVar7 = FUN_006f9ff0(0);
      in_ECX[0x8b] = uVar7;
      if (uVar7 == 0x20) {
        FUN_005a50b0(0x42c80000,0x42d20000);
        in_ECX[0x9c] = in_ECX[0x9c] + 1;
        FUN_007e1f90();
        FUN_007e3510(0,1,0,0,0,0,0);
        FUN_00569220();
        FUN_00568f90(1);
        FUN_0056a8c0(0x2003,0,0);
        FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
        FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
        FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
      }
      else if ((char)uVar7 < '\0') {
        FUN_005a4e40();
      }
      else if ((uVar7 & 0x200) != 0) {
        FUN_005a4de0();
      }
      break;
    case 3:
      iVar6 = FUN_005a2420();
      if (iVar6 != 0) {
        FUN_0066f560();
        in_ECX[0x9c] = 0;
      }
    }
    break;
  case 0x10:
    in_ECX[0x9f] = 1;
    break;
  case 0x11:
    if (in_ECX[0x9d] == 0) {
      in_ECX[0x9d] = 1;
      FUN_006f9da0(1);
      in_ECX[0xa4] = 0x40400000;
    }
    else if (in_ECX[0x9d] == 1) {
      iVar6 = FUN_006f9ff0(0);
      local_8 = (uint *)in_ECX[0xa4];
      in_ECX[0x8b] = iVar6;
      fVar9 = (float10)FUN_00503f80();
      in_ECX[0xa4] = (int)(float)((float10)(float)local_8 - fVar9);
      if ((float10)(float)local_8 - fVar9 <= (float10)0) {
        in_ECX[0x8b] = 0x10;
      }
      if (in_ECX[0x8b] == 0x10) {
        FUN_006f9da0(0);
        in_ECX[0x9d] = 0;
      }
    }
    break;
  case 0x12:
    if (in_ECX[0x9e] == 0) {
      FUN_006f9da0(1);
      in_ECX[0x9e] = in_ECX[0x9e] + 1;
      in_ECX[0xa4] = 0x40000000;
    }
    else if (in_ECX[0x9e] == 1) {
      local_8 = (uint *)in_ECX[0xa4];
      fVar9 = (float10)FUN_00503f80();
      in_ECX[0xa4] = (int)(float)((float10)(float)local_8 - fVar9);
      if ((float10)(float)local_8 - fVar9 <= (float10)0) {
        in_ECX[0x9e] = 0;
        FUN_006f9da0(0);
        in_ECX[0x9e] = in_ECX[0x9e] + 1;
      }
    }
    break;
  case 0x13:
    iVar6 = FUN_006fe510();
    if (iVar6 == 0) break;
  case 0x17:
    in_ECX[0x8b] = 0x20;
    FUN_005ed1c0(5);
    break;
  case 0x14:
    FUN_0066e910();
    FUN_00569220();
    break;
  case 0x16:
    in_ECX[0x8d] = 1;
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
  }
switchD_00700429_caseD_3:
  local_8 = (uint *)(in_ECX + 0xa0);
  uVar7 = 0;
  do {
    uVar3 = FUN_0066f250();
    if (uVar7 < uVar3) {
      local_c = FUN_0066f370(uVar7);
      local_b = FUN_0066f390(uVar7);
      iVar6 = FUN_0066f290(uVar7);
      if (iVar6 == 0) {
        local_d = '\0';
      }
      else {
        iVar6 = FUN_0066f260(uVar7);
        local_d = '\x02' - (iVar6 != 1);
      }
      uVar5 = FUN_0066f2c0(uVar7);
      switch(uVar5) {
      case 0:
        local_e = 0;
        break;
      case 1:
        local_e = 1;
        break;
      case 2:
        local_e = 2;
        break;
      case 3:
        local_e = 3;
      }
      *local_8 = (uint)local_e;
      uVar3 = FUN_0066f520();
      if (uVar7 == uVar3) {
        local_f = 0xff;
      }
      else {
        uVar5 = FUN_0066f2e0(uVar7);
        switch(uVar5) {
        case 0:
          local_f = 0;
          break;
        case 1:
          local_f = 1;
          break;
        case 2:
          local_f = 2;
          break;
        case 3:
          local_f = 3;
        }
      }
      pcVar4 = (char *)FUN_0066f330(uVar7);
      iVar6 = -(int)pcVar4;
      do {
        cVar1 = *pcVar4;
        pcVar4[(int)(local_30 + iVar6)] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_a = FUN_0066f350(uVar7);
      iVar6 = FUN_0066f5c0();
      if (iVar6 == 0) {
        local_9 = 0xff;
      }
      else {
        local_9 = FUN_0066f580();
      }
      FUN_005ba470(uVar7,local_34);
    }
    else {
      FUN_005b9610(uVar7);
      *local_8 = 0;
    }
    local_8 = local_8 + 1;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}

