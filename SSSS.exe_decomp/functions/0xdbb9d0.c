// rea decompile_all
// name: FUN_00dbb9d0
// address: 0xdbb9d0
// body: available
// range: 0xdbb9d0-0xdbba0c inclusive
// range: 0xdbba10-0xdbbeb7 inclusive
// range: 0xdbbebd-0xdbbf42 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbbeb7 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbb9d0(int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  code *pcVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 auStack_1a4 [4];
  uint auStack_194 [4];
  uint auStack_184 [78];
  undefined4 uStack_4c;
  undefined **ppuStack_48;
  int *piStack_44;
  byte *pbStack_40;
  int local_28 [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (DAT_024724db == '\0') {
    FUN_00db42d0();
    FUN_00db4300();
    if (DAT_024724db == '\0') {
      return;
    }
  }
LAB_00dbba10:
  bVar4 = *param_2;
  uVar11 = (uint)bVar4;
  bVar5 = param_2[3];
  bVar9 = param_2[1];
  bVar6 = param_2[2];
  switch(uVar11) {
  case 0:
    goto LAB_00dbbf3c;
  case 1:
  case 2:
  case 3:
  case 4:
    local_8 = param_1[8] - uVar11;
    local_18 = param_1[4] + (uint)bVar9 << (bVar4 & 0x1f);
    bVar9 = (byte)(param_1[8] - uVar11);
    local_28[0] = (in_ECX[4] >> (bVar9 & 0x1f)) - local_18;
    local_14 = param_1[5] + (uint)bVar6 << (bVar4 & 0x1f);
    local_28[1] = (in_ECX[5] >> (bVar9 & 0x1f)) - local_14;
    local_10 = param_1[6] + (uint)bVar5 << (bVar4 & 0x1f);
    local_28[2] = (in_ECX[6] >> (bVar9 & 0x1f)) - local_10;
    local_28[3] = (in_ECX[7] >> (bVar9 & 0x1f)) + 1;
    local_c = param_1[7];
    local_4 = param_1[9];
    param_1 = local_28;
    param_2 = param_2 + 4;
    goto LAB_00dbba10;
  case 5:
    param_2 = param_2 + bVar9 + 2;
    goto LAB_00dbba10;
  case 6:
    param_2 = param_2 + (uint)bVar9 * 0x100 + bVar6 + 3;
    goto LAB_00dbba10;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar9,bVar6) * 0x100 + bVar5 + 4;
    goto LAB_00dbba10;
  case 8:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar9,bVar6),bVar5) * 0x100 + param_2[4] + 5;
    goto LAB_00dbba10;
  case 9:
    if (param_1 != local_28) {
      piVar13 = local_28;
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar13 = *param_1;
        param_1 = param_1 + 1;
        piVar13 = piVar13 + 1;
      }
      param_1 = local_28;
    }
    local_c = local_c + (uint)bVar9;
    param_2 = param_2 + 2;
    goto LAB_00dbba10;
  case 10:
    if (param_1 != local_28) {
      piVar13 = local_28;
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar13 = *param_1;
        param_1 = param_1 + 1;
        piVar13 = piVar13 + 1;
      }
      param_1 = local_28;
    }
    local_c = local_c + (uint)CONCAT11(bVar9,bVar6);
    param_2 = param_2 + 3;
    goto LAB_00dbba10;
  case 0xb:
    bVar4 = param_2[4];
    if (param_1 != local_28) {
      piVar13 = local_28;
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar13 = *param_1;
        param_1 = param_1 + 1;
        piVar13 = piVar13 + 1;
      }
      param_1 = local_28;
    }
    local_c = CONCAT31(CONCAT21(CONCAT11(bVar9,bVar6),bVar5),bVar4);
    param_2 = param_2 + 5;
    goto LAB_00dbba10;
  default:
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    uVar12 = (uint)bVar9;
    iVar8 = param_1[uVar11 - 0x10];
    iVar10 = param_1[3];
    uVar11 = (uint)bVar6;
    break;
  case 0x13:
    iVar8 = param_1[2] + param_1[1];
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar10 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x14:
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar8 = param_1[1] - param_1[2];
    goto LAB_00dbbac7;
  case 0x15:
    iVar8 = param_1[2] + *param_1;
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar10 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x16:
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar8 = *param_1 - param_1[2];
    goto LAB_00dbbac7;
  case 0x17:
    iVar8 = param_1[1] + *param_1;
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar10 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x18:
    uVar12 = (uint)bVar9 * 2;
    uVar11 = (uint)bVar6 * 2;
    iVar8 = *param_1 - param_1[1];
LAB_00dbbac7:
    iVar8 = iVar8 + 0xff;
    iVar10 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x19:
    uVar12 = (uint)bVar9 * 3;
    uVar11 = (uint)bVar6 * 3;
    iVar8 = param_1[2] + param_1[1] + *param_1;
    iVar10 = param_1[3] * 4;
    break;
  case 0x1a:
    iVar10 = param_1[1] - param_1[2];
    goto LAB_00dbbb1f;
  case 0x1b:
    iVar10 = param_1[2] - param_1[1];
LAB_00dbbb1f:
    uVar12 = (uint)bVar9 * 3;
    uVar11 = (uint)bVar6 * 3;
    iVar8 = iVar10 + 0xff + *param_1;
    iVar10 = param_1[3] * 4;
    break;
  case 0x1c:
    uVar12 = (uint)bVar9 * 3;
    uVar11 = (uint)bVar6 * 3;
    iVar8 = ((*param_1 - param_1[2]) - param_1[1]) + 0x1fe;
    iVar10 = param_1[3] * 4;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    param_2 = param_2 + 3;
    if (((int)(uint)bVar9 <= param_1[3] + param_1[uVar11 - 0x20]) &&
       (param_2 = param_2 + bVar6, param_1[uVar11 - 0x20] <= (int)(param_1[3] + 1 + (uint)bVar9))) {
      pbStack_40 = param_2 + -(uint)bVar6;
      ppuStack_48 = (undefined **)0xdbbbd3;
      piStack_44 = param_1;
      FUN_00dbb9d0();
    }
    goto LAB_00dbba10;
  case 0x23:
  case 0x24:
  case 0x25:
    pbVar1 = param_2 + 6;
    pbVar2 = param_2 + 4;
    pbVar3 = param_2 + 5;
    if (param_1[3] + param_1[uVar11 - 0x23] < (int)(uint)bVar6) {
      param_2 = param_2 + CONCAT11(bVar5,*pbVar2) + 7;
    }
    else {
      param_2 = param_2 + CONCAT11(*pbVar3,*pbVar1) + 7;
      if (param_1[uVar11 - 0x23] <= (int)((uint)bVar9 + param_1[3])) {
        pbStack_40 = param_2 + ((uint)CONCAT11(bVar5,*pbVar2) - (uint)CONCAT11(*pbVar3,*pbVar1));
        ppuStack_48 = (undefined **)0xdbbc3d;
        piStack_44 = param_1;
        FUN_00dbb9d0();
      }
    }
    goto LAB_00dbba10;
  case 0x26:
  case 0x27:
  case 0x28:
    if (param_1[3] + param_1[uVar11 - 0x26] < (int)(uint)bVar9) {
      return;
    }
    if ((int)((uint)bVar6 + param_1[3]) < param_1[uVar11 - 0x26]) {
      return;
    }
    param_2 = param_2 + 3;
    goto LAB_00dbba10;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (in_ECX[7] + in_ECX[uVar11 - 0x25] < (int)(uint)CONCAT21(CONCAT11(bVar9,bVar6),bVar5)) {
      return;
    }
    if ((int)((uint)param_2[6] + (uint)CONCAT11(param_2[4],param_2[5]) * 0x100 + in_ECX[7]) <
        in_ECX[uVar11 - 0x25]) {
      return;
    }
    param_2 = param_2 + 7;
    goto LAB_00dbba10;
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
    uVar11 = uVar11 - 0x30;
    goto LAB_00dbbf05;
  case 0x50:
    uVar11 = (uint)bVar9;
    goto LAB_00dbbf05;
  case 0x51:
    uVar11 = (uint)CONCAT11(bVar9,bVar6);
    goto LAB_00dbbf05;
  case 0x52:
    uVar11 = (uint)CONCAT21(CONCAT11(bVar9,bVar6),bVar5);
    goto LAB_00dbbf05;
  case 0x53:
    uVar11 = CONCAT31(CONCAT21(CONCAT11(bVar9,bVar6),bVar5),param_2[4]);
LAB_00dbbf05:
    iVar10 = param_1[7];
    piVar13 = (int *)*in_ECX;
    if (piVar13[1] == (piVar13[2] & 0x3fffffffU)) {
      pbStack_40 = (byte *)0x4;
      ppuStack_48 = &PTR_vftable_01b05524;
      uStack_4c = 0xdbbf28;
      piStack_44 = piVar13;
      FUN_009afc20();
    }
    iVar8 = piVar13[1];
    piVar13[1] = iVar8 + 1;
    *(uint *)(*piVar13 + iVar8 * 4) = uVar11 + iVar10;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    auStack_184[uVar11] = (uint)bVar9;
    goto LAB_00dbbe93;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    auStack_194[uVar11] = (uint)CONCAT11(bVar9,bVar6);
    param_2 = param_2 + 3;
    goto LAB_00dbbe93;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    auStack_1a4[uVar11] = CONCAT31(CONCAT21(CONCAT11(bVar9,bVar6),bVar5),param_2[4]);
    param_2 = param_2 + 5;
LAB_00dbbe93:
    if (param_1 != local_28) {
      piVar13 = local_28;
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar13 = *param_1;
        param_1 = param_1 + 1;
        piVar13 = piVar13 + 1;
      }
      param_1 = local_28;
    }
    goto LAB_00dbba10;
  }
  param_2 = param_2 + 4;
  if (((int)uVar11 <= iVar8 + iVar10) &&
     (param_2 = param_2 + bVar5, iVar8 <= (int)(iVar10 + uVar12))) {
    pbStack_40 = param_2 + -(uint)bVar5;
    ppuStack_48 = (undefined **)0xdbbb96;
    piStack_44 = param_1;
    FUN_00dbb9d0();
  }
  goto LAB_00dbba10;
LAB_00dbbf3c:
  return;
}

