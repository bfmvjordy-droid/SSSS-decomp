// rea decompile_all
// name: FUN_00a126b0
// address: 0xa126b0
// body: available
// range: 0xa126b0-0xa13ef8 inclusive
// range: 0xa13f00-0xa13f49 inclusive
// range: 0xa13f50-0xa1409c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a126b0(int param_1,uint param_2,int *param_3,int *param_4)

{
  LPVOID pvVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  int in_ECX;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  double *pdVar15;
  undefined4 *puVar16;
  int *piVar17;
  double *pdVar18;
  undefined4 *puVar19;
  uint *puVar20;
  bool bVar21;
  uint uStack_2f0;
  uint *puStack_2ec;
  uint *puStack_2e8;
  uint uStack_2e4;
  uint *puStack_2dc;
  uint *puStack_2d8;
  uint *puStack_2d4;
  int local_2d0;
  int iStack_2cc;
  int iStack_2c8;
  int iStack_2c4;
  uint uStack_2c0;
  uint *puStack_2bc;
  uint uStack_2b8;
  uint uStack_2b4;
  uint uStack_2b0;
  int iStack_2ac;
  uint uStack_2a0;
  uint *puStack_29c;
  uint uStack_298;
  uint uStack_294;
  uint *puStack_284;
  int local_280;
  int local_27c;
  int iStack_278;
  int iStack_274;
  uint *puStack_270;
  int iStack_26c;
  uint *puStack_268;
  int iStack_264;
  uint *puStack_260;
  uint *puStack_25c;
  uint *local_258;
  uint uStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint uStack_248;
  uint local_244;
  uint uStack_240;
  uint *puStack_23c;
  uint uStack_238;
  uint uStack_234;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  int iStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint uStack_210;
  int iStack_20c;
  uint *puStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  uint auStack_1e0 [4];
  uint uStack_1d0;
  uint uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  double dStack_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  uint auStack_1a0 [4];
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  uint *puStack_184;
  double dStack_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  int aiStack_160 [4];
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint *puStack_144;
  double dStack_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  int aiStack_120 [4];
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint *puStack_104;
  double dStack_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  undefined4 auStack_e0 [4];
  uint uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  int aiStack_a0 [8];
  undefined4 auStack_80 [8];
  undefined4 auStack_60 [4];
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  
  local_27c = *(int *)(in_ECX + 0xc);
  local_2d0 = in_ECX;
  if (*(int *)(local_27c + 0x2c) == 0) {
    pvVar1 = TlsGetValue(DAT_022a13a8);
    piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x30);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = -0x80000000;
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[4] = 0x466f45d;
      piVar2[5] = (int)&DAT_0127409f;
      piVar2[6] = 0x4f9ffb7;
      piVar2[7] = 0x3204b2f;
      uVar3 = piVar2[2] & 0x3fffffff;
      uStack_234 = 0xffffffff;
      if (uVar3 < 0x1000) {
        uVar4 = uVar3 * 2;
        if (uVar3 == 0x800 || uVar4 < 0x1000) {
          uVar4 = 0x1000;
        }
        FUN_009afb80(&uStack_1f0,&PTR_vftable_01b05524,piVar2,uVar4,0x10);
      }
      iVar10 = 0x1000 - piVar2[1];
      puVar5 = (undefined4 *)(piVar2[1] * 0x10 + *piVar2);
      if (0 < iVar10) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
            puVar5[1] = 0xffffffff;
            puVar5[2] = 0xffffffff;
            puVar5[3] = uStack_234;
          }
          puVar5 = puVar5 + 4;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      piVar2[1] = 0x1000;
    }
    *(int **)(local_27c + 0x2c) = piVar2;
  }
  local_280 = *(undefined4 *)(local_27c + 0x2c);
  iVar10 = *(int *)(*(int *)(local_2d0 + 0x10) + 8);
  local_258 = (uint *)(iVar10 + param_1 * 4);
  uVar3 = local_258[2];
  local_244 = uVar3 & 0x1fffffff;
  if ((uVar3 & 0xfffffff) == (param_2 & 0xefffffff)) {
    if (local_244 == param_2) {
      *param_3 = param_1;
      *param_4 = 0;
      return;
    }
    *param_3 = 0;
    *param_4 = param_1;
    return;
  }
  puVar12 = (uint *)(iVar10 + 8 + param_1 * 4);
  iVar10 = 0;
  uVar4 = *puVar12;
  while ((uVar4 & 0x20000000) == 0) {
    iVar10 = iVar10 + 2;
    uVar4 = puVar12[iVar10];
  }
  iVar10 = iVar10 >> 1;
  iStack_2c8 = 0;
  iStack_2cc = 0;
  iStack_274 = iVar10;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iStack_2c4 = *(int *)((int)pvVar1 + 0xc);
  uStack_1f0 = (iVar10 * 2 + 2) * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar1 + 8) < (int)uStack_1f0) ||
     (*(uint *)((int)pvVar1 + 0x10) < uStack_1f0 + iStack_2c4)) {
    iStack_2c4 = FUN_009bc150(uStack_1f0);
  }
  else {
    *(uint *)((int)pvVar1 + 0xc) = uStack_1f0 + iStack_2c4;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  puStack_25c = *(uint **)((int)pvVar1 + 0xc);
  uStack_1e8 = (iVar10 * 2 + 2) * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar1 + 8) < (int)uStack_1e8) ||
     (*(uint *)((int)pvVar1 + 0x10) < uStack_1e8 + (int)puStack_25c)) {
    puStack_25c = (uint *)FUN_009bc150(uStack_1e8);
  }
  else {
    *(uint *)((int)pvVar1 + 0xc) = uStack_1e8 + (int)puStack_25c;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iStack_278 = *(int *)((int)pvVar1 + 0xc);
  uStack_1ec = iVar10 * 4 + 0x7fU & 0xffffff80;
  uVar4 = uStack_1ec + iStack_278;
  if ((*(int *)((int)pvVar1 + 8) < (int)uStack_1ec) || (*(uint *)((int)pvVar1 + 0x10) < uVar4)) {
    iStack_278 = FUN_009bc150(uStack_1ec);
  }
  else {
    *(uint *)((int)pvVar1 + 0xc) = uVar4;
  }
  iStack_264 = iStack_2c4 + 4 + iVar10 * 4;
  puStack_2d8 = *(uint **)(local_27c + 0x20);
  iStack_26c = uVar3 * 0x40;
  piVar2 = (int *)(uVar3 * 0x40 + (int)puStack_2d8);
  puStack_1f4 = puStack_25c + iVar10 + 1;
  puStack_270 = (uint *)(local_244 & 0x10000000);
  if ((uint *)(local_244 & 0x10000000) == (uint *)0x0) {
    piVar14 = piVar2;
    piVar17 = aiStack_120;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar17 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar17 = piVar17 + 1;
    }
    piVar2 = piVar2 + 8;
    pdVar15 = &dStack_100;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(int *)pdVar15 = *piVar2;
      piVar2 = piVar2 + 1;
      pdVar15 = (double *)((int)pdVar15 + 4);
    }
  }
  else {
    FUN_009f5650(piVar2,&uStack_2c0,0xe);
    bVar21 = uStack_2c0 != 0;
    uStack_2c0 = -uStack_2c0;
    puStack_2bc = (uint *)-((int)puStack_2bc + (uint)bVar21);
    bVar21 = uStack_2b8 != 0;
    uStack_2b8 = -uStack_2b8;
    uStack_2b4 = -(uStack_2b4 + bVar21);
    bVar21 = uStack_2b0 != 0;
    uStack_2b0 = -uStack_2b0;
    iStack_2ac = -(iStack_2ac + (uint)bVar21);
    uStack_298 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
    uStack_294 = (uint)piVar2[7] >> 0xb | piVar2[4] << 0x15;
    uStack_2a0 = 0;
    puStack_29c = (uint *)(piVar2[6] << 0x15);
    FUN_009fb5f0(&uStack_2a0);
    uStack_240 = ~uStack_2f0 + 1;
    puStack_23c = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < ~uStack_2f0));
    uStack_2e4 = ~uStack_2e4;
    dStack_100 = -*(double *)(piVar2 + 8);
    dStack_f8 = -*(double *)(piVar2 + 10);
    dStack_f0 = -*(double *)(piVar2 + 0xc);
    aiStack_120[0] = uStack_2c0 << 0xe;
    dStack_e8 = -*(double *)(piVar2 + 0xe);
    aiStack_120[1] = (int)puStack_2bc << 0xe | uStack_2c0 >> 0x12;
    aiStack_120[2] = uStack_2b8 << 0xe;
    aiStack_120[3] = uStack_2b4 << 0xe | uStack_2b8 >> 0x12;
    uStack_110 = uStack_2b0 << 0xe |
                 ~(uint)puStack_2e8 + (uint)(uStack_240 == 0 && puStack_23c == (uint *)0x0) & 0x7ff;
    uStack_10c = iStack_2ac << 0xe | uStack_2b0 >> 0x12;
    uStack_2c0 = 0;
    uStack_108 = uStack_240;
    puStack_104 = puStack_23c;
  }
  piVar2 = (int *)(param_2 * 0x40 + (int)puStack_2d8);
  if ((param_2 & 0x10000000) == 0) {
    piVar14 = piVar2;
    piVar17 = aiStack_160;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar17 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar17 = piVar17 + 1;
    }
    piVar2 = piVar2 + 8;
    pdVar15 = &dStack_140;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(int *)pdVar15 = *piVar2;
      piVar2 = piVar2 + 1;
      pdVar15 = (double *)((int)pdVar15 + 4);
    }
  }
  else {
    FUN_009f5650(piVar2,&uStack_2c0,0xe);
    bVar21 = uStack_2c0 != 0;
    uStack_2c0 = -uStack_2c0;
    puStack_2bc = (uint *)-((int)puStack_2bc + (uint)bVar21);
    bVar21 = uStack_2b8 != 0;
    uStack_2b8 = -uStack_2b8;
    uStack_2b4 = -(uStack_2b4 + bVar21);
    bVar21 = uStack_2b0 != 0;
    uStack_2b0 = -uStack_2b0;
    iStack_2ac = -(iStack_2ac + (uint)bVar21);
    uStack_298 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
    uStack_294 = (uint)piVar2[7] >> 0xb | piVar2[4] << 0x15;
    uStack_2a0 = 0;
    puStack_29c = (uint *)(piVar2[6] << 0x15);
    FUN_009fb5f0(&uStack_2a0);
    uStack_240 = ~uStack_2f0 + 1;
    puStack_23c = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < ~uStack_2f0));
    uStack_2e4 = ~uStack_2e4;
    dStack_140 = -*(double *)(piVar2 + 8);
    dStack_138 = -*(double *)(piVar2 + 10);
    dStack_130 = -*(double *)(piVar2 + 0xc);
    aiStack_160[0] = uStack_2c0 << 0xe;
    dStack_128 = -*(double *)(piVar2 + 0xe);
    aiStack_160[1] = (int)puStack_2bc << 0xe | uStack_2c0 >> 0x12;
    aiStack_160[2] = uStack_2b8 << 0xe;
    aiStack_160[3] = uStack_2b4 << 0xe | uStack_2b8 >> 0x12;
    uStack_150 = uStack_2b0 << 0xe |
                 ~(uint)puStack_2e8 + (uint)(uStack_240 == 0 && puStack_23c == (uint *)0x0) & 0x7ff;
    uStack_14c = iStack_2ac << 0xe | uStack_2b0 >> 0x12;
    uStack_2c0 = 0;
    uStack_148 = uStack_240;
    puStack_144 = puStack_23c;
  }
  uStack_254 = param_2 ^ 0x10000000;
  puStack_260 = local_258 + iStack_274 * 2 + 1;
  uVar3 = local_258[iStack_274 * 2 + 1];
  puStack_2dc = (uint *)(uVar3 & 0x1fffffff);
  puVar12 = (uint *)(uVar3 * 0x40 + (int)puStack_2d8);
  if ((uVar3 & 0x10000000) == 0) {
    puVar9 = puVar12;
    puVar11 = auStack_1a0;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar12 = puVar12 + 8;
    pdVar15 = &dStack_180;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(uint *)pdVar15 = *puVar12;
      puVar12 = puVar12 + 1;
      pdVar15 = (double *)((int)pdVar15 + 4);
    }
  }
  else {
    FUN_009f5650(puVar12,&uStack_2c0,0xe);
    bVar21 = uStack_2c0 != 0;
    uStack_2c0 = -uStack_2c0;
    puStack_2bc = (uint *)-((int)puStack_2bc + (uint)bVar21);
    bVar21 = uStack_2b8 != 0;
    uStack_2b8 = -uStack_2b8;
    uStack_2b4 = -(uStack_2b4 + bVar21);
    bVar21 = uStack_2b0 != 0;
    uStack_2b0 = -uStack_2b0;
    iStack_2ac = -(iStack_2ac + (uint)bVar21);
    uStack_298 = puVar12[6] >> 0xb | puVar12[7] << 0x15;
    uStack_294 = puVar12[7] >> 0xb | puVar12[4] << 0x15;
    uStack_2a0 = 0;
    puStack_29c = (uint *)(puVar12[6] << 0x15);
    FUN_009fb5f0(&uStack_2a0);
    uStack_240 = ~uStack_2f0 + 1;
    puStack_23c = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < ~uStack_2f0));
    dStack_180 = -*(double *)(puVar12 + 8);
    dStack_178 = -*(double *)(puVar12 + 10);
    dStack_170 = -*(double *)(puVar12 + 0xc);
    auStack_1a0[0] = uStack_2c0 << 0xe;
    dStack_168 = -*(double *)(puVar12 + 0xe);
    auStack_1a0[1] = (int)puStack_2bc << 0xe | uStack_2c0 >> 0x12;
    auStack_1a0[2] = uStack_2b8 << 0xe;
    auStack_1a0[3] = uStack_2b4 << 0xe | uStack_2b8 >> 0x12;
    uStack_190 = uStack_2b0 << 0xe |
                 ~(uint)puStack_2e8 + (uint)(uStack_240 == 0 && puStack_23c == (uint *)0x0) & 0x7ff;
    uStack_18c = iStack_2ac << 0xe | uStack_2b0 >> 0x12;
    uStack_2c0 = 0;
    uStack_188 = uStack_240;
    puStack_184 = puStack_23c;
  }
  uStack_2f0 = local_244;
  puStack_2ec = puStack_2dc;
  puStack_2e8 = (uint *)0x0;
  uStack_2e4 = param_2;
  puStack_2d8 = (uint *)0x0;
  if (0 < iStack_274) {
    puStack_2d4 = local_258 + 4;
    do {
      uVar3 = puStack_2d4[-1];
      puStack_2dc = (uint *)(uVar3 & 0x1fffffff);
      puStack_284 = (uint *)(*puStack_2d4 * 0x20 + *(int *)(*(int *)(local_2d0 + 0x14) + 8));
      puVar12 = (uint *)(uVar3 * 0x40 + *(int *)(local_27c + 0x20));
      if ((uVar3 & 0x10000000) == 0) {
        puVar9 = puVar12;
        puVar11 = auStack_1e0;
        for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        puVar12 = puVar12 + 8;
        pdVar15 = &dStack_1c0;
        for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
          *(uint *)pdVar15 = *puVar12;
          puVar12 = puVar12 + 1;
          pdVar15 = (double *)((int)pdVar15 + 4);
        }
      }
      else {
        FUN_009f5650(puVar12,&iStack_220,0xe);
        iVar10 = iStack_21c + (uint)(iStack_220 != 0);
        iVar6 = uStack_214 + (uStack_218 != 0);
        uStack_214 = -iVar6;
        iVar7 = iStack_20c + (uint)(uStack_210 != 0);
        iStack_20c = -iVar7;
        uStack_2b4 = puVar12[5];
        uVar3 = puVar12[7] >> 0xb;
        uVar4 = uVar3 | puVar12[4] << 0x15;
        uStack_234 = ~((uint)((int)uVar4 < 0) * -0x800 | (uint)((int)uVar4 >> 0x1f) >> 0x15);
        iStack_1c8 = ~puVar12[6] + 1;
        iStack_21c = ~(uVar3 << 0xb | puVar12[7] & 0x7ff) + (uint)(0xfffffffe < ~puVar12[6]);
        dStack_1c0 = -*(double *)(puVar12 + 8);
        dStack_1b8 = -*(double *)(puVar12 + 10);
        auStack_1e0[1] = iVar10 * -0x4000 | (uint)-iStack_220 >> 0x12;
        dStack_1b0 = -*(double *)(puVar12 + 0xc);
        auStack_1e0[0] = iStack_220 * -0x4000;
        dStack_1a8 = -*(double *)(puVar12 + 0xe);
        auStack_1e0[3] = iVar6 * -0x4000 | -uStack_218 >> 0x12;
        auStack_1e0[2] = uStack_218 * -0x4000;
        uStack_1cc = iVar7 * -0x4000 | -uStack_210 >> 0x12;
        uStack_1d0 = uStack_210 * -0x4000 |
                     ~(puVar12[4] & 0x7ff) + (uint)(iStack_1c8 == 0 && iStack_21c == 0) & 0x7ff;
        uStack_2c0 = 0;
        iStack_220 = iStack_1c8;
        uStack_218 = -uStack_218;
        uStack_210 = -uStack_210;
        iStack_1c4 = iStack_21c;
      }
      puStack_2e8 = puStack_2dc;
      uVar8 = FUN_00a1e730(puStack_284,aiStack_120,auStack_1a0,auStack_1e0,aiStack_160,&uStack_2f0,
                           local_280);
      puStack_2d4 = puStack_2d4 + 2;
      puVar12 = auStack_1e0;
      puVar9 = auStack_1a0;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar9 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined4 *)(iStack_278 + (int)puStack_2d8 * 4) = uVar8;
      puStack_2d8 = (uint *)((int)puStack_2d8 + 1);
      pdVar15 = &dStack_1c0;
      pdVar18 = &dStack_180;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined4 *)pdVar18 = *(undefined4 *)pdVar15;
        pdVar15 = (double *)((int)pdVar15 + 4);
        pdVar18 = (double *)((int)pdVar18 + 4);
      }
      puStack_2ec = puStack_2e8;
    } while ((int)puStack_2d8 < iStack_274);
  }
  puStack_2d4 = (uint *)(*puStack_260 & 0x1fffffff);
  uStack_24c = 0x1fffffff;
  uStack_248 = 0x1fffffff;
  puStack_2dc = *(uint **)(iStack_278 + -4 + iStack_274 * 4);
  puVar5 = (undefined4 *)(*(int *)(local_27c + 0x20) + iStack_26c);
  if (puStack_270 == (uint *)0x0) {
    puVar16 = puVar5;
    puVar19 = auStack_e0;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    puVar5 = puVar5 + 8;
    pdVar15 = &dStack_c0;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined4 *)pdVar15 = *puVar5;
      puVar5 = puVar5 + 1;
      pdVar15 = (double *)((int)pdVar15 + 4);
    }
  }
  else {
    FUN_009f5650(puVar5,&uStack_2c0,0xe);
    FUN_009f54b0(&uStack_2c0);
    uStack_298 = (uint)puVar5[6] >> 0xb | puVar5[7] << 0x15;
    uStack_294 = (uint)puVar5[7] >> 0xb | puVar5[4] << 0x15;
    uStack_2a0 = 0;
    puStack_29c = (uint *)(puVar5[6] << 0x15);
    FUN_009fb5f0(&uStack_2a0);
    uVar3 = ~uStack_2f0;
    uStack_2f0 = uVar3 + 1;
    puStack_2ec = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < uVar3));
    puStack_2e8 = (uint *)(~(uint)puStack_2e8 +
                          (uint)(uStack_2f0 == 0 && puStack_2ec == (uint *)0x0));
    puVar12 = &uStack_2c0;
    puVar9 = &uStack_240;
    for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar9 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_228 = 0;
    uStack_224 = 0;
    FUN_009f3a70(&uStack_240);
    uStack_2c0 = 0;
    uStack_d0 = uStack_d0 | (uint)puStack_2e8 & 0x7ff;
    uStack_240 = uStack_2f0;
    puStack_23c = puStack_2ec;
    uStack_c8 = uStack_2f0 | uStack_c8;
    uStack_c4 = (uint)puStack_2ec | uStack_c4;
    dStack_c0 = -*(double *)(puVar5 + 8);
    dStack_b8 = -*(double *)(puVar5 + 10);
    dStack_b0 = -*(double *)(puVar5 + 0xc);
    dStack_a8 = -*(double *)(puVar5 + 0xe);
  }
  piVar2 = aiStack_160;
  piVar14 = aiStack_a0;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar14 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar14 = piVar14 + 1;
  }
  pdVar15 = &dStack_140;
  puVar5 = auStack_80;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar5 = *(undefined4 *)pdVar15;
    pdVar15 = (double *)((int)pdVar15 + 4);
    puVar5 = puVar5 + 1;
  }
  local_280 = 0;
  iVar10 = iStack_274;
  if (0 < iStack_274) {
    puStack_284 = local_258 + 3;
    puVar12 = puStack_2dc;
    do {
      puStack_2d8 = *(uint **)(iStack_278 + local_280 * 4);
      if (puVar12 == (uint *)0x1) {
        if (puStack_2d8 == (uint *)0x2) {
          puVar5 = (undefined4 *)((int)puStack_2d4 * 0x40 + *(int *)(local_27c + 0x20));
          if (((uint)puStack_2d4 & 0x10000000) == 0) {
            puVar16 = puVar5;
            puVar19 = auStack_60;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar19 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar19 = puVar19 + 1;
            }
            puVar5 = puVar5 + 8;
            pdVar15 = &dStack_40;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(undefined4 *)pdVar15 = *puVar5;
              puVar5 = puVar5 + 1;
              pdVar15 = (double *)((int)pdVar15 + 4);
            }
          }
          else {
            FUN_009f5650(puVar5,&uStack_2c0,0xe);
            FUN_009f54b0(&uStack_2c0);
            uStack_218 = (uint)puVar5[6] >> 0xb | puVar5[7] << 0x15;
            uStack_214 = (uint)puVar5[7] >> 0xb | puVar5[4] << 0x15;
            iStack_220 = 0;
            iStack_21c = puVar5[6] << 0x15;
            FUN_009fb5f0(&iStack_220);
            uVar3 = ~uStack_2a0 + 1;
            puStack_29c = (uint *)(~(uint)puStack_29c + (uint)(0xfffffffe < ~uStack_2a0));
            uVar4 = ~uStack_298;
            uStack_2a0 = uVar3;
            uVar3 = (uint)(uVar3 == 0 && puStack_29c == (uint *)0x0);
            uStack_298 = uVar4 + uVar3;
            uStack_294 = ~uStack_294 + (uint)CARRY4(uVar4,uVar3);
            puVar12 = &uStack_2c0;
            puVar9 = auStack_1a0;
            for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar9 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar9 = puVar9 + 1;
            }
            uStack_188 = 0;
            puStack_184 = (uint *)0x0;
            FUN_009f3a70(auStack_1a0);
            puStack_2bc = puStack_29c;
            uStack_2c0 = uStack_2a0;
            uStack_50 = uStack_50 | uStack_298 & 0x7ff;
            uStack_48 = uStack_48 | uStack_2a0;
            uStack_44 = uStack_44 | (uint)puStack_29c;
            dStack_40 = -*(double *)(puVar5 + 8);
            dStack_38 = -*(double *)(puVar5 + 10);
            dStack_30 = -*(double *)(puVar5 + 0xc);
            dStack_28 = -*(double *)(puVar5 + 0xe);
          }
          iVar10 = *(int *)(local_2d0 + 0x14);
          if (*(uint *)(iVar10 + 0xc) == (*(uint *)(iVar10 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar10 + 8),0x20);
          }
          iVar6 = *(int *)(iVar10 + 0xc);
          *(int *)(iVar10 + 0xc) = iVar6 + 1;
          FUN_00a1e8a0(auStack_e0,iVar6 * 0x20 + *(int *)(iVar10 + 8));
          uStack_24c = *(int *)(*(int *)(local_2d0 + 0x14) + 0xc) - 1;
          goto LAB_00a139be;
        }
      }
      else if ((puVar12 == (uint *)0x2) && (puStack_2d8 == (uint *)0x1)) {
        puVar5 = (undefined4 *)((int)puStack_2d4 * 0x40 + *(int *)(local_27c + 0x20));
        if (((uint)puStack_2d4 & 0x10000000) == 0) {
          puVar16 = puVar5;
          puVar19 = auStack_60;
          for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar19 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar19 = puVar19 + 1;
          }
          puVar5 = puVar5 + 8;
          pdVar15 = &dStack_40;
          for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(undefined4 *)pdVar15 = *puVar5;
            puVar5 = puVar5 + 1;
            pdVar15 = (double *)((int)pdVar15 + 4);
          }
        }
        else {
          FUN_009f5650(puVar5,&uStack_2c0,0xe);
          FUN_009f54b0(&uStack_2c0);
          uStack_238 = (uint)puVar5[6] >> 0xb | puVar5[7] << 0x15;
          uStack_234 = puVar5[4] << 0x15 | (uint)puVar5[7] >> 0xb;
          uStack_240 = 0;
          puStack_23c = (uint *)(puVar5[6] << 0x15);
          FUN_009fb5f0(&uStack_240);
          uVar3 = ~uStack_2f0;
          uStack_2f0 = uVar3 + 1;
          puStack_2ec = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < uVar3));
          uVar4 = ~(uint)puStack_2e8;
          uVar3 = (uint)(uStack_2f0 == 0 && puStack_2ec == (uint *)0x0);
          puStack_2e8 = (uint *)(uVar4 + uVar3);
          uStack_2e4 = ~uStack_2e4 + (uint)CARRY4(uVar4,uVar3);
          puVar12 = &uStack_2c0;
          puVar9 = auStack_1e0;
          for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar9 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar9 = puVar9 + 1;
          }
          iStack_1c8 = 0;
          iStack_1c4 = 0;
          FUN_009f3a70(auStack_1e0);
          puStack_2bc = puStack_2ec;
          uStack_2c0 = uStack_2f0;
          uStack_48 = uStack_48 | uStack_2f0;
          uStack_50 = uStack_50 | (uint)puStack_2e8 & 0x7ff;
          uStack_44 = uStack_44 | (uint)puStack_2ec;
          dStack_40 = -*(double *)(puVar5 + 8);
          dStack_38 = -*(double *)(puVar5 + 10);
          dStack_30 = -*(double *)(puVar5 + 0xc);
          dStack_28 = -*(double *)(puVar5 + 0xe);
        }
        iVar10 = *(int *)(local_2d0 + 0x14);
        if (*(uint *)(iVar10 + 0xc) == (*(uint *)(iVar10 + 0x10) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar10 + 8),0x20);
        }
        iVar6 = *(int *)(iVar10 + 0xc);
        *(int *)(iVar10 + 0xc) = iVar6 + 1;
        FUN_00a1e8a0(auStack_e0,iVar6 * 0x20 + *(int *)(iVar10 + 8));
        uStack_248 = *(int *)(*(int *)(local_2d0 + 0x14) + 0xc) - 1;
LAB_00a139be:
        iVar10 = iStack_274;
      }
      puStack_2d4 = (uint *)(*puStack_284 & 0x1fffffff);
      local_280 = local_280 + 1;
      puStack_284 = puStack_284 + 2;
      puVar12 = puStack_2d8;
    } while (local_280 < iVar10);
  }
  puStack_268 = (uint *)(*puStack_260 & 0x1fffffff);
  puStack_2d4 = (uint *)(local_258[iVar10 * 2 + 2] & 0x1fffffff);
  puStack_284 = (uint *)(local_258[iVar10 * 2] & 0x1fffffff);
  iStack_26c = *(int *)(iStack_278 + -8 + iVar10 * 4);
  puStack_260 = *(uint **)(iStack_278 + -4 + iVar10 * 4);
  local_280 = 0;
  if (0 < iVar10) {
    puStack_2d8 = local_258 + 4;
    puStack_270 = puStack_25c;
    puVar12 = puStack_25c;
    iVar10 = iStack_2c8;
    puVar9 = puStack_1f4;
    do {
      uVar3 = puStack_2d8[-1];
      puStack_2dc = (uint *)(uVar3 & 0x1fffffff);
      uStack_250 = *puStack_2d8 & 0x1fffffff;
      iVar6 = uVar3 * 0x40 + *(int *)(local_27c + 0x20);
      if ((uVar3 & 0x10000000) != 0) {
        uStack_238 = *(uint *)(iVar6 + 0x18) >> 0xb | *(uint *)(iVar6 + 0x1c) << 0x15;
        uStack_234 = *(int *)(iVar6 + 0x10) << 0x15 | *(uint *)(iVar6 + 0x1c) >> 0xb;
        uStack_240 = 0;
        puStack_23c = (uint *)(*(uint *)(iVar6 + 0x18) << 0x15);
        FUN_009fb5f0(&uStack_240);
        uVar3 = ~uStack_2f0;
        uStack_2f0 = uVar3 + 1;
        puStack_2ec = (uint *)(~(uint)puStack_2ec + (uint)(0xfffffffe < uVar3));
        uVar4 = ~(uint)puStack_2e8;
        uVar3 = (uint)(uStack_2f0 == 0 && puStack_2ec == (uint *)0x0);
        puStack_2e8 = (uint *)(uVar4 + uVar3);
        uStack_2e4 = ~uStack_2e4 + (uint)CARRY4(uVar4,uVar3);
        puVar12 = puStack_270;
        iVar10 = iStack_2c8;
      }
      iStack_1e4 = *(int *)(iStack_278 + local_280 * 4);
      if (puStack_260 == (uint *)0x2) {
        *(uint **)(iStack_2c4 + iVar10 * 4) = puStack_268;
        iVar10 = iVar10 + 1;
        puStack_270 = puVar12 + 1;
        *puVar12 = (uint)puStack_2d4;
        puVar12 = puStack_270;
        iStack_2c8 = iVar10;
        if (iStack_1e4 == 1) {
          *(uint *)(iStack_264 + iStack_2cc * 4) = uStack_254;
          *puVar9 = uStack_24c;
          *(uint **)(iStack_264 + 4 + iStack_2cc * 4) = puStack_268;
          iStack_2cc = iStack_2cc + 2;
          puVar11 = puVar9 + 1;
          puVar9 = puVar9 + 2;
          *puVar11 = uStack_248;
        }
      }
      else {
        puVar11 = puVar9;
        if (puStack_260 == (uint *)0x1) {
          if (iStack_1e4 == 2) {
            *(uint *)(iStack_2c4 + iVar10 * 4) = param_2;
            *puVar12 = uStack_248;
            *(uint **)(iStack_2c4 + 4 + iVar10 * 4) = puStack_268;
            puVar20 = puVar12 + 1;
            iVar10 = iVar10 + 2;
            puVar12 = puVar12 + 2;
            *puVar20 = uStack_24c;
            iStack_2c8 = iVar10;
            puStack_270 = puVar12;
          }
          *(uint **)(iStack_264 + iStack_2cc * 4) = puStack_268;
          *puVar9 = (uint)puStack_2d4;
LAB_00a13d21:
          iStack_2cc = iStack_2cc + 1;
          puVar9 = puVar11 + 1;
        }
        else if (iStack_1e4 == 2) {
          puVar11 = puVar12;
          if (iStack_26c != 2) {
            *(uint *)(iStack_2c4 + iVar10 * 4) = param_2;
            iVar10 = iVar10 + 1;
            puVar11 = puVar12 + 1;
            puVar20 = (uint *)uStack_248;
            if (iStack_26c != 1) {
              puVar20 = puStack_284;
            }
            *puVar12 = (uint)puVar20;
          }
          *(uint **)(iStack_2c4 + iVar10 * 4) = puStack_268;
          iVar10 = iVar10 + 1;
          puVar12 = puVar11 + 1;
          *puVar11 = 0x1fffffff;
          iStack_2c8 = iVar10;
          puStack_270 = puVar12;
        }
        else if (iStack_1e4 == 1) {
          if (iStack_26c != 1) {
            *(uint *)(iStack_264 + iStack_2cc * 4) = uStack_254;
            iStack_2cc = iStack_2cc + 1;
            puVar11 = puVar9 + 1;
            puVar20 = (uint *)uStack_24c;
            if (iStack_26c != 2) {
              puVar20 = puStack_284;
            }
            *puVar9 = (uint)puVar20;
          }
          *(uint **)(iStack_264 + iStack_2cc * 4) = puStack_268;
          *puVar11 = 0x1fffffff;
          goto LAB_00a13d21;
        }
      }
      puStack_2d8 = puStack_2d8 + 2;
      iStack_26c = (int)puStack_260;
      puStack_284 = puStack_2d4;
      puStack_2d4 = (uint *)uStack_250;
      local_280 = local_280 + 1;
      puStack_268 = puStack_2dc;
      puStack_260 = (uint *)iStack_1e4;
    } while (local_280 < iStack_274);
  }
  iVar10 = *(int *)(local_2d0 + 0x10);
  uVar3 = local_258[1];
  uVar4 = *local_258;
  puVar12 = (uint *)(iStack_2c8 * 2 + 3);
  puStack_2dc = (uint *)0x4;
  if ((uint *)0x3 < puVar12) {
    puStack_2dc = puVar12;
  }
  uStack_250 = FUN_009fa280(&puStack_2dc);
  iVar6 = *(int *)(iVar10 + 8);
  iVar10 = uStack_250 * 4;
  puVar12 = (uint *)(iVar6 + iVar10);
  *puVar12 = *(uint *)(iVar6 + iVar10) & 0xe0000000 | uVar4 & 0x1fffffff;
  puVar12[1] = puVar12[1] & 0xe0000000 | uVar3 & 0x1fffffff;
  uVar13 = local_244 & 0x1fffffff;
  puVar12[2] = puVar12[2] & 0xe0000000 | uVar13;
  puVar12[iStack_2c8 * 2 + 2] = puVar12[iStack_2c8 * 2 + 2] | 0x20000000;
  if (0 < iStack_2c8) {
    puVar12 = (uint *)(*(int *)(*(int *)(local_2d0 + 0x10) + 8) + 0x10 + iVar10);
    iVar10 = iStack_2c8;
    do {
      *puVar12 = *puVar12 | 0x1fffffff;
      puVar12 = puVar12 + 2;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  *param_3 = uStack_250;
  uStack_254 = *(int *)(local_2d0 + 0x10);
  puVar12 = (uint *)(iStack_2cc * 2 + 3);
  puStack_2dc = (uint *)0x4;
  if ((uint *)0x3 < puVar12) {
    puStack_2dc = puVar12;
  }
  uStack_250 = FUN_009fa280(&puStack_2dc);
  iVar10 = uStack_250 * 4;
  puVar12 = (uint *)(*(int *)(uStack_254 + 8) + iVar10);
  *puVar12 = *(uint *)(*(int *)(uStack_254 + 8) + iVar10) & 0xe0000000 | uVar4 & 0x1fffffff;
  puVar12[1] = puVar12[1] & 0xe0000000 | uVar3 & 0x1fffffff;
  puVar12[2] = puVar12[2] & 0xe0000000 | uVar13;
  puVar12[iStack_2cc * 2 + 2] = puVar12[iStack_2cc * 2 + 2] | 0x20000000;
  if (0 < iStack_2cc) {
    puVar12 = (uint *)(*(int *)(*(int *)(local_2d0 + 0x10) + 8) + iVar10 + 0x10);
    iVar6 = iStack_2cc;
    do {
      *puVar12 = *puVar12 | 0x1fffffff;
      puVar12 = puVar12 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *param_4 = uStack_250;
  iVar6 = *(int *)(*(int *)(local_2d0 + 0x10) + 8);
  iVar7 = iStack_2c8 + -1;
  if (-1 < iVar7) {
    puVar12 = puStack_25c + iVar7;
    puVar9 = (uint *)(iVar6 + *param_3 * 4 + 0x10 + iVar7 * 8);
    do {
      puVar9[-1] = puVar9[-1] ^
                   (*(uint *)((iStack_2c4 - (int)puStack_25c) + (int)puVar12) ^ puVar9[-1]) &
                   0x1fffffff;
      uVar3 = *puVar12;
      puVar12 = puVar12 + -1;
      *puVar9 = *puVar9 ^ (uVar3 ^ *puVar9) & 0x1fffffff;
      iVar7 = iVar7 + -1;
      puVar9 = puVar9 + -2;
    } while (-1 < iVar7);
  }
  iVar7 = iStack_2cc + -1;
  if (-1 < iVar7) {
    puVar12 = puStack_1f4 + iVar7;
    puVar9 = (uint *)(iVar6 + iVar10 + 0x10 + iVar7 * 8);
    do {
      puVar9[-1] = puVar9[-1] ^
                   (*(uint *)((iStack_264 - (int)puStack_1f4) + (int)puVar12) ^ puVar9[-1]) &
                   0x1fffffff;
      uVar3 = *puVar12;
      puVar12 = puVar12 + -1;
      *puVar9 = *puVar9 ^ (*puVar9 ^ uVar3) & 0x1fffffff;
      iVar7 = iVar7 + -1;
      puVar9 = puVar9 + -2;
    } while (-1 < iVar7);
  }
  FUN_00a0de90(param_3);
  FUN_00a0de90(param_4);
  pvVar1 = TlsGetValue(DAT_022a13a8);
  uVar3 = uStack_1ec + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar1 + 8) < (int)uStack_1ec) ||
      (uVar3 + iStack_278 != *(int *)((int)pvVar1 + 0xc))) ||
     (*(int *)((int)pvVar1 + 0x14) == iStack_278)) {
    FUN_009bc380(iStack_278,uVar3);
  }
  else {
    *(int *)((int)pvVar1 + 0xc) = iStack_278;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  uVar3 = uStack_1e8 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar1 + 8) < (int)uStack_1e8) ||
      (uVar3 + (int)puStack_25c != *(int *)((int)pvVar1 + 0xc))) ||
     (*(uint **)((int)pvVar1 + 0x14) == puStack_25c)) {
    FUN_009bc380(puStack_25c,uVar3);
  }
  else {
    *(uint **)((int)pvVar1 + 0xc) = puStack_25c;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  uVar3 = uStack_1f0 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar1 + 8) < (int)uStack_1f0) ||
      (uVar3 + iStack_2c4 != *(int *)((int)pvVar1 + 0xc))) ||
     (*(int *)((int)pvVar1 + 0x14) == iStack_2c4)) {
    FUN_009bc380(iStack_2c4,uVar3);
    return;
  }
  *(int *)((int)pvVar1 + 0xc) = iStack_2c4;
  return;
}

