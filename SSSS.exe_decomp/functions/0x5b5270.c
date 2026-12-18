// rea decompile_all
// name: FUN_005b5270
// address: 0x5b5270
// body: available
// range: 0x5b5270-0x5b52bc inclusive
// range: 0x5b52c0-0x5b5ff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b5270(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar7;
  float10 fVar8;
  char *pcVar9;
  undefined4 uVar10;
  char local_90 [128];
  float local_10;
  int local_c;
  float local_8;
  
  fVar2 = (float)FUN_00607c90();
  local_8 = fVar2;
  iVar3 = FUN_007e1f90();
  local_c = iVar3;
  switch(*(undefined4 *)(in_ECX + 0x1d8)) {
  case 1:
    local_c = 1;
    iVar3 = 4;
    do {
      iVar5 = FUN_005b0c50();
      if (iVar5 == 0) {
        local_c = 0;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (local_c == 0) goto switchD_005b52a2_caseD_4;
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    if (*(int *)(in_ECX + 0x1b0) != *(int *)(in_ECX + 0x1b8)) {
      FUN_005b0510(2);
      FUN_005b05e0(0xf);
      goto switchD_005b52a2_caseD_4;
    }
    uVar10 = FUN_005b0780();
    FUN_005b2160(uVar10);
    uVar10 = 3;
    break;
  case 2:
    local_8 = (float)FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar6 = FUN_005b0530(1);
      local_8 = (float)((uint)local_8 | uVar6);
    }
    if (((uint)local_8 & 4) == 0) {
      fVar8 = (float10)FUN_00503f80();
      fVar2 = *(float *)(in_ECX + 0x1b8);
      *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
      local_8 = fVar2;
      uVar10 = FUN_00e6bbf0();
      *(undefined4 *)(in_ECX + 0x1b0) = uVar10;
      if ((float10)5.0 <= extraout_ST0) {
        *(float *)(in_ECX + 0x1b0) = fVar2;
        uVar10 = FUN_005b0780();
        FUN_005b2160(uVar10);
        iVar3 = local_c;
        goto LAB_005b53c7;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x1b8);
      uVar10 = FUN_005b0780();
      FUN_005b2160(uVar10);
LAB_005b53c7:
      if (iVar3 != 0) {
        FUN_007e3510(0,0x1b,0,0,0,0,0);
      }
      FUN_005b0620(0);
      FUN_005b0510(3);
    }
    iVar3 = FUN_007d65b0();
    if (iVar3 == 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    else {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    goto LAB_005b598c;
  case 3:
    iVar3 = FUN_005b2340();
    if (iVar3 == 0) goto switchD_005b52a2_caseD_4;
    *(undefined4 *)(in_ECX + 0x1b4) = *(undefined4 *)(in_ECX + 0x1b0);
    *(undefined4 *)(in_ECX + 0x1b0) = 0;
    FUN_005b4560(1,0);
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    if (*(int *)(in_ECX + 0x1b0) == *(int *)(in_ECX + 0x1b8)) {
      uVar10 = 6;
    }
    else {
      FUN_005b05e0(0xf);
      uVar10 = 5;
    }
    break;
  default:
    goto switchD_005b52a2_caseD_4;
  case 5:
    uVar6 = FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar4 = FUN_005b0530(1);
      uVar6 = uVar6 | uVar4;
    }
    if ((uVar6 & 4) == 0) {
      fVar8 = (float10)FUN_00503f80();
      iVar5 = *(int *)(in_ECX + 0x1b8);
      iVar1 = *(int *)(in_ECX + 0x1b4);
      *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
      local_c = iVar5 - iVar1;
      iVar3 = FUN_00e6bbf0();
      iVar3 = iVar3 + iVar1;
      *(int *)(in_ECX + 0x1b0) = iVar3;
      if (((float10)5.0 <= extraout_ST0_00) || (iVar3 == iVar5)) {
        *(int *)(in_ECX + 0x1b0) = iVar5;
        goto LAB_005b550a;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x1b8);
LAB_005b550a:
      FUN_005b0620(0);
      FUN_005b0510(6);
    }
    iVar3 = FUN_007d65b0();
    if (iVar3 == 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    else {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    goto LAB_005b598c;
  case 6:
    if (fVar2 != 0.0) {
      FUN_005b06f0(*(undefined4 *)(in_ECX + 0x1b8));
    }
    uVar10 = 0x11;
    local_8 = 1.0;
    FUN_00506da0(0x11);
    local_10 = (float)FUN_00506c10(uVar10);
    if (local_10 != 0.0) {
      iVar3 = FUN_005b0680();
      if (iVar3 == 1) {
        local_c = 0;
      }
      else {
        if (iVar3 != 2) goto LAB_005b55e4;
        local_c = 1;
      }
      uVar6 = 0;
      do {
        iVar3 = FUN_005b0750(local_c,*(undefined4 *)((int)&DAT_0117db1c + uVar6));
        if ((iVar3 != 0) &&
           (iVar3 = FUN_0051f020(local_10,*(undefined4 *)((int)&DAT_0117db1c + uVar6)), iVar3 != 0))
        {
          local_8 = (float)*(int *)(iVar3 + 0x38) * 0.01 + local_8;
        }
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x10);
    }
LAB_005b55e4:
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    local_10 = (float)FUN_007248e0();
    *(float *)(in_ECX + 0x1d0) = local_10;
    *(float *)(in_ECX + 0x1cc) = local_10;
    iVar3 = FUN_00e6bbf0();
    *(int *)(in_ECX + 0x1d4) = iVar3;
    if (9999999 < iVar3) {
      *(undefined **)(in_ECX + 0x1d4) = &DAT_0098967f;
    }
    FUN_00724860(*(undefined4 *)(in_ECX + 0x1d4));
    if (*(int *)(in_ECX + 0x1cc) == *(int *)(in_ECX + 0x1d4)) {
      if (*(int *)(in_ECX + 500) == 0) {
        if (*(int *)(in_ECX + 0x1e4) == 0) goto LAB_005b5dad;
        uVar10 = 8;
      }
      else {
        if ((*(int *)(in_ECX + 0x1f8) != 0) && (iVar3 = FUN_005b0790(), iVar3 == 0)) {
          FUN_005b3cb0();
          goto switchD_005b52a2_caseD_4;
        }
        FUN_005b40c0();
        uVar10 = 0xd;
      }
    }
    else {
      FUN_005b05e0(0xf);
      uVar10 = 7;
    }
    break;
  case 7:
    local_8 = (float)FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar6 = FUN_005b0530(1);
      local_8 = (float)((uint)local_8 | uVar6);
    }
    if (((uint)local_8 & 4) == 0) {
      fVar8 = (float10)FUN_00503f80();
      iVar3 = *(int *)(in_ECX + 0x1d0);
      local_10 = (float)(*(int *)(in_ECX + 0x1d4) - iVar3);
      *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
      iVar5 = FUN_00e6bbf0();
      *(int *)(in_ECX + 0x1cc) = iVar5 + iVar3;
      if ((float10)5.0 <= extraout_ST0_01) goto LAB_005b5710;
    }
    else {
LAB_005b5710:
      *(undefined4 *)(in_ECX + 0x1cc) = *(undefined4 *)(in_ECX + 0x1d4);
      *(undefined4 *)(in_ECX + 0x1dc) = 0;
      FUN_005b0620(0);
      if (*(int *)(in_ECX + 500) == 0) {
        if (*(int *)(in_ECX + 0x1e4) == 0) goto LAB_005b5770;
        FUN_005b0510(8);
      }
      else if ((*(int *)(in_ECX + 0x1f8) == 0) || (iVar3 = FUN_005b0790(), iVar3 != 0)) {
        FUN_005b40c0();
        FUN_005b0510(0xd);
      }
      else {
LAB_005b5770:
        FUN_005b3cb0();
      }
    }
    iVar3 = FUN_007d65b0();
    if (iVar3 == 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0x1cc);
      pcVar9 = "%d";
    }
    else {
      uVar10 = *(undefined4 *)(in_ECX + 0x1cc);
      pcVar9 = "%d";
    }
    sprintf(local_90,pcVar9,uVar10);
    FUN_005b4390(local_90);
    goto switchD_005b52a2_caseD_4;
  case 8:
    iVar3 = FUN_005b07f0(0);
    iVar3 = iVar3 + 1;
    if (4 < iVar3) {
      iVar3 = 4;
    }
    if (0 < iVar3) {
      do {
        FUN_005af8e0();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar10 = 9;
    break;
  case 9:
    local_c = 1;
    iVar3 = 4;
    do {
      iVar5 = FUN_005b0c50();
      if (iVar5 == 0) {
        local_c = 0;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (local_c == 0) goto switchD_005b52a2_caseD_4;
    iVar3 = FUN_005b07f0(1);
    iVar3 = iVar3 + 2;
    if (4 < iVar3) {
      iVar3 = 4;
    }
    if (0 < iVar3) {
      do {
        FUN_005af7f0();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_005b4560(0,1);
    uVar10 = 10;
    break;
  case 10:
    local_c = 1;
    iVar3 = 4;
    do {
      iVar5 = FUN_005b0c50();
      if (iVar5 == 0) {
        local_c = 0;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (local_c == 0) goto switchD_005b52a2_caseD_4;
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    FUN_005b05e0(0xf);
    uVar10 = 0xb;
    break;
  case 0xb:
    uVar6 = FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar4 = FUN_005b0530(1);
      uVar6 = uVar6 | uVar4;
    }
    if ((uVar6 & 4) == 0) {
      fVar8 = (float10)FUN_00503f80();
      fVar2 = *(float *)(in_ECX + 0x1b8);
      *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
      local_8 = fVar2;
      uVar10 = FUN_00e6bbf0();
      *(undefined4 *)(in_ECX + 0x1b0) = uVar10;
      if ((float10)5.0 <= extraout_ST0_02) {
        *(undefined4 *)(in_ECX + 0x1dc) = 0;
        *(float *)(in_ECX + 0x1b0) = fVar2;
        if (*(int *)(in_ECX + 0x1c0) == *(int *)(in_ECX + 0x1c4)) {
          FUN_005b0620(0);
        }
        goto LAB_005b5952;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1dc) = 0;
      *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x1b8);
LAB_005b5952:
      FUN_005b0510(0xc);
    }
    iVar3 = FUN_007d65b0();
    if (iVar3 == 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    else {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
LAB_005b598c:
    sprintf(local_90,pcVar9,uVar10);
    if (*(int *)(in_ECX + 0x1ac) < 4) {
      FUN_005b42f0(local_90);
    }
    goto switchD_005b52a2_caseD_4;
  case 0xc:
    local_8 = (float)FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar6 = FUN_005b0530(1);
      local_8 = (float)((uint)local_8 | uVar6);
    }
    if (((uint)local_8 & 4) == 0) {
      fVar8 = (float10)FUN_00503f80();
      fVar2 = *(float *)(in_ECX + 0x1c4);
      *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
      local_10 = fVar2;
      uVar10 = FUN_00e6bbf0();
      *(undefined4 *)(in_ECX + 0x1c0) = uVar10;
      if ((float10)5.0 <= extraout_ST0_03) {
        *(undefined4 *)(in_ECX + 0x1dc) = 0;
        *(float *)(in_ECX + 0x1c0) = fVar2;
        FUN_005b0620(0);
        goto LAB_005b5a70;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1dc) = 0;
      *(undefined4 *)(in_ECX + 0x1c0) = *(undefined4 *)(in_ECX + 0x1c4);
      FUN_005b0620(0);
      if (iVar3 != 0) {
        FUN_007e3510(0,0x13,0,0,0,0,0);
      }
LAB_005b5a70:
      FUN_005b3cb0();
    }
    iVar3 = FUN_005b0800();
    iVar3 = iVar3 + *(int *)(in_ECX + 0x1c0);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    iVar5 = FUN_007d65b0();
    if (iVar5 == 0) {
      pcVar9 = "%d";
    }
    else {
      pcVar9 = "%d";
    }
    sprintf(local_90,pcVar9,iVar3);
    if (*(int *)(in_ECX + 0x1bc) < 4) {
      FUN_005b42f0(local_90);
    }
    goto switchD_005b52a2_caseD_4;
  case 0xd:
    if ((*(int *)(in_ECX + 0x1a8) != 0) && (iVar3 = FUN_005d1be0(), iVar3 == 0))
    goto switchD_005b52a2_caseD_4;
    fVar8 = (float10)FUN_00503f80();
    fVar8 = fVar8 + (float10)*(float *)(in_ECX + 0x1dc);
    *(float *)(in_ECX + 0x1dc) = (float)fVar8;
    if (fVar8 <= (float10)1) goto switchD_005b52a2_caseD_4;
    FUN_005d04f0();
    uVar10 = 0xe;
    break;
  case 0xe:
    if ((*(int *)(in_ECX + 0x1a8) != 0) && (iVar5 = FUN_005d1be0(), iVar5 == 0))
    goto switchD_005b52a2_caseD_4;
    uVar6 = FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar4 = FUN_005b0530(1);
      uVar6 = uVar6 | uVar4;
    }
    if ((uVar6 & 4) == 0) goto switchD_005b52a2_caseD_4;
    if (iVar3 != 0) {
      FUN_007e3510(0,0x13,0,0,0,0,0);
    }
    if (*(int *)(in_ECX + 0x1f8) == 0) goto LAB_005b5dad;
    uVar10 = 0xf;
    break;
  case 0xf:
    iVar3 = 4;
    do {
      FUN_005af8e0();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(in_ECX + 0x1a8) != 0) {
      FUN_005d01e0();
    }
    uVar10 = 0x10;
    break;
  case 0x10:
    if ((*(int *)(in_ECX + 0x1a8) != 0) && (iVar3 = FUN_005d1be0(), iVar3 == 0))
    goto switchD_005b52a2_caseD_4;
    uVar6 = 0;
    do {
      iVar3 = FUN_005b0c50();
      if (iVar3 == 0) goto switchD_005b52a2_caseD_4;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    if (*(int *)(in_ECX + 0x2c0) == 0) goto switchD_005b52a2_caseD_4;
    FUN_005b4560(0,0);
    iVar3 = 4;
    do {
      FUN_005af7f0();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar10 = 0x11;
    break;
  case 0x11:
    if ((*(int *)(in_ECX + 0x1a8) != 0) && (iVar3 = FUN_005d1be0(), iVar3 == 0))
    goto switchD_005b52a2_caseD_4;
    uVar6 = 0;
    do {
      iVar3 = FUN_005b0c50();
      if (iVar3 == 0) goto switchD_005b52a2_caseD_4;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    FUN_005b05e0(0xf);
    uVar10 = 0x12;
    break;
  case 0x12:
    fVar8 = (float10)FUN_00503f80();
    *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
    uVar6 = FUN_005b0530(0);
    fVar2 = *(float *)(in_ECX + 0x1dc);
    if ((!(NAN(fVar2) || 5.0 < fVar2 == (fVar2 == 5.0))) || ((uVar6 & 4) != 0)) {
      *(undefined4 *)(in_ECX + 0x1b0) = *(undefined4 *)(in_ECX + 0x1b8);
      FUN_005b0620(0);
      if (((uVar6 & 4) != 0) && (local_c != 0)) {
        FUN_007e3510(0,0x13,0,0,0,0,0);
      }
      FUN_005b0510(0x14);
    }
    else {
      uVar10 = FUN_00e6bbf0();
      *(undefined4 *)(in_ECX + 0x1b0) = uVar10;
    }
    iVar3 = FUN_007d65b0();
    if (iVar3 == 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    else {
      uVar10 = *(undefined4 *)(in_ECX + 0x1b0);
      pcVar9 = "%d";
    }
    sprintf(local_90,pcVar9,uVar10);
    if (*(int *)(in_ECX + 0x1ac) < 4) {
      FUN_005b42f0(local_90);
    }
    goto switchD_005b52a2_caseD_4;
  case 0x14:
    FUN_00518cc0(0);
    FUN_0053b000();
    FUN_00514050();
    fVar8 = (float10)FUN_005243a0();
    local_10 = (float)fVar8;
    fVar7 = (float10)FUN_005243e0();
    fVar8 = (float10)local_10;
    if ((!NAN(fVar7) && !NAN(fVar8)) && fVar7 < fVar8 != (fVar7 == fVar8)) {
LAB_005b5dad:
      FUN_005b3cb0();
      goto switchD_005b52a2_caseD_4;
    }
    if (*(float *)(in_ECX + 0x2c8) == *(float *)(in_ECX + 0x2c4)) {
      FUN_005b3cb0();
      goto switchD_005b52a2_caseD_4;
    }
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    FUN_005b3320();
    FUN_005b05e0(0xf);
    fVar8 = (float10)FUN_005243a0();
    *(float *)(in_ECX + 0x2cc) = (float)fVar8;
    uVar10 = 0x15;
    break;
  case 0x15:
    fVar8 = (float10)FUN_00503f80();
    *(float *)(in_ECX + 0x1dc) = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x1dc));
    uVar6 = FUN_005b0530(0);
    fVar2 = *(float *)(in_ECX + 0x1dc);
    if ((!(NAN(fVar2) || 5.0 < fVar2 == (fVar2 == 5.0))) || ((uVar6 & 4) != 0)) {
      *(undefined4 *)(in_ECX + 0x2c4) = *(undefined4 *)(in_ECX + 0x2c8);
      FUN_005b0620(0);
      if (((uVar6 & 4) != 0) && (local_c != 0)) {
        FUN_007e3510(0,0x13,0,0,0,0,0);
      }
      FUN_005b3460();
      *(undefined4 *)(in_ECX + 500) = 0;
      FUN_005b3cb0();
    }
    else {
      *(float *)(in_ECX + 0x2c4) = *(float *)(in_ECX + 0x2c8) * *(float *)(in_ECX + 0x1dc) * 0.2;
    }
    FUN_00518cc0(0);
    FUN_0053b000();
    FUN_00514050();
    fVar8 = (float10)FUN_005243e0();
    FUN_00524590((float)(fVar8 * (float10)*(float *)(in_ECX + 0x2c4) * (float10)0.01 +
                        (float10)*(float *)(in_ECX + 0x2cc)));
    fVar8 = (float10)FUN_005243a0();
    local_10 = (float)fVar8;
    fVar7 = (float10)FUN_005243e0();
    fVar8 = (float10)local_10;
    if ((!NAN(fVar7) && !NAN(fVar8)) && fVar7 < fVar8 != (fVar7 == fVar8)) {
      *(undefined4 *)(in_ECX + 0x1dc) = 0x40a00000;
    }
    goto switchD_005b52a2_caseD_4;
  case 0x16:
    local_8 = (float)FUN_005b0530(0);
    iVar5 = FUN_00601c90();
    if ((iVar5 != 0) && (iVar5 = FUN_00601ad0(), iVar5 - 9U < 2)) {
      if (*(int *)(in_ECX + 0x2b4) == 0) {
        fVar8 = (float10)FUN_00503f80();
        fVar8 = (float10)*(float *)(in_ECX + 0x2b0) - fVar8;
        *(float *)(in_ECX + 0x2b0) = (float)fVar8;
        if (fVar8 <= (float10)0) {
          *(float *)(in_ECX + 0x2b0) = (float)(float10)0;
          *(undefined4 *)(in_ECX + 0x2b4) = 1;
        }
      }
      else {
        local_8 = (float)((uint)local_8 | 4);
      }
    }
    if (*(int *)(in_ECX + 0x2a8) != 0) {
      uVar6 = FUN_005b0530(1);
      local_8 = (float)((uint)local_8 | uVar6);
    }
    if ((*(int *)(in_ECX + 0x30c) != 0) || (((uint)local_8 & 4) == 0))
    goto switchD_005b52a2_caseD_4;
    if (iVar3 != 0) {
      FUN_007e3510(0,0x13,0,0,0,0,0);
    }
    FUN_005b43e0();
    uVar10 = 0x17;
    break;
  case 0x18:
    iVar3 = FUN_005b3c10();
    if (iVar3 == 0) goto switchD_005b52a2_caseD_4;
    uVar10 = 0;
  }
  FUN_005b0510(uVar10);
switchD_005b52a2_caseD_4:
  if (*(int *)(in_ECX + 0x1e4) != 0) {
    FUN_005b3da0();
  }
  FUN_00545fa0();
  return;
}

