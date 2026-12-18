// rea decompile_all
// name: FUN_00ca02c0
// address: 0xca02c0
// body: available
// range: 0xca02c0-0xca055c inclusive
// range: 0xca0560-0xca0720 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca02c0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *_Src;
  int *piVar14;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [4];
  int local_5c [3];
  ushort *puStack_50;
  ushort uStack_4c;
  int *local_44;
  uint auStack_40 [2];
  ushort *puStack_38;
  ushort uStack_34;
  byte bStack_32;
  byte bStack_31;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  piVar5 = piStack_84;
  if (*(short *)((int)param_2 + 6) != 0) {
    do {
      uVar9 = param_2[1];
      LOCK();
      uVar8 = param_2[1];
      if (uVar9 == uVar8) {
        param_2[1] = (uVar9 + 1 ^ uVar9) & 0xffff ^ uVar9;
        uVar8 = uVar9;
      }
      else {
      }
      UNLOCK();
    } while (uVar8 != uVar9);
  }
  local_44 = (int *)0x0;
  (**(code **)(*(int *)param_2[3] + 0x14))(local_5c);
  puStack_38 = (ushort *)param_2[4];
  auStack_40[0] = param_2[5];
  auStack_40[1] = param_2[6];
  local_44 = param_2;
  if (puStack_38 == (ushort *)0x0) {
    puStack_38 = puStack_50;
  }
  else {
    uStack_4c = puStack_38[8];
  }
  bStack_31 = *(byte *)(param_2 + 7);
  uStack_24 = *(char *)(auStack_40[0] + 0xe8) == '\x05';
  uStack_34 = uStack_4c;
  if (!(bool)uStack_24) {
    if ((*(char *)(auStack_40[1] + 0xe8) != '\x05') &&
       (*(int *)(auStack_40[0] + 200) != *(int *)(auStack_40[1] + 200))) {
      FUN_00c7a130(*(undefined4 *)(auStack_40[0] + 8),auStack_40[0],auStack_40[1]);
    }
    uStack_24 = *(char *)(auStack_40[0] + 0xe8) == '\x05';
  }
  uVar8 = auStack_40[(byte)uStack_24];
  iVar11 = *(int *)(uVar8 + 200);
  param_2[2] = iVar11;
  piVar1 = (int *)(iVar11 + 0x1c);
  *piVar1 = *piVar1 + 1;
  uVar9 = (uint)*puStack_38;
  uStack_23 = 0;
  bStack_32 = 0;
  if (uVar9 == 2) {
    uVar9 = (uint)puStack_38[0x48];
  }
  else if (uVar9 == 3) {
    uVar9 = (uint)puStack_38[0x18];
  }
  else if (uVar9 == 4) {
    uVar9 = (uint)puStack_38[0x38];
  }
  if (uVar9 - 0x1f < 6) {
    uVar9 = (uint)**(ushort **)(puStack_38 + 10);
  }
  uStack_74 = uVar8;
  if (uVar9 == 1) {
    bStack_32 = 2;
    pcVar10 = (char *)(**(code **)(*(int *)param_2[3] + 0x60))((int)&uStack_80 + 3);
    if (*pcVar10 != '\0') {
      puStack_38 = (ushort *)((uint)puStack_38 | 0x40000);
    }
    uStack_23 = (**(code **)(*param_2 + 0x1c))();
  }
  else {
    if (uVar9 != 0x14) {
      if (uVar9 != 0x1c) goto LAB_00ca0427;
      uStack_23 = 2;
    }
    bStack_32 = 2;
  }
LAB_00ca0427:
  uStack_80._0_3_ = (uint3)(ushort)uStack_80;
  if (param_2[4] != 0) {
    bVar7 = FUN_00ca30e0(param_2[4],auStack_60,(int)&uStack_80 + 2);
    bStack_32 = bStack_32 | bVar7;
  }
  uVar3 = *puStack_38;
  puVar4 = puStack_38;
  while (0x1e < uVar3) {
    puVar4 = *(ushort **)(puVar4 + 10);
    uVar3 = *puVar4;
  }
  if (*puVar4 == 0x1e) {
    bVar7 = *(byte *)(param_2[5] + 0xce) | *(byte *)(param_2[6] + 0xce);
    local_5c[0] = local_5c[0] +
                  (uint)*(ushort *)
                         (&DAT_019e2ecc + ((byte)(bVar7 - (bVar7 & uStack_80._2_1_)) & 7) * 2);
  }
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  param_2[0xc] = (int)&local_44;
  FUN_00c7d010(param_2,auStack_60);
  piStack_78 = (int *)(uint)*(ushort *)(uVar8 + 0xac);
  piVar1 = (int *)(uVar8 + 0xa8);
  piStack_7c = (int *)0x0;
  if (piStack_78 != (int *)0x0) {
    piVar14 = (int *)*piVar1;
    while (*(byte *)((int)piVar14 + 0x13) <= bStack_31) {
      if (bStack_31 <= *(byte *)((int)piVar14 + 0x13)) {
        if (((uint)local_44[0xd] < *(uint *)(*piVar14 + 0x34)) ||
           (((uint)local_44[0xd] <= *(uint *)(*piVar14 + 0x34) &&
            (*(uint *)((uStack_74 ^ auStack_40[1] ^ auStack_40[0]) + 0xd0) <
             *(uint *)((piVar14[2] ^ piVar14[1] ^ uStack_74) + 0xd0))))) break;
      }
      piStack_7c = (int *)((int)piStack_7c + 1);
      piVar14 = piVar14 + 0xc;
      if ((int)piStack_78 <= (int)piStack_7c) break;
    }
  }
  uVar9 = -(uint)(*(ushort *)(uVar8 + 0xac) < (*(ushort *)(uVar8 + 0xae) & 0x3fff)) &
          (uint)piStack_7c;
  FUN_00ca0980(piStack_7c,&local_44);
  if ((int)uVar9 < (int)(uint)*(ushort *)(uVar8 + 0xac)) {
    iVar11 = uVar9 * 0x30;
    do {
      *(int *)(*(int *)(*piVar1 + iVar11) + 0x30) = *piVar1 + iVar11;
      uVar9 = uVar9 + 1;
      iVar11 = iVar11 + 0x30;
    } while ((int)uVar9 < (int)(uint)*(ushort *)(uVar8 + 0xac));
  }
  piVar14 = (int *)param_2[0xc];
  piStack_78 = piVar14;
  (**(code **)(**(int **)(*piVar14 + 0xc) + 0x4c))(*(undefined1 *)((int)param_2 + 0x1d),auStack_68);
  piVar6 = piStack_7c;
  uStack_70 = uStack_70 + 0xf & 0xfffffff0;
  *(short *)(piVar14 + 10) = (short)uStack_70;
  if (uStack_70 == 0) {
    piVar14[9] = 0;
  }
  else {
    piStack_78 = (int *)piStack_7c[0x2f];
    iVar12 = piStack_7c[0x30];
    piVar14 = piStack_7c + 0x2f;
    iVar11 = iVar12 + uStack_70;
    if ((int)(piStack_7c[0x31] & 0x3fffffffU) < iVar11) {
      FUN_009afb80(&uStack_74,&PTR_vftable_01b05524,piVar14,iVar11,1);
    }
    piVar6[0x30] = iVar12 + uStack_70;
    _Src = (void *)*piVar14;
    uStack_74 = (int)_Src - (int)piStack_78;
    piStack_78 = (int *)0x0;
    if (0 < (int)piStack_84) {
      piStack_84 = (int *)0x0;
      piStack_7c = piVar5;
      piStack_78 = piVar5;
      do {
        iVar11 = *piVar1 + (int)piStack_84;
        if (*(int *)(iVar11 + 0x24) != 0) {
          iVar12 = *(int *)(iVar11 + 0x24) + uStack_74;
          *(int *)(iVar11 + 0x24) = iVar12;
          _Src = (void *)((uint)*(ushort *)(iVar11 + 0x28) + iVar12);
        }
        piStack_84 = (int *)((int)piStack_84 + 0x30);
        piStack_7c = (int *)((int)piStack_7c + -1);
      } while (piStack_7c != (int *)0x0);
    }
    memmove((void *)((uint)*(ushort *)(uStack_80 + 10) + (int)_Src),_Src,
            ((*piVar14 - (int)_Src) - (uint)*(ushort *)(uStack_80 + 10)) + piVar6[0x30]);
    uVar3 = *(ushort *)(uStack_80 + 10);
    uStack_80[9] = (int)_Src;
    iVar11 = (int)piStack_78 + 1;
    if (iVar11 < (int)(uint)*(ushort *)(uVar8 + 0xac)) {
      iVar12 = iVar11 * 0x30;
      do {
        iVar13 = *(int *)(*piVar1 + 0x24 + iVar12);
        if (iVar13 == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = iVar13 + uStack_74 + uVar3;
        }
        *(int *)(*piVar1 + 0x24 + iVar12) = iVar13;
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x30;
      } while (iVar11 < (int)(uint)*(ushort *)(uVar8 + 0xac));
    }
    piVar14 = uStack_80;
  }
  (**(code **)(**(int **)(*piVar14 + 0xc) + 0x54))(piVar14[9],(short)piVar14[10]);
  iVar11 = piVar14[2 - (uint)*(byte *)(piVar14 + 8)];
  *(undefined2 *)((int)piVar14 + 0x2a) = *(undefined2 *)(iVar11 + 0xb4);
  if (*(uint *)(iVar11 + 0xb4) == (*(uint *)(iVar11 + 0xb8) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar11 + 0xb0),4);
  }
  puVar2 = (undefined4 *)(*(int *)(iVar11 + 0xb0) + *(int *)(iVar11 + 0xb4) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_2;
  }
  *(int *)(iVar11 + 0xb4) = *(int *)(iVar11 + 0xb4) + 1;
  return;
}

