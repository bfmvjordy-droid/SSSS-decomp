// rea decompile_all
// name: FUN_00801820
// address: 0x801820
// body: available
// range: 0x801820-0x803976 inclusive
// range: 0x803980-0x80419c inclusive
// range: 0x8041a0-0x806075 inclusive
// range: 0x806080-0x8061b9 inclusive
// range: 0x8061c0-0x80710f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00801820(int ***********param_1,int **********param_2,int ***********param_3,
                 undefined4 param_4,int param_5)

{
  size_t _Size;
  int *********pppppppppiVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint3 uVar10;
  ulonglong uVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  int ***********pppppppppppiVar17;
  undefined4 *puVar18;
  float *pfVar19;
  char *pcVar20;
  uint *puVar21;
  undefined4 uVar22;
  byte bVar23;
  char cVar24;
  char *in_ECX;
  int **ppiVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int **********ppppppppppiVar29;
  int ***********pppppppppppiVar30;
  int **********ppppppppppiVar31;
  int *piVar32;
  bool bVar33;
  ushort in_FPUControlWord;
  float10 fVar34;
  double dVar35;
  int ***********pppppppppppiStack_728;
  int ***********pppppppppppiStack_724;
  int ***********pppppppppppiStack_720;
  undefined4 uStack_71c;
  undefined1 auStack_70a [2];
  undefined1 local_6fc [12];
  int ***********local_6f0;
  int ***********local_6ec;
  int ***********local_6e8;
  int ***********local_6e4;
  int **********local_6e0;
  undefined1 local_6dc [12];
  undefined1 local_6d0 [8];
  undefined4 local_6c8;
  int *********local_6c4 [2];
  undefined8 local_6bc;
  undefined8 local_6b4;
  int **********local_6ac;
  undefined1 local_6a8 [4];
  int local_6a4 [8];
  int **********local_684;
  int ***********local_680;
  int ***********local_67c;
  int ***********local_678;
  undefined4 local_674;
  undefined4 local_670;
  undefined4 local_66c;
  undefined4 local_668;
  undefined4 local_664;
  undefined4 local_660;
  undefined4 local_65c;
  undefined4 local_658;
  int local_654;
  float local_650;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  int *local_638;
  int ***********local_634;
  undefined8 local_630;
  int ***********local_628;
  undefined1 local_624 [4];
  undefined8 local_620;
  int ***********local_618;
  int local_614;
  float local_610;
  int **********local_60c;
  undefined8 local_608;
  undefined8 local_600;
  int ***********local_5f8;
  int ***********local_5f4;
  int ***********local_5f0;
  int ***********local_5ec;
  int ***********local_5e8;
  int ***********local_5e4;
  float local_5e0;
  int ***********local_5dc;
  char local_5d5;
  int ***********local_5d4;
  int ***********local_5d0;
  undefined2 local_5ca;
  int ***********local_5c8;
  undefined8 local_5c4;
  bool local_5b9;
  undefined8 local_5b8;
  undefined4 local_5b0;
  undefined4 local_5ac;
  int ***********local_5a8;
  int ***********local_5a4;
  undefined4 local_5a0;
  int **********local_59c;
  int ***********local_598;
  undefined4 local_594;
  int ***********local_590;
  int ***********local_58c;
  int **********local_588;
  int **********local_584;
  undefined4 local_580;
  undefined4 local_57c;
  uint local_578;
  int ***********local_574;
  int ***********local_570;
  int ***********local_56c;
  int **********local_568 [6];
  int ***********local_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  float local_53c;
  float local_538;
  undefined4 local_534;
  float local_530;
  float local_52c;
  int **********local_528;
  int *********local_524;
  uint local_520 [158];
  int **********local_2a8;
  uint local_2a4 [159];
  undefined4 local_28;
  int ***********local_24;
  int ***********local_20;
  int ***********local_1c;
  int **********local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1aeac;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_2a4 + 0xa8);
  ExceptionList = &local_10;
  local_5d4 = param_1;
  local_60c = param_2;
  local_5ec = param_3;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290();
    uStack_71c = (char *)0x801899;
    FUN_007e7290();
  }
  if (*in_ECX != '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x8018cb;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
  iVar13 = *(int *)(in_ECX + 0x24);
  *in_ECX = '\0';
  in_ECX[2] = '\0';
  if (iVar13 == 0) {
    iVar13 = *(int *)(in_ECX + 0x10);
    iVar27 = 0;
    if (iVar13 != 0) goto LAB_008018ef;
  }
  else {
LAB_008018ef:
    iVar27 = iVar13;
  }
  if ((*(int **)(in_ECX + 0x10) == (int *)0x0) || (iVar27 == 0)) {
    local_5d5 = '\0';
  }
  else {
    local_5ca = CONCAT11(1,(undefined1)local_5ca);
    iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))();
    if (iVar13 < 0) {
      local_5d5 = '\0';
    }
    else {
      local_5d5 = local_5ca._1_1_;
    }
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    FUN_008000a0();
  }
  in_ECX[0x24] = '\0';
  in_ECX[0x25] = '\0';
  in_ECX[0x26] = '\0';
  in_ECX[0x27] = '\0';
  if (param_5 == 0) {
    FUN_0068fe50();
  }
  else {
    FUN_00808580();
  }
  FUN_0080f280();
  FUN_0080f340();
  FUN_0080f400();
  FUN_00808580();
  *(undefined4 *)(in_ECX + 0x130) = param_4;
  *(undefined4 *)(in_ECX + 0x134) = param_4;
  in_ECX[0x458] = '\0';
  in_ECX[0x459] = '\0';
  in_ECX[0x45a] = '\0';
  in_ECX[0x45b] = '\0';
  in_ECX[0x45c] = '\0';
  in_ECX[0x45d] = '\0';
  in_ECX[0x45e] = '\0';
  in_ECX[0x45f] = '\0';
  if (*in_ECX == '\0') {
    in_ECX[10] = '\0';
  }
  else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290();
    uStack_71c = (char *)0x8019d0;
    FUN_007e7290();
  }
  if (local_5d4 == (int ***********)0x0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x801a0a;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
  if ((int)param_2 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x801a44;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
  iVar13 = *(int *)(in_ECX + 0x334);
  if ((iVar13 == 1) || (iVar13 == 2)) {
    in_ECX[0x330] = '\x01';
  }
  if ((*(uint *)(in_ECX + 0x134) & 0xf) == 0) {
    *(uint *)(in_ECX + 0x134) = *(uint *)(in_ECX + 0x134) | 0xf;
  }
  uVar14 = *(uint *)(in_ECX + 0x134);
  if ((uVar14 & 1) == 0) {
    if ((uVar14 & 2) != 0) {
      uVar14 = uVar14 & 0xfffffff2 | 2;
      goto LAB_00801ab2;
    }
    if ((uVar14 & 4) != 0) {
      uVar14 = uVar14 & 0xfffffff4 | 4;
      goto LAB_00801ab2;
    }
    if ((uVar14 & 8) != 0) {
      uVar14 = uVar14 & 0xfffffff8 | 8;
      goto LAB_00801ab2;
    }
  }
  else {
    uVar14 = uVar14 & 0xfffffff1 | 1;
LAB_00801ab2:
    *(uint *)(in_ECX + 0x134) = uVar14;
  }
  bVar33 = (*(uint *)(in_ECX + 0x134) & 0x70) == 0;
  if (bVar33) {
    *(uint *)(in_ECX + 0x134) = *(uint *)(in_ECX + 0x134) | 0x70;
  }
  uVar14 = *(uint *)(in_ECX + 0x134);
  if ((uVar14 & 0xf) == 1) {
    if ((uVar14 & 0x10) == 0) {
      if ((uVar14 & 0x20) == 0) {
        if ((uVar14 & 0x40) == 0) goto LAB_00801b38;
        uVar14 = uVar14 & 0xffffffcf | 0x40;
      }
      else {
        uVar14 = uVar14 & 0xffffffaf | 0x20;
      }
    }
    else {
LAB_00801b2c:
      uVar14 = uVar14 & 0xffffff9f | 0x10;
    }
LAB_00801b32:
    *(uint *)(in_ECX + 0x134) = uVar14;
  }
  else {
    if ((uVar14 & 0xf) == 8) {
      if ((uVar14 & 0x40) == 0) {
LAB_00801b0b:
        if ((uVar14 & 0x20) == 0) {
          if ((uVar14 & 0x10) != 0) goto LAB_00801b2c;
          goto LAB_00801b38;
        }
        uVar14 = uVar14 & 0xffffffaf | 0x20;
      }
      else {
        uVar14 = uVar14 & 0xffffffcf | 0x40;
      }
      goto LAB_00801b32;
    }
    if ((uVar14 & 0xe) != 0) {
      if ((uVar14 & 0x40) == 0) goto LAB_00801b0b;
      uVar14 = uVar14 & 0xffffffcf | 0x40;
      goto LAB_00801b32;
    }
  }
LAB_00801b38:
  if ((bVar33) && ((*(uint *)(in_ECX + 0x134) & 0x40) != 0)) {
    *(uint *)(in_ECX + 0x134) = *(uint *)(in_ECX + 0x134) | 0x80;
  }
  if ((*(uint *)(in_ECX + 0x134) & 0x40) == 0) {
    *(uint *)(in_ECX + 0x134) = *(uint *)(in_ECX + 0x134) & 0xffffff7f;
  }
  if (iVar13 == 2) {
    *(uint *)(in_ECX + 0x134) = *(uint *)(in_ECX + 0x134) | 0x400;
  }
  if (*(int *)(in_ECX + 0x238) < 1) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x801baf;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
  iVar13 = *(int *)(in_ECX + 0x16c);
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  else if (0x10 < iVar13) {
    iVar13 = 0x10;
  }
  uVar14 = *(uint *)(in_ECX + 0x134);
  uVar28 = uVar14 & 0x40000;
  *(int *)(in_ECX + 0x26c) = iVar13;
  if (uVar28 != 0) {
    local_638 = (int *)0x1;
    ppiVar25 = (int **)(in_ECX + 0x270);
    if (*(int *)(in_ECX + 0x270) < 2) {
      ppiVar25 = &local_638;
    }
    *(int **)(in_ECX + 0x270) = *ppiVar25;
  }
  if ((uVar14 & 0x80000) != 0) {
    local_638 = (int *)0x2;
    ppiVar25 = (int **)(in_ECX + 0x270);
    if (*(int *)(in_ECX + 0x270) < 3) {
      ppiVar25 = &local_638;
    }
    *(int **)(in_ECX + 0x270) = *ppiVar25;
  }
  in_ECX[0xbd] = '\0';
  if ((uVar14 & 0x100000) != 0) {
    in_ECX[0xbd] = '\x01';
  }
  in_ECX[0xbe] = '\0';
  if (uVar28 != 0) {
    in_ECX[0xbe] = '\x01';
  }
  in_ECX[0xbb] = '\0';
  in_ECX[0xbc] = '\0';
  in_ECX[0x930] = '\0';
  in_ECX[0x940] = '\0';
  in_ECX[0x941] = '\0';
  in_ECX[0x942] = '\0';
  in_ECX[0x943] = '\0';
  if ((uVar28 != 0) && (in_ECX[0xbb] = '\x01', (uVar14 & 0x200000) != 0)) {
    in_ECX[0xbc] = '\x01';
  }
  in_ECX[0xc0] = '\x01';
  in_ECX[0xc1] = '\0';
  if ((uVar14 & 0x4000000) != 0) {
    in_ECX[0xc1] = '\x01';
    in_ECX[0xc2] = '\x01';
  }
  in_ECX[0xc3] = '\0';
  if (uVar28 == 0x40000) {
    in_ECX[0xc3] = '\x01';
  }
  in_ECX[0xc4] = '\0';
  if (in_ECX[0xc3] != '\0') {
    in_ECX[0xc4] = '\x01';
  }
  in_ECX[0xb9] = '\0';
  if (uVar28 != 0) {
    in_ECX[0xb9] = '\x01';
  }
  in_ECX[199] = '\0';
  in_ECX[200] = '\0';
  if ((uVar14 & 0x8000000) != 0) {
    in_ECX[199] = '\x01';
    in_ECX[200] = '\x01';
  }
  in_ECX[0xba] = '\0';
  if (uVar28 != 0) {
    in_ECX[0xba] = '\x01';
  }
  in_ECX[0xbf] = '\0';
  if (uVar28 != 0) {
    in_ECX[0xbf] = '\x01';
  }
  in_ECX[0xc9] = '\0';
  if (uVar28 != 0) {
    in_ECX[0xc9] = '\x01';
  }
  in_ECX[0xca] = '\0';
  if ((uVar14 & 0x8000) != 0) {
    in_ECX[0xca] = '\x01';
  }
  in_ECX[0xcb] = '\0';
  if ((uVar14 & 0x400) != 0) {
    in_ECX[0xcb] = '\x01';
  }
  in_ECX[0xcd] = '\0';
  if ((uVar14 & 0x400) != 0) {
    in_ECX[0xcd] = '\x01';
  }
  in_ECX[0xce] = '\0';
  if (((uVar14 & 0x800) != 0) && (in_ECX[0xce] = '\x01', (uVar14 & 0x10000) != 0)) {
    if ((DAT_01b01adc != 0) && (DAT_01b01af8 != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x801dd8;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
  local_28 = 0;
  local_24 = (int ***********)0x0;
  local_20 = (int ***********)0x0;
  local_1c = (int ***********)0x0;
  local_18 = local_5d4[1];
  if (local_5d5 != '\0') {
    iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))();
    if (-1 < iVar13) goto LAB_00801eab;
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
LAB_00801e93:
      uStack_71c = (char *)0x801e98;
      FUN_007e7290();
    }
    goto LAB_00801e9b;
  }
  iVar13 = FUN_008811f0();
  *(int *)(in_ECX + 0x10) = iVar13;
  if (iVar13 == 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x801e4e;
      FUN_007e7290();
    }
    goto LAB_008070f2;
  }
LAB_00801eab:
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))();
  local_638 = (int *)(in_ECX + 0x18);
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))();
  uStack_71c = (char *)0x10ca;
  pppppppppppiStack_720 = (int ***********)0x11cbd84;
  pppppppppppiStack_724 = (int ***********)0x18;
  pppppppppppiStack_728 = (int ***********)0x801ee6;
  uVar15 = FUN_007e94b0();
  uStack_71c = (char *)0x10cb;
  pppppppppppiStack_720 = (int ***********)0x11cbdc4;
  *(undefined4 *)(in_ECX + 0x1c) = uVar15;
  pppppppppppiStack_724 = (int ***********)0x18;
  pppppppppppiStack_728 = (int ***********)0x801f02;
  uVar15 = FUN_007e94b0();
  *(undefined4 *)(in_ECX + 0x20) = uVar15;
  uStack_71c = (char *)0x801f12;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))();
  piVar16 = *(int **)(in_ECX + 0x18);
  if (piVar16 == (int *)0x0) {
    uStack_71c = *(char **)(in_ECX + 0x1c);
    pppppppppppiStack_720 = (int ***********)0x801f31;
    FUN_007ea400();
    **(undefined4 **)(in_ECX + 0x20) = 0;
  }
  else {
    uStack_71c = *(char **)(in_ECX + 0x20);
    pppppppppppiStack_720 = (int ***********)0x801f23;
    (**(code **)(*piVar16 + 0x14))();
  }
  pppppppppppiStack_724 = *(int ************)(*(int *)(in_ECX + 0x10) + 8);
  uStack_71c = in_ECX + 0xc;
  pppppppppppiStack_720 = (int ***********)0x1;
  pppppppppppiStack_728 = (int ***********)0x801f51;
  (*(code *)(*pppppppppppiStack_724)[0x3b])();
  if ((DAT_01ff12c4 != (code *)0x0) && ((DAT_01ff12c8 & 1) != 0)) {
    pppppppppppiStack_728 = (int ***********)DAT_01ff12cc;
    (*DAT_01ff12c4)(1);
  }
  uVar14 = *(uint *)(in_ECX + 0x134);
  bVar23 = (byte)(uVar14 >> 2);
  local_5ca = CONCAT11(bVar23,(undefined1)local_5ca) & 0x1ff;
  in_ECX[0x36d] = bVar23 & 1;
  bVar23 = (byte)(uVar14 >> 1) & 1;
  in_ECX[0x36e] = bVar23;
  in_ECX[0x36f] = (byte)(uVar14 >> 3) & 1;
  in_ECX[0x370] = '\0';
  if ((((uVar14 >> 1 & 1) != 0) || (local_5ca._1_1_ != bVar23)) && ((uVar14 & 0x100) != 0)) {
    in_ECX[0x370] = '\x01';
    *(uint *)(in_ECX + 0x134) = uVar14 | 0x4000;
  }
  local_5e8 = *(int ************)(*(int *)(in_ECX + 0x1c) + 8);
  local_5f0 = *(int ************)(*(int *)(in_ECX + 0x1c) + 0xc);
  pppppppppppiVar17 = *(int ************)(in_ECX + 0x148);
  if (pppppppppppiVar17 != (int ***********)0x0) {
    local_5e8 = pppppppppppiVar17;
  }
  pppppppppppiVar17 = *(int ************)(in_ECX + 0x14c);
  if (pppppppppppiVar17 != (int ***********)0x0) {
    local_5f0 = pppppppppppiVar17;
  }
  local_628 = local_5e8;
  local_634 = local_5f0;
  if (*(int ************)(in_ECX + 0x150) != (int ***********)0x0) {
    local_628 = *(int ************)(in_ECX + 0x150);
  }
  if (*(int ************)(in_ECX + 0x154) != (int ***********)0x0) {
    local_634 = *(int ************)(in_ECX + 0x154);
  }
  local_5c8 = (int ***********)0x7;
  pppppppppppiVar17 = &local_60c;
  if (6 < (int)local_60c) {
    pppppppppppiVar17 = (int ***********)&local_5c8;
  }
  local_60c = *pppppppppppiVar17;
  local_5c8 = (int ***********)0xf;
  pppppppppppiVar17 = (int ***********)&local_5ec;
  if (0xe < (int)local_5ec) {
    pppppppppppiVar17 = (int ***********)&local_5c8;
  }
  local_5ec = (int ***********)*pppppppppppiVar17;
  local_614 = *(int *)(in_ECX + 0x164);
  local_5e4 = *(int ************)(in_ECX + 0x140);
  local_5f8 = *(int ************)(in_ECX + 0x13c);
  local_5d4 = *(int ************)(in_ECX + 0x188);
  local_620 = (double)CONCAT44(*(undefined4 *)(in_ECX + 0x168),(undefined4)local_620);
  local_5f4 = *(int ************)(in_ECX + 0x18c);
  local_5b8 = CONCAT44(*(undefined4 *)(in_ECX + 0x144),(int ***********)local_5b8);
  local_6ec = *(int ************)(in_ECX + 0x220);
  if ((local_5e4 == (int ***********)0x0) && (in_ECX[0x370] == '\0')) {
    local_5e4 = local_5f8;
  }
  pppppppppppiVar17 = local_5e4;
  if ((local_5f8 == (int ***********)0x0) && (in_ECX[0x370] == '\0')) {
    local_5f8 = local_5e4;
  }
  if ((*(char *)(*(int *)(in_ECX + 0x10) + 0x1a0) == '\0') ||
     ((*(uint *)(in_ECX + 0x134) & 0x10000) == 0)) {
    cVar12 = '\0';
  }
  else {
    cVar12 = '\x01';
  }
  in_ECX[0x338] = cVar12;
  uVar14 = *(uint *)(in_ECX + 0x134);
  uVar10 = local_5dc._1_3_;
  local_5dc = (int ***********)(CONCAT31(local_5dc._1_3_,(char)(uVar14 >> 6)) & 0xffffff01);
  local_5b0 = (int ***********)(CONCAT13((char)(uVar14 >> 5),(undefined3)local_5b0) & 0x1ffffff);
  if ((uVar14 >> 5 & 1) != 0) {
    local_5dc = (int ***********)((uint)uVar10 << 8);
  }
  in_ECX[0xb8] = -1 < (int)local_5ec;
  bVar23 = (byte)(uVar14 >> 0x1c);
  in_ECX[0x34c] = (byte)(uVar14 >> 0x11) & 1;
  local_5ca = CONCAT11(bVar23,(undefined1)local_5ca) & 0x1ff;
  if ((((((in_ECX[0xc1] == '\0') && (in_ECX[0xbb] == '\0')) && (-1 >= (int)local_5ec)) &&
       ((in_ECX[0xc3] == '\0' && ((bVar23 & 1) == 0)))) && (in_ECX[200] == '\0')) ||
     ((cVar12 == '\0' && ((uVar14 >> 0x11 & 1) == 0)))) {
    cVar12 = '\0';
  }
  else {
    cVar12 = '\x01';
  }
  in_ECX[0x34d] = cVar12;
  *(uint *)(in_ECX + 0x348) = -(uint)((uVar14 & 0x400000) != 0);
  if (((in_ECX[0x36d] == '\0') && (in_ECX[0x36e] == '\0')) && (in_ECX[0x36f] == '\0')) {
    cVar24 = '\0';
  }
  else {
    cVar24 = '\x01';
  }
  in_ECX[0x372] = cVar24;
  in_ECX[0x371] = '\0';
  local_5d0 = (int ***********)0x15;
  if ((uVar14 & 0x4000) == 0) {
LAB_00802257:
    if (cVar24 == '\0') goto LAB_0080228d;
    in_ECX[0x373] = '\x01';
    if (in_ECX[0x36f] != '\0') {
      in_ECX[0x373] = '\0';
    }
    if (in_ECX[0x36e] == '\0') {
      in_ECX[0x374] = '\x01';
    }
    else {
      in_ECX[0x374] = '\0';
    }
  }
  else {
    if (cVar24 != '\0') {
      in_ECX[0x371] = '\x01';
      local_5d0 = (int ***********)0x80000015;
      goto LAB_00802257;
    }
LAB_0080228d:
    in_ECX[0x373] = '\0';
    in_ECX[0x374] = '\0';
  }
  in_ECX[0x36c] = in_ECX[0x330];
  in_ECX[0x375] = '\0';
  if (in_ECX[0x36f] != '\0') {
    in_ECX[0x36c] = '\x01';
    in_ECX[0x375] = '\x01';
  }
  if (in_ECX[0xce] != '\0') {
    in_ECX[0x36c] = '\x01';
  }
  local_5b9 = in_ECX[0xce] != '\0' || in_ECX[0x330] != '\0';
  if (in_ECX[0x370] != '\0') {
    in_ECX[0x36c] = '\x01';
    local_5b9 = true;
  }
  if (((local_5e4 == (int ***********)0x0) || (local_5f8 != (int ***********)0x0)) ||
     ((in_ECX[0x36f] != '\0' || ((in_ECX[0x370] != '\0' || (local_5f8 = local_5e4, cVar12 == '\0')))
      ))) {
LAB_0080236c:
  }
  else {
    local_5c4 = (double)CONCAT44(&pppppppppppiStack_728,(int ***********)local_5c4);
    pppppppppppiStack_728 = local_5e4;
    iVar13 = FUN_0081ef40();
    if (3 < iVar13) {
      local_5c4 = (double)CONCAT44(&pppppppppppiStack_728,(int ***********)local_5c4);
      pppppppppppiStack_728 = pppppppppppiVar17;
      cVar12 = FUN_007e9a10();
      if (cVar12 == '\0') {
        local_5c4 = (double)CONCAT44(&pppppppppppiStack_728,(int ***********)local_5c4);
        pppppppppppiStack_728 = pppppppppppiVar17;
        cVar12 = FUN_007e9a30();
        if (cVar12 != '\0') goto LAB_0080236c;
      }
    }
    local_5f8 = (int ***********)0x0;
  }
  uVar14 = *(uint *)(in_ECX + 0x134);
  local_618 = local_5e8;
  if ((uVar14 & 0x200) != 0) {
    local_618 = (int ***********)0x500;
  }
  if (*(int *)(in_ECX + 0x174) != 0) {
    local_618 = *(int ************)(in_ECX + 0x274);
  }
  local_6ac = *(int ***********)(in_ECX + 0x27c);
  local_630 = CONCAT44(*(undefined4 *)(in_ECX + 0x278),(int ***********)local_630);
  local_6e8 = *(int ************)(in_ECX + 0x2b0);
  local_640 = CONCAT44(*(undefined4 *)(in_ECX + 0x2ac),(int ***********)local_640);
  local_6bc = CONCAT44(*(undefined4 *)(in_ECX + 0x31c),(int ***********)local_6bc);
  local_6b4 = CONCAT44(*(undefined4 *)(in_ECX + 0x318),(int ***********)local_6b4);
  local_5c4 = (double)CONCAT44(*(undefined4 *)(in_ECX + 0x328),(int ***********)local_5c4);
  local_648 = (double)CONCAT44(*(undefined4 *)(in_ECX + 0x324),(int ***********)local_648);
  local_608 = CONCAT44(*(undefined4 *)(in_ECX + 0x284),(int **********)local_608);
  local_600 = CONCAT44(*(undefined4 *)(in_ECX + 0x310),(int ***********)local_600);
  local_6e0 = *(int ***********)(in_ECX + 0x2b4);
  local_6f0 = *(int ************)(in_ECX + 0x2c0);
  local_6e4 = *(int ************)(in_ECX + 0x30c);
  local_610 = (float)(int)local_5e8;
  if ((int)local_5e8 < 0) {
    local_610 = local_610 + 4.2949673e+09;
  }
  fVar3 = (float)(int)local_5f0;
  if ((int)local_5f0 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_610 = local_610 / fVar3;
  if (0.0 < *(float *)(in_ECX + 600)) {
    local_610 = *(float *)(in_ECX + 600);
  }
  *(float *)(in_ECX + 600) = local_610;
  local_650 = (float)((int)local_5ec * 0x1c);
  local_5c8 = *(int ************)(&DAT_01b01c60 + (int)local_5ec * 0x1c);
  if (-1 < (int)*(int ************)(in_ECX + 700)) {
    local_5c8 = *(int ************)(in_ECX + 700);
  }
  local_654 = *(int *)(&DAT_01b01c64 + (int)local_650);
  if (-1 < *(int *)(in_ECX + 0x300)) {
    local_654 = *(int *)(in_ECX + 0x300);
  }
  if ((uVar14 & 0x20000000) != 0) {
    if (*(float *)(in_ECX + 0x280) <= 0.0) {
      in_ECX[0x280] = '\0';
      in_ECX[0x281] = '\0';
      in_ECX[0x282] = -0x40;
      in_ECX[0x283] = '?';
    }
    if (*(float *)(in_ECX + 0x25c) <= 0.0) {
      in_ECX[0x25c] = -0x58;
      in_ECX[0x25d] = -0x56;
      in_ECX[0x25e] = -0x56;
      in_ECX[0x25f] = '?';
    }
  }
  if (((uVar14 & 0x40000000) != 0) && (*(float *)(in_ECX + 0x2b8) <= 0.0)) {
    in_ECX[0x2b8] = -0x1d;
    in_ECX[0x2b9] = -0x56;
    in_ECX[0x2ba] = '*';
    in_ECX[699] = '?';
  }
  if (*(float *)(in_ECX + 0x280) <= 0.0) {
    in_ECX[0x280] = '\0';
    in_ECX[0x281] = '\0';
    in_ECX[0x282] = -0x80;
    in_ECX[0x283] = '?';
  }
  if (*(float *)(in_ECX + 0x25c) <= 0.0) {
    in_ECX[0x25c] = '\0';
    in_ECX[0x25d] = '\0';
    in_ECX[0x25e] = -0x80;
    in_ECX[0x25f] = '?';
  }
  if (*(float *)(in_ECX + 0x2b8) <= 0.0) {
    in_ECX[0x2b8] = '\0';
    in_ECX[0x2b9] = '\0';
    in_ECX[0x2ba] = -0x80;
    in_ECX[699] = '?';
  }
  uVar14 = *(uint *)(in_ECX + 0x2a8);
  if (uVar14 == 0) {
    uVar14 = 1;
  }
  else if (0x10 < uVar14) {
    uVar14 = 0x10;
  }
  *(uint *)(in_ECX + 0x2a8) = uVar14;
  if (local_5ca._1_1_ == '\0') {
    in_ECX[0x2a8] = '\0';
    in_ECX[0x2a9] = '\0';
    in_ECX[0x2aa] = '\0';
    in_ECX[0x2ab] = '\0';
  }
  else {
    pppppppppppiStack_728 = (int ***********)0x139f;
    uVar15 = FUN_0080d300(uVar14,PTR_PTR_01b01ba4,"..\\src\\Gpu\\GPUPostEffect.cpp");
    *(undefined4 *)(in_ECX + 0x5bc) = uVar15;
  }
  pppppppppppiStack_728 = (int ***********)local_6c4;
  FUN_0081fcc0(local_614,local_620._4_4_,local_6a8);
  in_ECX[0x8c] = '\0';
  in_ECX[0x8d] = '\0';
  in_ECX[0x8e] = '\0';
  in_ECX[0x8f] = '\0';
  in_ECX[0x90] = '\0';
  in_ECX[0x91] = '\0';
  in_ECX[0x92] = '\0';
  in_ECX[0x93] = '\0';
  in_ECX[0x94] = '\0';
  in_ECX[0x95] = '\0';
  in_ECX[0x96] = '\0';
  in_ECX[0x97] = '\0';
  in_ECX[0xb80] = '\0';
  in_ECX[0xb81] = '\0';
  in_ECX[0xb82] = '\0';
  in_ECX[0xb83] = '\0';
  if (local_5d5 == '\0') {
    pppppppppppiStack_728 = (int ***********)0x80262e;
    FUN_0080c120();
  }
  pppppppppppiStack_728 = (int ***********)0x11cbf54;
  uVar15 = FUN_007eaf20("..\\src\\Gpu\\GPUPostEffect.cpp",0x13c4);
  *(undefined4 *)(in_ECX + 0xa4) = uVar15;
  uVar15 = FUN_007eb230("..\\src\\Gpu\\GPUPostEffect.cpp",0x13c5,"CPostEffect::m_pRenderGlare");
  *(undefined4 *)(in_ECX + 0xa8) = uVar15;
  if (in_ECX[0xca] != '\0') {
    pppppppppppiStack_728 = (int ***********)0x11cbfd0;
    uVar15 = FUN_007eaf20("..\\src\\Gpu\\GPUPostEffect.cpp",0x13c9);
    *(undefined4 *)(in_ECX + 0xb4) = uVar15;
  }
  if (in_ECX[0xcd] != '\0') {
    pppppppppppiStack_728 = (int ***********)0x11cc014;
    uVar15 = FUN_007eaf20("..\\src\\Gpu\\GPUPostEffect.cpp",0x13ce);
    *(undefined4 *)(in_ECX + 0xb0) = uVar15;
  }
  pppppppppppiStack_728 = (int ***********)0x11cc064;
  uVar15 = FUN_007eb820("..\\src\\Gpu\\GPUPostEffect.cpp",0x13d6);
  *(undefined4 *)(in_ECX + 0xac) = uVar15;
  if (*(int *)(in_ECX + 0x128) != 0) {
    pppppppppppiStack_728 = (int ***********)(*(int *)(in_ECX + 0x128) + -4);
    FUN_007e9450();
    in_ECX[0x128] = '\0';
    in_ECX[0x129] = '\0';
    in_ECX[0x12a] = '\0';
    in_ECX[299] = '\0';
  }
  if (*(int *)(in_ECX + 300) != 0) {
    pppppppppppiStack_728 = (int ***********)(*(int *)(in_ECX + 300) + -4);
    FUN_007e9450();
    in_ECX[300] = '\0';
    in_ECX[0x12d] = '\0';
    in_ECX[0x12e] = '\0';
    in_ECX[0x12f] = '\0';
  }
  iVar13 = *(int *)(in_ECX + 0x238);
  pppppppppppiStack_728 = (int ***********)0x0;
  piVar16 = (int *)FUN_007e94b0(iVar13 * 0x60 + 4,"..\\src\\Gpu\\GPUPostEffect.cpp",0x13de);
  if (piVar16 == (int *)0x0) {
    piVar16 = (int *)0x0;
  }
  else {
    *piVar16 = iVar13;
    piVar16 = piVar16 + 1;
  }
  *(int **)(in_ECX + 0x128) = piVar16;
  iVar13 = *(int *)(in_ECX + 0x238);
  pppppppppppiStack_728 = (int ***********)0x0;
  piVar16 = (int *)FUN_007e94b0(iVar13 * 0x40 + 4,"..\\src\\Gpu\\GPUPostEffect.cpp",0x13df);
  if (piVar16 == (int *)0x0) {
    piVar16 = (int *)0x0;
  }
  else {
    *piVar16 = iVar13;
    piVar16 = piVar16 + 1;
  }
  ppppppppppiVar29 = (int **********)0x0;
  *(int **)(in_ECX + 300) = piVar16;
  if (0 < *(int *)(in_ECX + 0x238)) {
    local_5e0 = 0.0;
    local_614 = 0;
    do {
      pppppppppppiStack_728 = (int ***********)ppppppppppiVar29;
      uVar15 = FUN_00824130(local_624);
      local_8 = 0xb;
      FUN_00823160(local_6fc,"CPostEffect::m_pAutoExposureParam[",uVar15);
      pppppppppppiStack_728 = (int ***********)0x11cc108;
      local_8._0_1_ = 0xc;
      iVar13 = FUN_00823010(local_6d0);
      pppppppppppiStack_728 = *(int ************)(iVar13 + 8);
      iVar13 = *(int *)(in_ECX + 0x128);
      local_8._0_1_ = 0xd;
      uVar15 = FUN_007ebc50("..\\src\\Gpu\\GPUPostEffect.cpp",0x13e3);
      *(undefined4 *)(local_614 + 0x5c + iVar13) = uVar15;
      local_8._0_1_ = 0xc;
      pppppppppppiStack_728 = (int ***********)0x802819;
      FUN_008205e0();
      local_8 = CONCAT31(local_8._1_3_,0xb);
      pppppppppppiStack_728 = (int ***********)0x802828;
      FUN_008205e0();
      local_8 = 0xffffffff;
      pppppppppppiStack_728 = (int ***********)0x80283a;
      FUN_008205e0();
      pppppppppppiStack_728 = (int ***********)ppppppppppiVar29;
      uVar15 = FUN_00824130(&local_20);
      local_8 = 0xe;
      FUN_00823160(&local_660,"CPostEffect::m_pAutoFocusParam[",uVar15);
      pppppppppppiStack_728 = (int ***********)0x11cc164;
      local_8._0_1_ = 0xf;
      iVar13 = FUN_00823010(local_6dc);
      pppppppppppiStack_728 = *(int ************)(iVar13 + 8);
      iVar13 = *(int *)(in_ECX + 300);
      local_8._0_1_ = 0x10;
      uVar15 = FUN_007ebc50("..\\src\\Gpu\\GPUPostEffect.cpp",0x13e6);
      *(undefined4 *)((int)local_5e0 + 0x3c + iVar13) = uVar15;
      local_8._0_1_ = 0xf;
      pppppppppppiStack_728 = (int ***********)0x8028b0;
      FUN_008205e0();
      local_8 = CONCAT31(local_8._1_3_,0xe);
      pppppppppppiStack_728 = (int ***********)0x8028bf;
      FUN_008205e0();
      local_8 = 0xffffffff;
      pppppppppppiStack_728 = (int ***********)0x8028ce;
      FUN_008205e0();
      local_614 = local_614 + 0x60;
      ppppppppppiVar29 = (int **********)((int)ppppppppppiVar29 + 1);
      local_5e0 = (float)((int)local_5e0 + 0x40);
    } while ((int)ppppppppppiVar29 < *(int *)(in_ECX + 0x238));
  }
  iVar13 = *(int *)(in_ECX + 0x238);
  pppppppppppiStack_728 = (int ***********)0x0;
  piVar16 = (int *)FUN_007e94b0(iVar13 * 4 + 4,"..\\src\\Gpu\\GPUPostEffect.cpp",0x13fa);
  if (piVar16 != (int *)0x0) {
    *piVar16 = iVar13;
    piVar16 = piVar16 + 1;
  }
  *(int **)(in_ECX + 0x120) = piVar16;
  pppppppppppiStack_728 = (int ***********)0x802924;
  FUN_0080ade0();
  DAT_01b02984 = 0;
  pppppppppppiStack_728 = (int ***********)0x802930;
  iVar13 = FUN_0080c120();
  pppppppppppiStack_728 = (int ***********)0x80293d;
  local_614 = iVar13;
  FUN_0080c1e0();
  *(undefined1 *)(iVar13 + 0x21654) = 0;
  *(char *)(iVar13 + 0x21684) = in_ECX[0xc0];
  uVar15 = *(undefined4 *)(in_ECX + 0x32c);
  *(undefined4 *)(iVar13 + 0x21698) = *(undefined4 *)(in_ECX + 0x238);
  *(undefined4 *)(iVar13 + 0x21694) = uVar15;
  pppppppppppiStack_728 = *(int ************)(in_ECX + 0x10);
  pppppppppppiVar17 = (int ***********)(**(code **)*DAT_01ff13b4)();
  if ((int)pppppppppppiVar17 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x8029a8;
      uStack_71c = (char *)FUN_0081f7d0();
      pppppppppppiStack_724 = (int ***********)0x11cc238;
      pppppppppppiStack_728 = (int ***********)0x8029b4;
      pppppppppppiStack_720 = pppppppppppiVar17;
      FUN_007e7290();
    }
    uStack_71c = (char *)0x8029c9;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))();
    uStack_71c = (char *)*local_638;
    pppppppppppiStack_720 = (int ***********)0x8029de;
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))();
    goto LAB_008070f2;
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290();
    uStack_71c = (char *)0x802a0e;
    FUN_007e7290();
  }
  if ((DAT_01ff12c4 != (code *)0x0) && ((DAT_01ff12c8 & 2) != 0)) {
    (*DAT_01ff12c4)();
  }
  local_620 = (double)(CONCAT44(-(uint)(in_ECX[0x338] != '\0'),(undefined4)local_620) &
                      0x20000ffffffff);
  if ((*(uint *)(in_ECX + 0x134) & 0x2000) != 0) {
    local_620 = (double)(CONCAT44(-(uint)(in_ECX[0x338] != '\0'),(undefined4)local_620) &
                         0x20000ffffffff | 0x1000000000000);
  }
  if (in_ECX[0x373] == '\0') {
    if (local_5f8 == (int ***********)0x0) {
      puVar18 = (undefined4 *)FUN_007ec3e0();
      local_5f8 = (int ***********)*puVar18;
    }
  }
  else if (local_5f8 == (int ***********)0x0) {
    local_5f8 = local_5d0;
  }
  pppppppppppiVar17 = local_5f8;
  if (local_5d4 == (int ***********)0x0) {
    puVar18 = (undefined4 *)FUN_007ec480();
    local_5d4 = (int ***********)*puVar18;
  }
  if (local_5f4 == (int ***********)0x0) {
    if (local_5b0._3_1_ != '\0') {
      puVar18 = (undefined4 *)FUN_007ec550();
      local_5f4 = (int ***********)*puVar18;
      if (local_5f4 != (int ***********)0x0) goto LAB_00802b0d;
    }
    local_5dc = (int ***********)(auStack_70a + -6);
    cVar12 = FUN_007e99b0();
    if ((cVar12 != '\0') && (in_ECX[0x371] != '\0')) {
      local_5f4 = (int ***********)0x80000015;
    }
  }
LAB_00802b0d:
  if (((local_5e4 != (int ***********)0x0) && (pppppppppppiVar17 != (int ***********)0x0)) &&
     (local_5e4 != pppppppppppiVar17)) {
    in_ECX[0x36c] = '\x01';
  }
  if ((local_628 != local_5e8) || (local_634 != local_5f0)) {
    in_ECX[0x36c] = '\x01';
    local_5b9 = true;
  }
  local_5e0 = local_5b8._4_4_;
  if (local_5b8._4_4_ == 0.0) {
    local_5e0 = DAT_01b01c0c;
  }
  if (in_ECX[0x36c] == '\0') {
    local_5b0 = local_5e8;
    local_5ec = local_5f0;
    cVar12 = FUN_007ea370();
    if (cVar12 == '\0') {
      local_5b0 = (int ***********)FUN_0080cb20();
      local_5ec = (int ***********)FUN_0080cb20();
    }
    local_20 = (int ***********)0x0;
    local_1c = (int ***********)0x0;
    local_18 = (int **********)0x0;
    local_5b8 = CONCAT44(auStack_70a + -0xe,(int ***********)local_5b8);
    uStack_71c = (char *)&local_24;
    pppppppppppiStack_720 = (int ***********)0x1;
    pppppppppppiStack_724 = local_5ec;
    pppppppppppiStack_728 = local_5b0;
    local_24 = pppppppppppiVar17;
    iVar13 = FUN_0081fc90(&local_5b0,&local_5ec);
    if (1 < iVar13) {
      in_ECX[0x36c] = '\x01';
    }
  }
  if (in_ECX[0x34d] != '\0') {
    local_5b8 = CONCAT44(auStack_70a + -6,(int ***********)local_5b8);
    uStack_71c = (char *)0x802c4e;
    iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x154))();
    if ((iVar13 < 0) && (*(char *)(*(int *)(in_ECX + 0x10) + 0x19c) == '\0')) {
      in_ECX[0x36c] = '\x01';
      local_5b9 = true;
    }
  }
  if ((in_ECX[0xca] != '\0') && (cVar12 = FUN_0087e350(), cVar12 != '\0')) {
    in_ECX[0x36c] = '\x01';
  }
  in_ECX[0x376] = '\0';
  if (((((((in_ECX[0x36c] != '\0') && (in_ECX[0xc1] == '\0')) && (in_ECX[0xb8] == '\0')) &&
        ((in_ECX[0xb9] == '\0' && (in_ECX[0xba] == '\0')))) &&
       ((in_ECX[0xbb] == '\0' && ((in_ECX[0xbe] == '\0' && (in_ECX[0xbf] == '\0')))))) &&
      (in_ECX[0xc3] == '\0')) &&
     (((in_ECX[0xc5] == '\0' && (in_ECX[199] == '\0')) && (in_ECX[0xc9] == '\0')))) {
    if (((local_628 <= local_5e8) && (local_634 <= local_5f0)) &&
       (in_ECX[0xce] == '\0' && in_ECX[0x375] == '\0')) {
      in_ECX[0x376] = '\x01';
    }
  }
  in_ECX[0x3a0] = '\0';
  in_ECX[0x3a1] = '\0';
  in_ECX[0x3a2] = '\0';
  in_ECX[0x3a3] = '\0';
  *(uint *)(in_ECX + 0x3a4) = (uint)(*(int *)(in_ECX + 0x26c) != 0);
  uVar15 = FUN_007eebc0();
  *(undefined4 *)(in_ECX + 0x3a8) = uVar15;
  in_ECX[0x430] = '\0';
  in_ECX[0x431] = '\0';
  in_ECX[0x432] = '\0';
  in_ECX[0x433] = '\0';
  in_ECX[0x434] = '\0';
  in_ECX[0x435] = '\0';
  in_ECX[0x436] = '\0';
  in_ECX[0x437] = '\0';
  in_ECX[0x438] = '\0';
  in_ECX[0x439] = '\0';
  in_ECX[0x43a] = '\0';
  in_ECX[0x43b] = '\0';
  in_ECX[0x43c] = '\0';
  in_ECX[0x43d] = '\0';
  in_ECX[0x43e] = '\0';
  in_ECX[0x43f] = '\0';
  in_ECX[0x444] = '\0';
  in_ECX[0x445] = '\0';
  in_ECX[0x446] = '\0';
  in_ECX[0x447] = '\0';
  *(undefined4 *)(in_ECX + 0x3ac) = *(undefined4 *)(in_ECX + 0x3a8);
  local_5ec = (int ***********)(*(int *)(in_ECX + 0x26c) + 1);
  if ((in_ECX[0x36c] != '\0') && (in_ECX[0x376] == '\0')) {
    local_5ec = (int ***********)(*(int *)(in_ECX + 0x26c) + 2);
  }
  pppppppppppiVar17 = local_5ec;
  in_ECX[0x377] = '\0';
  if (in_ECX[0xb8] != '\0') {
    local_5b0 = (int ***********)0x0;
    in_ECX[0x377] = *(char *)(*(int *)(in_ECX + 0x10) + 0x19c);
    if ((local_654 == 5) && (iVar13 = FUN_008691e0(), iVar13 != 0)) {
      in_ECX[0x377] = '\0';
    }
    if (in_ECX[0x377] == '\0') {
      local_5b0 = (int ***********)0x1;
    }
    pppppppppppiVar30 = (int ***********)(uint)(in_ECX[0x377] == '\0');
    if ((local_654 == 5) && (iVar13 = FUN_008691e0(), iVar13 != 0)) {
      pppppppppppiVar30 = (int ***********)((int)pppppppppppiVar30 + 1);
      local_5b0 = pppppppppppiVar30;
    }
    pcVar20 = in_ECX + 0x270;
    if (*(int *)(in_ECX + 0x270) <= (int)pppppppppppiVar30) {
      pcVar20 = (char *)&local_5b0;
    }
    *(undefined4 *)(in_ECX + 0x270) = *(undefined4 *)pcVar20;
  }
  uVar11 = local_5b8;
  piVar16 = (int *)(in_ECX + 0x270);
  local_5b8 = local_5b8 & 0xffffffff;
  if (*piVar16 < 0) {
    piVar16 = (int *)((int)&local_5b8 + 4);
  }
  if (*piVar16 != 0) {
    ppppppppppiVar29 = *(int ***********)(in_ECX + 0x3a8);
    local_5ec = (int ***********)((int)pppppppppppiVar17 + *piVar16);
    local_5b8._0_4_ = (int ***********)uVar11;
    local_5b8 = CONCAT44(ppppppppppiVar29,(int ***********)local_5b8);
    if (*(int *)(in_ECX + 0x26c) != 0) {
      local_5dc = (int ***********)(*(int *)(in_ECX + 0x3a4) + -1 + *(int *)(in_ECX + 0x26c));
      pppppppppppiVar17 = (int ***********)((int)&local_5b8 + 4);
      if (ppppppppppiVar29 <= local_5dc) {
        pppppppppppiVar17 = (int ***********)&local_5dc;
      }
      ppppppppppiVar29 = *pppppppppppiVar17;
    }
    *(uint *)(in_ECX + 0x3ac) = (int)ppppppppppiVar29 + 1;
  }
  bVar33 = false;
  local_5dc = (int ***********)0x0;
  if (in_ECX[0x36c] == '\0') {
    local_5dc = local_5e4;
LAB_00802f24:
    bVar33 = false;
  }
  else if (in_ECX[0x36f] == '\0') {
    if (local_5e4 == (int ***********)0x0) {
      if (in_ECX[0x370] == '\0') {
        local_5e4 = local_5f8;
        goto LAB_00802f24;
      }
      puVar18 = (undefined4 *)FUN_007ec3e0();
      local_5e4 = (int ***********)*puVar18;
      bVar33 = false;
    }
  }
  else {
    if (local_5e4 == (int ***********)0x0) {
      local_5e4 = local_5d0;
    }
    bVar33 = true;
  }
  local_5d5 = '\0';
  local_5d0 = (int ***********)0x0;
  if ((in_ECX[0x36c] != '\0') && (local_5d0 = local_5e4, local_5b9 == false)) {
    local_5b0 = (int ***********)CONCAT13(local_5e4 == local_5f8,(undefined3)local_5b0);
    if ((local_628 == local_5e8) && (local_634 == local_5f0)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (((!bVar33) && (local_5e4 == local_5f8)) && (bVar7)) {
      local_5d5 = '\x01';
    }
  }
  iVar13 = 0x13;
  puVar21 = local_2a4 + 1;
  do {
    puVar21[-2] = 0;
    puVar21[-1] = 0;
    *puVar21 = 0;
    puVar21[1] = 0;
    puVar21[2] = 1;
    puVar21[3] = 0;
    puVar21[4] = 0;
    puVar21[5] = 0;
    puVar21 = puVar21 + 8;
    iVar13 = iVar13 + -1;
  } while (-1 < iVar13);
  uVar14 = -(uint)(in_ECX[0x36c] != '\0') & 0x40000;
  if (in_ECX[0x376] == '\0') {
    if (in_ECX[0x36c] == '\0') {
      uVar14 = 0x100;
    }
    uStack_71c = (char *)0x1;
    pppppppppppiStack_720 = local_5f8;
    local_5b8 = CONCAT44(&pppppppppppiStack_720,(int)local_5b8);
    pppppppppppiStack_724 = local_5f0;
    pppppppppppiStack_728 = local_5e8;
    FUN_007ea500(uVar14);
  }
  if (in_ECX[0x36c] != '\0') {
    uStack_71c = (char *)0x1;
    pppppppppppiStack_720 = local_5d0;
    local_5b8 = CONCAT44(&pppppppppppiStack_720,(int)local_5b8);
    pppppppppppiStack_724 = local_634;
    pppppppppppiStack_728 = local_628;
    FUN_007ea500(0x100);
    if (in_ECX[0xce] != '\0') {
      (&local_2a8)[*(int *)(in_ECX + 0x3a0) * 8] =
           (int **********)((uint)(&local_2a8)[*(int *)(in_ECX + 0x3a0) * 8] | 0x80000000);
    }
  }
  if (0 < *(int *)(in_ECX + 0x26c)) {
    iVar13 = *(int *)(in_ECX + 0x3a0);
    iVar27 = *(int *)(in_ECX + 0x26c);
    ppppppppppiVar29 = (int **********)(&local_2a8 + *(int *)(in_ECX + 0x3a4) * 8 + 2);
    do {
      ppppppppppiVar29[-2] = (int *********)(&local_2a8)[iVar13 * 8];
      ppppppppppiVar29[-1] = (int *********)(&local_2a8)[iVar13 * 8 + 1];
      *ppppppppppiVar29 = (int *********)(&local_2a8)[iVar13 * 8 + 2];
      ppppppppppiVar29[1] = (int *********)(&local_2a8)[iVar13 * 8 + 3];
      ppppppppppiVar29[2] = (int *********)(&local_2a8)[iVar13 * 8 + 4];
      ppppppppppiVar29[3] = (int *********)(&local_2a8)[iVar13 * 8 + 5];
      ppppppppppiVar29[4] = (int *********)(&local_2a8)[iVar13 * 8 + 6];
      ppppppppppiVar29[5] = (int *********)(&local_2a8)[iVar13 * 8 + 7];
      ppppppppppiVar29 = ppppppppppiVar29 + 8;
      iVar27 = iVar27 + -1;
    } while (iVar27 != 0);
  }
  pppppppppppiVar17 = *(int ************)(in_ECX + 0x3ac);
  pppppppppppiVar30 = *(int ************)(in_ECX + 0x3a8);
  if ((pppppppppppiVar17 != pppppppppppiVar30) && (pppppppppppiVar17 < local_5ec)) {
    ppppppppppiVar29 = (int **********)(&local_2a8 + (int)pppppppppppiVar17 * 8 + 2);
    iVar13 = (int)local_5ec - (int)pppppppppppiVar17;
    do {
      ppppppppppiVar29[-2] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8];
      ppppppppppiVar29[-1] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 1];
      *ppppppppppiVar29 = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 2];
      ppppppppppiVar29[1] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 3];
      ppppppppppiVar29[2] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 4];
      ppppppppppiVar29[3] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 5];
      ppppppppppiVar29[4] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 6];
      ppppppppppiVar29[5] = (int *********)(&local_2a8)[(int)pppppppppppiVar30 * 8 + 7];
      ppppppppppiVar29[3] = (int *********)0x0;
      ppppppppppiVar29[4] = (int *********)0x0;
      ppppppppppiVar29[-2] = (int *********)((uint)ppppppppppiVar29[-2] & 0xfffffeff | 0x40000);
      ppppppppppiVar29 = ppppppppppiVar29 + 8;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  local_5dc = (int ***********)0x0;
  if (0 < (int)local_5ec) {
    puVar21 = local_2a4 + 5;
    do {
      if ((puVar21[-6] & 0x80000000) == 0) {
        if (puVar21[1] == 0) {
          local_634 = (int ***********)puVar21[-3];
          pppppppppppiVar17 = (int ***********)&local_634;
        }
        else {
          local_5b8 = CONCAT44(puVar21[1],(int ***********)local_5b8);
          pppppppppppiVar17 = (int ***********)((int)&local_5b8 + 4);
        }
        local_628 = (int ***********)*pppppppppppiVar17;
        pfVar19 = &local_5e0;
        if (local_5e0 == DAT_01b01c0c) {
          pfVar19 = *(float **)(in_ECX + 0x20);
        }
        local_5d0 = (int ***********)*pfVar19;
        if (local_5d0 == (int ***********)0x0) {
          local_5d0 = (int ***********)0x4b;
        }
        iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x13c))();
        if (iVar13 < 0) {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x8033dc;
            FUN_0081f7d0();
            local_5c4 = (double)CONCAT44(auStack_70a + -0xe,(int ***********)local_5c4);
            uStack_71c = (char *)0x8033f7;
            FUN_0081f050();
            local_5c4 = (double)CONCAT44(&uStack_71c,(int ***********)local_5c4);
            uStack_71c = (char *)local_628;
            pppppppppppiStack_720 = (int ***********)0x803411;
            uStack_71c = (char *)FUN_0081f050();
            pppppppppppiStack_720 = (int ***********)0x11cc348;
            pppppppppppiStack_724 = (int ***********)0x80341f;
            FUN_007e7290();
          }
          FUN_008000a0();
          goto LAB_008070f2;
        }
        uVar14 = puVar21[-1];
        while (uVar14 != 0) {
          local_5d0 = (int ***********)(auStack_70a + -0xe);
          uStack_71c = (char *)0x80328a;
          iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x150))();
          if (-1 < iVar13) {
            local_5d0 = (int ***********)(auStack_70a + -0xe);
            uStack_71c = (char *)0x8032ad;
            iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x150))();
            if (-1 < iVar13) goto LAB_008032cb;
          }
          if (*puVar21 == 0) {
            puVar21[-1] = puVar21[-1] - 1;
          }
          else {
            *puVar21 = *puVar21 - 1;
          }
          uVar14 = puVar21[-1];
        }
        *puVar21 = 0;
      }
LAB_008032cb:
      local_5dc = (int ***********)((int)local_5dc + 1);
      puVar21 = puVar21 + 8;
    } while ((int)local_5dc < (int)local_5ec);
  }
  *(int ***********)(in_ECX + 0x458) = (&local_2a8)[*(int *)(in_ECX + 0x3a0) * 8 + 3];
  pppppppppiVar1 = (int *********)(&local_2a8)[*(int *)(in_ECX + 0x3a0) * 8 + 7];
  *(int **********)(in_ECX + 0x45c) = pppppppppiVar1;
  if (pppppppppiVar1 == (int *********)0x0) {
    *(undefined4 *)(in_ECX + 0x45c) = *(undefined4 *)(in_ECX + 0x458);
  }
  local_5b8 = CONCAT44(auStack_70a + -0xe,(int ***********)local_5b8);
  uStack_71c = (char *)&local_2a8;
  pppppppppppiStack_724 = (int ***********)0x80335f;
  pppppppppppiStack_720 = local_5ec;
  pppppppppppiVar17 = (int ***********)FUN_00859990();
  if ((int)pppppppppppiVar17 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x803393;
      uStack_71c = (char *)FUN_0081f7d0();
      pppppppppppiStack_724 = (int ***********)0x11cc410;
      pppppppppppiStack_720 = pppppppppppiVar17;
      goto LAB_0080339a;
    }
  }
  else {
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x80345b;
      FUN_007e7290();
    }
    if (local_5d5 != '\0') {
      FUN_0080fdc0();
    }
    if (in_ECX[0xbd] != '\0') {
      iVar27 = *(int *)(in_ECX + 0x238);
      iVar13 = iVar27 * 4 + 4;
      local_5b8 = CONCAT44(iVar27,(int ***********)local_5b8);
      pppppppppppiStack_720 = (int ***********)0x8034e9;
      uStack_71c = (char *)iVar13;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar27;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0xf4) = piVar16;
      uStack_71c = (char *)0x803508;
      memset(piVar16,0,iVar27 * 4);
      pppppppppppiStack_720 = (int ***********)0x803523;
      uStack_71c = (char *)iVar13;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar27;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0xf8) = piVar16;
      pppppppppppiStack_720 = (int ***********)0x80354a;
      uStack_71c = (char *)iVar13;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar27;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0xfc) = piVar16;
      pppppppppppiStack_720 = (int ***********)0x803571;
      uStack_71c = (char *)iVar13;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar27;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0x100) = piVar16;
      uStack_71c = (char *)(iVar27 * 0x10 + 4);
      pppppppppppiStack_720 = (int ***********)0x8035a0;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar27;
        piVar16 = piVar16 + 1;
      }
      iVar13 = 0;
      *(int **)(in_ECX + 0x104) = piVar16;
      if (0 < iVar27) {
        do {
          FUN_00824130();
          local_8 = 0x11;
          FUN_00820250();
          local_8._0_1_ = 0x12;
          FUN_00823120();
          local_8._0_1_ = 0x13;
          FUN_00822f10();
          local_8._0_1_ = 0x14;
          FUN_00823120();
          local_8._0_1_ = 0x16;
          FUN_008205e0();
          local_8._0_1_ = 0x17;
          FUN_008205e0();
          local_8._0_1_ = 0x18;
          FUN_008205e0();
          local_8._0_1_ = 0x19;
          FUN_008205e0();
          uStack_71c = (char *)0xc4;
          local_620 = (double)CONCAT44(local_6c8,(undefined4)local_620);
          pppppppppppiStack_720 = (int ***********)0x803687;
          local_5dc = (int ***********)FUN_007e94b0();
          local_8._0_1_ = 0x1a;
          if (local_5dc == (int ***********)0x0) {
            uVar15 = 0;
          }
          else {
            uVar15 = FUN_00826930();
          }
          *(undefined4 *)(*(int *)(in_ECX + 0xf4) + iVar13 * 4) = uVar15;
          local_680 = local_5e8;
          local_67c = local_5f0;
          local_678 = local_5f8;
          local_8 = CONCAT31(local_8._1_3_,0x19);
          local_684 = (int **********)0x400;
          local_674 = 1;
          local_670 = 0;
          local_66c = 0;
          local_668 = 0;
          FUN_008272f0();
          local_8 = 0xffffffff;
          FUN_008205e0();
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)local_5b8._4_4_);
      }
    }
    iVar27 = *(int *)(in_ECX + 0x3a8);
    iVar13 = *(int *)(in_ECX + 0x3a0);
    if (iVar13 != iVar27) {
      iVar26 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar26 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar26 + 0x24)) {
        iVar13 = *(int *)(*(int *)(iVar26 + 0x2c) + iVar13 * 4);
      }
      else {
        iVar13 = 0;
      }
      if (iVar27 == -1) {
        iVar27 = *(int *)(iVar26 + 0x5c);
      }
      if (iVar27 < *(int *)(iVar26 + 0x24)) {
        iVar27 = *(int *)(*(int *)(iVar26 + 0x2c) + iVar27 * 4);
      }
      else {
        iVar27 = 0;
      }
      iVar26 = *(int *)(iVar27 + 0x44) + 1;
      fVar3 = (float)iVar26;
      if (iVar26 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar4 = (float)*(int *)(iVar13 + 0x44);
      if (*(int *)(iVar13 + 0x44) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      iVar13 = *(int *)(iVar13 + 0x48);
      iVar27 = *(int *)(iVar27 + 0x48) + 1;
      local_620 = (double)CONCAT44(fVar3 / fVar4,(undefined4)local_620);
      fVar5 = (float)iVar27;
      if (iVar27 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      local_5b8 = CONCAT44(iVar13,(int ***********)local_5b8);
      fVar6 = (float)iVar13;
      if (iVar13 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_5dc = (int ***********)(fVar5 / fVar6);
      pppppppppppiVar17 = (int ***********)((int)&local_620 + 4);
      if (fVar3 / fVar4 <= (float)(fVar5 / fVar6)) {
        pppppppppppiVar17 = (int ***********)&local_5dc;
      }
      local_5b8 = CONCAT44(*pppppppppppiVar17,(int ***********)local_5b8);
      fVar34 = (float10)_CIlog();
      local_5b8 = CONCAT44((float)fVar34,(int ***********)local_5b8);
      local_620 = (double)(float)fVar34;
      fVar34 = (float10)_CIlog();
      local_5b8 = CONCAT44((float)local_620 / (float)fVar34,(int ***********)local_5b8);
      dVar35 = ceil((double)((float)local_620 / (float)fVar34));
      local_5b8 = CONCAT44((float)dVar35,(int ***********)local_5b8);
      iVar13 = FUN_00e6bbf0();
      *(int *)(in_ECX + 0x340) = iVar13 + -1;
      local_5b8 = local_5b8 & 0xffffffff;
      pcVar20 = in_ECX + 0x340;
      if (iVar13 + -1 < 1) {
        pcVar20 = (char *)((int)&local_5b8 + 4);
      }
      *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)pcVar20;
    }
    in_ECX[0x33c] = '\0';
    in_ECX[0x33d] = '\0';
    in_ECX[0x33e] = '\0';
    in_ECX[0x33f] = '\0';
    if (*(int *)(in_ECX + 0x340) != 0) {
      uVar15 = FUN_0080c120();
      local_620 = (double)CONCAT44(uVar15,(undefined4)local_620);
      FUN_0080c1e0();
      iVar13 = *(int *)(in_ECX + 0x340);
      uStack_71c = (char *)(iVar13 * 4 + 4);
      pppppppppppiStack_720 = (int ***********)0x8038fc;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar13;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0x33c) = piVar16;
      uStack_71c = (char *)0x80391e;
      memset(piVar16,0,*(int *)(in_ECX + 0x340) * 4);
      iVar13 = *(int *)(in_ECX + 0x3a0);
      iVar27 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar27 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar27 + 0x24)) {
        local_5d0 = *(int ************)(*(int *)(iVar27 + 0x2c) + iVar13 * 4);
      }
      else {
        local_5d0 = (int ***********)0x0;
      }
      pppppppppppiVar17 = (int ***********)local_5d0[0x11];
      pppppppppppiVar30 = (int ***********)local_5d0[0x12];
      local_5e0 = 0.0;
      if (0 < *(int *)(in_ECX + 0x340)) {
        do {
          fVar3 = (float)(int)pppppppppppiVar17;
          if ((int)pppppppppppiVar17 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_5b8._0_4_ = (int ***********)(longlong)ROUND(fVar3 * 0.5 + 0.99);
          pppppppppppiVar17 = (int ***********)local_5b8;
          fVar3 = (float)(int)pppppppppppiVar30;
          if ((int)pppppppppppiVar30 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
          uStack_71c = (char *)local_5d0[0xb];
          local_5b8._0_4_ = (int ***********)(longlong)ROUND(fVar3 * 0.5 + 0.99);
          pppppppppppiVar30 = (int ***********)local_5b8;
          local_5b8 = CONCAT44(&uStack_71c,(int ***********)local_5b8);
          pppppppppppiStack_720 = (int ***********)local_5b8;
          pppppppppppiStack_724 = pppppppppppiVar17;
          pppppppppppiStack_728 = (int ***********)(*(int *)(in_ECX + 0x33c) + (int)local_5e0 * 4);
          FUN_00882dd0();
          local_5e0 = (float)((int)local_5e0 + 1);
        } while ((int)local_5e0 < *(int *)(in_ECX + 0x340));
      }
    }
    if (*(int *)(in_ECX + 0x348) < 0) {
      iVar13 = *(int *)(in_ECX + 0x3a8);
      iVar27 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar27 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar27 + 0x24)) {
        iVar13 = *(int *)(*(int *)(iVar27 + 0x2c) + iVar13 * 4);
      }
      else {
        iVar13 = 0;
      }
      fVar3 = (float)*(int *)(iVar13 + 0x44);
      if (*(int *)(iVar13 + 0x44) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_5b8 = CONCAT44(16.0 / fVar3,(int ***********)local_5b8);
      fVar34 = (float10)_CIlog();
      local_5b8 = CONCAT44((float)fVar34,(int ***********)local_5b8);
      local_620 = (double)(float)fVar34;
      fVar34 = (float10)_CIlog();
      local_5b8 = CONCAT44((float)local_620 / (float)fVar34,(int ***********)local_5b8);
      dVar35 = ceil((double)((float)local_620 / (float)fVar34));
      local_5b8 = CONCAT44((float)dVar35,(int ***********)local_5b8);
      iVar13 = FUN_00e6bbf0();
      *(int *)(in_ECX + 0x348) = iVar13 + -1;
      local_5b8 = local_5b8 & 0xffffffff;
      pcVar20 = in_ECX + 0x348;
      if (iVar13 + -1 < 1) {
        pcVar20 = (char *)((int)&local_5b8 + 4);
      }
      *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)pcVar20;
    }
    in_ECX[0x344] = '\0';
    in_ECX[0x345] = '\0';
    in_ECX[0x346] = '\0';
    in_ECX[0x347] = '\0';
    if (*(int *)(in_ECX + 0x348) != 0) {
      uVar15 = FUN_0080c120();
      local_620 = (double)CONCAT44(uVar15,(undefined4)local_620);
      FUN_0080c1e0();
      iVar13 = *(int *)(in_ECX + 0x348);
      uStack_71c = (char *)(iVar13 * 8 + 4);
      pppppppppppiStack_720 = (int ***********)0x803ba3;
      piVar16 = (int *)FUN_007e94b0();
      if (piVar16 != (int *)0x0) {
        *piVar16 = iVar13;
        piVar16 = piVar16 + 1;
      }
      *(int **)(in_ECX + 0x344) = piVar16;
      uStack_71c = (char *)0x803bc7;
      memset(piVar16,0,*(int *)(in_ECX + 0x348) * 8);
      iVar13 = *(int *)(in_ECX + 0x3a8);
      iVar27 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar27 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar27 + 0x24)) {
        local_5d0 = *(int ************)(*(int *)(iVar27 + 0x2c) + iVar13 * 4);
      }
      else {
        local_5d0 = (int ***********)0x0;
      }
      pppppppppppiVar17 = (int ***********)local_5d0[0x11];
      pppppppppppiVar30 = (int ***********)local_5d0[0x12];
      local_5e0 = 0.0;
      if (0 < *(int *)(in_ECX + 0x348)) {
        do {
          fVar3 = (float)(int)pppppppppppiVar17;
          if ((int)pppppppppppiVar17 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_5b8._0_4_ = (int ***********)(longlong)ROUND(fVar3 * 0.5 + 0.99);
          pppppppppppiVar17 = (int ***********)local_5b8;
          fVar3 = (float)(int)pppppppppppiVar30;
          if ((int)pppppppppppiVar30 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
          uStack_71c = (char *)local_5d0[0xb];
          local_5b8._0_4_ = (int ***********)(longlong)ROUND(fVar3 * 0.5 + 0.99);
          pppppppppppiVar30 = (int ***********)local_5b8;
          local_5b8 = CONCAT44(&uStack_71c,(int ***********)local_5b8);
          pppppppppppiStack_720 = (int ***********)local_5b8;
          pppppppppppiStack_724 = pppppppppppiVar17;
          pppppppppppiStack_728 = (int ***********)(*(int *)(in_ECX + 0x344) + (int)local_5e0 * 8);
          FUN_00882af0(2);
          local_5e0 = (float)((int)local_5e0 + 1);
        } while ((int)local_5e0 < *(int *)(in_ECX + 0x348));
      }
    }
    ppppppppppiVar29 = local_60c;
    local_60c = *(int ***********)(&DAT_01b01c18 + (int)local_60c * 8);
    if (0.0 < (float)local_630._4_4_) {
      local_60c = local_630._4_4_;
    }
    local_620 = (double)CONCAT44(*(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x280),
                                 (undefined4)local_620);
    local_630 = CONCAT44((*(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x280)) / local_610,
                         (int ***********)local_630);
    fVar34 = (float10)_CIsqrt();
    local_60c = (int **********)((float)fVar34 * (float)local_60c);
    local_5e0 = (float)(int)local_618;
    if ((int)local_618 < 0) {
      local_5e0 = local_5e0 + 4.2949673e+09;
    }
    local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
    local_630 = (longlong)ROUND(local_5e0 * (float)local_60c + 0.99);
    lVar9 = local_630;
    local_5d0 = (int ***********)local_630;
    pppppppppppiVar17 = (int ***********)&local_5d0;
    if (local_618 <= (int ***********)local_630) {
      pppppppppppiVar17 = (int ***********)&local_618;
    }
    local_5d0 = (int ***********)*pppppppppppiVar17;
    pppppppppppiVar30 = (int ***********)&local_5d0;
    if (local_5e8 <= *pppppppppppiVar17) {
      pppppppppppiVar30 = (int ***********)&local_5e8;
    }
    ppppppppppiVar31 = *pppppppppppiVar30;
    if (local_6ac != (int **********)0x0) {
      ppppppppppiVar31 = local_6ac;
    }
    local_5dc = *(int ************)(&DAT_01b01c1c + (int)ppppppppppiVar29 * 8);
    if (local_608._4_4_ != (int **********)0x0) {
      local_5dc = (int ***********)local_608._4_4_;
    }
    fVar3 = (float)(int)ppppppppppiVar31;
    if ((int)ppppppppppiVar31 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_608 = (longlong)ROUND(fVar3 / local_620._4_4_ + 0.499999);
    if ((ppppppppppiVar31 < (int **********)0x10) ||
       (ppppppppppiVar29 = (int **********)local_608,
       (int **********)local_608 < (int **********)0x10)) {
      if (ppppppppppiVar31 < (int **********)local_608) {
        ppppppppppiVar31 = (int **********)0x10;
        local_608 = (longlong)ROUND(16.0 / local_610 + 0.499999);
        ppppppppppiVar29 = (int **********)local_608;
      }
      else {
        local_608 = (longlong)ROUND(local_610 * fVar3 + 0.499999);
        ppppppppppiVar31 = (int **********)local_608;
        ppppppppppiVar29 = (int **********)0x10;
      }
    }
    local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
    local_630 = lVar9;
    FUN_0080aff0();
    local_57c = *(undefined4 *)(in_ECX + 0x290);
    local_590 = local_5e8;
    local_578 = *(uint *)(in_ECX + 0x294);
    local_594 = 0;
    local_58c = local_5f0;
    if (local_578 == 0) {
      local_578 = (uint)local_5e8 >> 1;
    }
    local_550 = *(int ************)(in_ECX + 0x2a0);
    local_570 = local_5f4;
    local_568[5] = *(int ***********)(in_ECX + 0x29c);
    local_530 = *(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x25c);
    local_574 = local_5d4;
    local_568[0] = (int **********)local_5dc;
    local_56c = local_5f8;
    local_54c._0_2_ = (short)CONCAT21(local_54c._2_2_,in_ECX[0x299]) << 8;
    local_538 = *(float *)(in_ECX + 0x2a8);
    local_54c = (int **********)
                (CONCAT31((int3)(CONCAT13(local_54c._3_1_,
                                          CONCAT12((char)(*(uint *)(in_ECX + 0x134) >> 7),
                                                   (short)local_54c)) >> 8),in_ECX[0x298]) &
                0xff01ffff);
    local_548 = *(undefined4 *)(in_ECX + 0x238);
    local_53c = (float)CONCAT31(local_53c._1_3_,local_5ca._1_1_);
    local_568[1] = (int **********)0x0;
    local_568[2] = (int **********)0x0;
    local_568[3] = (int **********)0x0;
    local_568[4] = (int **********)0x0;
    local_544 = CONCAT31(local_544._1_3_,1);
    local_540 = 2;
    local_608 = CONCAT44(*(float *)(in_ECX + 0x2b8),(int **********)local_608);
    local_534._0_2_ = CONCAT11(in_ECX[0xca],in_ECX[0xb9]);
    local_52c = *(float *)(in_ECX + 0x2b8) / *(float *)(in_ECX + 0x25c);
    local_588 = ppppppppppiVar31;
    local_584 = ppppppppppiVar29;
    pppppppppppiVar17 = (int ***********)FUN_0085f960();
    if ((int)pppppppppppiVar17 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290();
        uStack_71c = (char *)0x80412f;
        uStack_71c = (char *)FUN_0081f7d0();
        pppppppppppiStack_724 = (int ***********)0x11cc610;
        pppppppppppiStack_728 = (int ***********)0x80413b;
        pppppppppppiStack_720 = pppppppppppiVar17;
        FUN_007e7290();
      }
      FUN_008000a0();
      goto LAB_008070f2;
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290();
      uStack_71c = (char *)0x80417b;
      FUN_007e7290();
    }
    if (in_ECX[0xca] != '\0') {
      iVar13 = 0x13;
      puVar21 = local_520;
      do {
        puVar21[-2] = 0;
        puVar21[-1] = 0;
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = 1;
        puVar21[3] = 0;
        puVar21[4] = 0;
        puVar21[5] = 0;
        puVar21 = puVar21 + 8;
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
      local_520[1] = *(uint *)(in_ECX + 0x2a4);
      if (local_520[1] == 0) {
        iVar13 = *(int *)(in_ECX + 0x3a0);
        iVar27 = *(int *)(in_ECX + 0xa4);
        if (iVar13 == -1) {
          iVar13 = *(int *)(iVar27 + 0x5c);
        }
        if ((iVar13 < *(int *)(iVar27 + 0x24)) &&
           (iVar13 = *(int *)(*(int *)(iVar27 + 0x2c) + iVar13 * 4), iVar13 != 0)) {
          uVar15 = *(undefined4 *)(iVar13 + 0x2c);
        }
        else {
          uVar15 = *(undefined4 *)(in_ECX + 0x458);
        }
        local_620 = (double)CONCAT44(uVar15,(undefined4)local_620);
        iVar13 = *(int *)(in_ECX + 0x3a8);
        if (iVar13 == -1) {
          iVar13 = *(int *)(iVar27 + 0x5c);
        }
        if (iVar13 < *(int *)(iVar27 + 0x24)) {
          local_520[1] = *(int *)(*(int *)(*(int *)(iVar27 + 0x2c) + iVar13 * 4) + 0x2c);
        }
        else {
          local_520[1] = iRam0000002c;
        }
      }
      else {
        local_620 = (double)CONCAT44(local_520[1],(undefined4)local_620);
      }
      iVar13 = *(int *)(in_ECX + 0x3a8);
      iVar27 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar26 = *(int *)(iVar27 + 0x5c);
      }
      else {
        iVar26 = iVar13;
      }
      if (iVar26 < *(int *)(iVar27 + 0x24)) {
        iVar26 = *(int *)(*(int *)(iVar27 + 0x2c) + iVar26 * 4);
      }
      else {
        iVar26 = 0;
      }
      ppppppppppiVar29 = (int **********)(*(uint *)(iVar26 + 0x44) >> 1);
      local_608 = CONCAT44(ppppppppppiVar29,(int **********)local_608);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar27 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar27 + 0x24)) {
        iVar13 = *(int *)(*(int *)(iVar27 + 0x2c) + iVar13 * 4);
      }
      else {
        iVar13 = 0;
      }
      local_6ac = *(int ***********)(*(int *)(in_ECX + 0xa8) + 0x98);
      uVar14 = *(uint *)(iVar13 + 0x48) >> 1;
      local_630 = CONCAT44(uVar14,(int ***********)local_630);
      ppppppppppiVar31 = (int **********)((int)&local_608 + 4);
      if (ppppppppppiVar29 <= local_6ac) {
        ppppppppppiVar31 = (int **********)&local_6ac;
      }
      uVar28 = *(uint *)(*(int *)(in_ECX + 0xa8) + 0x9c);
      local_524 = *ppppppppppiVar31;
      local_608 = CONCAT44(uVar28,(int **********)local_608);
      puVar8 = &local_630;
      if (uVar14 <= uVar28) {
        puVar8 = &local_608;
      }
      local_520[0] = *(uint *)((int)puVar8 + 4);
      local_520[5] = (uint)local_620._4_4_;
      local_608 = CONCAT44(auStack_70a + -0xe,(int **********)local_608);
      uStack_71c = (char *)&local_528;
      pppppppppppiStack_720 = (int ***********)0x1;
      pppppppppppiStack_724 = (int ***********)0x804302;
      pppppppppppiVar17 = (int ***********)FUN_00859990();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x80433a;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11cc708;
          pppppppppppiStack_720 = pppppppppppiVar17;
          goto LAB_0080339a;
        }
        goto LAB_008033a2;
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
        FUN_007e7290();
        uStack_71c = (char *)0x80436f;
        FUN_007e7290();
      }
    }
    if (in_ECX[0xcd] != '\0') {
      pppppppppppiStack_720 = (int ***********)0x1;
      if (*(int *)(in_ECX + 0x334) == 2) {
        pppppppppppiStack_720 = (int ***********)0x2;
      }
      puVar18 = *(undefined4 **)(in_ECX + 0x1c);
      local_680 = (int ***********)puVar18[2];
      local_67c = (int ***********)puVar18[3];
      local_678 = (int ***********)*puVar18;
      local_670 = 0;
      local_66c = 0;
      local_668 = 0;
      local_684 = (int **********)0x0;
      local_674 = 1;
      uStack_71c = (char *)(local_6a4 + 8);
      pppppppppppiStack_724 = (int ***********)0x8043f2;
      pppppppppppiVar17 = (int ***********)FUN_00859990();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x80442a;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11cc810;
          pppppppppppiStack_720 = pppppppppppiVar17;
          goto LAB_0080339a;
        }
        goto LAB_008033a2;
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
        FUN_007e7290();
        uStack_71c = (char *)0x80445f;
        FUN_007e7290();
      }
    }
    fVar3 = local_650;
    if (in_ECX[0xb8] != '\0') {
      local_5f4 = *(int ************)(&DAT_01b01c58 + (int)local_650);
      if (0.0 < local_640._4_4_) {
        local_5f4 = (int ***********)local_640._4_4_;
      }
      local_650 = *(float *)(in_ECX + 0x2b8);
      local_620 = (double)CONCAT44(*(float *)(in_ECX + 600) / local_650,(undefined4)local_620);
      local_640 = CONCAT44((*(float *)(in_ECX + 600) / local_650) / local_610,
                           (int ***********)local_640);
      fVar34 = (float10)_CIsqrt();
      local_5f4 = (int ***********)((float)fVar34 * (float)local_5f4);
      local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
      local_640 = (longlong)ROUND(local_5e0 * (float)local_5f4 + 0.99);
      lVar9 = local_640;
      local_5e4 = (int ***********)local_640;
      pppppppppppiVar17 = (int ***********)&local_5e4;
      if (local_618 <= (int ***********)local_640) {
        pppppppppppiVar17 = (int ***********)&local_618;
      }
      local_5e4 = (int ***********)*pppppppppppiVar17;
      local_5e4 = (int ***********)&local_5e4;
      if (local_5e8 <= *pppppppppppiVar17) {
        local_5e4 = (int ***********)&local_5e8;
      }
      local_5e4 = (int ***********)*local_5e4;
      if (local_6e8 != (int ***********)0x0) {
        local_5e4 = local_6e8;
      }
      local_5dc = *(int ************)(&DAT_01b01c5c + (int)fVar3);
      if (local_6e0 != (int **********)0x0) {
        local_5dc = (int ***********)local_6e0;
      }
      local_5f4 = *(int ************)(&DAT_01b01c68 + (int)fVar3);
      if ((int)local_5f4 < 0) {
        local_5f4 = (int ***********)0x6;
      }
      if (-1 < (int)local_6f0) {
        local_5f4 = local_6f0;
      }
      if (-1 < *(int *)(in_ECX + 0x2c4)) {
        local_5f4 = (int ***********)0xfffffffe;
      }
      local_5d0 = *(int ************)(&DAT_01b01c6c + (int)fVar3);
      if (local_6e4 != (int ***********)0x0) {
        local_5d0 = local_6e4;
      }
      local_60c = *(int ***********)(&DAT_01b01c70 + (int)fVar3);
      if (0.0 < (float)local_600._4_4_) {
        local_60c = local_600._4_4_;
      }
      fVar3 = (float)(int)local_5e4;
      local_5b0 = (int ***********)CONCAT13(in_ECX[0x314],(undefined3)local_5b0);
      if ((int)local_5e4 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_600 = (longlong)ROUND(fVar3 / local_620._4_4_ + 0.499999);
      local_5d4 = (int ***********)local_600;
      if ((local_5e4 < (int ***********)0x10) ||
         ((int ***********)local_600 < (int ***********)0x10)) {
        if (local_5e4 < (int ***********)local_600) {
          local_5e4 = (int ***********)0x10;
          local_600 = (longlong)ROUND(16.0 / local_610 + 0.499999);
          local_5d4 = (int ***********)local_600;
        }
        else {
          local_5d4 = (int ***********)0x10;
          local_600 = (longlong)ROUND(local_610 * fVar3 + 0.499999);
          local_5e4 = (int ***********)local_600;
        }
      }
      pppppppppppiVar17 = *(int ************)(in_ECX + 0x2fc);
      if (*(int ************)(in_ECX + 0x2fc) == (int ***********)0x0) {
        pppppppppppiVar17 = local_5f8;
      }
      local_640 = lVar9;
      local_5ca = in_FPUControlWord;
      if (in_ECX[0x36d] == '\0') {
LAB_008047a7:
        if (pppppppppppiVar17 != (int ***********)0x0) {
          local_600 = CONCAT44(auStack_70a + -6,(int ***********)local_600);
          uStack_71c = (char *)0x8047ca;
          iVar13 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x154))();
          if (iVar13 < 0) goto LAB_008047ce;
        }
      }
      else {
        local_600 = CONCAT44(auStack_70a + -6,(int ***********)local_600);
        cVar12 = FUN_0080ca20();
        if (cVar12 != '\0') goto LAB_008047a7;
        local_600 = CONCAT44(auStack_70a + -6,(int ***********)local_600);
        cVar12 = FUN_007e9970();
        if (cVar12 != '\0') goto LAB_008047a7;
LAB_008047ce:
        pppppppppppiVar17 = (int ***********)0x0;
      }
      if (*(int *)(in_ECX + 0x300) == 0) {
        FUN_00880510();
      }
      uVar22 = FUN_007ebf40();
      uVar15 = FUN_007ebee0();
      local_600._4_4_ = (int **********)uVar15;
      FUN_0080b160();
      uVar15 = local_540;
      local_59c = (int **********)local_5dc;
      local_5a8 = local_5e4;
      local_5ac = 0;
      local_5a4 = local_5d4;
      local_594 = local_600._4_4_;
      local_590 = local_5f4;
      if ((int)local_5f4 < 0) {
        local_58c = *(int ************)(in_ECX + 0x2c4);
        local_588 = *(int ***********)(in_ECX + 0x2c8);
        local_584 = *(int ***********)(in_ECX + 0x2cc);
        local_580 = *(undefined4 *)(in_ECX + 0x2d0);
        local_57c = *(undefined4 *)(in_ECX + 0x2d4);
        local_578 = *(uint *)(in_ECX + 0x2d8);
        local_574 = *(int ************)(in_ECX + 0x2dc);
        local_570 = *(int ************)(in_ECX + 0x2e0);
        local_56c = *(int ************)(in_ECX + 0x2e4);
        local_568[0] = *(int ***********)(in_ECX + 0x2e8);
        local_568[1] = *(int ***********)(in_ECX + 0x2ec);
        local_568[2] = *(int ***********)(in_ECX + 0x2f0);
        local_568[3] = *(int ***********)(in_ECX + 0x2f4);
        local_568[4] = *(int ***********)(in_ECX + 0x2f8);
      }
      local_54c = local_60c;
      local_568[5] = (int **********)0xffffffff;
      local_550 = local_5d0;
      local_548._0_2_ = CONCAT11(1,local_5b0._3_1_);
      local_544 = 2;
      local_540 = CONCAT31(local_540._1_3_,*(undefined1 *)(*(int *)(in_ECX + 0x10) + 0x19c));
      if (local_654 == 5) {
        local_540._2_2_ = SUB42(uVar15,2);
        local_540._0_2_ = CONCAT11(1,*(undefined1 *)(*(int *)(in_ECX + 0x10) + 0x19c));
      }
      local_52c = (float)((uint)local_52c & 0xffffff00);
      local_53c = *(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x25c);
      local_600 = CONCAT44(*(float *)(in_ECX + 0x2b8),(int ***********)local_600);
      local_538 = *(float *)(in_ECX + 0x2b8) / *(float *)(in_ECX + 0x25c);
      local_534 = *(undefined4 *)(in_ECX + 0x304);
      local_530 = *(float *)(in_ECX + 0x308);
      local_5a0 = uVar22;
      local_598 = pppppppppppiVar17;
      pppppppppppiVar17 = (int ***********)FUN_0086e2a0();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x804a33;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11cc930;
          pppppppppppiStack_720 = pppppppppppiVar17;
          goto LAB_0080339a;
        }
        goto LAB_008033a2;
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
        FUN_007e7290();
        uStack_71c = (char *)0x804a6a;
        FUN_007e7290();
      }
    }
    if (in_ECX[0xbc] != '\0') {
      uStack_71c = (char *)0xc4;
      pppppppppppiStack_720 = (int ***********)0x804a99;
      iVar13 = FUN_007e94b0();
      local_600 = CONCAT44(iVar13,(int ***********)local_600);
      local_8 = 0x1b;
      if (iVar13 == 0) {
        local_5d4 = (int ***********)0x0;
      }
      else {
        local_5d4 = (int ***********)FUN_00826930();
      }
      local_5c8 = (int ***********)0x3f000000;
      local_8 = 0xffffffff;
      *(int ************)(in_ECX + 0xd0) = local_5d4;
      if (0.0 < (float)local_6b4._4_4_) {
        local_5c8 = local_6b4._4_4_;
      }
      local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
      local_6b4._0_4_ = (int ***********)(longlong)ROUND(local_5e0 * (float)local_5c8 + 0.99);
      local_6b4 = CONCAT44((int ***********)local_6b4,(int ***********)local_6b4);
      pppppppppppiVar17 = (int ***********)((int)&local_6b4 + 4);
      if (local_618 <= (int ***********)local_6b4) {
        pppppppppppiVar17 = (int ***********)&local_618;
      }
      local_680 = (int ***********)*pppppppppppiVar17;
      if (local_6bc._4_4_ != (int ***********)0x0) {
        local_680 = local_6bc._4_4_;
      }
      fVar3 = (float)(int)local_680;
      if ((int)local_680 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
      local_6bc = (longlong)ROUND(fVar3 / local_610 + 0.499999);
      local_678 = local_5f8;
      if ((local_5f8 != (int ***********)0x0) && (((uint)local_5f8 & 0x80000000) != 0)) {
        local_678 = (int ***********)((uint)local_5f8 & 0x7fffffff);
      }
      if (local_6ec != (int ***********)0x0) {
        local_678 = local_6ec;
      }
      local_67c = (int ***********)local_6bc;
      local_684 = (int **********)0x0;
      local_674 = 1;
      local_670 = 0;
      local_66c = 0;
      local_668 = 0;
      pppppppppppiVar17 = (int ***********)FUN_008272f0();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x804c69;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11ccb78;
          pppppppppppiStack_720 = pppppppppppiVar17;
          goto LAB_0080339a;
        }
        goto LAB_008033a2;
      }
    }
    local_5d4 = (int ***********)0x0;
    if (in_ECX[0xc2] != '\0') {
      uStack_71c = (char *)0x804c9e;
      uVar15 = FUN_007ea7d0();
      local_5d4 = (int ***********)0x71;
      local_678 = (int ***********)0x71;
      local_680 = local_5e8;
      *(undefined4 *)(in_ECX + 0xd4) = uVar15;
      local_684 = (int **********)0x0;
      local_67c = local_5f0;
      local_674 = 1;
      local_670 = 0;
      local_66c = 0;
      local_668 = 0;
      pppppppppppiVar17 = (int ***********)FUN_008272f0();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x804d30;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11ccc38;
          pppppppppppiStack_728 = (int ***********)0x804d3c;
          pppppppppppiStack_720 = pppppppppppiVar17;
          FUN_007e7290();
        }
        FUN_008000a0();
        goto LAB_008070f2;
      }
    }
    if (in_ECX[0xc1] == '\0') {
LAB_00805243:
      iVar13 = *(int *)(in_ECX + 0x3a8);
      iVar27 = *(int *)(in_ECX + 0xa4);
      if (iVar13 == -1) {
        iVar13 = *(int *)(iVar27 + 0x5c);
      }
      if (iVar13 < *(int *)(iVar27 + 0x24)) {
        iVar13 = *(int *)(*(int *)(iVar27 + 0x2c) + iVar13 * 4);
      }
      else {
        iVar13 = 0;
      }
      local_5c4 = (double)CONCAT44(*(uint *)(iVar13 + 0x44) >> 3,(int ***********)local_5c4);
      fVar34 = (float10)_CIlog();
      local_5c4 = (double)fVar34;
      fVar34 = (float10)_CIlog();
      local_648 = (double)fVar34;
      uVar15 = FUN_00e6bbf0();
      local_5c4 = (double)CONCAT44(uVar15,(int ***********)local_5c4);
      _CIpow();
      local_5d4 = (int ***********)FUN_00e6bbf0();
      local_5c4 = (double)CONCAT44(*(uint *)(iVar13 + 0x48) >> 3,(int ***********)local_5c4);
      _CIlog();
      uVar15 = FUN_00e6bbf0();
      local_5c4 = (double)CONCAT44(uVar15,(int ***********)local_5c4);
      _CIpow();
      local_5c8 = (int ***********)FUN_00e6bbf0();
      if ((int ***********)0x80 < local_5d4) {
        local_5d4 = (int ***********)0x80;
        local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
        local_5c4 = (double)(longlong)ROUND(128.0 / *(float *)(in_ECX + 600) + 0.49999);
        local_5c8 = (int ***********)local_5c4;
      }
      iVar13 = 0;
      if (0 < *(int *)(in_ECX + 0x238)) {
        do {
          iVar27 = iVar13;
          if (iVar13 == -1) {
            iVar27 = *(int *)(in_ECX + 0x124);
          }
          local_20 = local_5d4;
          local_5c4 = (double)CONCAT44(iVar27 * 0x40 + *(int *)(in_ECX + 300),
                                       (int ***********)local_5c4);
          local_24 = (int ***********)0x5;
          local_1c = local_5c8;
          local_18 = (int **********)0x0;
          pppppppppppiVar17 = (int ***********)FUN_0087d970();
          if ((int)pppppppppppiVar17 < 0) {
            if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) goto LAB_008033a2;
            FUN_007e7290();
            uStack_71c = (char *)0x8054cc;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_724 = (int ***********)0x11cd2c0;
            pppppppppppiStack_720 = pppppppppppiVar17;
            goto LAB_0080339a;
          }
          local_664 = 1;
          local_660 = 1;
          local_65c = 1;
          local_658 = 0;
          pppppppppppiVar17 = (int ***********)FUN_0087d970();
          if ((int)pppppppppppiVar17 < 0) {
            if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) goto LAB_008033a2;
            FUN_007e7290();
            uStack_71c = (char *)0x80550a;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_724 = (int ***********)0x11cd358;
            pppppppppppiStack_720 = pppppppppppiVar17;
            goto LAB_0080339a;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)(in_ECX + 0x238));
      }
      in_ECX[0xc5] = '\0';
      in_ECX[0x110] = '\0';
      in_ECX[0x111] = '\0';
      if ((*(uint *)(in_ECX + 0x134) & 0x800000) != 0) {
        in_ECX[0xc5] = '\x01';
        local_5d4 = *(int ************)(in_ECX + 0x238);
        _Size = (int)local_5d4 * 4;
        uStack_71c = (char *)(_Size + 4);
        pppppppppppiStack_720 = (int ***********)0x80548d;
        puVar18 = (undefined4 *)FUN_007e94b0();
        if (puVar18 == (undefined4 *)0x0) {
          puVar18 = (undefined4 *)0x0;
        }
        else {
          *puVar18 = local_5d4;
          puVar18 = puVar18 + 1;
        }
        *(undefined4 **)(in_ECX + 0x108) = puVar18;
        uStack_71c = (char *)0x805530;
        memset(puVar18,0,_Size);
        pppppppppppiVar17 = (int ***********)0x0;
        local_5c8 = (int ***********)**(undefined4 **)(in_ECX + 0x1c);
        if (0 < (int)local_5d4) {
          do {
            FUN_00824130();
            local_8 = 0x1c;
            FUN_00820250();
            local_8._0_1_ = 0x1d;
            FUN_00823120();
            local_8._0_1_ = 0x1e;
            FUN_00822f10();
            local_8._0_1_ = 0x1f;
            FUN_00823120();
            local_8._0_1_ = 0x21;
            FUN_008205e0();
            local_8._0_1_ = 0x22;
            FUN_008205e0();
            local_8._0_1_ = 0x23;
            FUN_008205e0();
            local_8._0_1_ = 0x24;
            FUN_008205e0();
            uStack_71c = (char *)0x64;
            local_5c4 = (double)CONCAT44(local_6bc._4_4_,(int ***********)local_5c4);
            pppppppppppiStack_720 = (int ***********)0x805610;
            iVar13 = FUN_007e94b0();
            local_648 = (double)CONCAT44(iVar13,(int ***********)local_648);
            local_8._0_1_ = 0x25;
            if (iVar13 == 0) {
              uVar15 = 0;
            }
            else {
              uVar15 = FUN_00858e10();
            }
            *(undefined4 *)(*(int *)(in_ECX + 0x108) + (int)pppppppppppiVar17 * 4) = uVar15;
            local_67c = local_5f0;
            local_680 = local_5e8;
            local_670 = 0;
            local_66c = 0;
            local_668 = 0;
            local_678 = local_5c8;
            local_684 = (int **********)0x400;
            local_674 = 1;
            uStack_71c = (char *)(local_6a4 + 8);
            pppppppppppiStack_720 = (int ***********)0x2;
            local_8 = CONCAT31(local_8._1_3_,0x24);
            pppppppppppiStack_724 = (int ***********)0x8056a8;
            pppppppppppiVar30 = (int ***********)FUN_00859990();
            if ((int)pppppppppppiVar30 < 0) {
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290();
                uStack_71c = (char *)0x805773;
                uStack_71c = (char *)FUN_0081f7d0();
                pppppppppppiStack_728 = (int ***********)0x11cd488;
                pppppppppppiStack_724 = pppppppppppiVar17;
                pppppppppppiStack_720 = pppppppppppiVar30;
                FUN_007e7290();
              }
              FUN_008000a0();
              local_8 = 0xffffffff;
              FUN_008205e0();
              goto LAB_008070f2;
            }
            local_8 = 0xffffffff;
            FUN_008205e0();
            pppppppppppiVar17 = (int ***********)((int)pppppppppppiVar17 + 1);
          } while ((int)pppppppppppiVar17 < (int)local_5d4);
        }
        in_ECX[0x110] = in_ECX[0x137] & 1U;
        if ((in_ECX[0x137] & 1U) == 0) {
          if (*(char *)(*(int *)(in_ECX + 0x10) + 0x19c) == '\0') {
            uStack_71c = (char *)local_5c8;
            local_5c4 = (double)CONCAT44(&uStack_71c,(int ***********)local_5c4);
            pppppppppppiStack_720 = local_5f0;
            pppppppppppiStack_724 = local_5e8;
            pppppppppppiStack_728 = (int ***********)(in_ECX + 0x10c);
            FUN_00882dd0();
            if (*(int ***********)(in_ECX + 0x10c) == (int **********)0x0) {
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290();
                goto LAB_00801e93;
              }
              goto LAB_00801e9b;
            }
          }
          else {
            in_ECX[0x111] = '\x01';
          }
        }
      }
      in_ECX[0xc6] = '\0';
      in_ECX[0xa94] = '\0';
      in_ECX[0xa95] = '\0';
      in_ECX[0xa96] = '\0';
      in_ECX[0xa97] = '\0';
      if ((local_5e8 == *(int ************)(*(int *)(in_ECX + 0x1c) + 8)) &&
         (local_5f0 == *(int ************)(*(int *)(in_ECX + 0x1c) + 0xc))) {
        if (*(int *)(in_ECX + 0x260) != -1) {
          *(int *)(in_ECX + 0xa94) = *(int *)(in_ECX + 0x260);
        }
      }
      else if (*(int *)(in_ECX + 0x260) == -1) {
        in_ECX[0xa94] = '\x01';
        in_ECX[0xa95] = '\0';
        in_ECX[0xa96] = '\0';
        in_ECX[0xa97] = '\0';
      }
      else {
        *(int *)(in_ECX + 0xa94) = *(int *)(in_ECX + 0x260);
      }
      if (0 < *(int *)(in_ECX + 0xa94)) {
        in_ECX[0xc6] = '\x01';
      }
      in_ECX[0xcc] = '\0';
      if ((*(uint *)(in_ECX + 0x134) & 0x80000000) != 0) {
        in_ECX[0xcc] = '\x01';
        in_ECX[0xc6] = '\x01';
      }
      if ((in_ECX[0xc6] != '\0') && (in_ECX[0xc5] == '\0')) {
        uStack_71c = (char *)**(undefined4 **)(in_ECX + 0x1c);
        local_5c4 = (double)CONCAT44(&uStack_71c,(int ***********)local_5c4);
        pppppppppppiStack_720 = local_5f0;
        pppppppppppiStack_724 = local_5e8;
        pppppppppppiStack_728 = (int ***********)(in_ECX + 0x114);
        FUN_00882dd0();
        if (*(int ***********)(in_ECX + 0x114) == (int **********)0x0) {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            goto LAB_00801e93;
          }
          goto LAB_00801e9b;
        }
      }
      in_ECX[0x118] = '\0';
      in_ECX[0x119] = '\0';
      in_ECX[0x11a] = '\0';
      in_ECX[0x11b] = '\0';
      if (in_ECX[199] != '\0') {
        local_5c4 = (double)CONCAT44(1,(int ***********)local_5c4);
        pcVar20 = in_ECX + 0x118;
        if (*(int *)(in_ECX + 0x118) < 2) {
          pcVar20 = (char *)((int)&local_5c4 + 4);
        }
        *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)pcVar20;
      }
      if (((in_ECX[0xc5] != '\0') && (in_ECX[0x110] == '\0')) && (in_ECX[0x111] == '\0')) {
        local_5c4 = (double)CONCAT44(1,(int ***********)local_5c4);
        pcVar20 = in_ECX + 0x118;
        if (*(int *)(in_ECX + 0x118) < 2) {
          pcVar20 = (char *)((int)&local_5c4 + 4);
        }
        *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)pcVar20;
      }
      if ((in_ECX[0xc6] != '\0') && (in_ECX[0xc5] == '\0')) {
        *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + 1;
      }
      in_ECX[0x118] = '\0';
      in_ECX[0x119] = '\0';
      in_ECX[0x11a] = '\0';
      in_ECX[0x11b] = '\0';
      *(float *)(in_ECX + 600) = local_610;
      if ((DAT_01ff12c4 != (code *)0x0) && ((DAT_01ff12c8 & 4) != 0)) {
        (*DAT_01ff12c4)();
      }
      pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xa4))();
      if ((int)pppppppppppiVar17 < 0) {
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x8059f6;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_724 = (int ***********)0x11cd6e8;
          pppppppppppiStack_728 = (int ***********)0x805a02;
          pppppppppppiStack_720 = pppppppppppiVar17;
          FUN_007e7290();
          FUN_008000a0();
          goto LAB_008070f2;
        }
      }
      else {
        if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
          FUN_007e7290();
          uStack_71c = (char *)0x805a3e;
          FUN_007e7290();
        }
        if (*(undefined4 **)(in_ECX + 0xb4) != (undefined4 *)0x0) {
          pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xb4))();
          if ((int)pppppppppppiVar17 < 0) {
            if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
              FUN_007e7290();
              uStack_71c = (char *)0x805a8c;
              uStack_71c = (char *)FUN_0081f7d0();
              pppppppppppiStack_724 = (int ***********)0x11cd7f0;
              pppppppppppiStack_728 = (int ***********)0x805a98;
              pppppppppppiStack_720 = pppppppppppiVar17;
              FUN_007e7290();
              FUN_008000a0();
              goto LAB_008070f2;
            }
            goto LAB_00801e9b;
          }
          if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x805ad4;
            FUN_007e7290();
          }
        }
        if (*(undefined4 **)(in_ECX + 0xb0) != (undefined4 *)0x0) {
          pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xb0))();
          if ((int)pppppppppppiVar17 < 0) {
            if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
              FUN_007e7290();
              uStack_71c = (char *)0x805b22;
              uStack_71c = (char *)FUN_0081f7d0();
              pppppppppppiStack_724 = (int ***********)0x11cd908;
              pppppppppppiStack_728 = (int ***********)0x805b2e;
              pppppppppppiStack_720 = pppppppppppiVar17;
              FUN_007e7290();
              FUN_008000a0();
              goto LAB_008070f2;
            }
            goto LAB_00801e9b;
          }
          if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x805b6a;
            FUN_007e7290();
          }
        }
        pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xa8))();
        if ((int)pppppppppppiVar17 < 0) {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x805bb0;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_724 = (int ***********)0x11cda38;
            pppppppppppiStack_728 = (int ***********)0x805bbc;
            pppppppppppiStack_720 = pppppppppppiVar17;
            FUN_007e7290();
            FUN_008000a0();
            goto LAB_008070f2;
          }
        }
        else {
          if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x805bf8;
            FUN_007e7290();
          }
          if (in_ECX[0xb8] != '\0') {
            pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xac))();
            if ((int)pppppppppppiVar17 < 0) {
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290();
                uStack_71c = (char *)0x805c4b;
                uStack_71c = (char *)FUN_0081f7d0();
                pppppppppppiStack_724 = (int ***********)0x11cdb40;
                pppppppppppiStack_728 = (int ***********)0x805c57;
                pppppppppppiStack_720 = pppppppppppiVar17;
                FUN_007e7290();
                FUN_008000a0();
                goto LAB_008070f2;
              }
              goto LAB_00801e9b;
            }
            if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
              FUN_007e7290();
              uStack_71c = (char *)0x805c93;
              FUN_007e7290();
            }
          }
          if ((*(int *)(in_ECX + 0xd0) == 0) ||
             (pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xd0))(),
             -1 < (int)pppppppppppiVar17)) {
            if ((*(int *)(in_ECX + 0xd4) == 0) ||
               (pppppppppppiVar17 = (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xd4))()
               , -1 < (int)pppppppppppiVar17)) {
              if ((*(int *)(in_ECX + 0xd8) == 0) ||
                 (pppppppppppiVar17 =
                       (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xd8))(),
                 -1 < (int)pppppppppppiVar17)) {
                if ((*(int *)(in_ECX + 0xdc) == 0) ||
                   (pppppppppppiVar17 =
                         (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xdc))(),
                   -1 < (int)pppppppppppiVar17)) {
                  if ((*(int *)(in_ECX + 0xe0) == 0) ||
                     (pppppppppppiVar17 =
                           (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xe0))(),
                     -1 < (int)pppppppppppiVar17)) {
                    if ((*(int *)(in_ECX + 0xe4) == 0) ||
                       (pppppppppppiVar17 =
                             (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xe4))(),
                       -1 < (int)pppppppppppiVar17)) {
                      if ((*(int *)(in_ECX + 0xe8) == 0) ||
                         (pppppppppppiVar17 =
                               (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xe8))(),
                         -1 < (int)pppppppppppiVar17)) {
                        if ((*(int *)(in_ECX + 0xec) == 0) ||
                           (pppppppppppiVar17 =
                                 (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xec))(),
                           -1 < (int)pppppppppppiVar17)) {
                          if ((*(int *)(in_ECX + 0xf0) == 0) ||
                             (pppppppppppiVar17 =
                                   (int ***********)(**(code **)**(undefined4 **)(in_ECX + 0xf0))(),
                             -1 < (int)pppppppppppiVar17)) {
                            if ((*(int *)(in_ECX + 0x108) != 0) &&
                               (pppppppppppiVar17 = (int ***********)0x0,
                               0 < *(int *)(in_ECX + 0x238))) {
                              do {
                                if (*(int *)(*(int *)(in_ECX + 0x108) + (int)pppppppppppiVar17 * 4)
                                    != 0) {
                                  pppppppppppiVar30 =
                                       (int ***********)
                                       (**(code **)**(undefined4 **)
                                                     (*(int *)(in_ECX + 0x108) +
                                                     (int)pppppppppppiVar17 * 4))();
                                  if ((int)pppppppppppiVar30 < 0) {
                                    if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0))
                                    goto LAB_00801e9b;
                                    FUN_007e7290();
                                    uStack_71c = (char *)0x806280;
                                    uStack_71c = (char *)FUN_0081f7d0();
                                    pppppppppppiStack_728 = (int ***********)0x11ce230;
                                    pppppppppppiStack_724 = pppppppppppiVar17;
                                    pppppppppppiStack_720 = pppppppppppiVar30;
                                    FUN_007e7290();
                                    FUN_008000a0();
                                    goto LAB_008070f2;
                                  }
                                  iVar13 = *(int *)(*(int *)(*(int *)(in_ECX + 0x108) +
                                                            (int)pppppppppppiVar17 * 4) + 0x24);
                                  iVar27 = 0;
                                  local_5c4 = (double)CONCAT44(iVar13,(int ***********)local_5c4);
                                  if (0 < iVar13) {
                                    do {
                                      piVar16 = (int *)FUN_007eae70();
                                      (**(code **)(*piVar16 + 0x40))();
                                      iVar27 = iVar27 + 1;
                                    } while (iVar27 < (int)local_5c4._4_4_);
                                  }
                                  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
                                    FUN_007e7290();
                                    uStack_71c = 
                                    "CPostEffect::Initialize(): m_ppFeedbackBuffer[%d]->InitializeDevice() succeeded.\n"
                                    ;
                                    pppppppppppiStack_720 = (int ***********)0x806113;
                                    FUN_007e7290();
                                  }
                                }
                                pppppppppppiVar17 = (int ***********)((int)pppppppppppiVar17 + 1);
                              } while ((int)pppppppppppiVar17 < *(int *)(in_ECX + 0x238));
                            }
                            iVar13 = 0;
                            if (0 < *(int *)(in_ECX + 0x238)) {
                              do {
                                iVar27 = iVar13;
                                if (iVar13 == -1) {
                                  iVar27 = *(int *)(in_ECX + 0x124);
                                }
                                if ((*(int *)(iVar27 * 0x60 + 0x5c + *(int *)(in_ECX + 0x128)) != 0)
                                   && (pppppppppppiVar17 =
                                            (int ***********)
                                            (**(code **)**(undefined4 **)
                                                          (iVar27 * 0x60 + 0x5c +
                                                          *(int *)(in_ECX + 0x128)))(),
                                      (int)pppppppppppiVar17 < 0)) {
                                  if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) goto LAB_00801e9b;
                                  FUN_007e7290();
                                  uStack_71c = (char *)0x8062d2;
                                  uStack_71c = (char *)FUN_0081f7d0();
                                  pppppppppppiStack_724 = (int ***********)0x11ce358;
                                  pppppppppppiStack_728 = (int ***********)0x8062de;
                                  pppppppppppiStack_720 = pppppppppppiVar17;
                                  FUN_007e7290();
                                  FUN_008000a0();
                                  goto LAB_008070f2;
                                }
                                iVar27 = iVar13;
                                if (iVar13 == -1) {
                                  iVar27 = *(int *)(in_ECX + 0x124);
                                }
                                if ((*(int *)(iVar27 * 0x40 + 0x3c + *(int *)(in_ECX + 300)) != 0)
                                   && (pppppppppppiVar17 =
                                            (int ***********)
                                            (**(code **)**(undefined4 **)
                                                          (iVar27 * 0x40 + 0x3c +
                                                          *(int *)(in_ECX + 300)))(),
                                      (int)pppppppppppiVar17 < 0)) {
                                  if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) goto LAB_00801e9b;
                                  FUN_007e7290();
                                  uStack_71c = (char *)0x806323;
                                  uStack_71c = (char *)FUN_0081f7d0();
                                  pppppppppppiStack_724 = (int ***********)0x11ce3f8;
                                  pppppppppppiStack_728 = (int ***********)0x80632f;
                                  pppppppppppiStack_720 = pppppppppppiVar17;
                                  FUN_007e7290();
                                  FUN_008000a0();
                                  goto LAB_008070f2;
                                }
                                iVar13 = iVar13 + 1;
                              } while (iVar13 < *(int *)(in_ECX + 0x238));
                            }
                            if ((*(int *)(in_ECX + 0xf4) != 0) &&
                               (pppppppppppiVar17 = (int ***********)0x0,
                               0 < *(int *)(in_ECX + 0x238))) {
                              do {
                                pppppppppppiVar30 =
                                     (int ***********)
                                     (**(code **)**(undefined4 **)
                                                   (*(int *)(in_ECX + 0xf4) +
                                                   (int)pppppppppppiVar17 * 4))();
                                if ((int)pppppppppppiVar30 < 0) {
                                  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                                    FUN_007e7290();
                                    uStack_71c = (char *)0x80636c;
                                    uStack_71c = (char *)FUN_0081f7d0();
                                    pppppppppppiStack_728 = (int ***********)0x11ce458;
                                    pppppppppppiStack_724 = pppppppppppiVar17;
                                    pppppppppppiStack_720 = pppppppppppiVar30;
                                    FUN_007e7290();
                                  }
                                  FUN_008000a0();
                                  goto LAB_008070f2;
                                }
                                pppppppppppiVar17 = (int ***********)((int)pppppppppppiVar17 + 1);
                              } while ((int)pppppppppppiVar17 < *(int *)(in_ECX + 0x238));
                            }
                            iVar13 = local_614;
                            pppppppppppiVar17 = (int ***********)FUN_0082ade0();
                            if (-1 < (int)pppppppppppiVar17) {
                              *(undefined1 *)(iVar13 + 0x21654) = 1;
                              in_ECX[0xb30] = '\0';
                              in_ECX[0] = '\0';
                              in_ECX[1] = '\0';
                              in_ECX[8] = '\0';
                              in_ECX[9] = '\0';
                              FUN_007ec640();
                              in_ECX[0x5e6] = '\0';
                              FUN_007edf50();
                              in_ECX[0x5e4] = '\0';
                              in_ECX[0x5e5] = '\0';
                              FUN_007ed290();
                              uStack_71c = (char *)0x1;
                              pppppppppppiStack_720 = (int ***********)0x3eb2b8c3;
                              pppppppppppiStack_724 = (int ***********)0x40490fdb;
                              local_5c4 = (double)((ulonglong)local_5c4 & 0xffffffff);
                              pppppppppppiStack_728 = (int ***********)0x0;
                              FUN_007f0e90(1,0x3f800000,0x3f490fdb,0x3eb2b8c3);
                              FUN_007ed310();
                              in_ECX[0x860] = '\0';
                              in_ECX[0x861] = '\0';
                              in_ECX[0x862] = -0x80;
                              in_ECX[0x863] = '?';
                              in_ECX[0x864] = '\0';
                              in_ECX[0x865] = '\0';
                              in_ECX[0x866] = -0x80;
                              in_ECX[0x867] = '?';
                              in_ECX[0x868] = '\0';
                              in_ECX[0x869] = '\0';
                              in_ECX[0x86a] = '\0';
                              in_ECX[0x86b] = '\0';
                              in_ECX[0x86c] = '\0';
                              in_ECX[0x86d] = '\0';
                              in_ECX[0x86e] = '\0';
                              in_ECX[0x86f] = '?';
                              in_ECX[0x870] = '\0';
                              in_ECX[0x871] = '\0';
                              in_ECX[0x872] = '\0';
                              in_ECX[0x873] = '?';
                              FUN_007ed4a0();
                              in_ECX[0x8bc] = -0x30;
                              in_ECX[0x8bd] = -0x48;
                              in_ECX[0x8be] = '\x1d';
                              in_ECX[0x8bf] = '5';
                              in_ECX[0x8c0] = '\x01';
                              in_ECX[0x8c1] = '\x01';
                              FUN_007edca0();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x3d4ccccd;
                              pppppppppppiStack_724 = (int ***********)0x8064bc;
                              FUN_007f11c0();
                              FUN_007f12c0();
                              in_ECX[0xa74] = '\x02';
                              in_ECX[0xa75] = '\0';
                              in_ECX[0xa76] = '\0';
                              in_ECX[0xa77] = '\0';
                              in_ECX[0xa78] = '\0';
                              FUN_007edd50();
                              uStack_71c = (char *)0x3f800000;
                              pppppppppppiStack_720 = (int ***********)0x3f800000;
                              pppppppppppiStack_724 = (int ***********)0x10;
                              pppppppppppiStack_728 = (int ***********)0x806507;
                              FUN_007eddc0();
                              in_ECX[0xa60] = '\0';
                              in_ECX[0xa61] = '\0';
                              in_ECX[0xa62] = -0x80;
                              in_ECX[0xa63] = '?';
                              in_ECX[0xa64] = '\0';
                              in_ECX[0xa65] = '\0';
                              in_ECX[0xa66] = -0x80;
                              in_ECX[0xa67] = '?';
                              in_ECX[0xa68] = '\0';
                              in_ECX[0xa69] = '\0';
                              in_ECX[0xa6a] = -0x80;
                              in_ECX[0xa6b] = '@';
                              in_ECX[0xa6c] = '\0';
                              in_ECX[0xa6d] = '\0';
                              in_ECX[0xa6e] = '\0';
                              in_ECX[0xa6f] = '\0';
                              FUN_007ed600();
                              local_18 = (int **********)0x0;
                              local_1c = (int ***********)0x0;
                              local_20 = (int ***********)0x0;
                              local_24 = (int ***********)0x0;
                              FUN_007ed670();
                              in_ECX[0x8d8] = '\x02';
                              in_ECX[0x8d9] = '\0';
                              in_ECX[0x8da] = '\0';
                              in_ECX[0x8db] = '\0';
                              in_ECX[0xaa0] = in_ECX[199] != '\0';
                              uStack_71c = (char *)0x806580;
                              FUN_007ed810();
                              local_5c4 = 0.0;
                              local_648 = 0.0;
                              uStack_71c = (char *)0x5;
                              in_ECX[0x89c] = in_ECX[0xc9] != '\0';
                              pppppppppppiStack_720 = (int ***********)0x8065c3;
                              fVar34 = (float10)FUN_007ed940();
                              iVar13 = *(int *)(in_ECX + 0x2a8);
                              iVar27 = 0;
                              if (0 < iVar13) {
                                local_18 = (int **********)0x3f800000;
                                local_1c = (int ***********)0x3f800000;
                                local_20 = (int ***********)0x3f800000;
                                local_24 = (int ***********)0x3f800000;
                                local_658 = 0x3f800000;
                                local_65c = 0x3f800000;
                                local_660 = 0x3f800000;
                                local_664 = 0x3f800000;
                                local_5c4 = 3.0517585287270776e-05;
                                do {
                                  if ((-1 < iVar27) && (iVar27 <= *(int *)(in_ECX + 0x2a8))) {
                                    *(int *)(in_ECX + 0x5c0) = iVar27;
                                  }
                                  FUN_007ece20();
                                  uStack_71c = (char *)0x0;
                                  pppppppppppiStack_720 = (int ***********)0x3f7fbe77;
                                  pppppppppppiStack_724 = (int ***********)0x3f000000;
                                  pppppppppppiStack_728 = (int ***********)0x3f800000;
                                  FUN_007ecf60(&local_24);
                                  uStack_71c = (char *)0x3e860a92;
                                  pppppppppppiStack_720 = (int ***********)0x3f000000;
                                  pppppppppppiStack_724 = (int ***********)0x806690;
                                  FUN_007ed100();
                                  iVar26 = *(int *)(in_ECX + 0x5c0);
                                  iVar2 = *(int *)(in_ECX + 0x5bc);
                                  *(int ************)(iVar26 * 0x58 + 0x44 + iVar2) =
                                       (int ***********)local_5c4;
                                  iVar27 = iVar27 + 1;
                                  *(int ***********)(iVar26 * 0x58 + 0x48 + iVar2) = local_5c4._4_4_
                                  ;
                                } while (iVar27 < iVar13);
                                fVar34 = (float10)0;
                              }
                              if (-1 < *(int *)(in_ECX + 0x2a8)) {
                                in_ECX[0x5c0] = '\0';
                                in_ECX[0x5c1] = '\0';
                                in_ECX[0x5c2] = '\0';
                                in_ECX[0x5c3] = '\0';
                              }
                              *(float *)(in_ECX + 0x618) = (float)fVar34;
                              *(float *)(in_ECX + 0x61c) = (float)fVar34;
                              in_ECX[0x5c5] = '\x01';
                              in_ECX[0x628] = '\0';
                              if (*(int *)(in_ECX + 0xac) != 0) {
                                *(undefined1 *)(*(int *)(in_ECX + 0xac) + 0x1a0) = 0;
                              }
                              FUN_007ed990();
                              local_648 = 0.0;
                              local_64c = 0;
                              local_5c4 = 0.007812501848093234;
                              local_18 = (int **********)0x3f800000;
                              local_1c = (int ***********)0x3f800000;
                              in_ECX[0x94c] = '\0';
                              in_ECX[0x94d] = '\0';
                              in_ECX[0x94e] = '\0';
                              in_ECX[0x94f] = '\0';
                              local_20 = (int ***********)0x3f800000;
                              in_ECX[0x950] = '\0';
                              in_ECX[0x951] = '\0';
                              in_ECX[0x952] = '\0';
                              in_ECX[0x953] = '\0';
                              local_24 = (int ***********)0x3f800000;
                              uStack_71c = (char *)0x3f800000;
                              in_ECX[0x954] = '\x01';
                              pppppppppppiStack_720 = (int ***********)0x3f800000;
                              pppppppppppiStack_724 = (int ***********)0x806765;
                              FUN_007e39d0();
                              in_ECX[0x984] = '\x03';
                              in_ECX[0x985] = '\0';
                              in_ECX[0x986] = '\0';
                              in_ECX[0x987] = '\0';
                              in_ECX[0x988] = -0x33;
                              in_ECX[0x989] = -0x34;
                              in_ECX[0x98a] = ',';
                              in_ECX[0x98b] = '@';
                              in_ECX[0x98c] = ')';
                              in_ECX[0x98d] = '\\';
                              in_ECX[0x98e] = -0x71;
                              in_ECX[0x98f] = '>';
                              in_ECX[0x9a4] = '\0';
                              in_ECX[0x9a5] = '\0';
                              in_ECX[0x9a6] = '\0';
                              in_ECX[0x9a7] = '\0';
                              in_ECX[0x9a8] = '\0';
                              in_ECX[0x9a9] = '\0';
                              in_ECX[0x9aa] = '\0';
                              in_ECX[0x9ab] = '\0';
                              if (in_ECX[0x9ac] != '\0') {
                                in_ECX[0x5c5] = '\x01';
                              }
                              in_ECX[0x9ac] = '\0';
                              in_ECX[0x994] = '\0';
                              in_ECX[0x995] = '\0';
                              in_ECX[0x996] = -0x80;
                              in_ECX[0x997] = '?';
                              in_ECX[0x998] = '\0';
                              in_ECX[0x999] = '\0';
                              in_ECX[0x99a] = -0x80;
                              in_ECX[0x99b] = '?';
                              in_ECX[0x99c] = '\0';
                              in_ECX[0x99d] = '\0';
                              in_ECX[0x99e] = -0x80;
                              in_ECX[0x99f] = '?';
                              in_ECX[0x990] = '\0';
                              in_ECX[0x9a0] = '\0';
                              in_ECX[0x9a1] = '\0';
                              in_ECX[0x9a2] = -0x80;
                              in_ECX[0x9a3] = '?';
                              FUN_007eda00();
                              in_ECX[0x8e4] = '\x01';
                              uStack_71c = (char *)0x3dcccccd;
                              pppppppppppiStack_720 = (int ***********)0x3f800000;
                              in_ECX[0x8e0] = '\x01';
                              in_ECX[0x8e1] = '\0';
                              in_ECX[0x8e2] = '\0';
                              in_ECX[0x8e3] = '\0';
                              pppppppppppiStack_724 = (int ***********)0x806808;
                              FUN_007f1060();
                              uStack_71c = (char *)0x80681a;
                              FUN_007f1130();
                              in_ECX[0x5c5] = '\x01';
                              in_ECX[0x908] = '\0';
                              in_ECX[0x909] = '\0';
                              in_ECX[0x90a] = '\0';
                              in_ECX[0x90b] = '\0';
                              in_ECX[0x90c] = '\0';
                              in_ECX[0x90d] = '\0';
                              in_ECX[0x90e] = '\0';
                              in_ECX[0x90f] = '\0';
                              in_ECX[0x918] = -0x66;
                              in_ECX[0x919] = -0x67;
                              in_ECX[0x91a] = '\x19';
                              in_ECX[0x91b] = '>';
                              uStack_71c = (char *)0x0;
                              in_ECX[0x91c] = '\n';
                              in_ECX[0x91d] = -0x29;
                              in_ECX[0x91e] = '#';
                              in_ECX[0x91f] = -0x44;
                              pppppppppppiStack_720 = (int ***********)0xfffffffe;
                              in_ECX[0x920] = '\0';
                              in_ECX[0x921] = '\0';
                              in_ECX[0x922] = '\0';
                              in_ECX[0x923] = '\0';
                              local_5c4 = 0.007812501848093234;
                              pppppppppppiStack_724 = (int ***********)0x80686d;
                              FUN_007f4710();
                              local_5c4 = 0.007812501848093234;
                              uStack_71c = (char *)0x0;
                              in_ECX[0x910] = '\0';
                              in_ECX[0x911] = '\0';
                              in_ECX[0x912] = -0x80;
                              in_ECX[0x913] = '?';
                              pppppppppppiStack_720 = (int ***********)0x0;
                              pppppppppppiStack_724 = (int ***********)0x0;
                              in_ECX[0x914] = '\0';
                              in_ECX[0x915] = '\0';
                              in_ECX[0x916] = -0x80;
                              in_ECX[0x917] = '?';
                              pppppppppppiStack_728 = (int ***********)0x8068a0;
                              FUN_007f47a0();
                              in_ECX[0x83d] = '\0';
                              in_ECX[0x840] = '\0';
                              in_ECX[0x841] = '\0';
                              in_ECX[0x842] = '\0';
                              in_ECX[0x843] = '\0';
                              in_ECX[0x844] = -1;
                              in_ECX[0x845] = -1;
                              in_ECX[0x846] = '\x7f';
                              in_ECX[0x847] = -1;
                              in_ECX[0x848] = '\0';
                              in_ECX[0x849] = '\0';
                              in_ECX[0x84a] = '\0';
                              in_ECX[0x84b] = '\0';
                              in_ECX[0x84c] = '\0';
                              in_ECX[0x84d] = '\0';
                              in_ECX[0x84e] = '\0';
                              in_ECX[0x84f] = '\0';
                              FUN_007f1b90();
                              in_ECX[0x30] = '\0';
                              in_ECX[0x31] = '\0';
                              in_ECX[0x32] = '\0';
                              in_ECX[0x33] = '\0';
                              in_ECX[0x34] = '\0';
                              in_ECX[0x35] = '\0';
                              in_ECX[0x36] = '\0';
                              in_ECX[0x37] = '\0';
                              FUN_007ef420();
                              FUN_007ef4e0();
                              FUN_007ef5a0();
                              FUN_007ef660();
                              in_ECX[0x9c] = in_ECX[0xcc] != '\0';
                              in_ECX[0x98] = '\0';
                              in_ECX[0x99] = '\0';
                              in_ECX[0x9a] = '\0';
                              in_ECX[0x9b] = '\0';
                              in_ECX[0x3c] = '\0';
                              in_ECX[0x38] = '\0';
                              in_ECX[0x39] = '\0';
                              in_ECX[0x3a] = '\0';
                              in_ECX[0x3b] = '\0';
                              in_ECX[0x40] = '\0';
                              in_ECX[0x41] = '\0';
                              in_ECX[0x42] = '\0';
                              in_ECX[0x43] = '\0';
                              in_ECX[0x44] = '\x02';
                              in_ECX[0x45] = '\0';
                              in_ECX[0x46] = '\0';
                              in_ECX[0x47] = '\0';
                              in_ECX[0x48] = '\0';
                              in_ECX[0x49] = '\0';
                              in_ECX[0x4a] = '\0';
                              in_ECX[0x4b] = '\0';
                              in_ECX[0x4c] = '\0';
                              in_ECX[0x4d] = '\0';
                              in_ECX[0x4e] = '\0';
                              in_ECX[0x4f] = '\0';
                              if (*(int *)(in_ECX + 0xac) != 0) {
                                *(undefined1 *)(*(int *)(in_ECX + 0xac) + 0x205) = 1;
                                *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x248) = 1;
                              }
                              iVar13 = *(int *)(in_ECX + 0xac);
                              if (iVar13 != 0) {
                                *(undefined4 *)(iVar13 + 0x308) = 0;
                                *(undefined4 *)(iVar13 + 0x30c) = 0x3f000000;
                              }
                              uStack_71c = (char *)0x3f800000;
                              pppppppppppiStack_720 = (int ***********)0x4;
                              pppppppppppiStack_724 = (int ***********)0x806991;
                              FUN_007f1b00();
                              iVar13 = *(int *)(in_ECX + 0xac);
                              if ((iVar13 != 0) && (*(char *)(iVar13 + 0x111) != '\0')) {
                                *(undefined1 *)(iVar13 + 0x310) = 0;
                              }
                              if (*(int *)(in_ECX + 0xac) != 0) {
                                *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x314) = 0x3f800000;
                              }
                              if (*(int *)(in_ECX + 0xac) != 0) {
                                *(undefined1 *)(*(int *)(in_ECX + 0xac) + 0x2d4) = 0;
                              }
                              uStack_71c = (char *)0x8069f1;
                              FUN_007f1a30();
                              in_ECX[0x5c5] = '\x01';
                              if (*(int *)(in_ECX + 0xac) != 0) {
                                *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x2dc) = 0;
                              }
                              in_ECX[0xa0] = '\0';
                              in_ECX[0xa1] = '\0';
                              in_ECX[0xa2] = '\0';
                              in_ECX[0xa3] = '\0';
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x0;
                              pppppppppppiStack_724 = (int ***********)0x806a35;
                              FUN_007f76c0();
                              uStack_71c = (char *)0x806a4c;
                              FUN_007f41c0();
                              local_530 = 0.0;
                              local_534 = 0;
                              local_538 = 0.0;
                              local_53c = 0.0;
                              local_544 = 0;
                              local_548 = 0;
                              local_54c = (int **********)0x0;
                              local_550 = (int ***********)0x0;
                              local_568[4] = (int **********)0x0;
                              local_568[3] = (int **********)0x0;
                              local_568[2] = (int **********)0x0;
                              local_568[1] = (int **********)0x0;
                              local_52c = 1.0;
                              local_540 = 0x3f800000;
                              local_568[5] = (int **********)0x3f800000;
                              local_568[0] = (int **********)0x3f800000;
                              local_668 = 0x3f800000;
                              local_67c = (int ***********)0x3f800000;
                              local_6a4[5] = 0x3f800000;
                              local_6a4[0] = 0x3f800000;
                              local_66c = 0;
                              local_670 = 0;
                              local_674 = 0;
                              local_678 = (int ***********)0x0;
                              local_680 = (int ***********)0x0;
                              local_684 = (int **********)0x0;
                              local_6a4[7] = 0;
                              local_6a4[6] = 0;
                              local_6a4[4] = 0;
                              local_6a4[3] = 0;
                              local_6a4[2] = 0;
                              local_6a4[1] = 0;
                              piVar16 = local_6a4;
                              piVar32 = (int *)(in_ECX + 0x4a4);
                              for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
                                *piVar32 = *piVar16;
                                piVar16 = piVar16 + 1;
                                piVar32 = piVar32 + 1;
                              }
                              ppppppppppiVar29 = (int **********)local_568;
                              pcVar20 = in_ECX + 0x524;
                              for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
                                *(int **********)pcVar20 = *ppppppppppiVar29;
                                ppppppppppiVar29 = ppppppppppiVar29 + 1;
                                pcVar20 = pcVar20 + 4;
                              }
                              in_ECX[0x5ac] = '\0';
                              in_ECX[0x5ad] = '\0';
                              in_ECX[0x5ae] = -0x80;
                              in_ECX[0x5af] = '?';
                              uStack_71c = (char *)0x3f800000;
                              pppppppppppiStack_720 = (int ***********)0x806b5d;
                              FUN_007f0aa0();
                              in_ECX[0xac0] = '\x01';
                              in_ECX[0xac1] = '\0';
                              in_ECX[0xac2] = '\0';
                              in_ECX[0xac3] = '\0';
                              *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x15c) = 0;
                              FUN_0085cd00();
                              local_24 = (int ***********)0x3e4ccccd;
                              local_20 = (int ***********)0x3f333333;
                              local_1c = (int ***********)0x3f000000;
                              local_18 = (int **********)0x0;
                              local_664 = 0x3e4ccccd;
                              local_660 = 0x3e4ccccd;
                              local_65c = 0x3f800000;
                              local_658 = 0;
                              FUN_0085cd20();
                              uStack_71c = (char *)0x806bfc;
                              FUN_007f1790();
                              in_ECX[0x5e0] = '\0';
                              in_ECX[0x5e1] = '\0';
                              in_ECX[0x5e2] = -0x80;
                              in_ECX[0x5e3] = '?';
                              in_ECX[0xb0c] = '\x01';
                              in_ECX[0xb0d] = '\0';
                              in_ECX[0xb0e] = '\0';
                              in_ECX[0xb0f] = '\0';
                              in_ECX[0xb10] = '\0';
                              in_ECX[0xb11] = '\0';
                              in_ECX[0xb12] = -0x80;
                              in_ECX[0xb13] = '?';
                              in_ECX[0xb14] = '\0';
                              in_ECX[0xb15] = '\0';
                              in_ECX[0xb16] = '\0';
                              in_ECX[0xb17] = '\0';
                              uStack_71c = (char *)0x3f800000;
                              pppppppppppiStack_720 = (int ***********)0x3f800000;
                              pppppppppppiStack_724 = (int ***********)0x806c3f;
                              FUN_007f1f60();
                              in_ECX[0x850] = '\0';
                              in_ECX[0x851] = '\0';
                              in_ECX[0x852] = '\0';
                              in_ECX[0x853] = '\0';
                              FUN_007f1e10();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x806c73;
                              FUN_007f1e60();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x3f800000;
                              pppppppppppiStack_724 = (int ***********)0x0;
                              pppppppppppiStack_728 = (int ***********)0x0;
                              FUN_007f4e90(0x3f800000,0);
                              in_ECX[0x834] = '\0';
                              in_ECX[0x835] = '\0';
                              in_ECX[0x836] = '\0';
                              in_ECX[0x837] = '\0';
                              in_ECX[0x838] = '\0';
                              in_ECX[0x839] = '\0';
                              in_ECX[0x83a] = '\0';
                              in_ECX[0x83b] = '\0';
                              in_ECX[0x5a4] = -0x77;
                              in_ECX[0x5a5] = -0x78;
                              in_ECX[0x5a6] = -0x78;
                              in_ECX[0x5a7] = '<';
                              FUN_007ec8f0();
                              FUN_007ee6c0();
                              uStack_71c = (char *)0xbf800000;
                              pppppppppppiStack_720 = (int ***********)0x41000000;
                              pppppppppppiStack_724 = (int ***********)0x3f59999a;
                              pppppppppppiStack_728 = (int ***********)0x3f000000;
                              FUN_007f2540(0x7fffffff);
                              uStack_71c = (char *)0x806d44;
                              FUN_007ee8d0();
                              uStack_71c = (char *)0x806d60;
                              FUN_007ee970();
                              uStack_71c = (char *)0x806d75;
                              FUN_007eea20();
                              uStack_71c = (char *)0x3f800000;
                              pppppppppppiStack_720 = (int ***********)0x7fffffff;
                              pppppppppppiStack_724 = (int ***********)0x806d95;
                              FUN_007f2330();
                              FUN_007eeb20();
                              uStack_71c = (char *)0x7fffffff;
                              pppppppppppiStack_720 = (int ***********)0x806dbd;
                              FUN_007f2790();
                              uStack_71c = (char *)0x806ddd;
                              FUN_007ee830();
                              uStack_71c = (char *)0x806df7;
                              FUN_007f2250();
                              uStack_71c = (char *)0x806e0c;
                              FUN_007eeaa0();
                              *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0x194) = 0x3f000000;
                              in_ECX[0xb24] = '\0';
                              in_ECX[0xb25] = '\0';
                              in_ECX[0xb26] = -0x80;
                              in_ECX[0xb27] = '?';
                              in_ECX[0xb28] = '\0';
                              in_ECX[0xb29] = '\0';
                              in_ECX[0xb2a] = -0x80;
                              in_ECX[0xb2b] = '?';
                              in_ECX[0x5b8] = in_ECX[0x372] == '\0';
                              in_ECX[0xb1c] = '\0';
                              in_ECX[0xb1d] = '\0';
                              in_ECX[0xb1e] = '\0';
                              in_ECX[0xb1f] = '\0';
                              in_ECX[0xb20] = '\0';
                              in_ECX[0xb21] = '\0';
                              in_ECX[0xb22] = -0x80;
                              in_ECX[0xb23] = '?';
                              FUN_007f0b70();
                              if (DAT_01ff1340 == '\0') {
                                DAT_01ff1340 = '\x01';
                                _DAT_01ff1338 = 0;
                                _DAT_01ff133c = 1;
                              }
                              DAT_01b02980 = 0xffffffff;
                              if (in_ECX[0x372] == '\0') {
                                in_ECX[0x5c4] = '\x01';
                              }
                              else {
                                in_ECX[0x5c4] = in_ECX[0x374] != '\0';
                              }
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x0;
                              pppppppppppiStack_724 = (int ***********)0x806ead;
                              FUN_007f3800();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x806ec8;
                              FUN_007ef080();
                              FUN_007f3a30();
                              FUN_007ef810();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x0;
                              pppppppppppiStack_724 = (int ***********)0x9;
                              pppppppppppiStack_728 = (int ***********)0x806ef7;
                              FUN_007f3a80();
                              FUN_00880510();
                              in_ECX[0xb2c] = '\0';
                              in_ECX[0xb2d] = '\0';
                              iVar13 = 0;
                              do {
                                FUN_007f3900();
                                iVar13 = iVar13 + 1;
                              } while (iVar13 < 6);
                              FUN_007f8f20();
                              if ((DAT_01ff12c4 != (code *)0x0) && ((DAT_01ff12c8 & 8) != 0)) {
                                (*DAT_01ff12c4)();
                              }
                              FUN_0082ae00();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x806f5a;
                              FUN_00858a90();
                              FUN_0085c7b0();
                              if (in_ECX[0xb8] != '\0') {
                                FUN_008687f0();
                              }
                              if ((*(int *)(in_ECX + 0x108) != 0) &&
                                 (iVar13 = 0, 0 < *(int *)(in_ECX + 0x238))) {
                                do {
                                  if (*(int *)(*(int *)(in_ECX + 0x108) + iVar13 * 4) != 0) {
                                    uStack_71c = (char *)0x0;
                                    pppppppppppiStack_720 = (int ***********)0x806fb0;
                                    FUN_00858a90();
                                  }
                                  iVar13 = iVar13 + 1;
                                } while (iVar13 < *(int *)(in_ECX + 0x238));
                              }
                              if ((*(int *)(in_ECX + 0xf4) != 0) &&
                                 (iVar13 = 0, 0 < *(int *)(in_ECX + 0x238))) {
                                do {
                                  FUN_00826520();
                                  iVar13 = iVar13 + 1;
                                } while (iVar13 < *(int *)(in_ECX + 0x238));
                              }
                              iVar13 = 0;
                              if (0 < *(int *)(in_ECX + 0x340)) {
                                do {
                                  FUN_00826520();
                                  iVar13 = iVar13 + 1;
                                } while (iVar13 < *(int *)(in_ECX + 0x340));
                              }
                              local_5d4 = (int ***********)0x0;
                              if (0 < *(int *)(in_ECX + 0x348)) {
                                do {
                                  iVar13 = 2;
                                  do {
                                    FUN_00826520();
                                    iVar13 = iVar13 + -1;
                                  } while (iVar13 != 0);
                                  local_5d4 = (int ***********)((int)local_5d4 + 1);
                                } while ((int)local_5d4 < *(int *)(in_ECX + 0x348));
                              }
                              uStack_71c = (char *)0x7fffffff;
                              pppppppppppiStack_720 = (int ***********)0x80707a;
                              FUN_007f2000();
                              uStack_71c = (char *)0x80708c;
                              FUN_007f2100();
                              FUN_007f4ff0();
                              uStack_71c = (char *)0x0;
                              pppppppppppiStack_720 = (int ***********)0x8070aa;
                              (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))();
                              pppppppppppiStack_720 = (int ***********)*local_638;
                              pppppppppppiStack_724 = (int ***********)0x8070bf;
                              (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))();
                              if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
                                FUN_007e7290();
                                uStack_71c = (char *)0x8070ed;
                                FUN_007e7290();
                              }
                              goto LAB_008070f2;
                            }
                            if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                              FUN_007e7290();
                              uStack_71c = (char *)0x80622f;
                              uStack_71c = (char *)FUN_0081f7d0();
                              pppppppppppiStack_724 = (int ***********)0x11ce538;
                              pppppppppppiStack_728 = (int ***********)0x80623b;
                              pppppppppppiStack_720 = pppppppppppiVar17;
                              FUN_007e7290();
                              FUN_008000a0();
                              goto LAB_008070f2;
                            }
                          }
                          else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                            FUN_007e7290();
                            uStack_71c = (char *)0x80603a;
                            uStack_71c = (char *)FUN_0081f7d0();
                            pppppppppppiStack_724 = (int ***********)0x11ce168;
                            pppppppppppiStack_728 = (int ***********)0x806046;
                            pppppppppppiStack_720 = pppppppppppiVar17;
                            FUN_007e7290();
                            FUN_008000a0();
                            goto LAB_008070f2;
                          }
                        }
                        else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                          FUN_007e7290();
                          uStack_71c = (char *)0x805fcf;
                          uStack_71c = (char *)FUN_0081f7d0();
                          pppppppppppiStack_724 = (int ***********)0x11ce0f8;
                          pppppppppppiStack_728 = (int ***********)0x805fdb;
                          pppppppppppiStack_720 = pppppppppppiVar17;
                          FUN_007e7290();
                          FUN_008000a0();
                          goto LAB_008070f2;
                        }
                      }
                      else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                        FUN_007e7290();
                        uStack_71c = (char *)0x805f64;
                        uStack_71c = (char *)FUN_0081f7d0();
                        pppppppppppiStack_724 = (int ***********)0x11ce018;
                        pppppppppppiStack_728 = (int ***********)0x805f70;
                        pppppppppppiStack_720 = pppppppppppiVar17;
                        FUN_007e7290();
                        FUN_008000a0();
                        goto LAB_008070f2;
                      }
                    }
                    else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                      FUN_007e7290();
                      uStack_71c = (char *)0x805ef9;
                      uStack_71c = (char *)FUN_0081f7d0();
                      pppppppppppiStack_724 = (int ***********)0x11cdfb0;
                      pppppppppppiStack_728 = (int ***********)0x805f05;
                      pppppppppppiStack_720 = pppppppppppiVar17;
                      FUN_007e7290();
                      FUN_008000a0();
                      goto LAB_008070f2;
                    }
                  }
                  else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                    FUN_007e7290();
                    uStack_71c = (char *)0x805e8e;
                    uStack_71c = (char *)FUN_0081f7d0();
                    pppppppppppiStack_724 = (int ***********)0x11cded0;
                    pppppppppppiStack_728 = (int ***********)0x805e9a;
                    pppppppppppiStack_720 = pppppppppppiVar17;
                    FUN_007e7290();
                    FUN_008000a0();
                    goto LAB_008070f2;
                  }
                }
                else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                  FUN_007e7290();
                  uStack_71c = (char *)0x805e23;
                  uStack_71c = (char *)FUN_0081f7d0();
                  pppppppppppiStack_724 = (int ***********)0x11cde20;
                  pppppppppppiStack_728 = (int ***********)0x805e2f;
                  pppppppppppiStack_720 = pppppppppppiVar17;
                  FUN_007e7290();
                  FUN_008000a0();
                  goto LAB_008070f2;
                }
              }
              else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290();
                uStack_71c = (char *)0x805db8;
                uStack_71c = (char *)FUN_0081f7d0();
                pppppppppppiStack_724 = (int ***********)0x11cdd68;
                pppppppppppiStack_728 = (int ***********)0x805dc4;
                pppppppppppiStack_720 = pppppppppppiVar17;
                FUN_007e7290();
                FUN_008000a0();
                goto LAB_008070f2;
              }
            }
            else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
              FUN_007e7290();
              uStack_71c = (char *)0x805d4d;
              uStack_71c = (char *)FUN_0081f7d0();
              pppppppppppiStack_724 = (int ***********)0x11cdcc0;
              pppppppppppiStack_728 = (int ***********)0x805d59;
              pppppppppppiStack_720 = pppppppppppiVar17;
              FUN_007e7290();
              FUN_008000a0();
              goto LAB_008070f2;
            }
          }
          else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            uStack_71c = (char *)0x805ce2;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_724 = (int ***********)0x11cdc58;
            pppppppppppiStack_728 = (int ***********)0x805cee;
            pppppppppppiStack_720 = pppppppppppiVar17;
            FUN_007e7290();
            FUN_008000a0();
            goto LAB_008070f2;
          }
        }
      }
LAB_00801e9b:
      FUN_008000a0();
      goto LAB_008070f2;
    }
    local_5c8 = (int ***********)0x3f000000;
    if (0.0 < (float)local_648._4_4_) {
      local_5c8 = (int ***********)local_648._4_4_;
    }
    local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
    local_648._0_4_ = (int ***********)(longlong)ROUND(local_5e0 * (float)local_5c8 + 0.99);
    local_648 = (double)CONCAT44((int ***********)local_648,(int ***********)local_648);
    pppppppppppiVar17 = (int ***********)((int)&local_648 + 4);
    if (local_618 <= (int ***********)local_648) {
      pppppppppppiVar17 = (int ***********)&local_618;
    }
    ppppppppppiVar29 = *pppppppppppiVar17;
    if (local_5c4._4_4_ != (int **********)0x0) {
      ppppppppppiVar29 = local_5c4._4_4_;
    }
    fVar3 = (float)(int)ppppppppppiVar29;
    if ((int)ppppppppppiVar29 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_5b0 = (int ***********)CONCAT22(in_FPUControlWord,(undefined2)local_5b0);
    local_5c4 = (double)(longlong)ROUND(fVar3 / local_610 + 0.499999);
    pppppppppppiVar17 = (int ***********)local_5c4;
    uStack_71c = (char *)0x804e56;
    uVar15 = FUN_007ea7d0();
    uStack_71c = "CPostEffect::m_pAmbientOcclusion_NormalDepthTexture_Reduced";
    pppppppppppiStack_720 = (int ***********)0x1c63;
    pppppppppppiStack_724 = (int ***********)0x11ccd3c;
    *(undefined4 *)(in_ECX + 0xd8) = uVar15;
    pppppppppppiStack_728 = (int ***********)0x804e70;
    uVar15 = FUN_007ea7d0();
    pppppppppppiStack_728 = (int ***********)0x11ccd5c;
    *(undefined4 *)(in_ECX + 0xdc) = uVar15;
    uVar15 = FUN_007ea7d0("..\\src\\Gpu\\GPUPostEffect.cpp",0x1c64);
    *(undefined4 *)(in_ECX + 0xe0) = uVar15;
    uVar15 = FUN_007ea7d0("..\\src\\Gpu\\GPUPostEffect.cpp",0x1c65,
                          "CPostEffect::m_pAmbientOcclusion_Result_Reduced2");
    *(undefined4 *)(in_ECX + 0xe4) = uVar15;
    uVar15 = FUN_007ea7d0("..\\src\\Gpu\\GPUPostEffect.cpp",0x1c69,
                          "CPostEffect::m_pAmbientOcclusion_Result_ReducedVertical");
    *(undefined4 *)(in_ECX + 0xec) = uVar15;
    local_684 = (int **********)0x0;
    local_670 = 0;
    local_66c = 0;
    local_668 = 0;
    local_680 = local_5e8;
    local_67c = pppppppppppiVar17;
    local_678 = local_5d4;
    local_674 = 1;
    local_5c8 = (int ***********)FUN_008272f0();
    if ((int)local_5c8 < 0) {
      if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
        FUN_008000a0();
        goto LAB_008070f2;
      }
      FUN_007e7290();
      pppppppppppiVar17 = local_5c8;
      uStack_71c = (char *)0x804f55;
      uStack_71c = (char *)FUN_0081f7d0();
      pppppppppppiStack_720 = pppppppppppiVar17;
      pppppppppppiStack_724 = (int ***********)0x11ccee8;
    }
    else {
      uStack_71c = (char *)0x1;
      pppppppppppiStack_720 = (int ***********)0x0;
      local_5c4 = (double)CONCAT44(&pppppppppppiStack_724,SUB84(local_5c4,0));
      pppppppppppiStack_728 = pppppppppppiVar17;
      pppppppppppiStack_724 = local_5d4;
      local_5c8 = (int ***********)FUN_007ea850(ppppppppppiVar29);
      if ((int)local_5c8 < 0) {
        if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
          FUN_008000a0();
          goto LAB_008070f2;
        }
        FUN_007e7290();
        pppppppppppiVar17 = local_5c8;
        uStack_71c = (char *)0x804fe6;
        uStack_71c = (char *)FUN_0081f7d0();
        pppppppppppiStack_720 = pppppppppppiVar17;
        pppppppppppiStack_724 = (int ***********)0x11ccf98;
      }
      else {
        uStack_71c = (char *)0x1;
        pppppppppppiStack_720 = (int ***********)0x0;
        local_5c4 = (double)CONCAT44(&pppppppppppiStack_724,SUB84(local_5c4,0));
        pppppppppppiStack_728 = pppppppppppiVar17;
        pppppppppppiStack_724 = (int ***********)0x72;
        local_5c8 = (int ***********)FUN_007ea850(ppppppppppiVar29);
        if ((int)local_5c8 < 0) {
          if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
            FUN_008000a0();
            goto LAB_008070f2;
          }
          FUN_007e7290();
          pppppppppppiVar17 = local_5c8;
          uStack_71c = (char *)0x805075;
          uStack_71c = (char *)FUN_0081f7d0();
          pppppppppppiStack_720 = pppppppppppiVar17;
          pppppppppppiStack_724 = (int ***********)0x11cd040;
        }
        else {
          uStack_71c = (char *)0x1;
          pppppppppppiStack_720 = (int ***********)0x0;
          local_5c4 = (double)CONCAT44(&pppppppppppiStack_724,SUB84(local_5c4,0));
          pppppppppppiStack_728 = pppppppppppiVar17;
          pppppppppppiStack_724 = (int ***********)0x72;
          local_5c8 = (int ***********)FUN_007ea850(ppppppppppiVar29);
          if ((int)local_5c8 < 0) {
            if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
              FUN_008000a0();
              goto LAB_008070f2;
            }
            FUN_007e7290();
            pppppppppppiVar17 = local_5c8;
            uStack_71c = (char *)0x805104;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_720 = pppppppppppiVar17;
            pppppppppppiStack_724 = (int ***********)0x11cd118;
          }
          else {
            if (*(int *)(in_ECX + 0xe8) != 0) {
              uStack_71c = (char *)0x1;
              pppppppppppiStack_720 = (int ***********)0x0;
              local_5c4 = (double)CONCAT44(&pppppppppppiStack_724,SUB84(local_5c4,0));
              pppppppppppiStack_728 = pppppppppppiVar17;
              pppppppppppiStack_724 = (int ***********)0x72;
              local_5c8 = (int ***********)FUN_007ea850(ppppppppppiVar29);
              if ((int)local_5c8 < 0) {
                if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
                  FUN_008000a0();
                  goto LAB_008070f2;
                }
                FUN_007e7290();
                pppppppppppiVar17 = local_5c8;
                uStack_71c = (char *)0x8051a0;
                uStack_71c = (char *)FUN_0081f7d0();
                pppppppppppiStack_720 = pppppppppppiVar17;
                pppppppppppiStack_724 = (int ***********)0x11cd1b8;
                goto LAB_0080339a;
              }
            }
            uStack_71c = (char *)0x1;
            pppppppppppiStack_720 = (int ***********)0x0;
            local_5c4 = (double)CONCAT44(&pppppppppppiStack_724,SUB84(local_5c4,0));
            pppppppppppiStack_728 = pppppppppppiVar17;
            pppppppppppiStack_724 = (int ***********)0x72;
            pppppppppppiVar17 = (int ***********)FUN_007ea850(ppppppppppiVar29);
            if (-1 < (int)pppppppppppiVar17) {
              in_ECX[0xf0] = '\0';
              in_ECX[0xf1] = '\0';
              in_ECX[0xf2] = '\0';
              in_ECX[0xf3] = '\0';
              goto LAB_00805243;
            }
            if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) goto LAB_008033a2;
            FUN_007e7290();
            uStack_71c = (char *)0x80522d;
            uStack_71c = (char *)FUN_0081f7d0();
            pppppppppppiStack_724 = (int ***********)0x11cd258;
            pppppppppppiStack_720 = pppppppppppiVar17;
          }
        }
      }
    }
LAB_0080339a:
    pppppppppppiStack_728 = (int ***********)0x80339f;
    FUN_007e7290();
  }
LAB_008033a2:
  FUN_008000a0();
LAB_008070f2:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_2a4 + 0xa8));
  return;
}

