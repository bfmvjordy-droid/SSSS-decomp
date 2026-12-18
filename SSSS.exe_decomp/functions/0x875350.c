// rea decompile_all
// name: FUN_00875350
// address: 0x875350
// body: available
// range: 0x875350-0x875f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00875523) */

undefined4
FUN_00875350(int param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,int *param_9,int *param_10,float *param_11,
            float param_12,float *param_13)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int *piVar10;
  int in_ECX;
  undefined4 *puVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  undefined4 local_11c [16];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c [18];
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  uint local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  (**(code **)(**(int **)(param_1 + 0x84) + 0x40))(1);
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(1);
  (**(code **)(**(int **)(param_2 + 0x84) + 0x40))(1);
  (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(1);
  (**(code **)(**(int **)((int)param_4 + 0x84) + 0x40))(1);
  local_18 = FUN_0080c120();
  piVar2 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar2);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_24 = *(float *)(in_ECX + 0x1a4) * 0.5;
  local_20 = *(float *)(in_ECX + 0x114);
  if ((*(char *)(in_ECX + 0x124) == '\0') && (*(float *)(in_ECX + 0x118) != 1.0)) {
    local_20 = (float)*(int *)(in_ECX + 0xa8);
    if (*(int *)(in_ECX + 0xa8) < 0) {
      local_20 = local_20 + 4.2949673e+09;
    }
    fVar1 = (float)*(int *)(in_ECX + 0xac);
    if (*(int *)(in_ECX + 0xac) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_20 = local_20 / fVar1;
  }
  local_8 = (float)param_9[0x1f];
  local_10 = (float)*(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa8) < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  local_28 = (float)*(int *)(in_ECX + 0xac);
  if (*(int *)(in_ECX + 0xac) < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  if (local_10 < local_28) {
    local_8 = (local_10 / local_28) * local_8;
  }
  local_c = local_8 * 0.5;
  local_8 = (float)param_9[0x1e];
  if (local_10 < local_28) {
    local_10 = local_10 / local_28;
    local_8 = local_10 * local_8;
  }
  local_34 = local_8 * 0.5;
  local_1c = CONCAT31(local_1c._1_3_,*(undefined1 *)(in_ECX + 0x205));
  if (*(char *)(in_ECX + 0x310) == '\0') {
    local_8 = (float)((uint)local_8._1_3_ << 8);
  }
  else {
    local_10 = *(float *)(in_ECX + 0x314) + *(float *)(in_ECX + 0x314);
    local_8 = (float)CONCAT31(local_8._1_3_,local_10 != 0.0);
  }
  local_30 = local_30 & 0xffffff00;
  if ((*(char *)(in_ECX + 0x2d4) != '\0') && (cVar5 = FUN_008709b0(), cVar5 != '\0')) {
    local_30 = CONCAT31(local_30._1_3_,1);
  }
  uVar7 = local_1c;
  FUN_0086af00(&local_4c,local_1c);
  fVar1 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  if (local_8._0_1_ != '\0') {
    if (*(char *)(in_ECX + 0x310) != '\0') {
      fVar1 = *(float *)(in_ECX + 0x314) + *(float *)(in_ECX + 0x314);
    }
    local_54 = fVar1 * 0.001;
    local_50 = fVar1 * -0.001;
    local_14 = fVar1;
  }
  fVar12 = (float10)FUN_00870a40(uVar7,0xffffffff);
  fVar13 = (float10)1;
  local_28 = (float)(fVar13 / fVar12);
  if ((char)local_1c == '\0') {
    fVar1 = *(float *)(in_ECX + 0x224);
  }
  else {
    FUN_0086a2c0();
    iVar6 = FUN_00e6bbf0();
    fVar1 = *(float *)(*(int *)(in_ECX + 0x2ac + *(int *)(in_ECX + 0x248) * 4) + iVar6 * 4) *
            0.87890625;
    fVar13 = extraout_ST0;
  }
  local_14 = (float)(fVar13 / (float10)fVar1);
  local_a4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d4 = 0;
  local_d8 = 0;
  local_a0 = 0x3f800000;
  local_b4 = 0x3f800000;
  local_c8 = 0x3f800000;
  local_dc = 0x3f800000;
  local_9c[0xf] = 0x3f800000;
  local_9c[10] = 0x3f800000;
  local_9c[5] = 0x3f800000;
  local_9c[0] = 0x3f800000;
  local_9c[0xe] = 0;
  local_9c[0xd] = 0;
  local_9c[0xc] = 0;
  local_9c[0xb] = 0;
  local_9c[9] = 0;
  local_9c[8] = 0;
  local_9c[7] = 0;
  local_9c[6] = 0;
  local_9c[4] = 0;
  local_9c[3] = 0;
  local_9c[2] = 0;
  local_9c[1] = 0;
  local_10 = *(float *)(in_ECX + 0x17c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  FUN_0080d200(local_11c,&local_40,&local_10);
  FUN_0080a360(&local_dc,&local_dc,local_11c);
  FUN_0080bb50(local_11c,&local_dc);
  puVar8 = local_11c;
  puVar11 = local_9c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
  }
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 0;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xe0))(1,&local_44,0x3f800000,0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(2);
  piVar2 = *(int **)(local_18 + 0x20);
  iVar6 = *piVar2;
  local_2c = local_18 + 0x20;
  uVar7 = FUN_00867bc0(local_1c,local_30,local_8,param_12,DAT_01ff3bf6);
  (**(code **)(iVar6 + 100))(uVar7);
  puVar8 = (undefined4 *)FUN_0082b350();
  local_8 = (float)FUN_0082b360();
  (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(local_2c + 0xac),in_ECX + 0x1a8);
  puVar8[0x14] = local_24;
  puVar8[0x15] = 0;
  puVar8[0x16] = local_4c;
  puVar8[0x17] = local_48;
  puVar8[0x18] = local_24;
  puVar8[0x19] = local_24;
  puVar8[0x1a] = local_54;
  puVar8[0x1b] = local_50;
  puVar8[0x1c] = local_28;
  puVar8[0x1d] = local_14;
  puVar8[0x1e] = 0;
  puVar8[0x1f] = 0;
  puVar8[0x20] = local_20;
  puVar8[0x21] = 0x3f800000;
  puVar8[0x22] = 1.0 / local_20;
  puVar8[0x23] = 0x3f800000;
  if ((char)local_30 != '\0') {
    FUN_0086f410(&local_28,&param_12);
    fVar13 = (float10)FUN_0082b370(local_30,*(undefined4 *)(in_ECX + 0x114),
                                   *(undefined4 *)(in_ECX + 0x118));
    local_10 = (float)fVar13;
    if (*(char *)(in_ECX + 0x124) == '\0') {
      local_14 = 1.0;
    }
    else {
      local_14 = *(float *)(in_ECX + 0x118);
      if (*(float *)(in_ECX + 0x114) != local_10) {
        param_12 = param_12 / local_14;
      }
    }
    local_20 = param_12;
    if (param_12 <= 0.0) {
      local_20 = -param_12;
    }
    FUN_00830390(0,local_28,local_20,*(undefined4 *)(in_ECX + 0x15c));
    if ((char)param_11 == '\0') {
      puVar8[0x2c] = 0;
      puVar8[0x2d] = 0;
    }
    else {
      fVar1 = -1.0 / (local_c - local_34);
      if ((float *)(puVar8 + 0x2c) != (float *)0x0) {
        puVar8[0x2c] = fVar1;
      }
      if ((float *)(puVar8 + 0x2d) != (float *)0x0) {
        puVar8[0x2d] = 0.0 - fVar1 * local_34;
      }
    }
    if ((char)local_1c == '\0') {
      local_20 = 1.15;
    }
    else {
      local_20 = 1.05;
    }
    puVar8[0x24] = local_28 * local_14;
    puVar8[0x25] = local_28;
    if (param_12 <= 0.0) {
      param_11 = (float *)-param_12;
    }
    else {
      param_11 = (float *)param_12;
    }
    puVar8[0x26] = (float)param_11 * local_20;
    if (0.0 <= param_12) {
      param_11 = (float *)0x3f800000;
    }
    else {
      param_11 = (float *)0xbf800000;
    }
    puVar8[0x27] = param_11;
    puVar8[0x28] = 0x3f800000;
    puVar8[0x29] = 0x3f800000;
    puVar8[0x2a] = local_10;
    puVar8[0x2b] = 0x3f800000;
  }
  iVar6 = *(int *)((int)param_4 + 100);
  fVar1 = (float)*(int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 8) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  puVar8[0x30] = 0.5 / fVar1;
  fVar1 = (float)*(int *)(iVar6 + 0xc);
  if (*(int *)(iVar6 + 0xc) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_12 = 0.0;
  puVar8[0x31] = 0.5 / fVar1;
  puVar8[0x34] = local_c;
  puVar8[0x35] = local_c * 0.5;
  puVar8[0x36] = local_34 * (float)param_13;
  puVar8[0x37] = local_34 * 0.5;
  do {
    local_c = (float)((int)param_12 * 2 + 1);
    piVar10 = param_9;
    if (param_12 != 0.0) {
      piVar10 = param_10;
    }
    fVar1 = (float)*piVar10;
    if (*piVar10 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)local_8 + (int)param_12 * 0x20) = fVar1 * 2.0;
    fVar1 = (float)piVar10[1];
    if (piVar10[1] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)local_8 + 4 + (int)param_12 * 0x20) = fVar1 * 2.0;
    param_11 = (float *)((float)piVar10[0x1e] * 0.5);
    fVar1 = (float)*(int *)(in_ECX + 0xa8);
    if (*(int *)(in_ECX + 0xa8) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(in_ECX + 0xac);
    if (*(int *)(in_ECX + 0xac) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (fVar1 < fVar4) {
      param_11 = (float *)((fVar1 / fVar4) * (float)param_11);
    }
    *(float **)((int)local_8 + 8 + (int)param_12 * 0x20) = param_11;
    *(undefined4 *)((int)local_8 + 0xc + (int)param_12 * 0x20) = 0;
    param_13 = (float *)(puVar8 + (int)param_12 * 8 + 1);
    puVar8[(int)param_12 * 8] = piVar10[0x16];
    *param_13 = (float)piVar10[0x17];
    param_11 = (float *)(puVar8 + (int)param_12 * 8 + 3);
    puVar8[(int)param_12 * 8 + 2] = piVar10[0x18];
    *param_11 = (float)piVar10[0x19];
    puVar8[(int)local_c * 4] = piVar10[0x1a];
    pfVar9 = (float *)(puVar8 + (int)local_c * 4);
    pfVar9[1] = (float)piVar10[0x1b];
    pfVar9[2] = (float)piVar10[0x1c];
    pfVar9[3] = (float)piVar10[0x1d];
    iVar6 = *(int *)(*(int *)((int)param_4 + 100) + 8);
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar8[(int)param_12 * 8 + 2] = (float)puVar8[(int)param_12 * 8 + 2] - 0.5 / fVar1;
    iVar6 = *(int *)(*(int *)((int)param_4 + 100) + 0xc);
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *param_11 = *param_11 - 0.5 / fVar1;
    iVar6 = *(int *)(*(int *)((int)param_4 + 100) + 8);
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    pfVar9[2] = pfVar9[2] - 0.5 / fVar1;
    local_24 = *(float *)(*(int *)((int)param_4 + 100) + 0xc);
    fVar1 = (float)(int)local_24;
    if ((int)local_24 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    pfVar9[3] = pfVar9[3] - 0.5 / fVar1;
    puVar8[(int)param_12 * 8 + 2] = (float)puVar8[(int)param_12 * 8 + 2] * 2.0 - 1.0;
    puVar8[(int)param_12 * 8] = (float)puVar8[(int)param_12 * 8] * 2.0;
    *param_11 = 1.0 - *param_11 * 2.0;
    *param_13 = *param_13 * -2.0;
    pfVar9[2] = pfVar9[2] * 2.0 - 1.0;
    *pfVar9 = *pfVar9 * 2.0;
    pfVar9[3] = 1.0 - pfVar9[3] * 2.0;
    pfVar9[1] = pfVar9[1] * -2.0;
    param_12 = (float)((int)param_12 + 1);
  } while ((int)param_12 < 2);
  (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(local_2c + 0xc0),puVar8,0xe);
  (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(local_2c + 200),local_8,5);
  (**(code **)(*piVar2 + 0x54))(*(undefined4 *)(local_2c + 0x114),&local_dc,2);
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0xac),*(undefined4 *)(param_1 + 0x84));
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0xb0),*(undefined4 *)(param_2 + 0x84));
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0xb4),*(undefined4 *)(param_3 + 0x84));
  param_11 = *(float **)(in_ECX + 0x208);
  param_4 = (int *)0x0;
  param_9 = (int *)0x0;
  if ((char)local_1c != '\0') {
    param_11 = *(float **)(in_ECX + 0x278);
    FUN_0086a2c0();
    iVar6 = FUN_00e6bbf0();
    param_4 = *(int **)(*(int *)(in_ECX + 0x27c + *(int *)(in_ECX + 0x248) * 4) + iVar6 * 4);
    if (DAT_01ff3bf6 != '\0') {
      param_9 = (int *)((int)param_11 + -1);
      param_11 = (float *)(iVar6 + 1);
      piVar10 = (int *)&param_11;
      if ((int)param_9 <= iVar6 + 1) {
        piVar10 = (int *)&param_9;
      }
      param_9 = *(int **)(*(int *)(in_ECX + 0x27c + *(int *)(in_ECX + 0x248) * 4) + *piVar10 * 4);
    }
    param_11 = *(float **)(*(int *)(in_ECX + 0x264) + *(int *)(in_ECX + 0x24c) * 4);
  }
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0x2c),param_11);
  if (param_11 != (float *)0x0) {
    if ((char)local_1c == '\0') {
      uVar7 = 3;
    }
    else {
      uVar7 = 7;
    }
    (**(code **)((int)*param_11 + 0x34))(uVar7);
  }
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0x30),param_4);
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 0x34))(7);
  }
  if ((char)local_30 != '\0') {
    param_11 = *(float **)(in_ECX + 0x2d0);
    if ((char)local_1c == '\0') {
      (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0x30),param_11);
    }
    (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0x34),param_11);
    (**(code **)((int)*param_11 + 0x34))(3);
  }
  if ((DAT_01ff3bf6 == '\0') || ((char)local_1c == '\0')) {
    iVar6 = local_2c;
  }
  else {
    (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(local_18 + 0x34),param_9);
    if (param_9 != (int *)0x0) {
      (**(code **)(*param_9 + 0x34))(7);
    }
    iVar6 = local_2c;
    pcVar3 = *(code **)(*piVar2 + 0x48);
    *puVar8 = 0x3f666666;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    (*pcVar3)(*(undefined4 *)(local_2c + 0xcc),puVar8,1);
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xb0))(0xffffffff,1);
  (**(code **)(*piVar2 + 0x74))(&param_11,0);
  (**(code **)(*piVar2 + 0x7c))(0);
  FUN_0082a7a0();
  (**(code **)(*piVar2 + 0x98))(*(undefined4 *)(iVar6 + 0x2161c),param_7,0,0,0,1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(param_8,0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))(4,param_6,0,0,param_5 + -1);
  (**(code **)(*piVar2 + 0x80))();
  uVar7 = (**(code **)(*piVar2 + 0x78))();
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
  return uVar7;
}

