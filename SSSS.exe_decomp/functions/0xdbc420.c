// rea decompile_all
// name: FUN_00dbc420
// address: 0xdbc420
// body: available
// range: 0xdbc420-0xdbc456 inclusive
// range: 0xdbc460-0xdbce60 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbc69b with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbc420(int *param_1,byte *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int in_ECX;
  byte bVar11;
  byte *pbVar12;
  int *piVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  undefined4 auStack_1a4 [4];
  uint auStack_194 [4];
  uint auStack_184 [81];
  undefined4 uStack_40;
  int *local_3c;
  byte *pbStack_38;
  float local_24;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  bVar10 = *param_2;
  bVar11 = param_2[2];
  bVar9 = param_2[3];
  bVar7 = param_2[1];
  if (*(char *)(in_ECX + 0xc0) != '\0') {
    return;
  }
  pbVar12 = param_2;
  piVar13 = param_1;
LAB_00dbc464:
  local_24 = (float)(uint)bVar10;
  switch(local_24) {
  case 0.0:
  case 1.4013e-45:
  case 2.8026e-45:
  case 4.2039e-45:
  case 5.60519e-45:
    local_18 = ((uint)bVar7 << (0x10U - (char)piVar13[3] & 0x1f)) + *piVar13;
    local_14 = ((uint)bVar11 << (0x10U - (char)piVar13[3] & 0x1f)) + piVar13[1];
    local_10 = ((uint)bVar9 << (0x10U - (char)piVar13[3] & 0x1f)) + piVar13[2];
    pbVar12 = pbVar12 + 4;
    local_c = piVar13[3] + (int)local_24;
    local_4 = piVar13[5];
    local_8 = piVar13[4];
    piVar13 = &local_18;
    goto LAB_00dbc69c;
  case 7.00649e-45:
    pbVar12 = pbVar12 + bVar7 + 2;
    goto LAB_00dbc69c;
  case 8.40779e-45:
    pbVar12 = pbVar12 + (uint)bVar7 * 0x100 + bVar11 + 3;
    goto LAB_00dbc69c;
  case 9.80909e-45:
    pbVar12 = pbVar12 + (uint)CONCAT11(bVar7,bVar11) * 0x100 + bVar9 + 4;
    goto LAB_00dbc69c;
  default:
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  case 1.26117e-44:
    if (piVar13 != &local_18) {
      local_18 = *piVar13;
      local_14 = piVar13[1];
      local_10 = piVar13[2];
      local_c = piVar13[3];
      local_8 = piVar13[4];
      local_4 = piVar13[5];
      piVar13 = &local_18;
    }
    local_8 = local_8 + (uint)bVar7;
    pbVar12 = pbVar12 + 2;
    goto LAB_00dbc69c;
  case 1.4013e-44:
    if (piVar13 != &local_18) {
      local_18 = *piVar13;
      local_14 = piVar13[1];
      local_10 = piVar13[2];
      local_c = piVar13[3];
      local_8 = piVar13[4];
      local_4 = piVar13[5];
      piVar13 = &local_18;
    }
    local_8 = local_8 + (uint)CONCAT11(bVar7,bVar11);
    pbVar12 = pbVar12 + 3;
    goto LAB_00dbc69c;
  case 1.54143e-44:
    if (piVar13 != &local_18) {
      local_18 = *piVar13;
      local_14 = piVar13[1];
      local_10 = piVar13[2];
      local_c = piVar13[3];
      local_8 = piVar13[4];
      local_4 = piVar13[5];
      piVar13 = &local_18;
    }
    local_8 = CONCAT31(CONCAT21(CONCAT11(bVar7,bVar11),bVar9),pbVar12[4]);
    pbVar12 = pbVar12 + 5;
    goto LAB_00dbc69c;
  case 2.24208e-44:
  case 2.38221e-44:
  case 2.52234e-44:
    param_2 = (byte *)((int)local_24 - 0x10);
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((uint)bVar7 << (bVar10 & 0x1f)) + piVar13[(int)param_2]) *
            *(float *)(in_ECX + 0x10);
    local_24 = (float)(int)(((uint)bVar11 << (bVar10 & 0x1f)) + piVar13[(int)param_2]);
    param_1 = (int *)0x0;
    pbVar12 = pbVar12 + 4;
    break;
  case 2.66247e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    param_1 = (int *)0x0;
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((uint)bVar7 * 2 << (bVar10 & 0x1f)) + piVar13[1] + piVar13[2]) *
            *(float *)(in_ECX + 0x10);
    local_24 = (float)(int)(((uint)bVar11 * 2 << (bVar10 & 0x1f)) + piVar13[1] + piVar13[2]);
    param_2 = (byte *)0x3;
    pbVar12 = pbVar12 + 4;
    break;
  case 2.8026e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)((((uint)bVar7 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) + piVar13[1]) *
            *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)((((uint)bVar11 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) +
                           piVar13[1]);
    param_2 = (byte *)0x4;
    pbVar12 = pbVar12 + 4;
    break;
  case 2.94273e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    param_1 = (int *)0x0;
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((uint)bVar7 * 2 << (bVar10 & 0x1f)) + piVar13[2] + *piVar13) *
            *(float *)(in_ECX + 0x10);
    local_24 = (float)(int)(((uint)bVar11 * 2 << (bVar10 & 0x1f)) + piVar13[2] + *piVar13);
    param_2 = (byte *)0x5;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.08286e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)((((uint)bVar7 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) + *piVar13) *
            *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)((((uint)bVar11 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) + *piVar13)
    ;
    param_2 = (byte *)0x6;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.22299e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    param_1 = (int *)0x0;
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((uint)bVar7 * 2 << (bVar10 & 0x1f)) + piVar13[1] + *piVar13) *
            *(float *)(in_ECX + 0x10);
    local_24 = (float)(int)(((uint)bVar11 * 2 << (bVar10 & 0x1f)) + piVar13[1] + *piVar13);
    param_2 = (byte *)0x7;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.36312e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)((((uint)bVar7 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[1]) + *piVar13) *
            *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)((((uint)bVar11 * 2 + -0xff << (bVar10 & 0x1f)) - piVar13[1]) + *piVar13)
    ;
    param_2 = (byte *)0x8;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.50325e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((uint)bVar7 * 3 << (bVar10 & 0x1f)) + piVar13[1] + piVar13[2] + *piVar13)
            * *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)(((uint)bVar11 * 3 << (bVar10 & 0x1f)) + piVar13[1] + piVar13[2] +
                           *piVar13);
    param_2 = (byte *)0x9;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.64338e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)((((uint)bVar7 * 3 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) + piVar13[1] +
                        *piVar13) * *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)((((uint)bVar11 * 3 + -0xff << (bVar10 & 0x1f)) - piVar13[2]) +
                            piVar13[1] + *piVar13);
    param_2 = (byte *)0xa;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.78351e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)((((uint)bVar7 * 3 + -0xff << (bVar10 & 0x1f)) - piVar13[1]) + piVar13[2] +
                        *piVar13) * *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)((((uint)bVar11 * 3 + -0xff << (bVar10 & 0x1f)) - piVar13[1]) +
                            piVar13[2] + *piVar13);
    param_2 = (byte *)0xb;
    pbVar12 = pbVar12 + 4;
    break;
  case 3.92364e-44:
    bVar10 = 0x10 - (char)piVar13[3];
    uVar8 = (uint)bVar9;
    fVar3 = (float)(int)(((((uint)bVar7 * 3 + -0x1fe << (bVar10 & 0x1f)) - piVar13[1]) - piVar13[2])
                        + *piVar13) * *(float *)(in_ECX + 0x10);
    param_1 = (int *)0x0;
    local_24 = (float)(int)(((((uint)bVar11 * 3 + -0x1fe << (bVar10 & 0x1f)) - piVar13[1]) -
                            piVar13[2]) + *piVar13);
    param_2 = (byte *)0xc;
    pbVar12 = pbVar12 + 4;
    break;
  case 4.48416e-44:
  case 4.62428e-44:
  case 4.76441e-44:
    param_2 = (byte *)((int)local_24 - 0x20);
    bVar9 = 0x10 - (char)piVar13[3];
    param_1 = (int *)0x0;
    fVar3 = (float)(int)(((uint)bVar7 << (bVar9 & 0x1f)) + piVar13[(int)param_2]);
    pbVar12 = pbVar12 + 3;
    uVar8 = (uint)bVar11;
    local_24 = fVar3 * *(float *)(in_ECX + 0x10);
    fVar3 = ((float)(1 << (bVar9 & 0x1f)) + fVar3) * *(float *)(in_ECX + 0x10);
    goto LAB_00dbcbdc;
  case 4.90454e-44:
  case 5.04467e-44:
  case 5.1848e-44:
    param_2 = (byte *)((int)local_24 - 0x23);
    bVar10 = 0x10 - (char)piVar13[3];
    fVar3 = (float)(int)(((uint)bVar7 << (bVar10 & 0x1f)) + piVar13[(int)param_2]) *
            *(float *)(in_ECX + 0x10);
    local_24 = (float)(int)(((uint)bVar11 << (bVar10 & 0x1f)) + piVar13[(int)param_2]);
    param_1 = (int *)(uint)CONCAT11(bVar9,pbVar12[4]);
    uVar8 = (uint)CONCAT11(pbVar12[5],pbVar12[6]);
    pbVar12 = pbVar12 + 7;
    break;
  case 5.32493e-44:
  case 5.46506e-44:
  case 5.60519e-44:
    bVar9 = (byte)(0x10U - piVar13[3]);
    fVar14 = (float10)(int)(((uint)bVar7 << (bVar9 & 0x1f)) + piVar13[(int)local_24 - 0x26]) *
             (float10)*(float *)(in_ECX + 0x10);
    fVar15 = (float10)(int)(((uint)bVar11 << (bVar9 & 0x1f)) + piVar13[(int)local_24 - 0x26]) *
             (float10)*(float *)(in_ECX + 0x10);
    if ((*(int *)(in_ECX + 0xb4) == 0) || (*(int *)(in_ECX + 0xac) < *(int *)(in_ECX + 0xb4))) {
      pbStack_38 = (byte *)0xffffffff;
      bVar6 = true;
      local_3c = (int *)(0x10U - piVar13[3] & 0xffffff00);
      uStack_40 = 0xdbccae;
      fVar15 = (float10)FUN_00dbc320();
      fVar14 = extraout_ST1;
    }
    else {
      bVar6 = false;
    }
    uVar2 = *(undefined4 *)(in_ECX + -0xec + (int)local_24 * 8);
    pfVar1 = (float *)(in_ECX + -0xe8 + (int)local_24 * 8);
    pbStack_38 = pbVar12 + 3;
    fVar3 = *pfVar1;
    *(float *)(in_ECX + -0xec + (int)local_24 * 8) = (float)fVar14;
    *pfVar1 = (float)fVar15;
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xac) + 1;
    uStack_40 = 0xdbcce7;
    local_3c = piVar13;
    FUN_00dbc420();
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xac) + -1;
    if (((bVar6) && (*(char *)(in_ECX + 0xb8) != '\0')) && (*(char *)(in_ECX + 0xc0) == '\0')) {
      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -0x70;
    }
    *(undefined4 *)(in_ECX + -0xec + (int)local_24 * 8) = uVar2;
    *pfVar1 = fVar3;
    return;
  case 5.74532e-44:
  case 5.88545e-44:
  case 6.02558e-44:
    fVar14 = (float10)CONCAT21(CONCAT11(bVar7,bVar11),bVar9) * (float10)*(float *)(in_ECX + 0x10);
    fVar15 = (float10)CONCAT21(CONCAT11(pbVar12[4],pbVar12[5]),pbVar12[6]) *
             (float10)*(float *)(in_ECX + 0x10);
    if ((*(int *)(in_ECX + 0xb4) == 0) || (*(int *)(in_ECX + 0xac) < *(int *)(in_ECX + 0xb4))) {
      pbStack_38 = (byte *)0xffffffff;
      bVar6 = true;
      local_3c = (int *)((uint)CONCAT11(pbVar12[4],pbVar12[5]) << 8);
      uStack_40 = 0xdbcd95;
      fVar15 = (float10)FUN_00dbc320();
      fVar14 = extraout_ST1_00;
    }
    else {
      bVar6 = false;
    }
    uVar2 = *(undefined4 *)(in_ECX + -0x104 + (int)local_24 * 8);
    pfVar1 = (float *)(in_ECX + -0x100 + (int)local_24 * 8);
    pbStack_38 = pbVar12 + 7;
    fVar3 = *pfVar1;
    *(float *)(in_ECX + -0x104 + (int)local_24 * 8) = (float)fVar14;
    *pfVar1 = (float)fVar15;
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xac) + 1;
    uStack_40 = 0xdbcdce;
    local_3c = piVar13;
    FUN_00dbc420();
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xac) + -1;
    if ((bVar6) && (*(char *)(in_ECX + 0xb8) != '\0')) {
      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -0x70;
    }
    *(undefined4 *)(in_ECX + -0x104 + (int)local_24 * 8) = uVar2;
    *pfVar1 = fVar3;
    return;
  case 6.72623e-44:
  case 6.86636e-44:
  case 7.00649e-44:
  case 7.14662e-44:
  case 7.28675e-44:
  case 7.42688e-44:
  case 7.56701e-44:
  case 7.70714e-44:
  case 7.84727e-44:
  case 7.9874e-44:
  case 8.12753e-44:
  case 8.26766e-44:
  case 8.40779e-44:
  case 8.54792e-44:
  case 8.68805e-44:
  case 8.82818e-44:
  case 8.96831e-44:
  case 9.10844e-44:
  case 9.24857e-44:
  case 9.3887e-44:
  case 9.52883e-44:
  case 9.66896e-44:
  case 9.80909e-44:
  case 9.94922e-44:
  case 1.00893e-43:
  case 1.02295e-43:
  case 1.03696e-43:
  case 1.05097e-43:
  case 1.06499e-43:
  case 1.079e-43:
  case 1.09301e-43:
  case 1.10703e-43:
    uVar8 = (int)local_24 - 0x30;
    goto LAB_00dbce38;
  case 1.12104e-43:
    *(uint *)(in_ECX + 0x30) = (uint)bVar7;
    goto LAB_00dbce3b;
  case 1.13505e-43:
    uVar8 = (uint)CONCAT11(bVar7,bVar11);
    goto LAB_00dbce38;
  case 1.14906e-43:
    uVar8 = (uint)CONCAT21(CONCAT11(bVar7,bVar11),bVar9);
LAB_00dbce38:
    *(uint *)(in_ECX + 0x30) = uVar8;
LAB_00dbce3b:
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + piVar13[4];
    local_3c = *(int **)(in_ECX + 0x30);
    pbStack_38 = (byte *)(piVar13 + 5);
    uStack_40 = 0xdbce50;
    FUN_00dbc360();
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
    return;
  case 1.34525e-43:
  case 1.35926e-43:
  case 1.37327e-43:
  case 1.38729e-43:
    pbVar12 = pbVar12 + 2;
    auStack_184[(int)local_24] = (uint)bVar7;
    goto LAB_00dbc65c;
  case 1.4013e-43:
  case 1.41531e-43:
  case 1.42932e-43:
  case 1.44334e-43:
    auStack_194[(int)local_24] = (uint)CONCAT11(bVar7,bVar11);
    pbVar12 = pbVar12 + 3;
    goto LAB_00dbc65c;
  case 1.45735e-43:
  case 1.47136e-43:
  case 1.48538e-43:
  case 1.49939e-43:
    auStack_1a4[(int)local_24] = CONCAT31(CONCAT21(CONCAT11(bVar7,bVar11),bVar9),pbVar12[4]);
    pbVar12 = pbVar12 + 5;
LAB_00dbc65c:
    if (piVar13 != &local_18) {
      local_18 = *piVar13;
      local_14 = piVar13[1];
      local_10 = piVar13[2];
      local_c = piVar13[3];
      local_8 = piVar13[4];
      piVar13 = &local_18;
    }
LAB_00dbc69c:
    bVar10 = *pbVar12;
    bVar11 = pbVar12[2];
    bVar9 = pbVar12[3];
    bVar7 = pbVar12[1];
    if (*(char *)(in_ECX + 0xc0) != '\0') {
      return;
    }
    goto LAB_00dbc464;
  }
  local_24 = local_24 * *(float *)(in_ECX + 0x10);
LAB_00dbcbdc:
  iVar5 = (int)param_2 * 8;
  uVar2 = *(undefined4 *)(iVar5 + 0x48 + in_ECX);
  *(float *)(iVar5 + 0x48 + in_ECX) = fVar3;
  uStack_40 = 0xdbcc05;
  local_3c = piVar13;
  pbStack_38 = pbVar12 + (int)param_1;
  FUN_00dbc420();
  *(undefined4 *)(in_ECX + 0x48 + (int)param_2 * 8) = uVar2;
  uVar2 = *(undefined4 *)(iVar5 + 0x44 + in_ECX);
  pbStack_38 = pbVar12 + (int)param_1 + (uVar8 - (int)param_1);
  *(float *)(iVar5 + 0x44 + in_ECX) = local_24;
  uStack_40 = 0xdbcc34;
  local_3c = piVar13;
  FUN_00dbc420();
  *(undefined4 *)(iVar5 + 0x44 + in_ECX) = uVar2;
  return;
}

