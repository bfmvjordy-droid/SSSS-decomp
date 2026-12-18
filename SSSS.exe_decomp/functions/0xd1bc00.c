// rea decompile_all
// name: FUN_00d1bc00
// address: 0xd1bc00
// body: available
// range: 0xd1bc00-0xd1c22f inclusive
// range: 0xd1c235-0xd1c2cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd1c22f with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1bc00(int *param_1,byte *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  undefined4 auStack_1bc [4];
  uint auStack_1ac [4];
  uint auStack_19c [71];
  undefined4 uStack_80;
  undefined **ppuStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int local_60;
  int local_50 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if (DAT_024724a4 == '\0') {
    puStack_74 = (undefined1 *)0xd1bc1e;
    FUN_00db42d0();
    puStack_74 = &DAT_024724a4;
    pbStack_78 = (byte *)0xd1bc28;
    FUN_00db4300();
    if (DAT_024724a4 == '\0') {
switchD_00d1bc66_caseD_0:
      return;
    }
  }
LAB_00d1bc40:
  bVar9 = *param_2;
  uVar13 = (uint)bVar9;
  bVar3 = param_2[1];
  bVar4 = param_2[2];
  pbVar12 = param_2 + 3;
  bVar5 = *pbVar12;
  switch(uVar13) {
  case 0:
    goto switchD_00d1bc66_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_30 = param_1[8] + (uint)bVar3 << (bVar9 & 0x1f);
    local_2c = param_1[9] + (uint)bVar4 << (bVar9 & 0x1f);
    local_28 = param_1[10] + (uint)bVar5 << (bVar9 & 0x1f);
    local_20 = param_1[0xc] + uVar13;
    bVar9 = 0x10 - (char)(param_1[0xc] + uVar13);
    local_40 = (in_ECX[8] >> (bVar9 & 0x1f)) - local_30;
    local_3c = (in_ECX[9] >> (bVar9 & 0x1f)) - local_2c;
    local_38 = (in_ECX[10] >> (bVar9 & 0x1f)) - local_28;
    local_50[0] = ((in_ECX[4] >> (bVar9 & 0x1f)) - local_30) + 1;
    local_50[1] = ((in_ECX[5] >> (bVar9 & 0x1f)) - local_2c) + 1;
    local_50[2] = ((in_ECX[6] >> (bVar9 & 0x1f)) - local_28) + 1;
    local_1c = param_1[0xd];
    local_24 = param_1[0xb];
    param_1 = local_50;
    param_2 = param_2 + 4;
    goto LAB_00d1bc40;
  case 5:
    param_2 = param_2 + bVar3 + 2;
    goto LAB_00d1bc40;
  case 6:
    param_2 = pbVar12 + CONCAT11(bVar3,bVar4);
    goto LAB_00d1bc40;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar3,bVar4) * 0x100 + bVar5 + 4;
    goto LAB_00d1bc40;
  case 8:
    param_2 = param_2 + CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),param_2[4]) + 5;
    goto LAB_00d1bc40;
  case 9:
    if (param_1 != local_50) {
      piVar14 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar14 = *param_1;
        param_1 = param_1 + 1;
        piVar14 = piVar14 + 1;
      }
      param_1 = local_50;
    }
    local_24 = local_24 + (uint)bVar3;
    param_2 = param_2 + 2;
    goto LAB_00d1bc40;
  case 10:
    if (param_1 != local_50) {
      piVar14 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar14 = *param_1;
        param_1 = param_1 + 1;
        piVar14 = piVar14 + 1;
      }
      param_1 = local_50;
    }
    local_24 = local_24 + (uint)CONCAT11(bVar3,bVar4);
    param_2 = pbVar12;
    goto LAB_00d1bc40;
  case 0xb:
    bVar9 = param_2[4];
    if (param_1 != local_50) {
      piVar14 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar14 = *param_1;
        param_1 = param_1 + 1;
        piVar14 = piVar14 + 1;
      }
      param_1 = local_50;
    }
    local_24 = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),bVar9);
  case 0xd:
    param_2 = param_2 + 5;
    goto LAB_00d1bc40;
  case 0xc:
    param_3 = (undefined1 *)((uint)CONCAT11(bVar3,bVar4) * 0x200);
    param_2 = param_3 + *(int *)(in_ECX[0xc] + 0x20);
    goto LAB_00d1bc40;
  default:
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    if ((int)(uint)bVar4 < param_1[uVar13 - 0x10]) {
      param_2 = param_2 + 4 + bVar5;
      if (param_1[uVar13 - 0xc] < (int)(uint)bVar3) {
        puStack_74 = param_3;
        pbStack_78 = param_2 + -(uint)bVar5;
        uStack_80 = 0xd1be76;
        ppuStack_7c = (undefined **)param_1;
        FUN_00d1bc00();
      }
    }
    else {
      param_2 = param_2 + 4;
      if ((int)(uint)bVar3 <= param_1[uVar13 - 0xc]) {
        return;
      }
    }
    goto LAB_00d1bc40;
  case 0x13:
    iVar10 = param_1[6] + param_1[5];
    local_60 = (uint)bVar3 * 2;
    iVar11 = (uint)bVar4 * 2;
    iVar8 = param_1[2] + param_1[1];
    break;
  case 0x14:
    local_60 = (uint)bVar3 * 2 + -0xff;
    iVar10 = param_1[5] - param_1[2];
    iVar8 = param_1[1] - param_1[6];
    iVar11 = (uint)bVar4 * 2 + -0xff;
    break;
  case 0x15:
    iVar10 = param_1[6] + param_1[4];
    local_60 = (uint)bVar3 * 2;
    iVar11 = (uint)bVar4 * 2;
    iVar8 = param_1[2] + *param_1;
    break;
  case 0x16:
    local_60 = (uint)bVar3 * 2 + -0xff;
    iVar10 = param_1[4] - param_1[2];
    iVar8 = *param_1 - param_1[6];
    iVar11 = (uint)bVar4 * 2 + -0xff;
    break;
  case 0x17:
    iVar10 = param_1[5] + param_1[4];
    local_60 = (uint)bVar3 * 2;
    iVar11 = (uint)bVar4 * 2;
    iVar8 = param_1[1] + *param_1;
    break;
  case 0x18:
    local_60 = (uint)bVar3 * 2 + -0xff;
    iVar8 = *param_1;
    iVar10 = param_1[4];
    iVar11 = (uint)bVar4 * 2 + -0xff;
    goto LAB_00d1bdda;
  case 0x19:
    iVar10 = param_1[6] + param_1[5] + param_1[4];
    local_60 = (uint)bVar3 * 3;
    iVar11 = (uint)bVar4 * 3;
    iVar8 = param_1[2] + param_1[1] + *param_1;
    break;
  case 0x1a:
    local_60 = (uint)bVar3 * 3 + -0xff;
    iVar11 = (uint)bVar4 * 3 + -0xff;
    iVar10 = (param_1[5] - param_1[2]) + param_1[4];
    iVar8 = (param_1[1] - param_1[6]) + *param_1;
    break;
  case 0x1b:
    iVar10 = (param_1[6] - param_1[1]) + param_1[4];
    local_60 = (uint)bVar3 * 3 + -0xff;
    iVar11 = (uint)bVar4 * 3 + -0xff;
    iVar8 = (param_1[2] - param_1[5]) + *param_1;
    break;
  case 0x1c:
    local_60 = (uint)bVar3 * 3 + -0x1fe;
    iVar10 = param_1[4] - param_1[2];
    iVar11 = (uint)bVar4 * 3 + -0x1fe;
    iVar8 = *param_1 - param_1[6];
LAB_00d1bdda:
    iVar10 = iVar10 - param_1[1];
    iVar8 = iVar8 - param_1[5];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_2 = pbVar12;
    if (((int)(uint)bVar3 < param_1[uVar13 - 0x20]) &&
       (param_2 = pbVar12 + bVar4, param_1[uVar13 - 0x1c] <= (int)(uint)bVar3)) {
      puStack_74 = param_3;
      pbStack_78 = param_2 + -(uint)bVar4;
      uStack_80 = 0xd1beae;
      ppuStack_7c = (undefined **)param_1;
      FUN_00d1bc00();
    }
    goto LAB_00d1bc40;
  case 0x23:
  case 0x24:
  case 0x25:
    pbVar12 = param_2 + 4;
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 5;
    if ((int)(uint)bVar4 < param_1[uVar13 - 0x23]) {
      param_2 = param_2 + CONCAT11(*pbVar2,*pbVar1) + 7;
      if (param_1[uVar13 - 0x1f] < (int)(uint)bVar3) {
        puStack_74 = param_3;
        pbStack_78 = param_2 + ((uint)CONCAT11(bVar5,*pbVar12) - (uint)CONCAT11(*pbVar2,*pbVar1));
        uStack_80 = 0xd1bf2e;
        ppuStack_7c = (undefined **)param_1;
        FUN_00d1bc00();
      }
    }
    else {
      if ((int)(uint)bVar3 <= param_1[uVar13 - 0x1f]) {
        return;
      }
      param_2 = param_2 + CONCAT11(bVar5,*pbVar12) + 7;
    }
    goto LAB_00d1bc40;
  case 0x26:
  case 0x27:
  case 0x28:
    if (param_1[uVar13 - 0x26] < (int)(uint)bVar3) {
      return;
    }
    if ((int)(uint)bVar4 <= param_1[uVar13 - 0x22]) {
      return;
    }
    param_2 = pbVar12;
    goto LAB_00d1bc40;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (in_ECX[uVar13 - 0x25] < (int)(uint)CONCAT21(CONCAT11(bVar3,bVar4),bVar5)) {
      return;
    }
    if ((int)(uint)CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]) < in_ECX[uVar13 - 0x21]) {
      return;
    }
    param_2 = param_2 + 7;
    goto LAB_00d1bc40;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar13 = uVar13 - 0x30;
    goto LAB_00d1c281;
  case 0x50:
    uVar13 = (uint)bVar3;
    goto LAB_00d1c281;
  case 0x51:
    uVar13 = (uint)CONCAT11(bVar3,bVar4);
    goto LAB_00d1c281;
  case 0x52:
    uVar13 = (uint)CONCAT21(CONCAT11(bVar3,bVar4),bVar5);
    goto LAB_00d1c281;
  case 0x53:
    uVar13 = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),param_2[4]);
LAB_00d1c281:
    iVar11 = param_1[0xb];
    uVar6 = in_ECX[0xd];
    piVar14 = (int *)*in_ECX;
    if (piVar14[1] == (piVar14[2] & 0x3fffffffU)) {
      puStack_74 = (undefined1 *)0x4;
      ppuStack_7c = &PTR_vftable_01b05524;
      uStack_80 = 0xd1c2b4;
      pbStack_78 = (byte *)piVar14;
      FUN_009afc20();
    }
    iVar8 = piVar14[1];
    piVar14[1] = iVar8 + 1;
    *(uint *)(*piVar14 + iVar8 * 4) = ((int)param_3 >> 9) << 8 & uVar6 | iVar11 + uVar13;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    pbVar12 = param_2 + 2;
    auStack_19c[uVar13] = (uint)bVar3;
    goto LAB_00d1c20f;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_1ac[uVar13] = (uint)CONCAT11(bVar3,bVar4);
    goto LAB_00d1c20f;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_1bc[uVar13] = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),param_2[4]);
    pbVar12 = param_2 + 5;
LAB_00d1c20f:
    if (param_1 != local_50) {
      piVar14 = local_50;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar14 = *param_1;
        param_1 = param_1 + 1;
        piVar14 = piVar14 + 1;
      }
      param_1 = local_50;
    }
    param_2 = pbVar12;
    goto LAB_00d1bc40;
  case 0x70:
    param_3 = (undefined1 *)CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar5),param_2[4]);
    param_2 = param_3 + *(int *)(in_ECX[0xc] + 0x20);
    goto LAB_00d1bc40;
  }
  param_2 = param_2 + 4;
  if (iVar11 < iVar8) {
    if (iVar10 < local_60) {
      puStack_74 = param_3;
      uStack_80 = 0xd1be1f;
      ppuStack_7c = (undefined **)param_1;
      pbStack_78 = param_2;
      FUN_00d1bc00();
      param_2 = param_2 + bVar5;
    }
    else {
      param_2 = param_2 + bVar5;
    }
  }
  else if (local_60 <= iVar10) {
    return;
  }
  goto LAB_00d1bc40;
}

