// rea decompile_all
// name: FUN_00bf5d40
// address: 0xbf5d40
// body: available
// range: 0xbf5d40-0xbf5e33 inclusive
// range: 0xbf5e40-0xbf619e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf5d40(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint *puVar18;
  undefined1 uStack00000000;
  uint *local_2c;
  uint *local_28;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  uint local_4;
  
  puVar14 = param_2;
  puVar11 = (uint *)*param_2;
  uVar10 = param_2[1];
  local_28 = (uint *)*param_1;
  puVar12 = local_28 + param_1[1] * 3;
  local_8 = (uint *)0x0;
  puVar3 = puVar11 + uVar10;
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  local_4 = uVar10;
  if (uVar10 != 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    local_8 = *(uint **)((int)pvVar6 + 0xc);
    uVar13 = uVar10 * 0xc + 0x7f & 0xffffff80;
    param_2 = local_8;
    if ((*(int *)((int)pvVar6 + 8) < (int)uVar13) ||
       (*(uint *)((int)pvVar6 + 0x10) < (int)local_8 + uVar13)) {
      local_8 = (uint *)FUN_009bc150(uVar13);
    }
    else {
      *(uint *)((int)pvVar6 + 0xc) = (int)local_8 + uVar13;
    }
  }
  uVar13 = puVar14[1];
  local_c = uVar10 | 0x80000000;
  local_14 = local_8;
  if ((int)(uVar10 & 0x3fffffff) < (int)uVar13) {
    uVar10 = (uVar10 & 0x3fffffff) * 2;
    if ((int)uVar10 <= (int)uVar13) {
      uVar10 = uVar13;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,&local_14,uVar10,0xc);
  }
  piVar5 = param_5;
  local_2c = local_14;
  puVar16 = param_8;
  puVar14 = local_14;
  local_10 = uVar13;
  if (local_28 != puVar12) {
    do {
      if (puVar11 == puVar3) {
        if (local_28 != puVar12) {
          puVar18 = local_28 + 2;
          do {
            if (*puVar18 != 0) {
              (**(code **)(*(int *)*puVar18 + 0x20))(param_7);
              puVar16 = param_8;
              puVar14 = local_2c;
            }
            puVar2 = puVar18 + 1;
            puVar18 = puVar18 + 3;
          } while (puVar2 != puVar12);
        }
        break;
      }
      uVar10 = *puVar11;
      uVar13 = *local_28;
      if (uVar10 == uVar13) {
        *puVar14 = uVar13;
        puVar14[1] = local_28[1];
        puVar14[2] = local_28[2];
        local_2c = puVar14 + 3;
        puVar11 = puVar11 + 1;
        puVar14 = local_2c;
LAB_00bf5f5b:
        local_28 = local_28 + 3;
      }
      else {
        if (uVar13 <= uVar10) {
          if (local_28[2] != 0) {
            (**(code **)(*(int *)local_28[2] + 0x20))(param_7);
            puVar16 = param_8;
            puVar14 = local_2c;
          }
          goto LAB_00bf5f5b;
        }
        piVar1 = puVar16 + 1;
        iVar8 = (**(code **)(*(int *)*puVar16 + 0x14))(uVar10,puVar16 + 8);
        *piVar1 = iVar8;
        puVar16[2] = uVar10;
        pcVar9 = (char *)(**(code **)(*(int *)(piVar5[4] + 0xc) + 4))
                                   (&uStack00000000,piVar5,param_1,param_2,puVar12,*puVar11);
        if (*pcVar9 == '\0') {
          uVar10 = FUN_00c14ee0();
          local_2c[2] = uVar10;
        }
        else {
          iVar17 = *piVar5;
          iVar8 = iVar17 + 0x669;
          if (piVar5[6] == 0) {
            iVar8 = iVar17 + 0x1a0;
          }
          uVar10 = (**(code **)(iVar17 + 0xb34 +
                               (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar8 +
                                              (uint)*(byte *)(*piVar1 + 8)) * 0x14))
                             (param_1,piVar1,piVar5,param_6);
          local_2c[2] = uVar10;
        }
        *local_2c = *puVar11;
        puVar14 = local_2c + 3;
        puVar11 = puVar11 + 1;
        puVar16 = param_8;
        local_2c = puVar14;
      }
    } while (local_28 != puVar12);
  }
  if (puVar11 != puVar3) {
    local_2c = puVar14 + 2;
    piVar1 = puVar16 + 1;
    puVar7 = puVar16;
    while( true ) {
      uVar10 = *puVar11;
      iVar8 = (**(code **)(*(int *)*puVar7 + 0x14))(uVar10,puVar7 + 8);
      *piVar1 = iVar8;
      puVar16[2] = uVar10;
      pcVar9 = (char *)(**(code **)(*(int *)(piVar5[4] + 0xc) + 4))
                                 (&uStack00000000,piVar5,param_1,param_2,puVar12,*puVar11);
      if (*pcVar9 == '\0') {
        uVar10 = FUN_00c14ee0();
        *local_2c = uVar10;
      }
      else {
        iVar17 = *piVar5;
        iVar8 = iVar17 + 0x669;
        if (piVar5[6] == 0) {
          iVar8 = iVar17 + 0x1a0;
        }
        uVar10 = (**(code **)(iVar17 + 0xb34 +
                             (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar8 +
                                            (uint)*(byte *)(*piVar1 + 8)) * 0x14))
                           (param_1,piVar1,piVar5,param_6);
        *local_2c = uVar10;
      }
      local_2c[-2] = *puVar11;
      local_2c = local_2c + 3;
      puVar11 = puVar11 + 1;
      if (puVar11 == puVar3) break;
      puVar7 = param_8;
    }
  }
  uVar10 = local_10;
  uVar13 = param_1[1];
  if ((int)local_10 <= param_1[1]) {
    uVar13 = local_10;
  }
  if ((int)(param_1[2] & 0x3fffffffU) < (int)local_10) {
    uVar4 = (param_1[2] & 0x3fffffffU) * 2;
    uVar15 = local_10;
    if ((int)local_10 < (int)uVar4) {
      uVar15 = uVar4;
    }
    FUN_009afb80(&param_8,&PTR_vftable_01b05524,param_1,uVar15,0xc);
  }
  uVar4 = local_4;
  puVar3 = local_8;
  puVar12 = (uint *)*param_1;
  if (0 < (int)uVar13) {
    puVar11 = local_14;
    uVar15 = uVar13;
    do {
      *puVar12 = *puVar11;
      puVar12[1] = puVar11[1];
      puVar12[2] = puVar11[2];
      puVar11 = puVar11 + 3;
      puVar12 = puVar12 + 3;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  iVar8 = uVar10 - uVar13;
  puVar16 = (undefined4 *)(*param_1 + uVar13 * 0xc);
  if (0 < iVar8) {
    iVar17 = (int)local_14 + (uVar13 * 0xc - (int)puVar16);
    do {
      if (puVar16 != (undefined4 *)0x0) {
        *puVar16 = *(undefined4 *)(iVar17 + (int)puVar16);
        puVar16[1] = *(undefined4 *)(iVar17 + 4 + (int)puVar16);
        puVar16[2] = *(undefined4 *)(iVar17 + 8 + (int)puVar16);
      }
      puVar16 = puVar16 + 3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  param_1[1] = uVar10;
  if (local_8 == local_14) {
    local_10 = 0;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  uVar10 = uVar4 * 0xc + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar10) ||
      (uVar10 + (int)puVar3 != *(int *)((int)pvVar6 + 0xc))) ||
     (*(uint **)((int)pvVar6 + 0x14) == puVar3)) {
    FUN_009bc380(puVar3,uVar10);
  }
  else {
    *(uint **)((int)pvVar6 + 0xc) = puVar3;
  }
  local_10 = 0;
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,(local_c & 0x3fffffff) * 0xc);
  }
  return;
}

