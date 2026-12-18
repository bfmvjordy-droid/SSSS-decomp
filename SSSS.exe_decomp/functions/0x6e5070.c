// rea decompile_all
// name: FUN_006e5070
// address: 0x6e5070
// body: available
// range: 0x6e5070-0x6e542c inclusive
// range: 0x6e5430-0x6e5787 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e5070(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float fVar8;
  undefined1 *puVar9;
  undefined1 local_38 [8];
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = FUN_00607c90();
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  local_8 = FUN_0053b000();
  local_28 = FUN_0053b000();
  local_24 = FUN_00514050();
  local_14 = FUN_00514050();
  iVar1 = FUN_006dbc40();
  if ((iVar1 == 2) || (iVar1 = FUN_006dbc40(), iVar1 == 2)) {
    FUN_0055b8d0(1);
  }
  local_18 = 0.0;
  iVar1 = FUN_006c6ec0();
  if (iVar1 == 2) {
    puVar2 = (undefined4 *)FUN_00518760();
    iVar1 = FUN_006dc030(*puVar2);
    if ((iVar1 != 0) || (iVar1 = FUN_0052a280(), iVar1 != 0)) goto LAB_006e5145;
    puVar2 = (undefined4 *)FUN_00518760();
    iVar1 = FUN_006dc030(*puVar2);
    if ((iVar1 != 0) || (iVar1 = FUN_0052a280(), iVar1 != 0)) goto LAB_006e5145;
  }
  else {
LAB_006e5145:
    local_18 = 1.4013e-45;
    uVar5 = 0;
    do {
      FUN_0055b890(uVar5 != 0,0);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 2);
  }
  iVar1 = FUN_00554180();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_006c6ec0();
  if ((0 < iVar1) && ((iVar1 < 4 || (iVar1 == 8)))) {
    FUN_005243d0();
    uVar3 = FUN_00e6bbf0();
    FUN_005243a0(uVar3);
    uVar4 = FUN_00e6bbf0();
    FUN_0055a7b0(0,uVar4,uVar3);
    FUN_005243d0();
    uVar3 = FUN_00e6bbf0();
    FUN_005243a0(uVar3);
    uVar4 = FUN_00e6bbf0();
    FUN_0055a7b0(1,uVar4,uVar3);
    FUN_00524520();
    uVar3 = FUN_00e6bbf0();
    FUN_005591c0(0,uVar3);
    FUN_00524520();
    uVar3 = FUN_00e6bbf0();
    FUN_005591c0(1,uVar3);
    FUN_00524550();
    uVar3 = FUN_00e6bbf0();
    FUN_0055a7f0(0,uVar3);
    FUN_00524550();
    uVar3 = FUN_00e6bbf0();
    FUN_0055a7f0(1,uVar3);
    FUN_006dc570();
    uVar3 = FUN_00e6bbf0();
    FUN_00559160(uVar3);
    uVar3 = FUN_00525120();
    FUN_0055a8a0(0,uVar3);
    uVar3 = FUN_00525120();
    FUN_0055a8a0(1,uVar3);
    iVar1 = FUN_00601ad0();
    if (iVar1 == 2) {
      uVar3 = FUN_006dbb30();
      FUN_005592c0(0,uVar3);
      uVar3 = FUN_006dbb30();
      FUN_005592c0(1,uVar3);
    }
    uVar3 = FUN_00515180();
    FUN_0055d480(0,uVar3);
    uVar3 = FUN_00515180();
    FUN_0055d480(1,uVar3);
  }
  iVar1 = FUN_00514060();
  if (iVar1 == 0) {
    iVar1 = FUN_005163d0(0x1018);
    uVar3 = 0;
    if (iVar1 != 0) goto LAB_006e5316;
  }
  else {
LAB_006e5316:
    uVar3 = 1;
  }
  FUN_0055a830(0,uVar3);
  iVar1 = FUN_00514060();
  if (iVar1 == 0) {
    iVar1 = FUN_005163d0(0x1018);
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_006e534c;
  }
  uVar3 = 1;
LAB_006e534c:
  FUN_0055a830(1,uVar3);
  iVar1 = FUN_00514060();
  if (((iVar1 == 0) && (*(int *)(in_ECX + 0x343c) != 0x1016)) &&
     (iVar1 = FUN_005163d0(0x1016), iVar1 != 0)) {
    FUN_0055a870(0);
  }
  iVar1 = FUN_00514060();
  if (((iVar1 == 0) && (*(int *)(in_ECX + 0x3440) != 0x1016)) &&
     (iVar1 = FUN_005163d0(0x1016), iVar1 != 0)) {
    FUN_0055a870(1);
  }
  fVar7 = (float10)FUN_006dbf10();
  if ((float10)0 < fVar7) {
    uVar3 = FUN_00e6bbf0();
    FUN_00559200(0,uVar3);
  }
  fVar7 = (float10)FUN_006dbf10();
  if ((float10)0 < fVar7) {
    uVar3 = FUN_00e6bbf0();
    FUN_00559200(1,uVar3);
  }
  FUN_006dbf20();
  FUN_006dbf20();
  if (local_18 == 0.0) {
    local_20 = 0;
    do {
      uVar5 = local_20;
      local_10 = (uint)(local_20 != 0);
      FUN_00518cc0(local_20);
      iVar1 = FUN_0053b000();
      if (iVar1 != 0) {
        local_18 = 0.0;
        local_1c = (float)FUN_00514040();
        if ((local_1c != 0.0) && (iVar1 = FUN_0053afd0(), iVar1 != 0)) {
          FUN_0053afd0();
          iVar1 = FUN_006dc1b0();
          if (iVar1 != 0) {
            local_18 = 1.4013e-45;
          }
        }
        iVar1 = FUN_00601c90();
        if (iVar1 == 0) {
          fVar8 = local_18;
        }
        else {
          bVar6 = false;
          switch(*(undefined1 *)(in_ECX + 0x3448)) {
          case 0:
            bVar6 = uVar5 == 0;
            break;
          case 1:
            bVar6 = uVar5 == 1;
            break;
          case 2:
          case 3:
            bVar6 = false;
          }
          if ((local_18 == 0.0) || (!bVar6)) {
            fVar8 = (float)0;
          }
          else {
            fVar8 = (float)1;
          }
        }
        FUN_0055b890(local_10,fVar8);
        FUN_007848c0(local_38);
        puVar9 = local_38;
        iVar1 = (-(uint)(local_30 != 0) & 5) + 0x1a;
        FUN_00514040(iVar1,puVar9);
        fVar7 = (float10)FUN_0076f520(iVar1,puVar9);
        local_1c = (float)fVar7;
        puVar9 = local_38;
        iVar1 = (-(uint)(local_30 != 0) & 5) + 0x1b;
        FUN_00514040(iVar1,puVar9);
        fVar7 = (float10)FUN_0076f520(iVar1,puVar9);
        local_18 = (float)fVar7;
        FUN_00514050();
        fVar7 = (float10)FUN_00524520();
        FUN_0055a930(local_10,0,(float10)local_1c <= fVar7);
        fVar7 = (float10)FUN_00524520();
        uVar5 = local_10;
        FUN_0055a930(local_10,1,(float10)local_18 <= fVar7);
        uVar3 = FUN_00514070();
        FUN_0055a930(uVar5,2,uVar3);
        uVar5 = local_20;
      }
      local_20 = uVar5 + 1;
    } while (local_20 < 2);
  }
  uVar5 = 0;
  do {
    FUN_006dbb40();
    local_20 = 0;
    iVar1 = FUN_006dbbc0(&local_20);
    if ((iVar1 != 0) && (FUN_0054f920(uVar5,iVar1 + -0x92,local_20), DAT_01fe4bb4 < 2)) {
      uVar3 = 0x11;
      FUN_00506da0(0x11);
      uVar3 = FUN_00506c10(uVar3);
      iVar1 = FUN_0051f020(uVar3,iVar1);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != -1)) {
        if (*(int *)(in_ECX + 0x34a4) == 0) {
          FUN_00503bb0(0x20);
          uVar3 = FUN_00547b80();
          *(undefined4 *)(in_ECX + 0x34a4) = uVar3;
        }
        FUN_007e2c00(iVar1,0,0,0);
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 2);
  uVar5 = 0;
  do {
    iVar1 = FUN_006dbc40();
    if (iVar1 == 1) {
      FUN_0055d4d0(0);
      FUN_00559300(1);
      FUN_00535250(0);
      FUN_0055b8d0(0);
    }
    iVar1 = FUN_006dbc40();
    if (iVar1 == 2) {
      FUN_0055d4d0(1);
      FUN_00559300(0);
      FUN_00535250(0);
    }
    iVar1 = FUN_006dbc50();
    if (iVar1 == 1) {
      FUN_005593d0(1);
      FUN_00535260(0);
    }
    iVar1 = FUN_006dbc50();
    if (iVar1 == 2) {
      FUN_005593d0(0);
      FUN_00535260(0);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 2);
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    FUN_00559420(*(undefined4 *)(in_ECX + 0x3404));
  }
  puVar2 = (undefined4 *)FUN_00518760();
  *(undefined4 *)(in_ECX + 0x343c) = *puVar2;
  puVar2 = (undefined4 *)FUN_00518760();
  *(undefined4 *)(in_ECX + 0x3440) = *puVar2;
  return;
}

