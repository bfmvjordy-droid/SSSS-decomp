// rea decompile_all
// name: FUN_00c47f80
// address: 0xc47f80
// body: available
// range: 0xc47f80-0xc485d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c47f80(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool bVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int in_ECX;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  int *piVar14;
  undefined4 *local_6c;
  undefined4 local_64;
  int local_60;
  undefined4 uStack_5c;
  int local_4c;
  float local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  int aiStack_14 [4];
  uint uStack_4;
  
  if (0 < param_2) {
    if (*(int *)(in_ECX + 0x8c) != 0) {
      local_20 = CONCAT31(local_20._1_3_,7);
      local_1c = param_1;
      local_18 = CONCAT22(CONCAT11(local_18._3_1_,(undefined1)param_3),(short)param_2);
      FUN_00c45190(&local_20);
      return;
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = "LtAddEntities";
      puVar2[3] = "Stinit";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 4;
    }
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
    local_2c = 0;
    local_28 = 0;
    local_24 = -0x80000000;
    if (0 < param_2) {
      FUN_009afb80(&local_44,&PTR_vftable_01b0551c,&local_2c,param_2,4);
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x80000000;
    if (0 < param_2) {
      FUN_009afb80(&local_40,&PTR_vftable_01b05524,&local_38,param_2,0x20);
    }
    bVar5 = false;
    if (*(char *)(in_ECX + 0xc4) == '\0') {
      local_6c = (undefined4 *)**(int **)(in_ECX + 0x28);
      iVar7 = local_6c[0x14] + param_2;
      if ((int)(local_6c[0x15] & 0x3fffffff) < iVar7) {
        iVar8 = (local_6c[0x15] & 0x3fffffff) * 2;
        if (iVar7 < iVar8) {
          iVar7 = iVar8;
        }
        FUN_009afb80(&local_3c,&PTR_vftable_01b05524,local_6c + 0x13,iVar7,4);
      }
    }
    else {
      pvVar6 = TlsGetValue(DAT_022a13a8);
      iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x84);
      if (iVar7 == 0) {
        local_6c = (undefined4 *)0x0;
      }
      else {
        local_6c = (undefined4 *)FUN_00c7deb0(in_ECX);
      }
      *(byte *)((int)local_6c + 0x25) = *(byte *)((int)local_6c + 0x25) & 0xfd | 1;
      if (param_3 == 1) {
        *(undefined2 *)(local_6c + 8) = *(undefined2 *)(in_ECX + 0x2c);
        *(byte *)((int)local_6c + 0x26) = *(byte *)((int)local_6c + 0x26) & 0xf5 | 5;
      }
      else {
        uVar1 = *(undefined2 *)(in_ECX + 0x38);
        *(byte *)((int)local_6c + 0x26) = *(byte *)((int)local_6c + 0x26) & 0xf0;
        *(undefined2 *)(local_6c + 8) = uVar1;
      }
    }
    local_48 = *(float *)(*(int *)(in_ECX + 0x70) + 0xc) * 0.5;
    local_60 = 0;
    local_64 = 0;
    if (0 < param_2) {
      do {
        piVar14 = *(int **)(param_1 + local_60 * 4);
        local_4c = piVar14[4];
        *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + 1;
        piVar14[0x34] = *(int *)(in_ECX + 0x108);
        if (*(short *)((int)piVar14 + 6) != 0) {
          do {
            uVar11 = piVar14[1];
            LOCK();
            uVar12 = piVar14[1];
            if (uVar11 == uVar12) {
              piVar14[1] = (uVar11 + 1 ^ uVar11) & 0xffff ^ uVar11;
              uVar12 = uVar11;
            }
            else {
            }
            UNLOCK();
          } while (uVar12 != uVar11);
        }
        if (piVar14[6] == 0) {
          iVar7 = (**(code **)(*piVar14 + 0x18))();
          piVar14[6] = iVar7;
        }
        FUN_00e7e5f0(&local_64,&local_64,piVar14 + 0x3c);
        *(undefined4 *)((int)piVar14 + 0xea) = 0;
        piVar14[2] = in_ECX;
        uVar10 = (ushort)*(byte *)(in_ECX + 0x32d);
        uVar9 = (ushort)*(byte *)(in_ECX + 0x32e);
        if ((*(byte *)(in_ECX + 0x32f) & 3) < (*(byte *)((int)piVar14 + 0xe9) & 3)) {
          uVar10 = ~uVar10;
        }
        if (*(byte *)(in_ECX + 0x32f) < *(byte *)((int)piVar14 + 0xe9)) {
          uVar9 = ~uVar9;
        }
        *(ushort *)((int)piVar14 + 0xea) = *(ushort *)((int)piVar14 + 0xea) & 0x3fff | uVar10 << 0xe
        ;
        *(ushort *)(piVar14 + 0x3b) = *(ushort *)(piVar14 + 0x3b) & 0x3fff | uVar9 << 0xe;
        if ((char)piVar14[0x3a] == '\x05') {
          FUN_00c7da30(piVar14);
        }
        else {
          bVar5 = true;
          FUN_00c7da30(piVar14);
        }
        iVar7 = local_4c;
        piVar14[0xc] = 1;
        piVar14[0x10] = 0;
        if (local_4c != 0) {
          iVar8 = local_34 * 0x20;
          local_34 = local_34 + 1;
          (**(code **)(*(int *)piVar14[4] + 0x14))(piVar14[6],local_48,iVar8 + local_38);
          *(int **)(local_2c + local_28 * 4) = piVar14 + 9;
          local_28 = local_28 + 1;
          FUN_00c56130(in_ECX,iVar7);
        }
        local_60 = local_60 + 1;
      } while (local_60 < param_2);
    }
    if (*(char *)(in_ECX + 0xc4) != '\0') {
      if (bVar5) {
        *(undefined1 *)(local_6c + 9) = *(undefined1 *)(*(int *)local_6c[0x13] + 0xd0);
        piVar14 = (int *)(in_ECX + 0x28);
        if (param_3 != 1) {
          piVar14 = (int *)(in_ECX + 0x34);
        }
        if (piVar14[1] == (piVar14[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar14,4);
        }
        *(undefined4 **)(*piVar14 + piVar14[1] * 4) = local_6c;
        piVar14[1] = piVar14[1] + 1;
      }
      else {
        (**(code **)*local_6c)(1);
      }
    }
    uVar12 = *(uint *)(in_ECX + 0x368);
    aiStack_14[3] = 0;
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0x80000000;
    uStack_4 = uVar12;
    if (uVar12 != 0) {
      pvVar6 = TlsGetValue(DAT_022a13a8);
      aiStack_14[3] = *(int *)((int)pvVar6 + 0xc);
      uVar11 = uVar12 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar6 + 8) < (int)uVar11) ||
         (*(uint *)((int)pvVar6 + 0x10) < aiStack_14[3] + uVar11)) {
        aiStack_14[3] = FUN_009bc150(uVar11);
      }
      else {
        *(uint *)((int)pvVar6 + 0xc) = aiStack_14[3] + uVar11;
      }
    }
    pcVar13 = TlsGetValue_exref;
    aiStack_14[2] = uVar12 | 0x80000000;
    aiStack_14[0] = aiStack_14[3];
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = "StBroadphase";
      uVar4 = rdtsc();
      uStack_5c = (undefined4)uVar4;
      puVar2[1] = uStack_5c;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x20))(&local_2c,&local_38,aiStack_14);
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = "StCreateAgents";
      uVar4 = rdtsc();
      local_64 = (undefined4)uVar4;
      puVar2[1] = local_64;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x74) + 8;
    }
    FUN_00ed7ce0(local_20,local_1c,iVar7);
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = "StAddedCb";
      uVar4 = rdtsc();
      local_60 = (int)uVar4;
      puVar2[1] = local_60;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    iVar7 = 0;
    if (0 < param_2) {
      do {
        uVar3 = *(undefined4 *)(aiStack_14[3] + iVar7 * 4);
        FUN_00c74180();
        FUN_00c77ab0(uVar3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2);
      pcVar13 = TlsGetValue_exref;
    }
    piVar14 = (int *)(in_ECX + 0x8c);
    *piVar14 = *piVar14 + -1;
    if ((*piVar14 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
      if (*(int *)(in_ECX + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
    iVar8 = (*pcVar13)(DAT_022a7d4c);
    iVar7 = aiStack_14[0];
    puVar2 = *(undefined4 **)(iVar8 + 4);
    if (puVar2 < *(undefined4 **)(iVar8 + 0xc)) {
      *puVar2 = &DAT_019d89b0;
      uVar4 = rdtsc();
      local_60 = (int)uVar4;
      puVar2[1] = local_60;
      *(undefined4 **)(iVar8 + 4) = puVar2 + 3;
    }
    if (local_18 == local_24) {
      local_20 = 0;
    }
    iVar8 = (*pcVar13)(DAT_022a13a8);
    uVar12 = iVar7 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)(iVar8 + 8) < (int)uVar12) || (uVar12 + local_18 != *(int *)(iVar8 + 0xc))) ||
       (*(int *)(iVar8 + 0x14) == local_18)) {
      FUN_009bc380(local_18,uVar12);
    }
    else {
      *(int *)(iVar8 + 0xc) = local_18;
    }
    local_24 = 0;
    if ((local_20 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 8);
    }
    local_28 = 0;
    local_20 = 0x80000000;
    local_48 = 0.0;
    if ((local_44 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 5);
    }
    local_44 = 0x80000000;
    local_4c = 0;
    local_3c = 0;
    if ((local_38 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_40,local_38 * 4);
    }
  }
  return;
}

