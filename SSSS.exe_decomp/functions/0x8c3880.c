// rea decompile_all
// name: FUN_008c3880
// address: 0x8c3880
// body: available
// range: 0x8c3880-0x8c38f6 inclusive
// range: 0x8c3900-0x8c4400 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008c3880(int param_1)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort uVar11;
  ushort uVar12;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(short *)(param_1 + 0xd8) == *(short *)(param_1 + 0xda)) {
    *(code **)(param_1 + 0x250) = FUN_008c09e0;
    *(code **)(param_1 + 0x254) = FUN_008c0a30;
    *(code **)(param_1 + 600) = FUN_008c0a80;
  }
  else {
    *(code **)(param_1 + 0x250) = FUN_008c0a00;
    *(code **)(param_1 + 0x254) = FUN_008c0a50;
    *(code **)(param_1 + 600) = FUN_008c0aa0;
  }
  FUN_008c1210();
  FUN_008c0ef0();
  while( true ) {
    iVar6 = *(int *)(param_1 + 0x168);
    bVar3 = *(byte *)(*(int *)(param_1 + 0x164) + iVar6);
    *(byte *)(param_1 + 0x170) = bVar3;
    iVar5 = (int)(char)(&DAT_01847130)[bVar3];
    *(int *)(param_1 + 0x174) = iVar5;
    if (iVar5 < 0) break;
LAB_008c394d:
    if (*(int *)(param_1 + 0x16c) < *(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x168))
    goto LAB_008c43ce;
    iVar6 = *(uint *)(param_1 + 0x10) -
            (uint)((byte)(&DAT_01847030)[*(byte *)(param_1 + 0x170)] >> 4);
    *(int *)(param_1 + 0x1c) = iVar6;
    if (iVar6 < 0) {
      *(undefined4 *)(param_1 + 0xc) = 0x81;
      goto LAB_008c43d5;
    }
    uVar7 = iVar6 + ((byte)(&DAT_01847030)[*(byte *)(param_1 + 0x170)] & 0xf);
    *(uint *)(param_1 + 0x20) = uVar7;
    if (*(uint *)(param_1 + 0x14) < uVar7) {
      *(undefined4 *)(param_1 + 0xc) = 0x82;
      goto LAB_008c43d5;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    puVar2 = (uint *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) * 4);
    bVar3 = *(byte *)(param_1 + 0x170);
    *(undefined1 *)(param_1 + 0x178) = 1;
    switch(bVar3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar11 = (ushort)(bVar3 & 1) << 0xe;
      uVar12 = uVar11 ^ 0x4000;
      if (bVar3 < 4) {
        *(ushort *)(param_1 + 0x126) = uVar11;
        *(ushort *)(param_1 + 0x128) = uVar12;
        *(ushort *)(param_1 + 0x122) = uVar11;
        *(ushort *)(param_1 + 0x124) = uVar12;
      }
      if ((bVar3 & 2) == 0) {
        *(ushort *)(param_1 + 0x12a) = uVar11;
        *(ushort *)(param_1 + 300) = uVar12;
      }
      FUN_008c1210();
      break;
    case 6:
    case 7:
      cVar4 = FUN_008c1490(bVar3,(undefined4 *)(param_1 + 0x126));
      if (cVar4 == '\0') {
        *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
        FUN_008c1210();
      }
      break;
    case 8:
    case 9:
      cVar4 = FUN_008c1490(bVar3,param_1 + 0x12a);
      if (cVar4 == '\0') {
        FUN_008c1210();
      }
      break;
    case 10:
      FUN_008c1370((undefined4 *)(param_1 + 0x126));
      *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)(param_1 + 0x126);
      FUN_008c1210();
      break;
    case 0xb:
      FUN_008c1370(param_1 + 0x12a);
      FUN_008c1210();
      break;
    case 0xc:
      *puVar2 = (int)*(short *)(param_1 + 0x126);
      puVar2[1] = (int)*(short *)(param_1 + 0x128);
      break;
    case 0xd:
      *puVar2 = (int)*(short *)(param_1 + 0x12a);
      puVar2[1] = (int)*(short *)(param_1 + 300);
      break;
    case 0xe:
      *(undefined4 *)(param_1 + 0x12a) = *(undefined4 *)(param_1 + 0x126);
      FUN_008c1210();
      break;
    case 0xf:
      FUN_008c2df0();
      break;
    case 0x10:
      *(short *)(param_1 + 0x11c) = (short)*puVar2;
      break;
    case 0x11:
      *(short *)(param_1 + 0x11e) = (short)*puVar2;
      break;
    case 0x12:
      *(short *)(param_1 + 0x120) = (short)*puVar2;
      break;
    case 0x13:
      FUN_008c1e40();
      break;
    case 0x14:
      FUN_008c1e90();
      break;
    case 0x15:
      FUN_008c1ee0();
      break;
    case 0x16:
      FUN_008c1f30();
      break;
    case 0x17:
      if ((int)*puVar2 < 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x84;
      }
      else {
        *(uint *)(param_1 + 0x130) = *puVar2;
      }
      break;
    case 0x18:
      *(undefined4 *)(param_1 + 0x138) = 1;
      *(code **)(param_1 + 0x238) = FUN_008c0d30;
      break;
    case 0x19:
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(code **)(param_1 + 0x238) = FUN_008c0d60;
      break;
    case 0x1a:
      *(uint *)(param_1 + 0x134) = *puVar2;
      break;
    case 0x1b:
      FUN_008c1640();
      break;
    case 0x1c:
switchD_008c39cd_caseD_1c:
      piVar1 = (int *)(param_1 + 0x168);
      *piVar1 = *piVar1 + *puVar2;
      if (*piVar1 < 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x84;
      }
LAB_008c4181:
      *(undefined1 *)(param_1 + 0x178) = 0;
      break;
    case 0x1d:
      *(uint *)(param_1 + 0x140) = *puVar2;
      break;
    case 0x1e:
      *(uint *)(param_1 + 0x144) = *puVar2;
      break;
    case 0x1f:
      *(int *)(param_1 + 0x148) = (int)*puVar2 >> 10;
      break;
    case 0x20:
      puVar2[1] = *puVar2;
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      *(undefined4 *)(param_1 + 0x20) = 0;
      break;
    case 0x23:
      uVar7 = *puVar2;
      *puVar2 = puVar2[1];
      puVar2[1] = uVar7;
      break;
    case 0x24:
      *puVar2 = *(uint *)(param_1 + 0x10);
      break;
    case 0x25:
      uVar7 = *puVar2;
      if (((int)uVar7 < 1) || (*(int *)(param_1 + 0x1c) < (int)uVar7)) {
LAB_008c40b6:
        *(undefined4 *)(param_1 + 0xc) = 0x86;
      }
      else {
        *puVar2 = *(uint *)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x1c) - uVar7) * 4);
      }
      break;
    case 0x26:
      FUN_008c14f0();
      break;
    case 0x27:
      FUN_008c3000();
      break;
    case 0x28:
    case 0x7b:
    case 0x83:
    case 0x84:
    case 0x8f:
switchD_008c39cd_caseD_28:
      FUN_008c37e0();
      break;
    case 0x29:
      FUN_008c3290();
      break;
    case 0x2a:
      FUN_008c1840(puVar2);
      break;
    case 0x2b:
      FUN_008c1780();
      break;
    case 0x2c:
      FUN_008c1670();
      break;
    case 0x2d:
      FUN_008c1730();
      break;
    case 0x2e:
    case 0x2f:
      FUN_008c2760();
      break;
    case 0x30:
    case 0x31:
      FUN_008c3440(param_1);
      break;
    case 0x32:
    case 0x33:
      FUN_008c2320();
      break;
    case 0x34:
    case 0x35:
      FUN_008c23d0();
      break;
    case 0x36:
    case 0x37:
      FUN_008c24d0(param_1);
      break;
    case 0x38:
      FUN_008c25a0();
      break;
    case 0x39:
      FUN_008c3090();
      break;
    case 0x3a:
    case 0x3b:
      FUN_008c2650(puVar2);
      break;
    case 0x3c:
      FUN_008c2d20();
      break;
    case 0x3d:
      *(undefined4 *)(param_1 + 0x138) = 2;
      *(code **)(param_1 + 0x238) = FUN_008c0e00;
      break;
    case 0x3e:
    case 0x3f:
      FUN_008c27e0();
      break;
    case 0x40:
      FUN_008c19d0(puVar2);
      break;
    case 0x41:
      FUN_008c1a50(puVar2);
      break;
    case 0x42:
      if (*puVar2 < (uint)*(ushort *)(param_1 + 0x1d4)) {
        *(uint *)(*(int *)(param_1 + 0x1d8) + *puVar2 * 4) = puVar2[1];
      }
      else {
        cVar4 = *(char *)(param_1 + 0x231);
joined_r0x008c40b0:
        if (cVar4 != '\0') goto LAB_008c40b6;
      }
      break;
    case 0x43:
      if (*puVar2 < (uint)*(ushort *)(param_1 + 0x1d4)) {
        *puVar2 = *(uint *)(*(int *)(param_1 + 0x1d8) + *puVar2 * 4);
      }
      else {
LAB_008c3dd6:
        if (*(char *)(param_1 + 0x231) != '\0') goto LAB_008c40b6;
        *puVar2 = 0;
      }
      break;
    case 0x44:
      if (*(uint *)(param_1 + 0x17c) <= *puVar2) {
        cVar4 = *(char *)(param_1 + 0x231);
        goto joined_r0x008c40b0;
      }
      (**(code **)(param_1 + 0x254))(param_1,*puVar2,puVar2[1]);
      break;
    case 0x45:
      if (*(uint *)(param_1 + 0x17c) <= *puVar2) goto LAB_008c3dd6;
      uVar7 = (**(code **)(param_1 + 0x250))(param_1,*puVar2);
      *puVar2 = uVar7;
      break;
    case 0x46:
    case 0x47:
      FUN_008c1b80();
      break;
    case 0x48:
      FUN_008c1bf0(puVar2);
      break;
    case 0x49:
    case 0x4a:
      FUN_008c1c80(puVar2);
      break;
    case 0x4b:
    case 0x4c:
      uVar7 = FUN_008c09c0();
      *puVar2 = uVar7;
      break;
    case 0x4d:
      *(undefined1 *)(param_1 + 0x13c) = 1;
      break;
    case 0x4e:
      *(undefined1 *)(param_1 + 0x13c) = 0;
      break;
    case 0x4f:
      *(undefined4 *)(param_1 + 0xc) = 0x87;
      break;
    case 0x50:
      *puVar2 = (uint)((int)*puVar2 < (int)puVar2[1]);
      break;
    case 0x51:
      *puVar2 = (uint)((int)*puVar2 <= (int)puVar2[1]);
      break;
    case 0x52:
      *puVar2 = (uint)((int)puVar2[1] < (int)*puVar2);
      break;
    case 0x53:
      *puVar2 = (uint)((int)puVar2[1] <= (int)*puVar2);
      break;
    case 0x54:
      *puVar2 = (uint)(*puVar2 == puVar2[1]);
      break;
    case 0x55:
      *puVar2 = (uint)(*puVar2 != puVar2[1]);
      break;
    case 0x56:
      bVar3 = (**(code **)(param_1 + 0x238))(param_1,*puVar2,0);
      *puVar2 = (uint)((bVar3 & 0x7f) == 0x40);
      break;
    case 0x57:
      uVar7 = (**(code **)(param_1 + 0x238))(param_1,*puVar2,0);
      *puVar2 = (uint)((uVar7 & 0x7f) == 0);
      break;
    case 0x58:
      FUN_008c15f0();
      break;
    case 0x5a:
      if ((*puVar2 == 0) || (puVar2[1] == 0)) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
      }
      break;
    case 0x5b:
      if ((*puVar2 == 0) && (puVar2[1] == 0)) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
      }
      break;
    case 0x5c:
      *puVar2 = (uint)(*puVar2 == 0);
      break;
    case 0x5d:
    case 0x71:
    case 0x72:
      FUN_008c35b0();
      break;
    case 0x5e:
      *(short *)(param_1 + 0x14c) = (short)*puVar2;
      break;
    case 0x5f:
      *(short *)(param_1 + 0x14e) = (short)*puVar2;
      break;
    case 0x60:
      *puVar2 = *puVar2 + puVar2[1];
      break;
    case 0x61:
      *puVar2 = *puVar2 - puVar2[1];
      break;
    case 0x62:
      if (puVar2[1] == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0x85;
      }
      else {
        uVar7 = FUN_0088f080(*puVar2,0x40,puVar2[1]);
        *puVar2 = uVar7;
      }
      break;
    case 99:
      uVar7 = FUN_0088efc0(*puVar2,puVar2[1],0x40);
      *puVar2 = uVar7;
      break;
    case 100:
      uVar7 = *puVar2;
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      *puVar2 = uVar7;
      break;
    case 0x65:
      *puVar2 = -*puVar2;
      break;
    case 0x66:
      *puVar2 = *puVar2 & 0xffffffc0;
      break;
    case 0x67:
      *puVar2 = *puVar2 + 0x3f & 0xffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar7 = (**(code **)(param_1 + 0x238))
                        (param_1,*puVar2,*(undefined4 *)(param_1 + -0x98 + (uint)bVar3 * 4));
      *puVar2 = uVar7;
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar7 = FUN_008c0d00(param_1,*puVar2,*(undefined4 *)(param_1 + -0xa8 + (uint)bVar3 * 4));
      *puVar2 = uVar7;
      break;
    case 0x70:
      uVar7 = *puVar2;
      if (*(uint *)(param_1 + 0x17c) <= uVar7) {
        cVar4 = *(char *)(param_1 + 0x231);
        goto joined_r0x008c40b0;
      }
      uVar8 = FUN_0088f110(puVar2[1],*(undefined4 *)(param_1 + 0x104));
      *(undefined4 *)(*(int *)(param_1 + 0x180) + uVar7 * 4) = uVar8;
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      FUN_008c36a0();
      break;
    case 0x76:
      FUN_008c0f80();
      *(undefined4 *)(param_1 + 0x138) = 6;
      *(code **)(param_1 + 0x238) = FUN_008c0e30;
      break;
    case 0x77:
      FUN_008c0f80();
      *(undefined4 *)(param_1 + 0x138) = 7;
      *(code **)(param_1 + 0x238) = FUN_008c0e90;
      break;
    case 0x78:
      if (puVar2[1] != 0) {
        piVar1 = (int *)(param_1 + 0x168);
        *piVar1 = *piVar1 + *puVar2;
        if (*piVar1 < 0) {
          *(undefined4 *)(param_1 + 0xc) = 0x84;
          *(undefined1 *)(param_1 + 0x178) = 0;
          break;
        }
        goto LAB_008c4181;
      }
      break;
    case 0x79:
      if (puVar2[1] == 0) goto switchD_008c39cd_caseD_1c;
      break;
    case 0x7a:
      *(undefined4 *)(param_1 + 0x138) = 5;
      *(code **)(param_1 + 0x238) = FUN_008c0d00;
      break;
    case 0x7c:
      *(undefined4 *)(param_1 + 0x138) = 4;
      *(code **)(param_1 + 0x238) = FUN_008c0dd0;
      break;
    case 0x7d:
      *(undefined4 *)(param_1 + 0x138) = 3;
      *(code **)(param_1 + 0x238) = FUN_008c0da0;
      break;
    case 0x80:
      FUN_008c20c0();
      break;
    case 0x81:
      FUN_008c2140();
      break;
    case 0x82:
      FUN_008c2190();
      break;
    case 0x85:
      FUN_008c1ff0();
      break;
    case 0x86:
    case 0x87:
      FUN_008c1d90();
      break;
    case 0x88:
      FUN_008c3790();
      break;
    case 0x89:
      FUN_008c1910();
      break;
    case 0x8a:
      FUN_008c1540();
      break;
    case 0x8b:
      if ((int)*puVar2 < (int)puVar2[1]) {
        *puVar2 = puVar2[1];
      }
      break;
    case 0x8c:
      if ((int)puVar2[1] < (int)*puVar2) {
        *puVar2 = puVar2[1];
      }
      break;
    case 0x8d:
      FUN_008c20b0();
      break;
    case 0x8e:
      FUN_008c1fb0();
      break;
    default:
      if (bVar3 < 0xe0) {
        if (bVar3 < 0xc0) {
          if (bVar3 < 0xb8) {
            if (bVar3 < 0xb0) goto switchD_008c39cd_caseD_28;
            FUN_008c1ac0(puVar2);
          }
          else {
            FUN_008c1b20(puVar2);
          }
        }
        else {
          FUN_008c2900();
        }
      }
      else {
        FUN_008c2af0();
      }
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
      if (*(char *)(param_1 + 0x178) != '\0') {
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x174);
      }
      local_8 = local_8 + 1;
      if (1000000 < local_8) {
        return 0x8b;
      }
    }
    else {
      if (*(int *)(param_1 + 0xc) != 0x80) goto LAB_008c43d5;
      uVar7 = *(uint *)(param_1 + 0x1a0);
      uVar9 = *(int *)(param_1 + 0x198) * 0x10 + uVar7;
      while( true ) {
        if (uVar9 <= uVar7) {
          *(undefined4 *)(param_1 + 0xc) = 0x80;
          goto LAB_008c43d5;
        }
        if ((*(char *)(uVar7 + 0xc) != '\0') && (*(char *)(param_1 + 0x170) == *(char *)(uVar7 + 8))
           ) break;
        uVar7 = uVar7 + 0x10;
      }
      if (*(int *)(param_1 + 0x1b0) <= *(int *)(param_1 + 0x1ac)) {
        *(undefined4 *)(param_1 + 0xc) = 0x86;
        goto LAB_008c43d5;
      }
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x1ac) * 0x10 + *(int *)(param_1 + 0x1b4));
      *puVar10 = *(undefined4 *)(param_1 + 0x160);
      puVar10[1] = *(int *)(param_1 + 0x168) + 1;
      puVar10[2] = 1;
      puVar10[3] = *(undefined4 *)(uVar7 + 4);
      cVar4 = FUN_008c0b00();
      if (cVar4 == '\x01') goto LAB_008c43d5;
    }
    if (*(int *)(param_1 + 0x16c) <= *(int *)(param_1 + 0x168)) {
      if (*(int *)(param_1 + 0x1ac) < 1) {
        return 0;
      }
      goto LAB_008c43ce;
    }
    if (*(char *)(param_1 + 0x1e8) != '\0') {
      return 0;
    }
  }
  if (iVar6 + 1 <= *(int *)(param_1 + 0x16c)) {
    *(uint *)(param_1 + 0x174) = 2 - (uint)*(byte *)(*(int *)(param_1 + 0x164) + 1 + iVar6) * iVar5;
    goto LAB_008c394d;
  }
LAB_008c43ce:
  *(undefined4 *)(param_1 + 0xc) = 0x83;
LAB_008c43d5:
  if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(param_1 + 0x1e8) == '\0')) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x12d) = 0;
  }
  return *(undefined4 *)(param_1 + 0xc);
}

