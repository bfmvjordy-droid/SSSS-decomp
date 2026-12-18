// rea decompile_all
// name: FUN_0085da20
// address: 0x85da20
// body: available
// range: 0x85da20-0x85e66c inclusive
// range: 0x85e670-0x85f955 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0085da20(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  int **ppiVar12;
  int in_ECX;
  int iVar13;
  float fVar14;
  int iVar15;
  bool bVar16;
  ushort in_FPUControlWord;
  float10 fVar17;
  double dVar18;
  undefined4 uStack_380;
  undefined1 auStack_36e [2];
  int *local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  int local_340;
  uint local_33c;
  int local_338;
  float local_334;
  uint local_330;
  uint local_32c;
  float local_328;
  int *local_324;
  uint local_320;
  undefined8 local_318;
  uint local_310;
  float local_30c;
  undefined2 local_308;
  undefined2 local_306;
  undefined8 local_304;
  int *local_2fc;
  float local_2f8;
  uint local_2f4 [143];
  float local_b8;
  uint local_b4 [7];
  float local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1c4c1;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  FUN_0085d680();
  *(undefined4 *)(in_ECX + 0x270) = *(undefined4 *)(in_ECX + 0xd0);
  *(undefined4 *)(in_ECX + 0x23c) = *(undefined4 *)(in_ECX + 0xb8);
  if (*(int *)(in_ECX + 0xac) == 0) {
    local_304 = (double)CONCAT44(auStack_36e + -6,(float)local_304);
    local_38 = 0x71;
    local_34 = 1.58347e-43;
    local_30 = (int *)0x24;
    local_2c = 0x1f;
    local_28 = 0x23;
    local_24 = 0x15;
    local_20 = 0x20;
    local_1c = 0x16;
    local_18 = 0x21;
    uStack_380 = (float *)0x3;
    puVar6 = (undefined4 *)FUN_00880440((int)&local_304 + 4,0x20001);
    *(undefined4 *)(in_ECX + 0xac) = *puVar6;
  }
  *(undefined1 *)(in_ECX + 0xf8) = 0;
  if (*(char *)(in_ECX + 0xdc) != '\0') {
    iVar13 = *(int *)(in_ECX + 0x98) + 1;
    fVar14 = (float)iVar13;
    if (iVar13 < 0) {
      fVar14 = fVar14 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)(in_ECX + 0x90);
    if (*(int *)(in_ECX + 0x90) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar13 = *(int *)(in_ECX + 0x9c) + 1;
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_328 = fVar14 / fVar2;
    fVar3 = (float)iVar13;
    if (iVar13 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(in_ECX + 0x94);
    if (*(int *)(in_ECX + 0x94) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_318 = CONCAT44(fVar3 / fVar4,(int *)local_318);
    pfVar11 = &local_328;
    if (fVar14 / fVar2 <= fVar3 / fVar4) {
      pfVar11 = (float *)((int)&local_318 + 4);
    }
    local_2fc = (int *)*pfVar11;
    local_328 = (float)*(int *)(in_ECX + 0xe0);
    if (*(int *)(in_ECX + 0xe0) < 0) {
      local_328 = local_328 + 4.2949673e+09;
    }
    local_328 = 1.0 / local_328;
    fVar17 = (float10)_CIlog();
    local_2fc = (int *)(float)fVar17;
    local_304 = (double)(float)local_2fc;
    fVar17 = (float10)_CIlog();
    local_2fc = (int *)((float)local_304 / (float)fVar17);
    dVar18 = ceil((double)(float)local_2fc);
    local_2fc = (int *)(float)dVar18;
    iVar13 = FUN_00e6bbf0();
    *(int *)(in_ECX + 500) = iVar13 + -1;
    local_2fc = (int *)0x0;
    ppiVar12 = (int **)(in_ECX + 500);
    if (iVar13 + -1 < 1) {
      ppiVar12 = &local_2fc;
    }
    *(int **)(in_ECX + 500) = *ppiVar12;
  }
  iVar13 = FUN_00823010();
  local_2fc = *(int **)(iVar13 + 8);
  uStack_380 = (float *)0x64;
  local_8 = 0;
  iVar13 = FUN_007e94b0();
  local_304 = (double)CONCAT44(iVar13,(float)local_304);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar13 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00858e10();
  }
  *(undefined4 *)(in_ECX + 0x1e8) = uVar7;
  local_8 = 0xffffffff;
  FUN_008205e0();
  iVar13 = FUN_00823010();
  local_2fc = *(int **)(iVar13 + 8);
  uStack_380 = (float *)0xc4;
  local_8 = 2;
  iVar13 = FUN_007e94b0();
  local_304 = (double)CONCAT44(iVar13,(float)local_304);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (iVar13 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00826930();
  }
  *(undefined4 *)(in_ECX + 0x220) = uVar7;
  local_8 = 0xffffffff;
  FUN_008205e0();
  if (*(char *)(in_ECX + 0xa0) != '\0') {
    iVar13 = FUN_00823010();
    local_2fc = *(int **)(iVar13 + 8);
    uStack_380 = (float *)0xc4;
    local_8 = 4;
    iVar13 = FUN_007e94b0();
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (iVar13 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x228) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  if (*(char *)(in_ECX + 0xec) != '\0') {
    iVar13 = FUN_00823010();
    local_2fc = *(int **)(iVar13 + 8);
    uStack_380 = (float *)0xc4;
    local_8 = 6;
    iVar13 = FUN_007e94b0();
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_8 = CONCAT31(local_8._1_3_,7);
    if (iVar13 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x224) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  if (0.0 < *(float *)(in_ECX + 0xa4)) {
    iVar13 = FUN_00823010();
    uStack_380 = (float *)0xc4;
    local_8 = 8;
    local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
    local_330 = FUN_007e94b0();
    local_8 = CONCAT31(local_8._1_3_,9);
    if (local_330 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x22c) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  uVar10 = *(uint *)(in_ECX + 0xb8);
  uStack_380 = (float *)(uVar10 * 4 + 4);
  local_32c = uVar10;
  puVar8 = (uint *)FUN_007e94b0();
  if (puVar8 == (uint *)0x0) {
    puVar8 = (uint *)0x0;
  }
  else {
    *puVar8 = uVar10;
    puVar8 = puVar8 + 1;
  }
  *(uint **)(in_ECX + 0x1f8) = puVar8;
  local_30c = 0.0;
  if (0 < (int)uVar10) {
    do {
      FUN_00824130();
      local_8 = 10;
      FUN_00823010();
      local_8._0_1_ = 0xb;
      FUN_00822f10();
      local_8._0_1_ = 0xc;
      FUN_00823010();
      local_8._0_1_ = 0xe;
      FUN_008205e0();
      local_8._0_1_ = 0xf;
      FUN_008205e0();
      local_8._0_1_ = 0x10;
      FUN_008205e0();
      uStack_380 = (float *)0x64;
      local_304 = (double)CONCAT44(local_318._4_4_,(float)local_304);
      local_330 = FUN_007e94b0();
      local_8 = CONCAT31(local_8._1_3_,0x11);
      if (local_330 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_00858e10();
      }
      fVar14 = local_30c;
      *(undefined4 *)(*(int *)(in_ECX + 0x1f8) + (int)local_30c * 4) = uVar7;
      local_8 = 0xffffffff;
      FUN_008205e0();
      local_30c = (float)((int)fVar14 + 1);
    } while ((int)local_30c < (int)local_32c);
  }
  iVar13 = FUN_00823010();
  uStack_380 = (float *)0xc4;
  local_8 = 0x12;
  local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
  local_330 = FUN_007e94b0();
  local_8 = CONCAT31(local_8._1_3_,0x13);
  if (local_330 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00826930();
  }
  *(undefined4 *)(in_ECX + 0x1fc) = uVar7;
  local_8 = 0xffffffff;
  FUN_008205e0();
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  if (*(int *)(in_ECX + 500) != 0) {
    local_328 = (float)FUN_0080c120();
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        local_2fc = DAT_01ff13b4;
        (**(code **)(*DAT_01ff13b4 + 0x10))();
        FUN_007e9450();
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    iVar13 = *(int *)(in_ECX + 500);
    uStack_380 = (float *)(iVar13 * 4 + 4);
    piVar9 = (int *)FUN_007e94b0();
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar13;
      piVar9 = piVar9 + 1;
    }
    *(int **)(in_ECX + 0x1f0) = piVar9;
    uStack_380 = (float *)0x85e116;
    memset(piVar9,0,*(int *)(in_ECX + 500) * 4);
    iVar13 = 0;
    local_33c = *(uint *)(in_ECX + 0x90);
    local_30c = *(float *)(in_ECX + 0x94);
    if (0 < *(int *)(in_ECX + 500)) {
      do {
        fVar14 = (float)*(int *)(in_ECX + 0xe0);
        if (*(int *)(in_ECX + 0xe0) < 0) {
          fVar14 = fVar14 + 4.2949673e+09;
        }
        fVar2 = (float)(int)local_33c;
        if ((int)local_33c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_304._0_4_ = (float)(longlong)ROUND(fVar2 / fVar14 + 0.99);
        uVar10 = (uint)(float)local_304;
        local_33c = (uint)(float)local_304;
        fVar2 = (float)(int)local_30c;
        if ((int)local_30c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_2fc = (int *)(in_FPUControlWord | 0xc00);
        local_304._0_4_ = (float)(longlong)ROUND(fVar2 / fVar14 + 0.99);
        local_30c = (float)local_304;
        puVar6 = (undefined4 *)(in_ECX + 0xb4);
        if (*(char *)(in_ECX + 0xe4) == '\0') {
          puVar6 = (undefined4 *)(in_ECX + 0xac);
        }
        uStack_380 = (float *)*puVar6;
        local_304 = (double)CONCAT44(&uStack_380,(float)local_304);
        local_306 = in_FPUControlWord;
        FUN_00882dd0(*(int *)(in_ECX + 0x1f0) + iVar13 * 4,uVar10,(float)local_304);
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(in_ECX + 500));
    }
  }
  if (0 < *(int *)(in_ECX + 0xcc)) {
    iVar13 = FUN_00823010();
    local_2fc = *(int **)(iVar13 + 8);
    uStack_380 = (float *)0x64;
    local_8 = 0x14;
    iVar13 = FUN_007e94b0();
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_8 = CONCAT31(local_8._1_3_,0x15);
    if (iVar13 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00858e10();
    }
    *(undefined4 *)(in_ECX + 0x204) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
    iVar13 = FUN_00823010();
    local_2fc = *(int **)(iVar13 + 8);
    uStack_380 = (float *)0xc4;
    local_8 = 0x16;
    iVar13 = FUN_007e94b0();
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_8 = CONCAT31(local_8._1_3_,0x17);
    if (iVar13 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x208) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
    iVar13 = FUN_00823010();
    uStack_380 = (float *)0xc4;
    local_8 = 0x18;
    local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
    local_330 = FUN_007e94b0();
    local_8 = CONCAT31(local_8._1_3_,0x19);
    if (local_330 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x20c) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  if (*(char *)(in_ECX + 0xd4) != '\0') {
    iVar13 = FUN_00823010();
    uStack_380 = (float *)0x64;
    local_8 = 0x1a;
    local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
    local_330 = FUN_007e94b0();
    local_8 = CONCAT31(local_8._1_3_,0x1b);
    if (local_330 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00858e10();
    }
    *(undefined4 *)(in_ECX + 0x210) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  local_2fc = (int *)0x1;
  ppiVar12 = (int **)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe8) < 2) {
    ppiVar12 = &local_2fc;
  }
  *(int **)(in_ECX + 0xe8) = *ppiVar12;
  if (*(char *)(in_ECX + 0xe4) == '\0') {
    *(undefined4 *)(in_ECX + 0xe8) = 0;
  }
  else {
    iVar13 = FUN_00823010();
    local_2fc = *(int **)(iVar13 + 8);
    uStack_380 = (float *)0xc4;
    local_8 = 0x1c;
    iVar13 = FUN_007e94b0();
    local_304 = (double)CONCAT44(iVar13,(float)local_304);
    local_8 = CONCAT31(local_8._1_3_,0x1d);
    if (iVar13 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x230) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
    iVar13 = FUN_00823010();
    uStack_380 = (float *)0xc4;
    local_8 = 0x1e;
    local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
    local_330 = FUN_007e94b0();
    local_8 = CONCAT31(local_8._1_3_,0x1f);
    if (local_330 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00826930();
    }
    *(undefined4 *)(in_ECX + 0x238) = uVar7;
    local_8 = 0xffffffff;
    FUN_008205e0();
    iVar13 = *(int *)(in_ECX + 0xe8);
    uStack_380 = (float *)(iVar13 * 0x50 + 4);
    piVar9 = (int *)FUN_007e94b0();
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar13;
      piVar9 = piVar9 + 1;
    }
    *(int **)(in_ECX + 0x1a4) = piVar9;
    if (1 < *(int *)(in_ECX + 0xe8)) {
      iVar13 = FUN_00823010();
      uStack_380 = (float *)0x64;
      local_8 = 0x20;
      local_304 = (double)CONCAT44(*(undefined4 *)(iVar13 + 8),(float)local_304);
      local_330 = FUN_007e94b0();
      local_8 = CONCAT31(local_8._1_3_,0x21);
      if (local_330 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_00858e10();
      }
      *(undefined4 *)(in_ECX + 0x234) = uVar7;
      local_8 = 0xffffffff;
      FUN_008205e0();
    }
  }
  if (*(char *)(in_ECX + 0xd5) != '\0') {
    iVar13 = *(int *)(in_ECX + 0xd8);
    uStack_380 = (float *)(iVar13 * 4 + 4);
    piVar9 = (int *)FUN_007e94b0();
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar13;
      piVar9 = piVar9 + 1;
    }
    *(int **)(in_ECX + 0x218) = piVar9;
    local_30c = 0.0;
    if (*(int *)(in_ECX + 0xd8) != 0) {
      do {
        FUN_00824130();
        local_8 = 0x22;
        FUN_00823010();
        local_8._0_1_ = 0x23;
        FUN_00822f10();
        local_8._0_1_ = 0x24;
        FUN_00823010();
        local_8._0_1_ = 0x26;
        FUN_008205e0();
        local_8._0_1_ = 0x27;
        FUN_008205e0();
        local_8._0_1_ = 0x28;
        FUN_008205e0();
        uStack_380 = (float *)0x64;
        local_304 = (double)CONCAT44(local_318._4_4_,(float)local_304);
        local_330 = FUN_007e94b0();
        local_8 = CONCAT31(local_8._1_3_,0x29);
        if (local_330 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_00858e10();
        }
        fVar14 = local_30c;
        *(undefined4 *)(*(int *)(in_ECX + 0x218) + (int)local_30c * 4) = uVar7;
        local_8 = 0xffffffff;
        FUN_008205e0();
        local_30c = (float)((int)fVar14 + 1);
      } while ((uint)local_30c < (uint)*(float *)(in_ECX + 0xd8));
    }
  }
  iVar13 = *(int *)(in_ECX + 0xd8);
  uStack_380 = (float *)(iVar13 * 4 + 4);
  piVar9 = (int *)FUN_007e94b0();
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    *piVar9 = iVar13;
    piVar9 = piVar9 + 1;
  }
  *(int **)(in_ECX + 0x21c) = piVar9;
  uVar10 = 0;
  if (*(int *)(in_ECX + 0xd8) != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x21c) + uVar10 * 4) = 0x3f800000;
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(in_ECX + 0xd8));
  }
  local_2fc = *(int **)(in_ECX + 0x8c);
  local_328 = 0.0;
  bVar16 = ((uint)local_2fc & 1) != 0;
  if (bVar16) {
    local_328 = 1.4013e-45;
  }
  local_328 = (float)(uint)bVar16;
  fVar14 = (float)(uint)bVar16;
  local_334 = (float)((uint)fVar14 | 8);
  local_33c = *(uint *)(in_ECX + 0xac);
  local_320 = *(uint *)(in_ECX + 0xb0);
  puVar8 = (uint *)(in_ECX + 0xb4);
  if (*(char *)(in_ECX + 0xe4) == '\0') {
    puVar8 = &local_33c;
  }
  local_b4[2] = *puVar8;
  local_b4[0] = *(uint *)(in_ECX + 0x98);
  local_b4[1] = *(int *)(in_ECX + 0x9c);
  local_318 = CONCAT44(local_b4[2],(int *)local_318);
  local_340 = 3;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 1;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_58 = 0.0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 1;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_b8 = fVar14;
  local_b4[3] = 1;
  local_b4[4] = 0;
  local_b4[5] = 0;
  local_b4[6] = 0;
  if (*(char *)(in_ECX + 0xed) == '\0') {
    local_98 = -0.0;
  }
  else {
    local_98 = local_334;
    local_94 = local_b4[0];
    local_90 = local_b4[1];
    local_8c = local_b4[2];
    local_88 = 1;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
  }
  local_7c = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 1;
  local_78 = local_334;
  local_6c = local_b4[2];
  local_74 = local_b4[0];
  local_70 = local_b4[1];
  local_68 = 1;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  if (0.0 < *(float *)(in_ECX + 0xd0)) {
    local_54 = local_b4[0];
    local_340 = 4;
    local_58 = local_334;
    local_50 = local_b4[1];
    local_4c = *(uint *)(in_ECX + 0xac);
    local_48 = 1;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
  }
  local_3c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 1;
  if ((((uint)local_2fc & 0x10000000) != 0) && (uVar10 = 0, local_340 != 0)) {
    pfVar11 = &local_b8;
    do {
      if ((uVar10 & 1) == 0) {
        *pfVar11 = (float)((uint)*pfVar11 | 0x2000000);
      }
      else {
        *pfVar11 = (float)((uint)*pfVar11 | 0x1000000);
      }
      uVar10 = uVar10 + 1;
      pfVar11 = pfVar11 + 8;
    } while ((int)uVar10 < local_340);
  }
  local_304 = (double)CONCAT44(auStack_36e + -0xe,(float)local_304);
  uStack_380 = &local_b8;
  iVar13 = FUN_00859990(local_340);
  if (-1 < iVar13) {
    local_324 = *(int **)(in_ECX + 0x98);
    local_310 = *(uint *)(in_ECX + 0x9c);
    local_28 = local_320;
    local_24 = 1;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_34 = fVar14;
    local_30 = local_324;
    local_2c = local_310;
    iVar13 = FUN_008272f0();
    if (-1 < iVar13) {
      if (*(char *)(in_ECX + 0xec) != '\0') {
        local_2c = local_310;
        local_30 = local_324;
        local_28 = local_320;
        local_24 = 1;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_34 = fVar14;
        iVar13 = FUN_008272f0();
        if (iVar13 < 0) goto LAB_0085f93a;
      }
      if (*(char *)(in_ECX + 0xa0) != '\0') {
        local_2c = local_310;
        local_30 = local_324;
        local_28 = local_320;
        local_24 = 1;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_34 = fVar14;
        iVar13 = FUN_008272f0();
        if (iVar13 < 0) goto LAB_0085f93a;
      }
      if (0.0 < *(float *)(in_ECX + 0xa4)) {
        iVar13 = *(int *)(in_ECX + 0x98);
        local_304 = (double)CONCAT44(iVar13,(float)local_304);
        fVar2 = (float)iVar13;
        if (iVar13 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)*(int *)(in_ECX + 0x9c);
        if (*(int *)(in_ECX + 0x9c) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        ppiVar12 = (int **)(in_ECX + 0xa8);
        local_2fc = (int *)(iVar13 * 2);
        local_318 = CONCAT44(fVar2 / fVar3,(int *)local_318);
        if ((int *)(iVar13 * 2) < *ppiVar12) {
          ppiVar12 = &local_2fc;
        }
        local_30 = *ppiVar12;
        fVar4 = (float)(int)local_30;
        if ((int)local_30 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        local_28 = local_320;
        local_24 = 1;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_2fc = (int *)(in_FPUControlWord | 0xc00);
        local_304 = (double)(longlong)ROUND(fVar4 / (fVar2 / fVar3));
        local_2c = (uint)(float)local_304;
        local_306 = in_FPUControlWord;
        local_34 = fVar14;
        iVar13 = FUN_008272f0();
        if (iVar13 < 0) goto LAB_0085f93a;
      }
      local_30 = *(int **)(in_ECX + 0x98);
      local_34 = fVar14;
      if ((*(uint *)(in_ECX + 0x8c) & 0x10000000) != 0) {
        local_34 = (float)((uint)fVar14 | 0x1000000);
      }
      local_2c = *(uint *)(in_ECX + 0x9c);
      local_28 = local_320;
      local_24 = 1;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      iVar13 = FUN_008272f0();
      if (-1 < iVar13) {
        if (*(int *)(in_ECX + 0x208) != 0) {
          local_324 = *(int **)(in_ECX + 0x98);
          local_310 = *(uint *)(in_ECX + 0x9c);
          if ((*(uint *)(in_ECX + 0x8c) & 0x10000000) != 0) {
            fVar14 = (float)((uint)fVar14 | 0x1000000);
          }
          local_28 = local_320;
          local_24 = 1;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_34 = fVar14;
          local_30 = local_324;
          local_2c = local_310;
          iVar13 = FUN_008272f0();
          if (iVar13 < 0) goto LAB_0085f93a;
          if (*(int *)(in_ECX + 0x20c) != 0) {
            local_2c = local_310;
            local_30 = local_324;
            local_28 = local_320;
            local_24 = 1;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            local_34 = fVar14;
            iVar13 = FUN_008272f0();
            if (iVar13 < 0) goto LAB_0085f93a;
          }
        }
        uVar10 = local_32c;
        uStack_380 = (float *)(local_32c * 0x20 + 4);
        puVar8 = (uint *)FUN_007e94b0();
        if (puVar8 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
        }
        else {
          *puVar8 = uVar10;
          puVar8 = puVar8 + 1;
        }
        *(uint **)(in_ECX + 0x200) = puVar8;
        local_338 = 0;
        if (0 < (int)uVar10) {
          local_354 = (int *)0x3;
          local_330 = 3;
          local_2fc = (int *)0x0;
          do {
            iVar13 = (local_338 - *(int *)(in_ECX + 0xbc)) + 1;
            local_304 = (double)CONCAT44(iVar13,(float)local_304);
            local_306 = CONCAT11(0 < iVar13,(undefined1)local_306);
            if (0 < iVar13) {
              local_318 = CONCAT44(-iVar13,(int *)local_318);
              fVar17 = (float10)_CIpow();
              local_30c = (float)fVar17;
              local_340 = 3;
            }
            else {
              local_30c = 1.0;
              local_340 = 2;
            }
            fVar14 = (float)*(int *)(in_ECX + 0x98);
            if (*(int *)(in_ECX + 0x98) < 0) {
              fVar14 = fVar14 + 4.2949673e+09;
            }
            local_318._0_4_ = (int *)(longlong)ROUND(local_30c * fVar14 + 0.99);
            piVar9 = (int *)local_318;
            local_324 = (int *)local_318;
            fVar14 = (float)*(int *)(in_ECX + 0x9c);
            if (*(int *)(in_ECX + 0x9c) < 0) {
              fVar14 = fVar14 + 4.2949673e+09;
            }
            local_308 = in_FPUControlWord;
            ppiVar12 = &local_324;
            local_318 = (ulonglong)ROUND(fVar14 * local_30c + 0.99);
            uVar5 = local_318;
            local_310 = (uint)(int *)local_318;
            if (piVar9 < (int *)0x4) {
              ppiVar12 = &local_354;
            }
            local_324 = *ppiVar12;
            puVar8 = &local_310;
            if ((int *)local_318 < 4) {
              puVar8 = &local_330;
            }
            local_310 = *puVar8;
            if ((iVar13 < 1) ||
               (((int *)(*(uint *)(in_ECX + 0x90) >> 4) < local_324 && (local_338 != local_32c - 1))
               )) {
              local_308 = in_FPUControlWord & 0xff;
            }
            else {
              local_308 = CONCAT11(1,(char)in_FPUControlWord);
            }
            if ((local_306._1_1_ != '\0') && (local_308._1_1_ != '\0')) {
              local_340 = 4;
            }
            uVar10 = 0;
            local_b8 = 0.0;
            local_b4[0] = 0;
            local_b4[1] = 0;
            local_b4[2] = 0;
            local_b4[3] = 1;
            local_b4[4] = 0;
            local_b4[5] = 0;
            local_b4[6] = 0;
            local_98 = 0.0;
            local_94 = 0;
            local_90 = 0;
            local_8c = 0;
            local_88 = 1;
            local_84 = 0;
            local_80 = 0;
            local_7c = 0;
            local_78 = 0.0;
            local_74 = 0;
            local_70 = 0;
            local_6c = 0;
            local_68 = 1;
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0.0;
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_48 = 1;
            local_44 = 0;
            local_40 = 0;
            local_3c = 0;
            if (local_340 != 0) {
              local_318 = CONCAT44(*(undefined4 *)(in_ECX + 0x8c),(int *)local_318) &
                          0x10000000ffffffff;
              do {
                pfVar11 = &local_b8 + uVar10 * 8;
                local_b4[uVar10 * 8] = 0;
                local_b4[uVar10 * 8 + 1] = 0;
                local_b4[uVar10 * 8 + 2] = 0;
                local_b4[uVar10 * 8 + 3] = 1;
                local_b4[uVar10 * 8 + 4] = 0;
                local_b4[uVar10 * 8 + 5] = 0;
                local_b4[uVar10 * 8 + 6] = 0;
                *pfVar11 = local_334;
                local_b4[uVar10 * 8] = (uint)local_324;
                local_b4[uVar10 * 8 + 1] = local_310;
                if (uVar10 == 0) {
                  local_b4[2] = local_33c;
                }
                else {
                  local_b4[uVar10 * 8 + 2] = local_33c;
                }
                if (local_318._4_4_ != 0) {
                  if ((uVar10 & 1) == 0) {
                    *pfVar11 = (float)((uint)*pfVar11 | 0x2000000);
                  }
                  else {
                    *pfVar11 = (float)((uint)*pfVar11 | 0x1000000);
                  }
                }
                uVar10 = uVar10 + 1;
                uVar5 = local_318;
              } while ((int)uVar10 < local_340);
            }
            local_318 = uVar5;
            if (local_308._1_1_ != '\0') {
              local_54 = local_54 * 2;
              local_50 = local_50 * 2;
            }
            local_318 = CONCAT44(auStack_36e + -0xe,(int *)local_318);
            uStack_380 = &local_b8;
            iVar13 = FUN_00859990(local_340);
            piVar9 = local_2fc;
            if (iVar13 < 0) goto LAB_0085f93a;
            *(float *)((int)local_2fc + *(int *)(in_ECX + 0x200)) = local_304._4_4_;
            *(float *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 4) = local_30c;
            iVar13 = *(int *)(*(int *)(in_ECX + 0x1f8) + local_338 * 4);
            if (*(int *)(iVar13 + 0x24) < 1) {
              uVar7 = 0;
            }
            else {
              uVar7 = **(undefined4 **)(iVar13 + 0x2c);
            }
            *(undefined4 *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 0x10) = uVar7;
            iVar13 = *(int *)(*(int *)(in_ECX + 0x1f8) + local_338 * 4);
            if (*(int *)(iVar13 + 0x24) < 2) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined4 *)(*(int *)(iVar13 + 0x2c) + 4);
            }
            *(undefined4 *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 0x14) = uVar7;
            *(undefined4 *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 0x1c) = 0;
            *(undefined4 *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 0x18) = 0;
            if (local_308._1_1_ != '\0') {
              iVar13 = *(int *)(*(int *)(in_ECX + 0x1f8) + local_338 * 4);
              if (*(int *)(iVar13 + 0x24) < 4) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(undefined4 *)(*(int *)(iVar13 + 0x2c) + 0xc);
              }
              *(undefined4 *)((int)local_2fc + *(int *)(in_ECX + 0x200) + 0x18) = uVar7;
            }
            fVar17 = (float10)_CIpow();
            local_304 = (double)CONCAT44((float)fVar17 * local_30c,(float)local_304);
            *(float *)((int)piVar9 + *(int *)(in_ECX + 0x200) + 8) = (float)fVar17 * local_30c;
            if (local_306._1_1_ == '\0') {
              if (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) < 3) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1e8) + 0x2c) + 8);
              }
            }
            else {
              iVar13 = *(int *)(*(int *)(in_ECX + 0x1f8) + local_338 * 4);
              if (*(int *)(iVar13 + 0x24) < 3) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(undefined4 *)(*(int *)(iVar13 + 0x2c) + 8);
              }
            }
            *(undefined4 *)((int)piVar9 + *(int *)(in_ECX + 0x200) + 0xc) = uVar7;
            local_338 = local_338 + 1;
            local_2fc = piVar9 + 8;
          } while (local_338 < (int)local_32c);
        }
        if (*(int *)(in_ECX + 0x204) != 0) {
          iVar13 = 0x11;
          iVar15 = *(int *)(in_ECX + 0xcc) + 2;
          puVar8 = local_2f4 + 1;
          do {
            puVar8[-2] = 0;
            puVar8[-1] = 0;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 1;
            puVar8[3] = 0;
            puVar8[4] = 0;
            puVar8[5] = 0;
            puVar8 = puVar8 + 8;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
          uVar10 = 0;
          if (0 < iVar15) {
            local_318 = CONCAT44(*(undefined4 *)(in_ECX + 0x8c),(int *)local_318) &
                        0x10000000ffffffff;
            puVar8 = local_2f4 + 1;
            do {
              puVar8[-2] = (uint)local_334;
              puVar8[-1] = *(uint *)(in_ECX + 0x98);
              *puVar8 = *(uint *)(in_ECX + 0x9c);
              puVar8[1] = local_320;
              puVar8[2] = 1;
              puVar8[3] = 0;
              puVar8[4] = 0;
              puVar8[5] = 0;
              if (local_318._4_4_ != 0) {
                if ((uVar10 & 1) == 0) {
                  puVar8[-2] = puVar8[-2] | 0x2000000;
                }
                else {
                  puVar8[-2] = puVar8[-2] | 0x1000000;
                }
              }
              uVar10 = uVar10 + 1;
              puVar8 = puVar8 + 8;
            } while ((int)uVar10 < iVar15);
          }
          local_304 = (double)CONCAT44(auStack_36e + -0xe,(float)local_304);
          uStack_380 = &local_2f8;
          iVar13 = FUN_00859990(iVar15);
          if (((iVar13 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            uStack_380 = (float *)0x85f290;
            uStack_380 = (float *)FUN_0081f7d0();
            FUN_007e7290("CRenderGlare::CreateSystemObjects(): m_pStarGeneration->Initialize() failed (0x%x: %s).\n"
                         ,iVar13);
          }
        }
        if (*(int *)(in_ECX + 0x210) != 0) {
          local_2c = *(uint *)(in_ECX + 0x9c);
          local_30 = *(int **)(in_ECX + 0x98);
          local_34 = local_334;
          local_28 = local_320;
          local_24 = 1;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          uStack_380 = &local_34;
          iVar13 = FUN_00859990(2);
          if (((iVar13 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
            FUN_007e7290();
            uStack_380 = (float *)0x85f324;
            uStack_380 = (float *)FUN_0081f7d0();
            FUN_007e7290("CRenderGlare::CreateSystemObjects(): m_pGhostGeneration->Initialize() failed (0x%x: %s).\n"
                         ,iVar13);
          }
        }
        if (*(int *)(in_ECX + 0x218) != 0) {
          local_324 = *(int **)(in_ECX + 0x98);
          local_310 = *(uint *)(in_ECX + 0x9c);
          local_32c = 0;
          if (*(int *)(in_ECX + 0xd8) != 0) {
            local_304 = (double)(CONCAT44(local_334,(float)local_304) | 0x40000000000);
            do {
              local_34 = local_304._4_4_;
              local_30 = local_324;
              local_2c = local_310;
              local_28 = local_320;
              uStack_380 = &local_34;
              local_24 = 1;
              local_20 = 0;
              local_1c = 0;
              local_18 = 0;
              iVar13 = FUN_00859990(2);
              if (((iVar13 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
                FUN_007e7290();
                uStack_380 = (float *)0x85f406;
                uStack_380 = (float *)FUN_0081f7d0();
                FUN_007e7290("CRenderGlare::CreateSystemObjects(): m_ppAfterimageGeneration[%d]->Initialize() failed (0x%x: %s).\n"
                             ,local_32c,iVar13);
              }
              local_32c = local_32c + 1;
            } while (local_32c < *(uint *)(in_ECX + 0xd8));
          }
        }
        if ((*(int *)(in_ECX + 0x230) != 0) || (*(int *)(in_ECX + 0x238) != 0)) {
          local_310 = *(uint *)(in_ECX + 0x9c);
          piVar9 = *(int **)(in_ECX + 0x98);
          local_34 = local_334;
          if ((*(uint *)(in_ECX + 0x8c) & 0x10000000) != 0) {
            local_34 = (float)((uint)local_334 | 0x1000000);
          }
          local_28 = local_320;
          local_24 = 1;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_30 = piVar9;
          local_2c = local_310;
          iVar13 = FUN_008272f0();
          if (iVar13 < 0) goto LAB_0085f93a;
          local_2c = local_310;
          local_34 = local_328;
          local_28 = local_320;
          local_24 = 1;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_30 = piVar9;
          iVar13 = FUN_008272f0();
          if (iVar13 < 0) goto LAB_0085f93a;
          if (*(int *)(in_ECX + 0x234) != 0) {
            local_34 = local_328;
            local_2c = local_310;
            local_28 = local_320;
            local_24 = 1;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            uStack_380 = &local_34;
            local_30 = piVar9;
            iVar13 = FUN_00859990(*(undefined4 *)(in_ECX + 0xe8));
            if (((iVar13 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
              FUN_007e7290();
              uStack_380 = (float *)0x85f576;
              uStack_380 = (float *)FUN_0081f7d0();
              FUN_007e7290("CRenderGlare::CreateSystemObjects(): m_pLightShaftGeneration->Initialize() failed (0x%x: %s).\n"
                           ,iVar13);
            }
          }
        }
        *(undefined4 *)(in_ECX + 0x114) = 0x41800000;
        *(undefined4 *)(in_ECX + 0x118) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(in_ECX + 0xc0);
        *(undefined4 *)(in_ECX + 0x1dc) = *(undefined4 *)(in_ECX + 0xc4);
        *(undefined4 *)(in_ECX + 0x194) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x1e0) = *(undefined4 *)(in_ECX + 200);
        *(undefined4 *)(in_ECX + 0x110) = 0;
        *(undefined4 *)(in_ECX + 0x198) = 0x3f800000;
        *(undefined1 *)(in_ECX + 0x274) = 0;
        *(undefined4 *)(in_ECX + 0x19c) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x268) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x264) = 0x3c23d70a;
        *(undefined4 *)(in_ECX + 0x26c) = 0x3a83126f;
        *(undefined4 *)(in_ECX + 400) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x260) = 0x3f800000;
        if (*(int *)(in_ECX + 0x22c) == 0) {
          *(undefined4 *)(in_ECX + 0x280) = 0;
        }
        else {
          *(undefined4 *)(in_ECX + 0x280) = *(undefined4 *)(in_ECX + 0xa4);
        }
        if (-1 < *(int *)(in_ECX + 0xe8)) {
          *(undefined4 *)(in_ECX + 0x1a0) = 0;
        }
        iVar13 = 0;
        if (0 < *(int *)(in_ECX + 0xe8)) {
          iVar15 = 0;
          local_304 = 3.0517585287270776e-05;
          do {
            iVar1 = *(int *)(in_ECX + 0x1a4);
            *(undefined4 *)(iVar1 + iVar15) = 0x3f800000;
            *(undefined4 *)(iVar1 + 4 + iVar15) = 0x3f800000;
            *(undefined4 *)(iVar1 + 8 + iVar15) = 0x3f800000;
            *(undefined4 *)(iVar1 + 0xc + iVar15) = 0x3f800000;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x1c + iVar15) = 0x3f800000;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x10 + iVar15) = 0x3f000000;
            iVar13 = iVar13 + 1;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x4c + iVar15) = 0x3f7ae148;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x20 + iVar15) = 0x3f800000;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x14 + iVar15) = 0x3f800000;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x18 + iVar15) = 0x3f800000;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x24 + iVar15) = 0x3ecccccd;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x30 + iVar15) = 0x3e860a92;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x28 + iVar15) = 0x3ecccccd;
            *(undefined4 *)(*(int *)(in_ECX + 0x1a4) + 0x2c + iVar15) = 0x3f800000;
            iVar1 = *(int *)(in_ECX + 0x1a4);
            *(undefined4 *)(iVar1 + 0x34 + iVar15) = 0x3f800000;
            iVar1 = iVar1 + 0x34 + iVar15;
            *(undefined4 *)(iVar1 + 4) = 0x3f800000;
            *(undefined4 *)(iVar1 + 8) = 0x3f800000;
            *(undefined4 *)(iVar1 + 0xc) = 0x3f800000;
            iVar1 = *(int *)(in_ECX + 0x1a4);
            *(undefined4 *)(iVar1 + 0x44 + iVar15) = 0x3f000000;
            *(undefined4 *)(iVar1 + 0x48 + iVar15) = 0x3f000000;
            iVar15 = iVar15 + 0x50;
          } while (iVar13 < *(int *)(in_ECX + 0xe8));
        }
        *(undefined1 *)(in_ECX + 0x140) = 1;
        *(undefined4 *)(in_ECX + 0x240) = 0x42800000;
        *(undefined1 *)(in_ECX + 0x14c) = 0;
        *(undefined1 *)(in_ECX + 0x15c) = 0;
        *(undefined4 *)(in_ECX + 0x244) = 0x45000000;
        *(undefined1 *)(in_ECX + 0x1a8) = 0;
        *(undefined4 *)(in_ECX + 0x248) = 0x43000000;
        *(undefined4 *)(in_ECX + 0x24c) = 0x42800000;
        *(undefined4 *)(in_ECX + 0x250) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x254) = 0x3f800000;
        *(undefined4 *)(in_ECX + 600) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x25c) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x144) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x148) = 0x3d4ccccd;
        *(undefined4 *)(in_ECX + 0x150) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x154) = 0;
        *(undefined4 *)(in_ECX + 0x158) = 0;
        *(undefined4 *)(in_ECX + 0x160) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x174) = 0x3f800000;
        local_350 = 0x3e4ccccd;
        local_24 = 0x3e4ccccd;
        local_20 = 0x3e4ccccd;
        *(undefined4 *)(in_ECX + 0x164) = 0x3e4ccccd;
        local_34c = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x168) = 0x3e4ccccd;
        local_348 = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x178) = 0x3e4ccccd;
        local_1c = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x16c) = 0x3f800000;
        local_344 = 0;
        local_18 = 0;
        *(undefined4 *)(in_ECX + 0x1ac) = 0x3f490fdb;
        *(undefined4 *)(in_ECX + 0x170) = 0;
        *(undefined4 *)(in_ECX + 0x17c) = 0x3f000000;
        *(undefined4 *)(in_ECX + 0x180) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x184) = 0;
        *(float *)(in_ECX + 0x1b0) = *(float *)(in_ECX + 0xf0) / *(float *)(in_ECX + 0xf4);
        *(undefined4 *)(in_ECX + 0x1b4) = 0x3f800000;
        local_304 = (double)((ulonglong)local_304 & 0xffffffff);
        *(undefined4 *)(in_ECX + 0x1b8) = 0;
        *(undefined4 *)(in_ECX + 0x1bc) = 0;
        *(undefined4 *)(in_ECX + 0x1c0) = 0x40490fdb;
        *(undefined4 *)(in_ECX + 0x1c4) = 0x3f860a92;
        *(undefined4 *)(in_ECX + 0x1c8) = 0x3dcccccd;
        *(undefined4 *)(in_ECX + 0x1cc) = 0x3e800000;
        *(undefined4 *)(in_ECX + 0x1d0) = 1;
        *(undefined4 *)(in_ECX + 0x1d4) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x188) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1e4) = 0;
      }
    }
  }
LAB_0085f93a:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

