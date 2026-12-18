// rea decompile_all
// name: FUN_00c4b3e0
// address: 0xc4b3e0
// body: available
// range: 0xc4b3e0-0xc4be1e inclusive
// range: 0xc4be20-0xc4c57d inclusive
// range: 0xc4c580-0xc4c628 inclusive
// range: 0xc4c630-0xc4c670 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc4b741 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xc4b746 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c4b3e0(undefined4 param_1,undefined *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *in_ECX;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  code *pcVar18;
  undefined *puVar19;
  char *pcVar20;
  int *piVar21;
  char *pcVar22;
  char cStack_437;
  undefined2 uStack_436;
  undefined2 uStack_434;
  int *piStack_420;
  int *piStack_41c;
  int *piStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  int iStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined1 uStack_3c8;
  undefined1 uStack_3c7;
  undefined4 uStack_3b8;
  int iStack_3b0;
  undefined4 uStack_3ac;
  undefined1 uStack_3a7;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  int iStack_398;
  undefined4 uStack_394;
  undefined1 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined1 uStack_378;
  char cStack_377;
  undefined1 uStack_376;
  undefined1 uStack_375;
  float fStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 uStack_360;
  float fStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  char cStack_340;
  char cStack_33e;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined1 uStack_334;
  undefined1 uStack_333;
  undefined1 uStack_332;
  undefined1 auStack_330 [32];
  float fStack_310;
  undefined4 uStack_298;
  undefined1 uStack_274;
  undefined1 auStack_218 [532];
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpWorld::vftable;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x80000000;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x14] = 0;
  in_ECX[0x28] = 0xfffffff1;
  *(undefined2 *)(in_ECX + 0x2a) = 0x8000;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0x80000000;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0x80000000;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0x80000000;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0x80000000;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0x80000000;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0x80000000;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0x80000000;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0x80000000;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0x80000000;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0x80000000;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0x80000000;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0x80000000;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0x80000000;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0x80000000;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0x80000000;
  FUN_0060d150(param_1);
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x44] = 0xffffffff;
  in_ECX[0x2e] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x204);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 0;
  }
  in_ECX[0x72] = puVar7;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x28);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_00c72770(in_ECX);
  }
  in_ECX[0x20] = uVar9;
  in_ECX[0x26] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  *(undefined2 *)(in_ECX + 0x25) = 0x100;
  in_ECX[0xd0] = iStack_3e8;
  in_ECX[0xd1] = uStack_3e4;
  in_ECX[0xd2] = uStack_3e0;
  in_ECX[0xd3] = iStack_3dc;
  in_ECX[0xd4] = uStack_3d8;
  in_ECX[0xd5] = uStack_3d4;
  in_ECX[0xd6] = uStack_3d0;
  in_ECX[0xd7] = uStack_3cc;
  in_ECX[0x2d] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x27] = 1;
  in_ECX[0x74] = 0;
  in_ECX[0xd8] = uStack_3ac;
  *(char *)((int)in_ECX + 0x55) = fStack_3f0._0_1_;
  in_ECX[0x16] = 0;
  if (fStack_3f0._0_1_ != '\x01') {
    uVar9 = (*DAT_0246fa30)(in_ECX + 0xd0,in_ECX + 0xd4,uStack_3ac);
    in_ECX[0x16] = uVar9;
  }
  if ((*(char *)((int)in_ECX + 0x55) == '\x01') || (*(char *)((int)in_ECX + 0x55) == '\x02')) {
    iVar8 = in_ECX[0x16];
    uVar9 = (*DAT_0246fa34)(iVar8);
    in_ECX[0x16] = uVar9;
    if (iVar8 != 0) {
      FUN_00536040();
    }
  }
  in_ECX[0xda] = fStack_3f8;
  in_ECX[0xdb] = (int)fStack_3f8 / 2;
  in_ECX[0xd9] = uStack_3b8;
  if (param_2 != &DAT_013350a8) {
    FUN_009b79a0(auStack_218,0x200);
    pcVar22 = "]. **";
    pcVar20 = "], used with code built with [";
    puVar19 = &DAT_013350a8;
    FUN_009b7f80("** Havok libs built with version [");
    FUN_009b8040(puVar19);
    FUN_009b7f80(pcVar20);
    FUN_009b8090(param_2);
    FUN_009b7f80(pcVar22);
    iVar8 = FUN_009b7920(0x53c94b42,auStack_218,"World\\hkpWorld.cpp",0xbb6);
    if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar18 = (code *)swi(3);
    (*pcVar18)();
    return;
  }
  in_ECX[4] = fStack_408;
  in_ECX[5] = fStack_404;
  in_ECX[6] = fStack_400;
  in_ECX[7] = fStack_3fc;
  FUN_00ed8a50(uStack_38c,uStack_388);
  in_ECX[0x32] = uStack_38c;
  in_ECX[0x33] = uStack_38c;
  in_ECX[0x36] = uStack_370;
  in_ECX[0x35] = fStack_374;
  *(char *)(in_ECX + 0x34) = (char)uStack_384;
  *(undefined1 *)((int)in_ECX + 0x371) = (undefined1)uStack_36c;
  *(undefined1 *)((int)in_ECX + 0xd2) = uStack_375;
  in_ECX[0x37] = uStack_368;
  in_ECX[0x38] = uStack_364;
  *(undefined1 *)(in_ECX + 0x39) = uStack_360;
  in_ECX[0x3a] = fStack_35c;
  in_ECX[0x3b] = uStack_358;
  in_ECX[0x3c] = uStack_354;
  FUN_00c4c6a0(uStack_3a4,uStack_3a0);
  in_ECX[0x94] = fStack_3f4;
  in_ECX[199] = iStack_39c;
  in_ECX[200] = iStack_398;
  *(undefined1 *)(in_ECX + 0xcb) = uStack_390;
  *(undefined1 *)((int)in_ECX + 0x32d) = uStack_378;
  *(char *)((int)in_ECX + 0x32e) = cStack_377;
  *(undefined1 *)((int)in_ECX + 0x32f) = uStack_376;
  in_ECX[0xca] = 1.0 / (float)iStack_39c;
  in_ECX[0xcc] = uStack_394 * uStack_394;
  in_ECX[0xc9] = 1.0 / (float)iStack_398;
  in_ECX[0xc5] = 0;
  in_ECX[0xc6] = 0;
  fVar2 = fStack_400 * fStack_400 + fStack_404 * fStack_404 + fStack_408 * fStack_408;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = SQRT(fVar2);
  }
  else {
    fVar2 = 0.0;
  }
  if (fVar2 == 0.0) {
    fVar2 = 9.81;
  }
  iVar8 = 0;
  fVar3 = (fStack_374 + fStack_374) * (fStack_374 + fStack_374);
  uStack_434 = SUB42(fVar3,0);
  do {
    switch(iVar8) {
    case 0:
    case 1:
      fVar16 = 1.1920929e-07;
      fVar17 = 0.0;
      break;
    case 2:
      fVar16 = 0.01;
      fVar17 = 0.08;
      break;
    case 3:
      fVar16 = 0.017;
      fVar17 = 0.2;
      break;
    case 4:
      fVar16 = 0.02;
      fVar17 = 0.3;
      break;
    default:
      fVar16 = 0.025;
      fVar17 = 0.4;
    }
    fVar16 = fVar16 * fVar2;
    pfVar1 = (float *)(in_ECX + iVar8 * 8 + 0x95);
    pfVar1[2] = 1.0 - (float)in_ECX[0xca] * 0.016 * ((fVar17 * fVar2) / fVar16);
    *pfVar1 = 1.0 / fVar16;
    pfVar1[1] = 1.0 / (fVar16 * fVar2 * 0.1);
    if (fVar17 <= 0.0) {
      fVar17 = 2.1267625e+37;
    }
    else {
      fVar17 = ((float)in_ECX[0xca] * 0.016) / fVar17;
    }
    pfVar1[3] = fVar17;
    iVar8 = iVar8 + 1;
    pfVar1[4] = fStack_374 * fStack_374;
    pfVar1[5] = fStack_374 * 4.0 * fStack_374 * 4.0;
    pfVar1[6] = fVar3;
    pfVar1[7] = fStack_374 * 8.0 * fStack_374 * 8.0;
  } while (iVar8 < 6);
  if ((iStack_3b0 != 0) && (*(short *)(iStack_3b0 + 6) != 0)) {
    puVar13 = (uint *)(iStack_3b0 + 4);
    do {
      uVar11 = *puVar13;
      LOCK();
      if (uVar11 == *puVar13) {
        *puVar13 = (uVar11 + 1 ^ uVar11) & 0xffff ^ uVar11;
        uVar14 = uVar11;
      }
      else {
        uVar14 = *puVar13;
      }
      UNLOCK();
    } while (uVar14 != uVar11);
  }
  piVar21 = (int *)in_ECX[0x14];
  cStack_437 = (char)((uint)piVar21 >> 8);
  uStack_436 = (undefined2)((uint)piVar21 >> 0x10);
  if ((piVar21 != (int *)0x0) && (*(short *)((int)piVar21 + 6) != 0)) {
    do {
      puVar13 = (uint *)(piVar21 + 1);
      uVar11 = *puVar13;
      uVar14 = (uVar11 - 1 ^ uVar11) & 0xffff ^ uVar11;
      LOCK();
      if (uVar11 == *puVar13) {
        *puVar13 = uVar14;
        uVar12 = uVar11;
      }
      else {
        uVar12 = *puVar13;
      }
      UNLOCK();
    } while (uVar12 != uVar11);
    if ((uVar14 & 0xffff) == 0) {
      (**(code **)(*piVar21 + 0xc))();
    }
  }
  in_ECX[0x14] = iStack_3b0;
  *(char *)(in_ECX + 0x31) = cStack_33e;
  *(char *)((int)in_ECX + 0xd1) = cStack_340;
  if ((cStack_33e == '\0') && (cStack_340 != '\0')) {
    *(undefined1 *)((int)in_ECX + 0xd1) = 0;
  }
  *(undefined1 *)(in_ECX + 0x2b) = (undefined1)uStack_338;
  *(undefined1 *)((int)in_ECX + 0xad) = uStack_338._1_1_;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x10c);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_00ed7bf0();
  }
  in_ECX[0x17] = uVar9;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  piVar21 = (int *)&DAT_0000000c;
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))();
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0xffff0001;
    *puVar7 = hkpPhantomBroadPhaseListener::vftable;
    puVar7[2] = hkpPhantomBroadPhaseListener::vftable;
  }
  in_ECX[0x18] = puVar7;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x10);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_00c870e0(in_ECX);
  }
  in_ECX[0x19] = uVar9;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0xffff0001;
    *puVar7 = hkpBroadPhaseBorderListener::vftable;
    puVar7[2] = hkpBroadPhaseBorderListener::vftable;
  }
  in_ECX[0x1a] = puVar7;
  if (in_ECX[0x18] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x18] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x28) = iVar8;
  if (in_ECX[0x18] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x18] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x44) = iVar8;
  if (in_ECX[0x18] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x18] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x48) = iVar8;
  if (in_ECX[0x19] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x19] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x24) = iVar8;
  if (in_ECX[0x1a] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x1a] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x2c) = iVar8;
  if (in_ECX[0x1a] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x1a] + 8;
  }
  *(int *)(in_ECX[0x17] + 100) = iVar8;
  if (in_ECX[0x1a] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x1a] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x4c) = iVar8;
  if (in_ECX[0x1a] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x1a] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x68) = iVar8;
  if (in_ECX[0x1a] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = in_ECX[0x1a] + 8;
  }
  *(int *)(in_ECX[0x17] + 0x6c) = iVar8;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xc);
  if (iVar8 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_00c76840(in_ECX);
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x2100);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_00bebac0(&LAB_00c14ed0,piVar10);
  }
  in_ECX[0x1e] = uVar9;
  if (*(short *)((int)piVar10 + 6) != 0) {
    while( true ) {
      uVar14 = piVar10[1];
      uVar12 = (uVar14 - 1 ^ uVar14) & 0xffff ^ uVar14;
      LOCK();
      uVar11 = piVar10[1];
      if (uVar14 == uVar11) {
        piVar10[1] = uVar12;
        uVar11 = uVar14;
      }
      else {
      }
      UNLOCK();
      if (uVar11 == uVar14) break;
      piVar10 = piVar21;
    }
    if ((uVar12 & 0xffff) == 0) {
      (**(code **)(*piVar21 + 0xc))();
    }
  }
  if (iStack_3dc == 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x30);
    if (puVar7 == (undefined4 *)0x0) {
      in_ECX[0x1d] = 0;
    }
    else {
      FUN_00bcf390();
      *puVar7 = hkpNullCollisionFilter::vftable;
      puVar7[2] = hkpNullCollisionFilter::vftable;
      puVar7[3] = hkpNullCollisionFilter::vftable;
      puVar7[4] = hkpNullCollisionFilter::vftable;
      puVar7[5] = hkpNullCollisionFilter::vftable;
      puVar7[8] = 1;
      in_ECX[0x1d] = puVar7;
    }
  }
  else {
    in_ECX[0x1d] = iStack_3dc;
    if (*(short *)(iStack_3dc + 6) != 0) {
      puVar13 = (uint *)(iStack_3dc + 4);
      do {
        uVar11 = *puVar13;
        LOCK();
        if (uVar11 == *puVar13) {
          *puVar13 = (uVar11 + 1 ^ uVar11) & 0xffff ^ uVar11;
          uVar14 = uVar11;
        }
        else {
          uVar14 = *puVar13;
        }
        UNLOCK();
      } while (uVar14 != uVar11);
    }
    (**(code **)(*(int *)in_ECX[0x1d] + 0x10))();
  }
  if (iStack_3dc == 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(8);
    if (puVar7 == (undefined4 *)0x0) {
      in_ECX[0x1f] = 0;
    }
    else {
      puVar7[1] = 0xffff0001;
      *puVar7 = hkpDefaultConvexListFilter::vftable;
      in_ECX[0x1f] = puVar7;
    }
  }
  else {
    in_ECX[0x1f] = iStack_3dc;
    if (*(short *)(iStack_3dc + 6) != 0) {
      puVar13 = (uint *)(iStack_3dc + 4);
      do {
        uVar11 = *puVar13;
        LOCK();
        if (uVar11 == *puVar13) {
          *puVar13 = (uVar11 + 1 ^ uVar11) & 0xffff ^ uVar11;
          uVar14 = uVar11;
        }
        else {
          uVar14 = *puVar13;
        }
        UNLOCK();
      } while (uVar14 != uVar11);
    }
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  piVar21 = (int *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x80);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21[2] = 0;
    piVar21[0x19] = 0;
  }
  in_ECX[0x1c] = piVar21;
  piVar21[1] = 0;
  iVar8 = in_ECX[0x1e];
  piVar21[3] = iStack_3e8;
  *piVar21 = iVar8;
  piVar21[4] = in_ECX[0x1d];
  piVar21[5] = in_ECX[0x1f];
  *(undefined1 *)(in_ECX + 0xdc) = uStack_3c8;
  *(undefined1 *)((int)piVar21 + 0x6d) = uStack_3c7;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x10);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = 0x14;
    *puVar7 = 0x3c23d70a;
  }
  piVar21[0x1c] = (int)puVar7;
  *puVar7 = uStack_3a4;
  *(undefined4 *)(piVar21[0x1c] + 4) = uStack_3a0;
  piVar21[0x18] = *piVar21 + 0x1f10;
  *(undefined1 *)(piVar21 + 0x1b) = uStack_3a7;
  piVar21[6] = 0;
  piVar21[0x14] = 0;
  piVar21[0x15] = 0;
  piVar21[0x16] = 0;
  piVar21[0x17] = 0;
  fVar5 = DAT_01b055f0;
  fVar2 = fStack_3fc - (float)piStack_40c;
  fVar4 = fStack_3f8 - fStack_408;
  fVar3 = fStack_3f4 - fStack_404;
  fStack_310 = fStack_3f0 - fStack_400;
  fVar15 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
  fVar16 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar16 = fVar16 * (2.0 - fVar4 * fVar16);
  fVar16 = (2.0 - fVar4 * fVar16) * fVar16;
  fVar17 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  pfVar1 = (float *)(piVar21 + 8);
  fVar17 = fVar17 * (2.0 - fVar3 * fVar17);
  fVar17 = (2.0 - fVar3 * fVar17) * fVar17;
  piVar21[0x10] = (int)((2.0 - fVar15 * fVar2) * fVar15 * 2.1473526e+09);
  piVar21[0x11] = (int)((2.0 - fVar4 * fVar16) * fVar16 * 2.1473526e+09);
  piVar21[0x12] = (int)(fVar17 * (2.0 - fVar3 * fVar17) * 2.1473526e+09);
  piVar21[0x13] = (int)(fVar5 * 2.1473526e+09);
  *pfVar1 = -(float)piStack_40c;
  piVar21[9] = (int)-fStack_408;
  piVar21[10] = (int)-fStack_404;
  piVar21[0xb] = (int)-fStack_400;
  piVar21[0xc] = (int)(*pfVar1 + fVar2 * 4.656897e-10);
  piVar21[0xd] = (int)((float)piVar21[9] + fVar4 * 4.656897e-10);
  piVar21[0xe] = (int)(fVar3 * 4.656897e-10 + (float)piVar21[10]);
  piVar21[0xf] = (int)(fStack_310 * 4.656897e-10 + (float)piVar21[0xb]);
  piVar21[0x13] = 0;
  piVar21[0xb] = 0;
  piVar21[0xf] = 0;
  (**(code **)(*(int *)in_ECX[0x16] + 0x7c))(pfVar1,piVar21 + 0xc,piVar21 + 0x10);
  FUN_00c452c0(in_ECX[0x1e]);
  if (DAT_02470ff4 != '\0') {
    uStack_370 = 0x300;
  }
  iVar8 = (int)uStack_370._1_1_;
  in_ECX[0x3d] = iVar8;
  in_ECX[0x2c] = 0;
  pcVar18 = TlsGetValue_exref;
  if (iVar8 == 1) {
    uVar9 = (*DAT_02472060)();
LAB_00c4c17c:
    pcVar18 = TlsGetValue_exref;
  }
  else {
    if (iVar8 == 2) {
      uVar9 = (*DAT_02472064)();
      goto LAB_00c4c17c;
    }
    if (iVar8 != 3) goto LAB_00c4c188;
    pvVar6 = TlsGetValue(DAT_022a13a8);
    iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x18);
    if (iVar8 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_009b2a50(4000);
    }
    in_ECX[0x2d] = uVar9;
    pvVar6 = TlsGetValue(DAT_022a13a8);
    iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x18);
    if (iVar8 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_009b2a50(4000);
    }
    in_ECX[0x30] = uVar9;
    uVar9 = (*DAT_02472068)();
    in_ECX[0x2c] = uStack_36c;
  }
  in_ECX[2] = uVar9;
LAB_00c4c188:
  iVar8 = (*pcVar18)(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x18);
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_009b2a50(4000);
  }
  in_ECX[0x2f] = uVar9;
  *(undefined4 *)(in_ECX[2] + 0x24) = uStack_36c;
  fStack_35c = (float)in_ECX[6] * (float)in_ECX[6] +
               (float)in_ECX[4] * (float)in_ECX[4] + (float)in_ECX[5] * (float)in_ECX[5];
  if (0.0 < fStack_35c) {
    fStack_35c = SQRT(fStack_35c);
  }
  else {
    fStack_35c = 0.0;
  }
  if (fStack_35c == 0.0) {
    fStack_35c = 9.81;
  }
  in_ECX[0x3e] = uStack_388;
  in_ECX[0x3f] = uStack_384;
  uStack_334 = '\x01' < cStack_377;
  uStack_333 = (char)uStack_3e0 == '\x02';
  in_ECX[0x40] = uStack_380;
  in_ECX[0x41] = uStack_37c;
  uStack_358 = *(undefined4 *)(in_ECX[0x1c] + 0xc);
  uStack_332 = '\0' < (char)uStack_3e0;
  uStack_33c = 0x30001;
  uStack_338 = 0x50004;
  FUN_00bead90(&fStack_35c);
  *(int *)(in_ECX[0x1c] + 0x60) = in_ECX[0x1e] + 0x1f10;
  iVar8 = (*pcVar18)(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x84);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_00c7deb0(in_ECX);
  }
  in_ECX[8] = iVar8;
  *(undefined2 *)(iVar8 + 0x20) = 0xffff;
  *(byte *)(in_ECX[8] + 0x26) = *(byte *)(in_ECX[8] + 0x26) & 0xf3;
  *(byte *)(in_ECX[8] + 0x26) = *(byte *)(in_ECX[8] + 0x26) & 0xfc;
  if (*(char *)(in_ECX + 0x31) == '\0') {
    iVar8 = (*pcVar18)(DAT_022a13a8);
    iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x84);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_00c7deb0(in_ECX);
    }
    if (in_ECX[0xb] == (in_ECX[0xc] & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 10,4);
    }
    *(int *)(in_ECX[10] + in_ECX[0xb] * 4) = iVar8;
    in_ECX[0xb] = in_ECX[0xb] + 1;
    pcVar18 = TlsGetValue_exref;
    *(undefined2 *)(iVar8 + 0x20) = 0;
  }
  FUN_00c6a0d0();
  uStack_298 = 0;
  uStack_274 = 5;
  iVar8 = (*pcVar18)(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x220);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_00c58b40(auStack_330);
  }
  in_ECX[9] = iVar8;
  *(undefined4 *)(iVar8 + 0x218) = 0;
  FUN_00c45580(in_ECX[9],1);
  piVar21 = (int *)in_ECX[9];
  if (*(short *)((int)piVar21 + 6) != 0) {
    do {
      uVar14 = piVar21[1];
      uVar12 = (uVar14 - 1 ^ uVar14) & 0xffff ^ uVar14;
      LOCK();
      uVar11 = piVar21[1];
      if (uVar14 == uVar11) {
        piVar21[1] = uVar12;
        uVar11 = uVar14;
      }
      else {
      }
      UNLOCK();
    } while (uVar11 != uVar14);
    if ((short)uVar12 == 0) {
      (**(code **)(*piVar21 + 0xc))();
    }
    pcVar18 = TlsGetValue_exref;
  }
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0x3c888889;
  in_ECX[0x7a] = 0x3c888889;
  in_ECX[0x7b] = 0x426fffff;
  *(undefined4 **)(in_ECX[0x1c] + 0x68) = in_ECX + 0x78;
  if (cStack_437 == '\x03') {
    in_ECX[0x73] = 0;
  }
  else {
    iVar8 = (*pcVar18)(DAT_022a13a8);
    iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x44);
    if (iVar8 == 0) {
      in_ECX[0x73] = 0;
    }
    else {
      uVar9 = FUN_00c86960(in_ECX,(int)cStack_437,CONCAT22(uStack_434,uStack_436));
      in_ECX[0x73] = uVar9;
    }
  }
  iVar8 = (*pcVar18)(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x10);
  if (iVar8 == 0) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21 = (int *)FUN_00c862c0();
  }
  in_ECX[0x13] = piVar21;
  (**(code **)(*piVar21 + 0x10))();
  if ((char)uStack_384 != '\0') {
    FUN_00c51db0();
  }
  if (uStack_394._1_1_ != '\x03') {
    FUN_009ca5e0();
  }
  iVar8 = (*pcVar18)(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)(iVar8 + 0x2c) + 4))(0x100);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    *(undefined1 **)(iVar8 + 0x6c) = &LAB_00d40780;
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0xd4) = 0;
  }
  in_ECX[0x1b] = iVar8;
  if ((piStack_40c != (int *)0x0) && (*(short *)((int)piStack_40c + 6) != 0)) {
    puVar13 = (uint *)(piStack_40c + 1);
    do {
      uVar11 = *puVar13;
      uVar14 = (uVar11 - 1 ^ uVar11) & 0xffff ^ uVar11;
      LOCK();
      if (uVar11 == *puVar13) {
        *puVar13 = uVar14;
        uVar12 = uVar11;
      }
      else {
        uVar12 = *puVar13;
      }
      UNLOCK();
    } while (uVar12 != uVar11);
    if ((short)uVar14 == 0) {
      (**(code **)(*piStack_40c + 0xc))();
    }
  }
  if ((piStack_41c != (int *)0x0) && (*(short *)((int)piStack_41c + 6) != 0)) {
    puVar13 = (uint *)(piStack_41c + 1);
    do {
      uVar11 = *puVar13;
      uVar14 = (uVar11 - 1 ^ uVar11) & 0xffff ^ uVar11;
      LOCK();
      if (uVar11 == *puVar13) {
        *puVar13 = uVar14;
        uVar12 = uVar11;
      }
      else {
        uVar12 = *puVar13;
      }
      UNLOCK();
    } while (uVar12 != uVar11);
    if ((uVar14 & 0xffff) == 0) {
      (**(code **)(*piStack_41c + 0xc))();
    }
  }
  if ((piStack_420 != (int *)0x0) && (*(short *)((int)piStack_420 + 6) != 0)) {
    puVar13 = (uint *)(piStack_420 + 1);
    do {
      uVar11 = *puVar13;
      uVar14 = (uVar11 - 1 ^ uVar11) & 0xffff ^ uVar11;
      LOCK();
      if (uVar11 == *puVar13) {
        *puVar13 = uVar14;
        uVar12 = uVar11;
      }
      else {
        uVar12 = *puVar13;
      }
      UNLOCK();
    } while (uVar12 != uVar11);
    if ((uVar14 & 0xffff) == 0) {
      (**(code **)(*piStack_420 + 0xc))();
    }
  }
  return;
}

