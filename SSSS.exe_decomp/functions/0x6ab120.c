// rea decompile_all
// name: FUN_006ab120
// address: 0x6ab120
// body: available
// range: 0x6ab120-0x6aba5a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ab120(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  
  if (*(int *)(in_ECX + 0x194) == 0) {
    FUN_0066ace0(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
  }
  FUN_0066ba20();
  uVar1 = FUN_0066b5b0();
  switch(uVar1) {
  case 6:
    uVar1 = 0xd;
    break;
  default:
    goto switchD_006ab16c_caseD_7;
  case 0x10:
  case 0x14:
    uVar1 = 4;
    break;
  case 0x11:
    FUN_0066aef0();
    goto switchD_006ab16c_caseD_7;
  case 0x13:
    uVar1 = 3;
  }
  FUN_006a9c90(uVar1);
switchD_006ab16c_caseD_7:
  iVar2 = FUN_0066b760(0);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066b740();
  if (iVar2 == 0) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066b760(1);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 9) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b740();
  if (iVar2 == 1) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066b760(2);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 0xb) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b740();
  if (iVar2 == 2) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066b760(3);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 0xc) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 0xd) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b740();
  if (iVar2 == 3) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066b760(4);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 0xe) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b5b0();
  if (iVar2 == 0xf) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066b740();
  if (iVar2 == 4) {
    FUN_006aa080();
  }
  FUN_006aa080();
  uVar6 = 0;
  iVar2 = FUN_0066b5f0();
  if (iVar2 != 0) {
    do {
      iVar2 = FUN_0066b8e0();
      if ((iVar2 == 1) && (uVar3 = FUN_0066b800(), uVar3 == uVar6)) {
        FUN_00413930(0xffffffff);
        FUN_006aa080();
        iVar2 = FUN_0066b5b0();
        if (iVar2 == 9) {
          FUN_00413930(0xffff00ff);
          FUN_0066b710(uVar6);
          FUN_0066b6f0(uVar6);
          FUN_006aa080();
        }
      }
      iVar2 = FUN_0066b630(uVar6);
      if (iVar2 == 1) {
        iVar2 = FUN_0066b600(uVar6);
        if (iVar2 == 1) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = 0xff606060;
        }
        FUN_00413930(uVar1);
        FUN_006aa080();
      }
      iVar2 = FUN_0066b660(uVar6);
      if (iVar2 == 1) {
        FUN_00413930(0xffffffff);
LAB_006ab628:
        FUN_006aa080();
      }
      else if (iVar2 == 2) {
        FUN_00413930(0xffffffff);
        goto LAB_006ab628;
      }
      uVar3 = FUN_0066b8d0();
      if (uVar6 != uVar3) {
        uVar1 = FUN_0066b680(uVar6);
        switch(uVar1) {
        case 0:
          FUN_00413930(0xffffffff);
          break;
        case 1:
          FUN_00413930(0xffffffff);
          break;
        case 2:
          FUN_00413930(0xffffffff);
          break;
        case 3:
          FUN_00413930(0xffffffff);
          break;
        default:
          goto switchD_006ab668_default;
        }
        FUN_006aa080();
      }
switchD_006ab668_default:
      FUN_00413930(0xffffffff);
      FUN_0066b890(uVar6);
      FUN_006aa080();
      uVar6 = uVar6 + 1;
      uVar3 = FUN_0066b5f0();
    } while (uVar6 < uVar3);
  }
  uVar1 = FUN_0066b5b0();
  switch(uVar1) {
  case 1:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    return;
  default:
    goto switchD_006ab74e_caseD_2;
  case 8:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    iVar2 = FUN_0066b730();
    if (iVar2 == 0) {
      FUN_00413930(0xff00ffff);
      FUN_006aa080();
      FUN_00413930(0xff00ffff);
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      FUN_00413930(0xff00ffff);
      FUN_006aa080();
      FUN_00413930(0xff00ffff);
    }
    break;
  case 10:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    iVar2 = FUN_0066b5c0();
    if (iVar2 == 10) {
      FUN_005ee3d0();
      uVar6 = FUN_005edaf0(0,0);
      if ((uVar6 & 1) != 0) goto LAB_006aba05;
    }
    else {
      uVar1 = FUN_0066b830();
      *(undefined4 *)(in_ECX + 0x3708) = uVar1;
      puVar4 = (undefined4 *)FUN_0066b890(uVar1);
      puVar5 = (undefined4 *)FUN_0066b850(*(undefined4 *)(in_ECX + 0x3708));
      if ((puVar4 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x0)) {
        *(undefined4 *)(in_ECX + 0x3708) = 0;
LAB_006aba05:
        FUN_0066b910();
      }
      else {
        puVar7 = (undefined4 *)(in_ECX + 0x370c);
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)(in_ECX + 0x3730);
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
        }
      }
    }
    if (*(int *)(in_ECX + 0x3708) != 0) {
      FUN_00413930(0xff00ffff);
      FUN_006aa080();
    }
switchD_006ab74e_caseD_2:
    return;
  case 0xf:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    iVar2 = FUN_0066b920();
    if (iVar2 == 0) {
      FUN_00413930(0xff00ffff);
      FUN_006aa080();
      FUN_00413930(0xff00ffff);
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      FUN_00413930(0xff00ffff);
      FUN_006aa080();
      FUN_00413930(0xff00ffff);
    }
  }
  FUN_006aa080();
  return;
}

