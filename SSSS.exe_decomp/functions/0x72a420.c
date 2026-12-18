// rea decompile_all
// name: FUN_0072a420
// address: 0x72a420
// body: available
// range: 0x72a420-0x72a80c inclusive
// range: 0x72a810-0x72a84c inclusive
// range: 0x72a850-0x72ab37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0072a420(void)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  HWND hWnd;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  float *pfVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  wchar_t *lpText;
  wchar_t *lpCaption;
  UINT uType;
  uint local_6c [4];
  undefined4 local_5c [15];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_c;
  
  local_c = (int *)FUN_00404d30();
  piVar3 = (int *)FUN_00443840();
  puVar4 = (uint *)(**(code **)(*piVar3 + 0x28))();
  puVar13 = local_6c;
  for (iVar10 = 0x13; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar13 = puVar13 + 1;
  }
  if (local_6c[3] < 3) {
    uType = 0;
    lpCaption = L"Video device critical error.";
    lpText = L"Shader model 3.0 or better graphic device required.";
    hWnd = (HWND)(**(code **)(*local_c + 0x9c))();
    MessageBoxW(hWnd,lpText,lpCaption,uType);
    return 0xfffffffe;
  }
  piVar3 = (int *)FUN_00404d30();
  (**(code **)(*piVar3 + 0x68))(2);
  piVar3 = (int *)FUN_00404d30();
  (**(code **)(*piVar3 + 0x60))(0);
  pfVar11 = (float *)(in_ECX + 8);
  FUN_0044a350("$GE/Display/UpdateRate",pfVar11);
  if (*pfVar11 < 60.0) {
    piVar3 = (int *)FUN_00443840();
    puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x30))();
    puVar14 = local_5c;
    for (iVar10 = 0xf; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar14 = puVar14 + 1;
    }
    local_5c[0] = 0x42700000;
    piVar3 = (int *)FUN_00404d30();
    (**(code **)(*piVar3 + 0x7c))(local_5c);
    *pfVar11 = 60.0;
  }
  FUN_00503ee0(*pfVar11);
  uVar6 = FUN_0044a0c0("$GE/Display/Height");
  uVar7 = FUN_0044a0c0("$GE/Display/Width");
  FUN_007a2460(uVar7,uVar6);
  pbVar12 = &DAT_011bb18c;
  pbVar8 = (byte *)FUN_0044a010("GRAPHICS/LightShaft");
  do {
    bVar1 = *pbVar8;
    bVar15 = bVar1 < *pbVar12;
    if (bVar1 != *pbVar12) {
LAB_0072a570:
      iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      goto LAB_0072a575;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar15 = bVar1 < pbVar12[1];
    if (bVar1 != pbVar12[1]) goto LAB_0072a570;
    pbVar8 = pbVar8 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar1 != 0);
  iVar10 = 0;
LAB_0072a575:
  FUN_007342d0(iVar10 == 0);
  pbVar12 = &DAT_011bb1a4;
  pbVar8 = (byte *)FUN_0044a010("GRAPHICS/EDGE");
  do {
    bVar1 = *pbVar8;
    bVar15 = bVar1 < *pbVar12;
    if (bVar1 != *pbVar12) {
LAB_0072a5b7:
      iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      goto LAB_0072a5bc;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar15 = bVar1 < pbVar12[1];
    if (bVar1 != pbVar12[1]) goto LAB_0072a5b7;
    pbVar8 = pbVar8 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar1 != 0);
  iVar10 = 0;
LAB_0072a5bc:
  FUN_007342f0(iVar10 == 0);
  pbVar12 = &DAT_011bb1b8;
  pbVar8 = (byte *)FUN_0044a010("GRAPHICS/Particle");
  do {
    bVar1 = *pbVar8;
    bVar15 = bVar1 < *pbVar12;
    if (bVar1 != *pbVar12) {
LAB_0072a600:
      iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      goto LAB_0072a605;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar15 = bVar1 < pbVar12[1];
    if (bVar1 != pbVar12[1]) goto LAB_0072a600;
    pbVar8 = pbVar8 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar1 != 0);
  iVar10 = 0;
LAB_0072a605:
  FUN_00734310(iVar10 == 0);
  pbVar12 = &DAT_011bb1d0;
  pbVar8 = (byte *)FUN_0044a010("GRAPHICS/FXAA");
  do {
    bVar1 = *pbVar8;
    bVar15 = bVar1 < *pbVar12;
    if (bVar1 != *pbVar12) {
LAB_0072a647:
      iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      goto LAB_0072a64c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar8[1];
    bVar15 = bVar1 < pbVar12[1];
    if (bVar1 != pbVar12[1]) goto LAB_0072a647;
    pbVar8 = pbVar8 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar1 != 0);
  iVar10 = 0;
LAB_0072a64c:
  FUN_00734330(iVar10 == 0);
  uVar6 = FUN_0044a0c0("GRAPHICS/Shadow");
  FUN_00734360(uVar6);
  FUN_0072a2b0();
  FUN_007d6280();
  FUN_007d62b0();
  FUN_00505350();
  FUN_006a4cf0();
  FUN_007dc9f0();
  iVar10 = FUN_007dc4d0();
  if (iVar10 != 0) {
    FUN_007dbee0();
    FUN_007dbf10(0x28,0x80,1);
    FUN_007dc9f0();
    FUN_007dc740(&DAT_011bb1f4);
    iVar10 = FUN_007db400();
    while (iVar10 == 0) {
      iVar10 = FUN_007db470();
      if (iVar10 != 0) {
        return 0xffffffff;
      }
      FUN_007dc180();
      iVar10 = FUN_007db400();
    }
    uVar6 = FUN_00729f50();
    FUN_006a9bf0();
    FUN_006a8b60();
    FUN_00729a10();
    FUN_007299a0();
    FUN_007a78d0();
    FUN_007a32b0();
    FUN_007e1f90();
    FUN_007e2e80();
    FUN_007af240(1,0x20,0x100,0x100,0x100,0x100,1);
    uVar7 = 1;
    FUN_007db130(1);
    FUN_007da8c0(uVar7);
    FUN_007df2d0();
    FUN_007df3b0();
    FUN_007c1110();
    FUN_007c1140();
    FUN_007d2cb0();
    FUN_007d5930();
    FUN_00607c90();
    FUN_00609500();
    FUN_007d7030();
    FUN_007d6ef0();
    FUN_007a78d0();
    FUN_007a7b60(0x23b);
    FUN_007a9c40();
    FUN_007b62a0();
    FUN_007b6150();
    piVar3 = (int *)FUN_005ef150();
    (**(code **)(*piVar3 + 4))();
    FUN_005eee00(&DAT_011b95a8,0x1e);
    FUN_005ef110(9);
    FUN_00506da0();
    FUN_00506c40();
    FUN_00506da0();
    FUN_00506ba0();
    FUN_00506da0();
    iVar10 = FUN_00506be0();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      FUN_00506da0();
      iVar10 = FUN_00506be0();
    }
    FUN_00506da0();
    FUN_00506cc0();
    FUN_00502bc0();
    FUN_00502cf0();
    iVar10 = FUN_00502d40();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      iVar10 = FUN_00502d40();
    }
    FUN_00503380();
    FUN_00504df0();
    FUN_00504e40();
    iVar10 = FUN_00504e70();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      iVar10 = FUN_00504e70();
    }
    FUN_00504ee0();
    FUN_00504f00();
    FUN_00504f60();
    iVar10 = FUN_00504fa0();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      iVar10 = FUN_00504fa0();
    }
    FUN_00505010();
    FUN_007d65f0(0xffffffff);
    FUN_00506220();
    FUN_00505d60();
    FUN_00505d90();
    FUN_00505d60();
    iVar10 = FUN_00505dc0();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      FUN_00505d60();
      iVar10 = FUN_00505dc0();
    }
    FUN_00505d60();
    FUN_00505df0();
    FUN_00506a60();
    FUN_005065b0();
    FUN_00506640();
    FUN_005065b0();
    iVar10 = FUN_005066a0();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      FUN_005065b0();
      iVar10 = FUN_005066a0();
    }
    FUN_005065b0();
    FUN_00506ac0();
    FUN_005063c0();
    FUN_00506350();
    FUN_005063c0();
    FUN_005062b0();
    FUN_005063c0();
    iVar10 = FUN_005062e0();
    while (iVar10 == 0) {
      FUN_007dbee0();
      FUN_007dc180();
      FUN_005063c0();
      iVar10 = FUN_005062e0();
    }
    FUN_005063c0();
    FUN_00506310();
    FUN_00607c90();
    FUN_00503200(2,&DAT_011bb1f8,1);
    FUN_00503200(0,"SYS_SE",0);
    FUN_00503200(4,"BT_SYS_SE",0);
    FUN_00503200(5,"BT_SYS_VC",1);
    FUN_00607c90();
    iVar10 = 0;
    do {
      cVar2 = FUN_006035f0(iVar10);
      if (cVar2 == '\0') {
        return 0xffffffff;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x27);
    FUN_00606280();
    FUN_00607c90();
    iVar10 = 0;
    while( true ) {
      uVar7 = FUN_007d65c0(0xffffffff);
      iVar9 = FUN_00603110(iVar10,"resource\\ui",(&PTR_s_btn_STEAM_01afc820)[iVar10],uVar7);
      if (iVar9 == -1) break;
      iVar10 = iVar10 + 1;
      if (8 < iVar10) {
        FUN_006f3c80();
        iVar10 = FUN_005bc7f0();
        if ((iVar10 != 0) && (cVar2 = FUN_0068f4a0(), cVar2 == '\0')) {
          FUN_006912f0();
        }
        FUN_006151a0(500000,0);
        FUN_00729d20();
        local_20 = 0x10;
        local_1c = 0x100;
        local_18 = 0;
        local_14 = 2;
        FUN_006178c0(&local_20);
        FUN_00505b30();
        FUN_00505cf0();
        FUN_007dbee0();
        FUN_007dc330();
        FUN_007d6620(0xffffffff);
        FUN_007da600();
        FUN_007d9e30();
        FUN_007d7110(&DAT_01fe4af8);
        FUN_00663260();
        FUN_00663410();
        FUN_007296e0();
        FUN_00729890();
        FUN_00607c90();
        FUN_0051d630(0x2e,0);
        return uVar6;
      }
    }
  }
  return 0xffffffff;
}

