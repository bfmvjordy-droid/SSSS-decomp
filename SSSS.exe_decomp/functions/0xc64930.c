// rea decompile_all
// name: FUN_00c64930
// address: 0xc64930
// body: available
// range: 0xc64930-0xc64cac inclusive
// range: 0xc64cb0-0xc64f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c64930(int param_1,float *param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  void *_Size;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  float fVar12;
  void *pvVar13;
  int iVar14;
  float10 fVar15;
  int *piVar16;
  undefined4 uStack_3a4;
  void *pvStack_3a0;
  uint uStack_39c;
  undefined1 auStack_398 [12];
  undefined1 local_38c [4];
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined1 auStack_344 [260];
  undefined1 auStack_240 [4];
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_f0 [92];
  undefined1 *puStack_94;
  undefined1 auStack_88 [132];
  
  local_384 = 1000;
  local_380 = 1000;
  local_37c = 1000;
  piVar1 = (int *)(in_ECX + 0x30);
  local_378 = 4;
  local_374 = 4;
  local_388 = 3;
  local_370 = 0.0;
  local_36c = 0.0;
  local_368 = 0.0;
  local_364 = 0.0;
  piVar16 = piVar1;
  piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0x48) + 0x10))
                            (local_38c,param_2,piVar1,&local_388);
  if (*piVar4 != 1) {
    piVar4 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
    *piVar4 = *piVar4 + 1;
    uStack_34c = 0;
    local_370 = *param_2;
    puStack_350 = auStack_344;
    uStack_348 = 0x80000040;
    puStack_94 = &LAB_00d40780;
    fVar15 = (float10)FUN_00c44fc0();
    local_36c = (float)fVar15;
    local_368 = (float)(fVar15 - (float10)local_370);
    local_364 = (float)((float10)1 / (fVar15 - (float10)local_370));
    FUN_00c65050(param_1 + 0x1f0);
    uStack_108 = 0x3f800000;
    uStack_114 = 1;
    fStack_11c = param_3;
    uStack_110 = 1;
    fStack_118 = 1.0 / param_3;
    uStack_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0;
    uStack_224 = 0;
    uStack_220 = 0;
    uStack_21c = 0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_23c = 0x3f000000;
    uStack_234 = 0x3e800000;
    uStack_238 = 0x3fb33333;
    uStack_1f0 = 0x40333333;
    uStack_1e8 = 0x40b33333;
    uStack_1ec = 0x3eb6db6e;
    uStack_1e4 = 0x3e36db6e;
    uStack_210 = 0x3eb6db6e;
    uStack_20c = 0x3eb6db6e;
    uStack_208 = 0x3eb6db6e;
    uStack_204 = 0x3eb6db6e;
    uStack_200 = 0x40333333;
    uStack_1fc = 0x40333333;
    uStack_1f8 = 0x40333333;
    uStack_1f4 = 0x40333333;
    FUN_00c5e8e0(auStack_240,&local_370,*(undefined4 *)(param_1 + 0x1c8));
    FUN_00c9ca10(&local_370,auStack_240,auStack_f0,local_380,local_37c,local_378,local_374,
                 auStack_88);
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar8 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar8 = "LtTOI";
      puVar8[3] = "StSolveToi";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 4;
    }
    if (*(char *)((int)param_2[3] + 0xe8) == '\x05') {
      iVar9 = *(int *)((int)param_2[4] + 200);
    }
    else {
      iVar9 = *(int *)((int)param_2[3] + 200);
    }
    _Size = *(void **)(iVar9 + 0x50);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvStack_3a0 = *(void **)((int)pvVar5 + 0xc);
    uStack_39c = (int)_Size + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar5 + 8) < (int)uStack_39c) ||
       (*(uint *)((int)pvVar5 + 0x10) < uStack_39c + (int)pvStack_3a0)) {
      pvStack_3a0 = (void *)FUN_009bc150(uStack_39c);
    }
    else {
      *(uint *)((int)pvVar5 + 0xc) = uStack_39c + (int)pvStack_3a0;
    }
    pvVar13 = pvStack_3a0;
    memset(pvStack_3a0,0,(size_t)_Size);
    FUN_00c63900(&uStack_354,auStack_398,auStack_88,param_2,*(undefined4 *)(uStack_3a4 + 0x48),
                 param_1,&puStack_350,auStack_398 + -0x14,param_4);
    FUN_00c9c850(auStack_88);
    if (*(char *)((int)param_2[3] + 0xe8) == '\x05') {
      iVar9 = *(int *)((int)param_2[4] + 200);
    }
    else {
      iVar9 = *(int *)((int)param_2[3] + 200);
    }
    (**(code **)(*(int *)param_2[5] + 0x24))(iVar9,param_2 + 6);
    if (iStack_35c == 0) {
      iVar6 = *(int *)(in_ECX + 0x34) + -1;
      if (-1 < iVar6) {
        iVar14 = iVar6 * 0x70;
        do {
          iVar7 = iVar14 + *piVar1;
          if (((*(int **)(*(int *)(iVar7 + 0xc) + 200) == piVar16) &&
              (*(char *)((uint)*(ushort *)(*(int *)(iVar7 + 0xc) + 0xa4) + (int)pvVar13) == '\x10'))
             || ((*(int **)(*(int *)(iVar7 + 0x10) + 200) == piVar16 &&
                 (*(char *)((uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 0xa4) + (int)pvVar13) ==
                  '\x10')))) {
            iVar11 = *(int *)(iVar7 + 0xc);
            if (*(char *)(iVar11 + 0xe8) == '\x05') {
              iVar11 = *(int *)(iVar7 + 0x10);
            }
            (**(code **)(**(int **)(iVar7 + 0x14) + 0x24))
                      (*(undefined4 *)(iVar11 + 200),iVar7 + 0x18);
            iVar7 = *(int *)(in_ECX + 0x34) + -1;
            *(int *)(in_ECX + 0x34) = iVar7;
            if (iVar7 != iVar6) {
              puVar8 = (undefined4 *)(iVar14 + *piVar1);
              iVar7 = (*piVar1 + iVar7 * 0x70) - (int)puVar8;
              iVar11 = 0xe;
              do {
                *puVar8 = *(undefined4 *)(iVar7 + (int)puVar8);
                puVar8[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar8);
                puVar8 = puVar8 + 2;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
            pvVar13 = _Size;
          }
          iVar6 = iVar6 + -1;
          iVar14 = iVar14 + -0x70;
        } while (-1 < iVar6);
      }
      FUN_009ad490(uStack_358,uStack_354,4);
    }
    else {
      uStack_354 = 0;
    }
    pvVar5 = TlsGetValue(DAT_022a13a8);
    uVar10 = uStack_3a4 + 0xfU & 0xfffffff0;
    if (((*(int *)((int)pvVar5 + 8) < uStack_3a4) ||
        (uVar10 + (int)pvVar13 != *(int *)((int)pvVar5 + 0xc))) ||
       (*(void **)((int)pvVar5 + 0x14) == pvVar13)) {
      FUN_009bc380(pvVar13,uVar10);
    }
    else {
      *(void **)((int)pvVar5 + 0xc) = pvVar13;
    }
    (**(code **)(**(int **)(iVar9 + 0x48) + 0x1c))(param_2,piVar1,&pvStack_3a0);
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar8 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar8 = "StPendingOperations";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
    }
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar8 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar8 = "StCollide";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
    }
    fVar12 = local_364;
    iVar6 = iStack_360;
    iVar9 = iStack_360;
    if (iStack_360 != 0) {
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        if (*(int *)(*(int *)((int)fVar12 + iVar9 * 4) + 8) == 0) {
          iStack_360 = iVar6 + -1;
          if (iStack_360 != iVar9) {
            *(undefined4 *)((int)fVar12 + iVar9 * 4) = *(undefined4 *)((int)fVar12 + iStack_360 * 4)
            ;
          }
          FUN_00536040();
          fVar12 = local_364;
          iVar6 = iStack_360;
        }
      }
      uVar2 = *(undefined4 *)(param_1 + 0x70);
      iVar9 = 0;
      if (iVar6 != 0) {
        FUN_00c617e0(fVar12,iVar6,param_1,0);
        if (DAT_022a7dcc != 1) {
          (**(code **)(*piVar16 + 0x50))(fVar12,iVar6,uVar2,piVar16 + 0xf);
        }
        iVar9 = iStack_360;
        fVar12 = local_364;
      }
      FUN_009ad4e0(fVar12,iVar9,4);
    }
    iVar9 = piVar16[3];
    piVar1 = (int *)(iVar9 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
      if (*(int *)(iVar9 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar8 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar8 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar8 = &DAT_019d89b0;
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar8 + 3;
    }
    iStack_360 = 0;
    if (-1 < iStack_35c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_364,iStack_35c * 4);
    }
  }
  return;
}

