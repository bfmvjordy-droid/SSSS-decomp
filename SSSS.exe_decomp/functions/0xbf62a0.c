// rea decompile_all
// name: FUN_00bf62a0
// address: 0xbf62a0
// body: available
// range: 0xbf62a0-0xbf7931 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf62a0(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  LPVOID pvVar15;
  float fVar16;
  byte bVar17;
  byte bVar18;
  int in_ECX;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  float unaff_EBX;
  int *piVar23;
  int *piVar24;
  float fVar25;
  byte bVar26;
  byte bVar27;
  undefined4 unaff_EDI;
  int iVar28;
  float fStack_57c;
  int *piStack_578;
  float *pfStack_574;
  int *piStack_550;
  int *piStack_548;
  float local_53c;
  float fStack_538;
  float fStack_534;
  int *local_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  int *piStack_520;
  int *piStack_518;
  int *piStack_514;
  int *piStack_510;
  float fStack_50c;
  undefined4 uStack_508;
  int *piStack_504;
  float local_500;
  int *piStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  int *local_4f0;
  int *local_4ec;
  float local_4e8;
  float local_4e4;
  int *piStack_4e0;
  int *piStack_4d0;
  int *piStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  int *piStack_4c0;
  int *piStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  int *piStack_4b0;
  uint uStack_4ac;
  float local_4a8;
  int *piStack_49c;
  float fStack_498;
  float fStack_494;
  int *piStack_490;
  undefined1 local_480 [52];
  int *piStack_44c;
  uint uStack_448;
  int iStack_444;
  undefined1 *local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined1 local_434 [500];
  undefined4 uStack_240;
  int *piStack_23c;
  int aiStack_238 [2];
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined1 auStack_21c [536];
  
  local_440 = local_434;
  local_43c = 0;
  local_438 = 0x80000080;
  FUN_009adf80(param_2[2],param_1[2]);
  iVar14 = param_1[2];
  iVar28 = param_2[2];
  local_4a8 = *(float *)(iVar28 + 0x58) - *(float *)(iVar28 + 0x48);
  fVar7 = *(float *)(iVar14 + 0x5c) * (float)param_3[0x16];
  fVar25 = (float)param_3[0x16] * *(float *)(iVar28 + 0x5c);
  fVar1 = fVar25 * (*(float *)(iVar28 + 0x50) - *(float *)(iVar28 + 0x40)) +
          fVar7 * (*(float *)(iVar14 + 0x40) - *(float *)(iVar14 + 0x50));
  fVar16 = (*(float *)(iVar28 + 0x54) - *(float *)(iVar28 + 0x44)) * fVar25 +
           (*(float *)(iVar14 + 0x44) - *(float *)(iVar14 + 0x54)) * fVar7;
  fVar25 = fVar25 * local_4a8 + fVar7 * (*(float *)(iVar14 + 0x48) - *(float *)(iVar14 + 0x58));
  pfVar2 = (float *)param_2[2];
  local_500 = pfVar2[10] * fVar25 + pfVar2[8] * fVar1 + pfVar2[9] * fVar16;
  local_4f0 = (int *)(pfVar2[2] * fVar25 + *pfVar2 * fVar1 + pfVar2[1] * fVar16);
  local_4ec = (int *)(fVar25 * pfVar2[6] + pfVar2[5] * fVar16 + pfVar2[4] * fVar1);
  local_53c = (float)param_3[3] * _DAT_01b056e0;
  local_4e8 = local_500;
  local_4e4 = local_500;
  if (*(int *)(param_3[0x18] + 0x10) == 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(local_480,local_53c,&local_530);
    piStack_49c = (int *)(fStack_52c - local_53c);
    fStack_498 = fStack_528 - fStack_538;
    fStack_494 = fStack_524 - fStack_534;
    piStack_490 = (int *)((float)piStack_520 - (float)local_530);
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))
              (local_480,
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28] +
               (*(float *)(iVar14 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar14 + 0xa0) + local_53c,
               &local_530);
    pfVar3 = (float *)param_2[2];
    fVar1 = unaff_EBX + (float)piStack_548 + (float)piStack_578;
    fVar25 = *(float *)(iVar14 + 0x50) - pfVar3[0xc];
    fVar7 = *(float *)(iVar14 + 0x54) - pfVar3[0xd];
    fVar16 = *(float *)(iVar14 + 0x58) - pfVar3[0xe];
    piStack_514 = (int *)(pfVar3[10] * fVar16 + fVar25 * pfVar3[8] + pfVar3[9] * fVar7);
    piStack_4bc = (int *)(pfVar3[2] * fVar16 + *pfVar3 * fVar25 + pfVar3[1] * fVar7);
    fStack_4b8 = pfVar3[5] * fVar7 + pfVar3[4] * fVar25 + pfVar3[6] * fVar16;
    fVar25 = (float)piStack_4bc - fVar1;
    if ((float)piStack_4bc - fVar1 < local_53c) {
      fVar25 = local_53c;
    }
    fVar16 = fStack_4b8 - fVar1;
    if (fStack_4b8 - fVar1 < fStack_538) {
      fVar16 = fStack_538;
    }
    fVar7 = (float)piStack_514 - fVar1;
    if ((float)piStack_514 - fVar1 < fStack_534) {
      fVar7 = fStack_534;
    }
    piVar20 = piStack_514;
    if ((float)piStack_514 < (float)local_530) {
      piVar20 = local_530;
    }
    fVar8 = (float)piStack_4bc + fVar1;
    if (fStack_52c <= (float)piStack_4bc + fVar1) {
      fVar8 = fStack_52c;
    }
    fVar9 = fVar1 + fStack_4b8;
    if (fStack_528 <= fVar1 + fStack_4b8) {
      fVar9 = fStack_528;
    }
    fVar10 = (float)piStack_514 + fVar1;
    if (fStack_524 <= (float)piStack_514 + fVar1) {
      fVar10 = fStack_524;
    }
    piVar19 = piStack_514;
    if ((float)piStack_520 <= (float)piStack_514) {
      piVar19 = piStack_520;
    }
    piStack_49c = (int *)(fVar8 - fVar25);
    fStack_498 = fVar9 - fVar16;
    fStack_494 = fVar10 - fVar7;
    piStack_490 = (int *)((float)piVar19 - (float)piVar20);
    if (0.0 < pfVar2[0x27]) {
      fVar1 = pfVar2[0x17] * (float)param_3[0x16];
      piStack_4fc = (int *)(fVar1 * (pfVar2[0x26] * (fStack_4b8 - pfVar2[0x21]) -
                                    pfVar2[0x25] * ((float)piStack_514 - pfVar2[0x22])) +
                           (float)piStack_4fc);
      fStack_4f8 = fVar1 * (((float)piStack_514 - pfVar2[0x22]) * pfVar2[0x24] -
                           pfVar2[0x26] * ((float)piStack_4bc - pfVar2[0x20])) + fStack_4f8;
      fStack_4f4 = fVar1 * (pfVar2[0x25] * ((float)piStack_4bc - pfVar2[0x20]) -
                           (fStack_4b8 - pfVar2[0x21]) * pfVar2[0x24]) + fStack_50c;
      local_4f0 = (int *)(fVar1 * 0.0 + fStack_50c);
    }
    piStack_4c0 = (int *)0x0;
    local_4ec = piStack_4fc;
    if (0.0 <= (float)piStack_4fc) {
      local_4ec = (int *)0x0;
    }
    local_4e8 = fStack_4f8;
    if (0.0 <= fStack_4f8) {
      local_4e8 = 0.0;
    }
    fStack_57c = fStack_4f4;
    if (0.0 <= fStack_4f4) {
      fStack_57c = 0.0;
    }
    piStack_4e0 = local_4f0;
    if (0.0 <= (float)local_4f0) {
      piStack_4e0 = (int *)0x0;
    }
    piStack_4cc = piStack_4fc;
    if ((float)piStack_4fc < 0.0) {
      piStack_4cc = (int *)0x0;
    }
    fStack_4c8 = fStack_4f8;
    if (fStack_4f8 < 0.0) {
      fStack_4c8 = 0.0;
    }
    fStack_4c4 = fStack_4f4;
    if (fStack_4f4 < 0.0) {
      fStack_4c4 = 0.0;
    }
    piStack_520 = local_4f0;
    if ((float)local_4f0 < 0.0) {
      piStack_520 = (int *)0x0;
    }
    local_53c = (float)local_4ec + fVar25;
    fStack_538 = local_4e8 + fVar16;
    fStack_534 = fStack_57c + fVar7;
    local_530 = (int *)((float)piStack_4e0 + (float)piVar20);
    fStack_52c = (float)piStack_4cc + fVar8;
    fStack_528 = fStack_4c8 + fVar9;
    fStack_524 = fStack_4c4 + fVar10;
    piStack_520 = (int *)((float)piStack_520 + (float)piVar19);
    local_4e4 = fStack_57c;
  }
  if (pfStack_574 != (float *)0x0) {
    if (fStack_538 < pfStack_574[1]) {
      bVar26 = 0;
    }
    else {
      bVar26 = 2;
    }
    if (fStack_534 < pfStack_574[2]) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    fVar1 = pfStack_574[4];
    fVar25 = pfStack_574[5];
    if ((NAN(fStack_528) || NAN(fVar25)) || fStack_528 < fVar25 == (fStack_528 == fVar25)) {
      bVar27 = 0;
    }
    else {
      bVar27 = 2;
    }
    fVar25 = pfStack_574[6];
    if ((NAN(fStack_524) || NAN(fVar25)) || fStack_524 < fVar25 == (fStack_524 == fVar25)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 4;
    }
    if ((byte)((bVar18 | bVar27 |
               ((!NAN(fStack_52c) && !NAN(fVar1)) && fStack_52c < fVar1 != (fStack_52c == fVar1))) &
              (bVar17 | bVar26 | *pfStack_574 <= local_53c)) == 7) {
      if (iStack_444 < 0) {
        return;
      }
      goto LAB_00bf7919;
    }
    piVar20 = piStack_4fc;
    if (0.0 <= (float)piStack_4fc) {
      piVar20 = (int *)0x0;
    }
    fVar1 = fStack_4f8;
    if (0.0 <= fStack_4f8) {
      fVar1 = 0.0;
    }
    fVar25 = fStack_4f4;
    if (0.0 <= fStack_4f4) {
      fVar25 = 0.0;
    }
    piStack_550 = local_4f0;
    if (0.0 <= (float)local_4f0) {
      piStack_550 = (int *)0x0;
    }
    piStack_4bc = piStack_4fc;
    if ((float)piStack_4fc < 0.0) {
      piStack_4bc = (int *)0x0;
    }
    fStack_4b8 = fStack_4f8;
    if (fStack_4f8 < 0.0) {
      fStack_4b8 = 0.0;
    }
    fStack_4b4 = fStack_4f4;
    if (fStack_4f4 < 0.0) {
      fStack_4b4 = 0.0;
    }
    piStack_518 = local_4f0;
    if ((float)local_4f0 < 0.0) {
      piStack_518 = (int *)0x0;
    }
    piStack_504 = (int *)((float)piStack_518 * -2.0);
    local_4ec = (int *)((float)piStack_49c * 0.4);
    local_4e8 = fStack_498 * 0.4;
    local_4e4 = fStack_494 * 0.4;
    piStack_4e0 = (int *)((float)piStack_490 * 0.4);
    piStack_510 = local_4ec;
    if ((float)piVar20 * -2.0 <= (float)local_4ec) {
      piStack_510 = (int *)((float)piVar20 * -2.0);
    }
    uStack_508 = local_4e8;
    if (fVar1 * -2.0 <= local_4e8) {
      uStack_508 = fVar1 * -2.0;
    }
    fStack_50c = local_4e4;
    if (fVar25 * -2.0 <= local_4e4) {
      fStack_50c = fVar25 * -2.0;
    }
    piStack_514 = piStack_4e0;
    if ((float)piStack_550 * -2.0 <= (float)piStack_4e0) {
      piStack_514 = (int *)((float)piStack_550 * -2.0);
    }
    piStack_49c = (int *)-(float)local_4ec;
    fStack_498 = -local_4e8;
    fStack_494 = -local_4e4;
    piStack_4d0 = (int *)-(float)piStack_4e0;
    piStack_4cc = piStack_49c;
    if ((float)piStack_49c < (float)piStack_4bc * -2.0) {
      piStack_4cc = (int *)((float)piStack_4bc * -2.0);
    }
    fStack_4c8 = fStack_498;
    if (fStack_498 < fStack_4b8 * -2.0) {
      fStack_4c8 = fStack_4b8 * -2.0;
    }
    fStack_4c4 = fStack_494;
    if (fStack_494 < fStack_4b4 * -2.0) {
      fStack_4c4 = fStack_4b4 * -2.0;
    }
    piVar20 = piStack_4d0;
    if ((float)piStack_4d0 < (float)piStack_504) {
      piVar20 = piStack_504;
    }
    local_53c = (float)piStack_4cc + (local_53c - (float)piStack_548);
    *pfStack_574 = local_53c;
    fStack_538 = fStack_4c8 + (fStack_538 - (float)piStack_548);
    pfStack_574[1] = fStack_538;
    fStack_534 = fStack_4c4 + (fStack_534 - (float)piStack_548);
    pfStack_574[2] = fStack_534;
    local_530 = (int *)((float)piVar20 + (float)local_530);
    pfStack_574[3] = (float)local_530;
    fStack_52c = (float)piStack_510 + fStack_52c + (float)piStack_548;
    pfStack_574[4] = fStack_52c;
    fStack_528 = uStack_508 + fStack_528 + (float)piStack_548;
    pfStack_574[5] = fStack_528;
    fStack_524 = fStack_50c + (float)piStack_548 + fStack_524;
    pfStack_574[6] = fStack_524;
    piStack_520 = (int *)((float)piStack_514 + (float)piStack_520);
    pfStack_574[7] = (float)piStack_520;
    piStack_4fc = piStack_510;
    fStack_4f8 = uStack_508;
    fStack_4f4 = fStack_50c;
    local_4f0 = piStack_514;
    piStack_4c0 = piStack_504;
    piStack_490 = piStack_4d0;
  }
  (**(code **)(*(int *)*param_2 + 0x48))(&local_53c,&piStack_44c);
  piStack_23c = (int *)(**(code **)(*(int *)*param_2 + 0x3c))();
  uStack_230 = param_2[2];
  puStack_22c = param_2;
  if (DAT_0246fa44 == '\0') {
    piStack_504 = (int *)((uint)piStack_504 & 0xffffff00);
    if (1 < (int)uStack_448) {
      FUN_00a16dd0(piStack_44c,0,uStack_448 - 1,piStack_504);
    }
    uVar11 = uStack_448;
    piVar24 = piStack_44c;
    piStack_514 = *(int **)(in_ECX + 8);
    piStack_4d0 = (int *)(in_ECX + 0xc);
    piVar23 = (int *)*piStack_4d0;
    piVar20 = piVar23 + *(int *)(in_ECX + 0x10) * 3;
    piVar19 = piStack_44c + uStack_448;
    piStack_4bc = (int *)0x0;
    fStack_4b8 = 0.0;
    fStack_4b4 = -0.0;
    uStack_4ac = uStack_448;
    if (uStack_448 == 0) {
      piStack_4bc = (int *)0x0;
    }
    else {
      pvVar15 = TlsGetValue(DAT_022a13a8);
      piStack_504 = *(int **)((int)pvVar15 + 0xc);
      uVar21 = uVar11 * 0xc + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar15 + 8) < (int)uVar21) ||
         (*(uint *)((int)pvVar15 + 0x10) < (int)piStack_504 + uVar21)) {
        piStack_4bc = (int *)FUN_009bc150(uVar21);
      }
      else {
        *(uint *)((int)pvVar15 + 0xc) = (int)piStack_504 + uVar21;
        piStack_4bc = piStack_504;
      }
    }
    fStack_4b4 = (float)(uVar11 | 0x80000000);
    piStack_4b0 = piStack_4bc;
    if ((int)(uVar11 & 0x3fffffff) < (int)uStack_448) {
      uVar11 = (uVar11 & 0x3fffffff) * 2;
      uVar21 = uStack_448;
      if ((int)uStack_448 < (int)uVar11) {
        uVar21 = uVar11;
      }
      FUN_009afb80(&piStack_504,&PTR_vftable_01b05524,&piStack_4bc,uVar21,0xc);
    }
    piStack_578 = piStack_4bc;
    fStack_4b8 = (float)uStack_448;
    if (piVar23 != piVar20) {
      do {
        if (piVar24 == piVar19) {
          if (piVar23 != piVar20) {
            piVar23 = piVar23 + 2;
            do {
              if (*piVar23 != 0) {
                (**(code **)(*(int *)*piVar23 + 0x20))(param_4);
              }
              piVar5 = piVar23 + 1;
              piVar23 = piVar23 + 3;
            } while (piVar5 != piVar20);
          }
          break;
        }
        piVar5 = (int *)*piVar24;
        piVar6 = (int *)*piVar23;
        if (piVar5 == piVar6) {
          *piStack_578 = (int)piVar6;
          piStack_578[1] = piVar23[1];
          piStack_578[2] = piVar23[2];
          piStack_578 = piStack_578 + 3;
          piVar23 = piVar23 + 3;
          piVar24 = piVar24 + 1;
        }
        else if (piVar5 < piVar6) {
          uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar5,auStack_21c);
          piStack_23c = piVar5;
          pcVar13 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                      ((int)&uStack_508 + 3,param_3,param_1,param_2,unaff_EDI,
                                       *piVar24);
          if (*pcVar13 == '\0') {
            iVar14 = FUN_00c14ee0();
            piStack_578[2] = iVar14;
          }
          else {
            iVar28 = *param_3;
            piStack_504 = (int *)(uint)*(byte *)(aiStack_238[0] + 8);
            iVar14 = iVar28 + 0x669;
            if (param_3[6] == 0) {
              iVar14 = iVar28 + 0x1a0;
            }
            iVar14 = (**(code **)(iVar28 + 0xb34 +
                                 (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar14 +
                                                (int)piStack_504) * 0x14))
                               (param_1,aiStack_238,param_3,piStack_514);
            piStack_578[2] = iVar14;
          }
          *piStack_578 = *piVar24;
          piStack_578 = piStack_578 + 3;
          piVar24 = piVar24 + 1;
        }
        else {
          if (piVar23[2] != 0) {
            (**(code **)(*(int *)piVar23[2] + 0x20))(param_4);
          }
          piVar23 = piVar23 + 3;
        }
      } while (piVar23 != piVar20);
    }
    if (piVar24 != piVar19) {
      pfStack_574 = (float *)(piStack_578 + 2);
      do {
        piVar20 = (int *)*piVar24;
        uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar20,auStack_21c);
        piStack_23c = piVar20;
        pcVar13 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                    ((int)&uStack_508 + 3,param_3,param_1,param_2,unaff_EDI,*piVar24
                                    );
        if (*pcVar13 == '\0') {
          iVar14 = FUN_00c14ee0();
          *pfStack_574 = (float)iVar14;
        }
        else {
          iVar28 = *param_3;
          iVar14 = iVar28 + 0x669;
          if (param_3[6] == 0) {
            iVar14 = iVar28 + 0x1a0;
          }
          iVar14 = (**(code **)(iVar28 + 0xb34 +
                               (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar14 +
                                              (uint)*(byte *)(aiStack_238[0] + 8)) * 0x14))
                             (param_1,aiStack_238,param_3,piStack_514);
          *pfStack_574 = (float)iVar14;
        }
        pfStack_574[-2] = (float)*piVar24;
        pfStack_574 = pfStack_574 + 3;
        piVar24 = piVar24 + 1;
      } while (piVar24 != piVar19);
    }
    fVar1 = fStack_4b8;
    piVar20 = piStack_4d0;
    fVar25 = (float)piStack_4d0[1];
    if ((int)fStack_4b8 <= piStack_4d0[1]) {
      fVar25 = fStack_4b8;
    }
    if ((int)(piStack_4d0[2] & 0x3fffffffU) < (int)fStack_4b8) {
      uVar11 = (piStack_4d0[2] & 0x3fffffffU) * 2;
      fVar16 = fStack_4b8;
      if ((int)fStack_4b8 < (int)uVar11) {
        fVar16 = (float)uVar11;
      }
      FUN_009afb80(&piStack_504,&PTR_vftable_01b05524,piStack_4d0,fVar16,0xc);
    }
    piVar23 = piStack_4b0;
    piVar19 = (int *)*piVar20;
    if (0 < (int)fVar25) {
      piVar24 = piStack_4bc;
      uVar11 = (uint)fVar25;
      do {
        *piVar19 = *piVar24;
        piVar19[1] = piVar24[1];
        piVar19[2] = piVar24[2];
        piVar24 = piVar24 + 3;
        piVar19 = piVar19 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    iVar14 = (int)fVar1 - (int)fVar25;
    puVar22 = (undefined4 *)(*piVar20 + (int)fVar25 * 0xc);
    if (0 < iVar14) {
      iVar28 = (int)piStack_4bc + ((int)fVar25 * 0xc - (int)puVar22);
      do {
        if (puVar22 != (undefined4 *)0x0) {
          *puVar22 = *(undefined4 *)(iVar28 + (int)puVar22);
          puVar22[1] = *(undefined4 *)(iVar28 + 4 + (int)puVar22);
          puVar22[2] = *(undefined4 *)(iVar28 + 8 + (int)puVar22);
        }
        puVar22 = puVar22 + 3;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    piVar20[1] = (int)fVar1;
    if (piStack_4b0 == piStack_4bc) {
      fStack_4b8 = 0.0;
    }
    pvVar15 = TlsGetValue(DAT_022a13a8);
    uVar11 = uStack_4ac * 0xc + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar15 + 8) < (int)uVar11) ||
        (uVar11 + (int)piVar23 != *(int *)((int)pvVar15 + 0xc))) ||
       (*(int **)((int)pvVar15 + 0x14) == piVar23)) {
      FUN_009bc380(piVar23,uVar11);
    }
    else {
      *(int **)((int)pvVar15 + 0xc) = piVar23;
    }
    fStack_4b8 = 0.0;
    if (-1 < (int)fStack_4b4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_4bc,((uint)fStack_4b4 & 0x3fffffff) * 0xc);
    }
    piVar20 = piStack_44c;
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 8);
    piVar23 = *(int **)(in_ECX + 0xc);
    piVar24 = (int *)(in_ECX + 0xc);
    pfStack_574 = (float *)(piVar23 + *(int *)(in_ECX + 0x10) * 3);
    piVar19 = piStack_44c + uStack_448;
    piStack_548 = piStack_44c;
    piVar20 = piStack_44c;
    if ((float *)piVar23 != pfStack_574) {
      do {
        if ((piStack_548 == piVar19) || (*piVar23 != *piStack_548)) {
          piStack_548 = piVar20;
          if (piVar20 != piVar19) {
            do {
              if (*piVar23 == *piStack_548) goto LAB_00bf712a;
              piStack_548 = piStack_548 + 1;
            } while (piStack_548 != piVar19);
          }
          (**(code **)(*(int *)piVar23[2] + 0x20))(param_4);
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
          iVar14 = ((int)piVar23 - *piVar24) / 0xc;
          iVar28 = (*(int *)(in_ECX + 0x10) - iVar14) * 0xc;
          puVar22 = (undefined4 *)(*piVar24 + iVar14 * 0xc);
          if (0 < iVar28) {
            iVar14 = (iVar28 - 1U >> 2) + 1;
            do {
              *puVar22 = puVar22[3];
              puVar22 = puVar22 + 1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          piVar23 = piVar23 + -3;
          pfStack_574 = pfStack_574 + -3;
          piVar20 = piStack_44c;
        }
        else {
LAB_00bf712a:
          piStack_548 = piStack_548 + 1;
        }
        piVar23 = piVar23 + 3;
      } while ((float *)piVar23 != pfStack_574);
    }
    uVar11 = *(uint *)(in_ECX + 0x10);
    if (uStack_448 != uVar11) {
      piVar23 = (int *)*piVar24;
      piStack_514 = piVar20 + uStack_448;
      piVar19 = piVar23 + uVar11 * 3;
      if (piVar20 != piStack_514) {
        piStack_548 = piVar20;
        do {
          if ((piVar23 == piVar19) || (*piVar23 != *piStack_548)) {
            iVar14 = uVar11 + 1;
            iVar28 = (int)piStack_548 - (int)piVar20 >> 2;
            piStack_504 = (int *)(uVar11 - iVar28);
            uVar11 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
            if ((int)uVar11 < iVar14) {
              iVar12 = uVar11 * 2;
              if (iVar12 <= iVar14) {
                iVar12 = iVar14;
              }
              FUN_009afb80(&piStack_4d0,&PTR_vftable_01b05524,piVar24,iVar12,0xc);
            }
            iVar28 = iVar28 * 0xc;
            iVar12 = *piVar24 + iVar28;
            FUN_009d1db0(iVar12 + 0xc,iVar12,(int)piStack_504 * 0xc);
            *(int *)(in_ECX + 0x10) = iVar14;
            piVar23 = (int *)(*piVar24 + iVar28);
            piVar20 = (int *)*piStack_548;
            uStack_240 = (**(code **)(*piStack_23c + 0x14))(piVar20,auStack_21c);
            piStack_23c = piVar20;
            pcVar13 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                        ((int)&uStack_508 + 3,param_3,param_1,param_2,fStack_57c,
                                         *piStack_550);
            if (*pcVar13 == '\0') {
              iVar14 = FUN_00c14ee0();
            }
            else {
              iVar28 = *param_3;
              piStack_504 = (int *)(uint)*(byte *)(aiStack_238[0] + 8);
              iVar14 = iVar28 + 0x669;
              if (param_3[6] == 0) {
                iVar14 = iVar28 + 0x1a0;
              }
              iVar14 = (**(code **)(iVar28 + 0xb34 +
                                   (uint)*(byte *)((int)piStack_504 +
                                                  iVar14 + (uint)*(byte *)(*param_1 + 8) * 0x23) *
                                   0x14))(param_1,aiStack_238,param_3,uVar4);
            }
            piVar23[2] = iVar14;
            *piVar23 = *piStack_548;
            uVar11 = *(uint *)(in_ECX + 0x10);
            piVar19 = (int *)(*piVar24 + uVar11 * 0xc);
            piVar20 = piStack_44c;
          }
          piStack_548 = piStack_548 + 1;
          piVar23 = piVar23 + 3;
        } while (piStack_548 != piStack_514);
      }
    }
  }
  if (iStack_444 < 0) {
    return;
  }
  piStack_44c = piVar20;
LAB_00bf7919:
  uStack_448 = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_44c,iStack_444 * 4);
  return;
}

