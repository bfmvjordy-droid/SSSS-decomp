// rea decompile_all
// name: FUN_006aa720
// address: 0x6aa720
// body: available
// range: 0x6aa720-0x6ab0b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006aa720(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x194) == 0) {
    FUN_0066e700(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
  }
  FUN_0066f620();
  uVar1 = FUN_0066f210();
  switch(uVar1) {
  case 6:
    uVar1 = 0xd;
    break;
  default:
    goto switchD_006aa76b_caseD_7;
  case 0x13:
  case 0x17:
    uVar1 = 4;
    break;
  case 0x14:
    FUN_0066e910();
    goto switchD_006aa76b_caseD_7;
  case 0x16:
    uVar1 = 3;
  }
  FUN_006a9c90(uVar1);
switchD_006aa76b_caseD_7:
  iVar2 = FUN_0066f3e0(0);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 0) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066f3e0(1);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f210();
  if (iVar2 == 9) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 1) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066f3e0(2);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f210();
  if (iVar2 == 0xb) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 2) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066f3e0(3);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f210();
  if (iVar2 == 0xc) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f210();
  if (iVar2 == 0xd) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 3) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066f3e0(4);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 4) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar2 = FUN_0066f3e0(5);
  if (iVar2 == 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xff404040;
  }
  FUN_00413930(uVar1);
  iVar2 = FUN_0066f210();
  if (iVar2 == 0xf) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f210();
  if (iVar2 == 0x10) {
    FUN_00413930(0xffffff40);
  }
  iVar2 = FUN_0066f3c0();
  if (iVar2 == 5) {
    FUN_006aa080();
  }
  FUN_006aa080();
  iVar3 = 0;
  iVar2 = FUN_0066f250();
  if (0 < iVar2) {
    do {
      iVar2 = FUN_0066f530();
      if (((iVar2 != 1) && (iVar3 == 0)) && (iVar2 = FUN_0066f350(0), 0 < iVar2)) {
        FUN_00413930(0xffff00ff);
        FUN_0066f350(0);
        FUN_006aa080();
      }
      iVar2 = FUN_0066f530();
      if ((iVar2 == 1) && (iVar2 = FUN_0066f490(), iVar2 == iVar3)) {
        FUN_00413930(0xffffffff);
        FUN_006aa080();
        iVar2 = FUN_0066f210();
        if (iVar2 == 9) {
          FUN_00413930(0xffff00ff);
          FUN_0066f390(iVar3);
          FUN_0066f370(iVar3);
          FUN_006aa080();
        }
      }
      iVar2 = FUN_0066f290(iVar3);
      if (iVar2 == 1) {
        iVar2 = FUN_0066f260(iVar3);
        if (iVar2 == 1) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = 0xff606060;
        }
        FUN_00413930(uVar1);
        FUN_006aa080();
      }
      iVar2 = FUN_0066f2c0(iVar3);
      if (iVar2 == 1) {
        FUN_00413930(0xffffffff);
LAB_006aad10:
        FUN_006aa080();
      }
      else if (iVar2 == 2) {
        FUN_00413930(0xffffffff);
        goto LAB_006aad10;
      }
      iVar2 = FUN_0066f520();
      if (iVar3 != iVar2) {
        uVar1 = FUN_0066f2e0(iVar3);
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
          goto switchD_006aad50_default;
        }
        FUN_006aa080();
      }
switchD_006aad50_default:
      FUN_00413930(0xffffffff);
      FUN_0066f300(iVar3);
      FUN_006aa080();
      iVar3 = iVar3 + 1;
      iVar2 = FUN_0066f250();
    } while (iVar3 < iVar2);
  }
  iVar2 = FUN_0066f5c0();
  if (iVar2 == 1) {
    FUN_00413930(0xffffffff);
    FUN_0066f580();
    FUN_006aa080();
  }
  uVar1 = FUN_0066f210();
  switch(uVar1) {
  case 1:
    FUN_00413930(0xff00ffff);
    break;
  default:
    goto switchD_006aae86_caseD_2;
  case 8:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    iVar2 = FUN_0066f3b0();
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
    goto LAB_006aaf2c;
  case 0x10:
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    iVar2 = FUN_0066f570();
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
LAB_006aaf2c:
    FUN_006aa080();
    return;
  case 0x11:
    FUN_00413930(0xff00ffff);
    break;
  case 0x12:
    FUN_00413930(0xff00ffff);
  }
  FUN_006aa080();
switchD_006aae86_caseD_2:
  return;
}

