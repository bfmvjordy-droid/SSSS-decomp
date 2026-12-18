// rea decompile_all
// name: FUN_00700d50
// address: 0x700d50
// body: available
// range: 0x700d50-0x7018b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00700d50(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_34 [4];
  char local_30 [33];
  undefined1 local_f;
  byte local_e;
  char local_d;
  undefined1 local_c;
  undefined1 local_b;
  uint *local_8;
  
  if (in_ECX[0x87] == 0) {
    FUN_0066ace0(0);
    in_ECX[0x87] = in_ECX[0x87] + 1;
    in_ECX[0x8d] = 0;
    FUN_006fa430();
    FUN_006fa440();
    in_ECX[0xb8] = 0;
    uVar8 = 0xffffffff;
    uVar10 = DAT_01af5270;
    FUN_00547b90(DAT_01af5270,0xffffffff);
    uVar10 = FUN_007dedb0(uVar10,uVar8);
    FUN_00595190(uVar10);
    in_ECX[0x9c] = 0;
    in_ECX[0x9f] = 0;
    in_ECX[0xa0] = 0;
    in_ECX[0xa1] = 0;
    in_ECX[0xa2] = 0;
    in_ECX[0xa3] = 0;
    if (in_ECX[0x91] != 0) {
      FUN_005d2890(1);
    }
    goto switchD_00701221_caseD_3;
  }
  if (in_ECX[0x87] != 1) goto switchD_00701221_caseD_3;
  FUN_0066ba20();
  iVar5 = 0;
  do {
    local_8 = (uint *)FUN_00597ae0(iVar5);
    iVar2 = FUN_0066b760(iVar5);
    if (iVar2 == 1) {
      if ((local_8 == (uint *)0x5) || (local_8 == (uint *)0x2)) {
        uVar10 = 0;
LAB_00700dbd:
        FUN_005987f0(iVar5,uVar10);
      }
    }
    else if ((local_8 != (uint *)0x5) && (local_8 != (uint *)0x2)) {
      uVar10 = 1;
      goto LAB_00700dbd;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  uVar10 = FUN_0066b5c0();
  switch(uVar10) {
  case 2:
    uVar10 = FUN_0066b5b0();
    switch(uVar10) {
    case 3:
    case 9:
    case 0xb:
    case 0xc:
    case 0xe:
      FUN_005987b0();
    }
    break;
  case 9:
    iVar5 = FUN_0066b5b0();
    if (iVar5 == 9) break;
    FUN_005ba7a0(0);
    goto LAB_00700e3b;
  case 10:
    iVar5 = FUN_0066b5b0();
    if ((iVar5 != 10) && (0 < in_ECX[0x9c])) {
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
      in_ECX[0x9c] = 0;
    }
    break;
  case 0xb:
    iVar5 = FUN_0066b5b0();
    if (iVar5 != 0xb) {
      FUN_005ba620();
    }
    break;
  case 0xc:
    iVar5 = FUN_0066b5b0();
    bVar7 = iVar5 == 0xc;
    goto LAB_00700e35;
  case 0xe:
    iVar5 = FUN_0066b5b0();
    bVar7 = iVar5 == 0xe;
LAB_00700e35:
    if (!bVar7) {
LAB_00700e3b:
      FUN_005ba620();
      in_ECX[0x88] = 0;
    }
    break;
  case 0x12:
    iVar5 = FUN_0066b5b0();
    if (iVar5 != 0x15) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
    }
  }
  iVar5 = FUN_0066b5b0();
  if ((iVar5 == 2) || (iVar5 - 0x10U < 5)) {
    if (in_ECX[0x91] != 0) {
      FUN_005d31e0();
      in_ECX[0x91] = 0;
      goto LAB_0070105b;
    }
LAB_00701063:
    uVar11 = 1;
    uVar9 = 0;
    uVar8 = 1;
    uVar10 = FUN_0066b5b0(1,0,1);
    FUN_006fa330(0x4c,uVar10,uVar8,uVar9,uVar11);
  }
  else {
LAB_0070105b:
    if (in_ECX[0x91] == 0) goto LAB_00701063;
  }
  uVar10 = 1;
  iVar5 = FUN_0066b5b0();
  if (iVar5 == 8) {
    uVar10 = FUN_0066b730();
  }
  else if (iVar5 == 0x10) {
    uVar10 = 0;
  }
  uVar11 = 1;
  uVar9 = 8;
  uVar8 = FUN_0066b5b0(8,uVar10,1);
  FUN_006fe310(0x52,uVar8,uVar9,uVar10,uVar11);
  uVar11 = 1;
  uVar10 = FUN_0066b920(1);
  uVar9 = 0xf;
  uVar8 = FUN_0066b5b0(0xf,uVar10);
  FUN_006fe310(0x50,uVar8,uVar9,uVar10,uVar11);
  uVar10 = FUN_0066b5b0();
  switch(uVar10) {
  case 2:
    uVar10 = FUN_0066b5c0();
    switch(uVar10) {
    case 4:
    case 9:
    case 0xb:
    case 0xc:
    case 0xe:
      FUN_007e1f90();
      uVar10 = 1;
      break;
    default:
      goto switchD_00701106_caseD_3;
    }
    goto LAB_00701200;
  case 10:
    iVar5 = FUN_0066b5c0();
    bVar7 = iVar5 == 9;
    goto LAB_0070111b;
  case 0xb:
    iVar5 = FUN_0066b800();
    local_8 = (uint *)0x0;
    iVar2 = FUN_0066b660(iVar5);
    if ((iVar2 == 3) && ((in_ECX[iVar5 + 0xa0] == 1 || (in_ECX[iVar5 + 0xa0] == 2)))) {
      local_8 = (uint *)0x1;
    }
    if (((in_ECX[iVar5 + 0xa0] != 3) ||
        ((iVar2 = FUN_0066b660(iVar5), iVar2 != 1 && (iVar5 = FUN_0066b660(iVar5), iVar5 != 2)))) &&
       (local_8 == (uint *)0x0)) break;
    goto LAB_00701121;
  case 0xd:
    iVar5 = FUN_0066b5c0();
    bVar7 = iVar5 == 0xc;
LAB_0070111b:
    if (bVar7) {
LAB_00701121:
      FUN_007e1f90();
      uVar10 = 0x12;
LAB_00701200:
      FUN_007e3510(0,uVar10,0,0,0,0,0);
    }
    break;
  case 0xf:
    iVar5 = FUN_0066b5c0();
    if (iVar5 != 0xf) goto LAB_00701121;
  }
switchD_00701106_caseD_3:
  uVar10 = FUN_0066b5b0();
  switch(uVar10) {
  case 2:
    if (in_ECX[0x9f] != 0) {
      iVar5 = FUN_006fe510();
      if (iVar5 == 0) {
        FUN_0066adc0(1);
      }
      else {
        FUN_0066adc0(0);
        in_ECX[0x9f] = 0;
      }
    }
    iVar5 = FUN_0066b740();
    if (iVar5 != in_ECX[0xb8]) {
      uVar10 = FUN_0066b740();
      FUN_00598880(uVar10);
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
      iVar5 = FUN_00597ad0();
      if ((int)(&DAT_01af5270)[iVar5] < 0) {
        FUN_00595110(&DAT_011af60f);
      }
      else {
        uVar8 = 0xffffffff;
        iVar5 = FUN_00597ad0(0xffffffff);
        uVar10 = (&DAT_01af5270)[iVar5];
        FUN_00547b90(uVar10);
        uVar10 = FUN_007dedb0(uVar10,uVar8);
        FUN_00595190(uVar10);
      }
    }
    iVar5 = FUN_0066b740();
    in_ECX[0xb8] = iVar5;
    break;
  case 6:
    in_ECX[0x8c] = 1;
    in_ECX[0x8b] = 0x10;
    FUN_005ed1c0(5);
    iVar5 = *in_ECX;
    uVar10 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar5 + 0xb4))(0x41a00000,uVar10);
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
      FUN_005ba7a0(0);
      uVar10 = FUN_0066b800();
      FUN_005ba5b0(uVar10);
      in_ECX[0x88] = in_ECX[0x88] + 1;
      break;
    }
    if (in_ECX[0x88] != 1) break;
  case 0xb:
  case 0xc:
  case 0xe:
    iVar5 = FUN_006f9be0();
    iVar2 = FUN_0066b800();
    if (iVar5 != iVar2) {
      uVar10 = FUN_0066b800();
      FUN_005ba5b0(uVar10);
      FUN_007e1f90();
      FUN_007e3510(0,0,0,0,0,0,0);
    }
    break;
  case 10:
    switch(in_ECX[0x9c]) {
    case 0:
      uVar10 = FUN_0066b830();
      uVar10 = FUN_0066b6a0(uVar10);
      uVar8 = FUN_0066b830();
      uVar8 = FUN_0066b850(uVar8);
      FUN_005a55c0(uVar10,uVar8,0,0,0x40a00000);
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
      iVar5 = FUN_005a2420();
      if (iVar5 != 0) {
        in_ECX[0x9c] = in_ECX[0x9c] + 1;
      }
      break;
    case 2:
      uVar6 = FUN_006f9ff0(0);
      in_ECX[0x8b] = uVar6;
      if (uVar6 == 0x20) {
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
      else if ((char)uVar6 < '\0') {
        FUN_005a4e40();
      }
      else if ((uVar6 & 0x200) != 0) {
        FUN_005a4de0();
      }
      break;
    case 3:
      iVar5 = FUN_005a2420();
      if (iVar5 != 0) {
        FUN_0066b910();
        in_ECX[0x9c] = 0;
      }
    }
    break;
  case 0xf:
    in_ECX[0x9f] = 0;
    break;
  case 0x10:
    iVar5 = FUN_006fe510();
    if (iVar5 == 0) break;
  case 0x14:
    in_ECX[0x8b] = 0x20;
    FUN_005ed1c0(5);
    break;
  case 0x11:
    FUN_0066aef0();
    FUN_00569220();
    break;
  case 0x13:
    in_ECX[0x8d] = 1;
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
  }
switchD_00701221_caseD_3:
  local_8 = (uint *)(in_ECX + 0xa0);
  uVar6 = 0;
  do {
    uVar3 = FUN_0066b5f0();
    if (uVar6 < uVar3) {
      local_c = FUN_0066b6f0(uVar6);
      local_b = FUN_0066b710(uVar6);
      iVar5 = FUN_0066b630(uVar6);
      if (iVar5 == 0) {
        local_d = '\0';
      }
      else {
        iVar5 = FUN_0066b600(uVar6);
        local_d = '\x02' - (iVar5 != 1);
      }
      uVar10 = FUN_0066b660(uVar6);
      switch(uVar10) {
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
      uVar3 = FUN_0066b8d0();
      if (uVar6 == uVar3) {
        local_f = 0xff;
      }
      else {
        uVar10 = FUN_0066b680(uVar6);
        switch(uVar10) {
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
      pcVar4 = (char *)FUN_0066b6d0(uVar6);
      if (pcVar4 != (char *)0x0) {
        iVar5 = -(int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[(int)(local_30 + iVar5)] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_005ba470(uVar6,local_34);
    }
    else {
      FUN_005b9610(uVar6);
      *local_8 = 0;
    }
    local_8 = local_8 + 1;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  return;
}

