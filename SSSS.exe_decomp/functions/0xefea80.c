// rea decompile_all
// name: FUN_00efea80
// address: 0xefea80
// body: available
// range: 0xefea80-0xefee4c inclusive
// range: 0xefee50-0xeff004 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efea80(int param_1,uint param_2,int *param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  LPVOID pvVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  uint extraout_ECX;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  undefined2 *local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  int *local_34;
  uint local_28 [4];
  uint local_18;
  int local_14 [4];
  uint local_4;
  
  iVar6 = param_4;
  piVar1 = (int *)(param_4 + 4);
  *(undefined4 *)(param_4 + 8) = 0;
  uVar18 = *(uint *)(param_1 + 8);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0x80000000;
  local_4 = uVar18;
  if (uVar18 == 0) {
    local_14[3] = 0;
  }
  else {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_14[3] = *(int *)((int)pvVar7 + 0xc);
    uVar16 = uVar18 * 2 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)uVar16) ||
       (*(uint *)((int)pvVar7 + 0x10) < uVar16 + local_14[3])) {
      local_14[3] = FUN_009bc150(uVar16);
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = uVar16 + local_14[3];
    }
  }
  local_14[2] = uVar18 | 0x80000000;
  local_14[0] = local_14[3];
  FUN_00efade0(param_1,1,iVar6,local_14);
  uVar18 = *(uint *)(param_2 + 8);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0x80000000;
  local_18 = uVar18;
  if (uVar18 == 0) {
    local_28[3] = 0;
    uVar16 = param_2;
  }
  else {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_28[3] = *(uint *)((int)pvVar7 + 0xc);
    uVar16 = uVar18 * 2 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)uVar16) ||
       (*(uint *)((int)pvVar7 + 0x10) < uVar16 + local_28[3])) {
      local_28[3] = FUN_009bc150(uVar16);
      uVar16 = extraout_ECX;
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = uVar16 + local_28[3];
      uVar16 = local_28[3];
    }
  }
  local_28[2] = uVar18 | 0x80000000;
  local_28[0] = local_28[3];
  FUN_00efade0(param_2,uVar16 & 0xffffff00,iVar6,local_28);
  piVar15 = param_3;
  iVar8 = param_3[1] * 3 + *(int *)(iVar6 + 8);
  if ((int)(*(uint *)(iVar6 + 0xc) & 0x3fffffff) < iVar8) {
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,piVar1,iVar8,8);
  }
  uVar16 = local_18;
  uVar18 = local_28[3];
  param_2 = 0;
  iVar8 = iVar6;
  if (0 < piVar15[1]) {
    iVar8 = 0;
    do {
      puVar20 = *(undefined2 **)(*piVar15 + iVar8);
      piVar9 = (int *)(*piVar15 + iVar8);
      *(undefined2 *)(piVar9 + 2) = *puVar20;
      *(undefined2 *)(piVar9 + 3) =
           *(undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar20[2] * 8);
      *(undefined2 *)((int)piVar9 + 0xe) = *(undefined2 *)piVar9[1];
      uVar2 = ((undefined2 *)piVar9[1])[1];
      uVar13 = (uint)*(ushort *)(local_14[0] + ((int)puVar20 - *(int *)(param_1 + 4) >> 3) * 2);
      if (uVar13 == 0xffff) {
        iVar14 = 0;
      }
      else {
        iVar14 = *piVar1 + uVar13 * 8;
      }
      *piVar9 = iVar14;
      uVar13 = (uint)*(ushort *)(local_28[0] + ((int)((uint)uVar2 * 8) >> 3) * 2);
      if (uVar13 == 0xffff) {
        iVar14 = 0;
      }
      else {
        iVar14 = *piVar1 + uVar13 * 8;
      }
      piVar9[1] = iVar14;
      param_2 = param_2 + 1;
      iVar8 = iVar8 + 0x10;
    } while ((int)param_2 < piVar15[1]);
    iVar8 = param_4;
  }
  iVar14 = *piVar1;
  iVar8 = *(int *)(iVar8 + 8);
  local_3c = piVar15[1] + -1;
  local_48 = (undefined2 *)0x0;
  local_44 = 0xffff;
  local_44._0_2_ = 0xffff;
  uVar4 = (undefined2)local_44;
  if (-1 < local_3c) {
    local_38 = local_3c * 0x10;
    local_34 = (int *)*piVar15;
    do {
      param_2 = *(int *)(param_4 + 8);
      piVar15 = (int *)(*param_3 + local_38);
      iVar11 = *(int *)(iVar6 + 8);
      *(int *)(iVar6 + 8) = iVar11 + 1;
      iVar10 = (iVar11 + 1) - iVar11;
      iVar17 = *piVar1 + iVar11 * 8;
      if (0 < iVar10) {
        do {
          if (iVar17 != 0) {
            *(undefined2 *)(iVar17 + 6) = 0;
          }
          iVar17 = iVar17 + 8;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      iVar10 = *(int *)(iVar6 + 8);
      uVar5 = *(undefined4 *)(param_4 + 8);
      uVar4 = (undefined2)uVar5;
      puVar20 = (undefined2 *)(*piVar1 + iVar11 * 8);
      *(int *)(iVar6 + 8) = iVar10 + 1;
      iVar11 = (iVar10 + 1) - iVar10;
      iVar17 = *piVar1 + iVar10 * 8;
      if (0 < iVar11) {
        do {
          if (iVar17 != 0) {
            *(undefined2 *)(iVar17 + 6) = 0;
          }
          iVar17 = iVar17 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      iVar11 = *piVar15;
      puVar19 = (undefined2 *)(*piVar1 + iVar10 * 8);
      if (iVar11 == *local_34) {
        iVar11 = piVar15[1];
        if (*(short *)(iVar11 + 6) == 2) {
          uVar3 = *(undefined2 *)(iVar11 + 2);
          puVar12 = (undefined2 *)(iVar14 + (uint)*(ushort *)(iVar11 + 2) * 8);
        }
        else {
          uVar3 = (undefined2)*(undefined4 *)(param_4 + 8);
          iVar11 = *(int *)(iVar6 + 8);
          *(int *)(iVar6 + 8) = iVar11 + 1;
          iVar10 = (iVar11 + 1) - iVar11;
          iVar17 = *piVar1 + iVar11 * 8;
          if (0 < iVar10) {
            do {
              if (iVar17 != 0) {
                *(undefined2 *)(iVar17 + 6) = 0;
              }
              iVar17 = iVar17 + 8;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          puVar12 = (undefined2 *)(*piVar1 + iVar11 * 8);
        }
        *puVar20 = *(undefined2 *)piVar15[1];
        puVar20[2] = uVar4;
        puVar20[1] = (undefined2)local_44;
        if (local_48 != (undefined2 *)0x0) {
          local_48[1] = (undefined2)param_2;
        }
        *puVar12 = *(undefined2 *)((int)piVar15 + 0xe);
        puVar12[2] = (undefined2)param_2;
        puVar12[1] = (short)(piVar15[1] - iVar14 >> 3);
        *(undefined2 *)(piVar15[1] + 2) = uVar3;
        *puVar19 = (short)piVar15[2];
        puVar19[2] = uVar3;
      }
      else {
        if (*(short *)(iVar11 + 6) == 2) {
          uVar3 = *(undefined2 *)(iVar11 + 2);
          puVar12 = (undefined2 *)(iVar14 + (uint)*(ushort *)(iVar11 + 2) * 8);
        }
        else {
          uVar3 = (undefined2)*(undefined4 *)(param_4 + 8);
          iVar11 = *(int *)(iVar6 + 8);
          *(int *)(iVar6 + 8) = iVar11 + 1;
          iVar10 = (iVar11 + 1) - iVar11;
          iVar17 = *piVar1 + iVar11 * 8;
          if (0 < iVar10) {
            do {
              if (iVar17 != 0) {
                *(undefined2 *)(iVar17 + 6) = 0;
              }
              iVar17 = iVar17 + 8;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          puVar12 = (undefined2 *)(*piVar1 + iVar11 * 8);
        }
        *puVar20 = *(undefined2 *)((int)piVar15 + 0xe);
        puVar20[1] = (undefined2)local_44;
        puVar20[2] = uVar3;
        if (local_48 != (undefined2 *)0x0) {
          local_48[1] = (undefined2)param_2;
        }
        *puVar12 = (short)piVar15[3];
        puVar12[2] = uVar4;
        puVar12[1] = (short)(*piVar15 - iVar14 >> 3);
        *(undefined2 *)(*piVar15 + 2) = uVar3;
        *puVar19 = *(undefined2 *)*piVar15;
        puVar19[2] = (undefined2)param_2;
      }
      local_38 = local_38 + -0x10;
      local_3c = local_3c + -1;
      local_48 = puVar19;
      local_44 = uVar5;
      local_34 = piVar15;
    } while (-1 < local_3c);
  }
  local_44._0_2_ = uVar4;
  local_48[1] = (short)iVar8;
  *(undefined2 *)(iVar14 + 2 + iVar8 * 8) = (undefined2)local_44;
  if (local_28[3] == local_28[0]) {
    local_28[1] = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar16 = uVar16 * 2 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar16) || (uVar16 + uVar18 != *(int *)((int)pvVar7 + 0xc))
      ) || (*(uint *)((int)pvVar7 + 0x14) == uVar18)) {
    FUN_009bc380(uVar18,uVar16);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = uVar18;
  }
  local_28[1] = 0;
  if (-1 < (int)local_28[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28[0],(local_28[2] & 0x3fffffff) * 2);
  }
  uVar18 = local_4;
  iVar6 = local_14[3];
  local_28[0] = 0;
  local_28[2] = 0x80000000;
  if (local_14[3] == local_14[0]) {
    local_14[1] = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar18 = uVar18 * 2 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar18) || (uVar18 + iVar6 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar18);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar6;
  }
  local_14[1] = 0;
  if (-1 < local_14[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14[0],(local_14[2] & 0x3fffffffU) * 2);
  }
  return;
}

