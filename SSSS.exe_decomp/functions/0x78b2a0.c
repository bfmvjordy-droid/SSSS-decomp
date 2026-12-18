// rea decompile_all
// name: FUN_0078b2a0
// address: 0x78b2a0
// body: available
// range: 0x78b2a0-0x78b947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078b2a0(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  
  iVar1 = FUN_00607c90();
  if (*(int *)(in_ECX + 0x8b4) != 0) {
    FUN_0077bb40();
    if (*(undefined4 **)(in_ECX + 0x8b4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x8b4))(1);
      *(undefined4 *)(in_ECX + 0x8b4) = 0;
    }
  }
  iVar2 = FUN_00519bc0();
  if ((param_1 & 0xf000) == 0) {
    if (iVar2 != 0) {
      uVar5 = 1;
      goto LAB_0078b302;
    }
  }
  else if (iVar2 != 0) {
    uVar5 = 0;
LAB_0078b302:
    FUN_0077cac0(uVar5);
  }
  if ((param_1 & 0xf000) == 0x1000) {
    FUN_0077e390();
    FUN_0077e4a0();
    if ((*(int *)(in_ECX + 0x18) != 0) && (((int)param_1 < 0x101b || (0x101c < (int)param_1)))) {
      iVar3 = FUN_0077d810();
      if (iVar3 == 0) goto LAB_0078b34f;
      FUN_0076e510();
    }
  }
  else {
    FUN_0077e4e0();
    iVar3 = FUN_006dedc0(param_1);
    if (iVar3 == 0) {
      FUN_0077e4a0();
    }
    if (((int)param_1 < 4) || (8 < (int)param_1)) {
      FUN_0077e4d0();
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
LAB_0078b34f:
      FUN_0076eec0();
    }
  }
  FUN_0077f770(1);
  FUN_00786400(param_1);
  uVar5 = FUN_0078b220(param_1,&param_2);
  *(undefined4 *)(in_ECX + 0x8b4) = uVar5;
  FUN_0053ace0(param_1);
  uVar5 = FUN_0077d6c0();
  FUN_0053aae0(uVar5);
  FUN_0077df30();
  FUN_00523080(param_1,param_7 & 2);
  thunk_FUN_0077df60();
  FUN_0077e050();
  FUN_0077e080();
  FUN_0077e890();
  FUN_0077e800();
  FUN_0077e860();
  FUN_0077e660();
  if ((param_7 & 1) != 0) {
    FUN_0077e5d0();
  }
  iVar3 = FUN_005396a0(param_1);
  if (iVar3 == 0) {
    FUN_00783240();
  }
  else {
    FUN_0077e470();
  }
  FUN_0077f8e0();
  if (iVar2 != 0) {
    FUN_0077c9d0();
    FUN_00770820(0xffffffff,0,0,0,0);
  }
  if (*(int *)(in_ECX + 0x8b4) == 0) goto switchD_0078b4d8_caseD_5;
  FUN_0077bb30();
  if ((int)param_1 < 0x1002) {
    if (param_1 != 0x1001) {
      switch(param_1) {
      case 4:
        FUN_007832a0(4,1);
        break;
      case 9:
        FUN_007832a0(6,1);
        break;
      case 0xb:
        iVar1 = FUN_007853b0();
        if (iVar1 != 0) {
          FUN_00726710(1);
        }
        break;
      case 0xe:
        FUN_007832a0(0x11,1);
        iVar1 = FUN_007853b0();
        if (iVar1 != 0) {
          FUN_007267b0(1);
        }
        *(int *)(in_ECX + 0xd40) = *(int *)(in_ECX + 0xd40) + 1;
      }
      goto switchD_0078b4d8_caseD_5;
    }
switchD_0078b573_caseD_1006:
    FUN_007832a0(0x12,1);
    iVar1 = FUN_007853b0();
    if (iVar1 != 0) {
      FUN_00726670(1);
    }
    goto switchD_0078b4d8_caseD_5;
  }
  if (0x2003 < (int)param_1) {
    switch(param_1) {
    case 0x2004:
    case 0x201b:
      FUN_007832a0(0x1b,1);
      FUN_00524d60();
      uVar5 = FUN_00514020();
      FUN_0077ef00(uVar5);
      break;
    case 0x2015:
    case 0x2018:
    case 0x2019:
    case 0x201a:
    case 0x2020:
      goto switchD_0078b6e2_caseD_2015;
    case 0x2017:
      FUN_007832a0(0x18,1);
      iVar1 = FUN_007853b0();
      if (iVar1 != 0) {
        FUN_00726620(1);
      }
      uVar5 = FUN_00514020();
      FUN_0077ef20(uVar5);
      break;
    case 0x2034:
    case 0x2035:
      uVar5 = FUN_00514020();
      FUN_0077edc0(uVar5);
      break;
    case 0x203b:
    case 0x203c:
      FUN_007832a0(0x17,1);
      iVar1 = FUN_007853b0();
      if (iVar1 != 0) {
        FUN_00726580(1);
      }
      break;
    case 0x2041:
    case 0x2043:
    case 0x2044:
    case 0x2045:
    case 0x2046:
    case 0x2047:
    case 0x2048:
    case 0x2049:
      if (iVar1 != 0) {
        FUN_00786a50(0,1);
        uVar5 = FUN_00514020();
        FUN_0077edc0(uVar5);
      }
    }
    goto switchD_0078b4d8_caseD_5;
  }
  if (0x2000 < (int)param_1) {
switchD_0078b6e2_caseD_2015:
    FUN_007832a0(5,1);
    goto switchD_0078b4d8_caseD_5;
  }
  switch(param_1) {
  case 0x1006:
    goto switchD_0078b573_caseD_1006;
  case 0x1007:
  case 0x1008:
    FUN_007832a0(0x1e,1);
    FUN_007832a0(7,1);
    break;
  case 0x1009:
  case 0x100a:
    FUN_007832a0(0x1f,1);
    FUN_007832a0(7,1);
    break;
  case 0x100b:
  case 0x100c:
    iVar1 = FUN_007853b0();
    if (iVar1 != 0) {
      FUN_00726490(1);
    }
    FUN_007832a0(0x36,1);
    break;
  case 0x100d:
    FUN_007832a0(8,1);
    break;
  case 0x100e:
  case 0x100f:
    uVar5 = 0x1e;
    goto LAB_0078b5ef;
  case 0x1010:
  case 0x1011:
    uVar5 = 0x1f;
LAB_0078b5ef:
    FUN_007832a0(uVar5,1);
    FUN_007832a0(10,1);
    break;
  case 0x1012:
  case 0x1013:
  case 0x1014:
  case 0x1015:
    iVar1 = FUN_007853b0();
    if (iVar1 != 0) {
      FUN_00726760(1);
    }
    FUN_007832a0(0xb,1);
    break;
  case 0x1016:
    FUN_007832a0(0xf,1);
    break;
  case 0x1017:
    FUN_007832a0(0x10,1);
    uVar5 = FUN_00514020();
    FUN_0077ee60(uVar5);
    break;
  case 0x1018:
    FUN_007832a0(0x1c,1);
    iVar1 = FUN_007853b0();
    if (iVar1 != 0) {
      FUN_00726800(1);
    }
    break;
  case 0x101a:
    FUN_007832a0(9,1);
    break;
  case 0x101b:
  case 0x101c:
    FUN_007832a0(0x1d,1);
  }
switchD_0078b4d8_caseD_5:
  if (0.0 < param_5) {
    FUN_00524b40(param_5);
  }
  if ((0.0 < param_6) && (iVar1 = FUN_00526ec0(), iVar1 != 3)) {
    FUN_00524b70(param_6);
    iVar1 = FUN_00514060();
    if ((iVar1 != 0) && (iVar1 = FUN_00524830(), iVar1 != 0)) {
      FUN_0077dc20();
    }
  }
  if ((param_7 & 4) != 0) {
    FUN_0052a1c0();
  }
  iVar1 = FUN_00784dd0(0);
  if (iVar1 == 0) {
    uVar5 = 1;
    iVar1 = FUN_00783200(1);
    FUN_007803e0(iVar1 != 0,uVar5);
  }
  iVar1 = FUN_00518a20();
  if ((iVar1 != 0) && (iVar1 = FUN_0051bce0(), iVar1 == 0)) {
    FUN_007832a0(0x20,1);
  }
  iVar1 = FUN_005163d0(0x1008);
  if ((iVar1 != 0) && (iVar1 = FUN_00780590(), iVar1 == 1)) {
    iVar1 = FUN_007831d0();
    uVar5 = 1;
    if (iVar1 != 0) {
      piVar4 = (int *)FUN_00539200();
      if ((*piVar4 < 0x1004) || (0x1005 < *piVar4)) {
        uVar5 = 0;
      }
    }
    FUN_0052a850(uVar5);
  }
  iVar1 = FUN_00514b90();
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_00539200();
    if ((((*piVar4 == 0x1002) || (*piVar4 == 0x1004)) && (iVar1 = FUN_0077e2b0(), iVar1 == 0)) &&
       (iVar1 = FUN_00515180(), 2 < iVar1)) {
      uVar5 = FUN_00514020(iVar1);
      FUN_0077eea0(uVar5,iVar1);
      FUN_0077e3a0();
    }
  }
  iVar1 = FUN_005399b0(param_1);
  if (iVar1 != 0) {
    uVar5 = 1;
    iVar1 = FUN_006dbf90(1);
    FUN_00786cc0(iVar1 == 0,uVar5);
  }
  return;
}

