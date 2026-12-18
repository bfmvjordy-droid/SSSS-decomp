// rea decompile_all
// name: FUN_00c5d9e0
// address: 0xc5d9e0
// body: available
// range: 0xc5d9e0-0xc5dd79 inclusive
// range: 0xc5dd80-0xc5de08 inclusive
// range: 0xc5de10-0xc5e09e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5d9e0(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int in_ECX;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "LtPhysics 2012";
    puVar3[3] = "StRecollide PSI";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
  }
  piVar12 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar12 = *piVar12 + 1;
  iVar11 = param_2[2];
  local_1c = 0x80000000;
  local_28 = 0x80000000;
  local_48 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0xffffffff;
  local_24 = 0;
  local_20 = 0;
  local_30 = (int *)0x0;
  local_2c = 0;
  local_4c = 0;
  if (-1 < iVar11) {
    piVar12 = (int *)*param_2;
    do {
      if (*piVar12 != -1) break;
      local_48 = local_48 + 1;
      piVar12 = piVar12 + 2;
    } while (local_48 <= iVar11);
  }
  if (local_48 <= iVar11) {
    do {
      piVar12 = *(int **)(*param_2 + 4 + local_48 * 8);
      local_18 = 0;
      local_14 = 0;
      local_10 = -0x80000000;
      FUN_00ed83e0(&local_18);
      iVar11 = local_14;
      local_44 = 0;
      if (0 < local_14) {
        do {
          iVar13 = *(int *)(local_18 + local_44 * 8);
          iVar7 = FUN_009ddf50(iVar13,0);
          if (iVar7 == 0) {
            iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x78);
            iVar15 = *(char *)(iVar13 + 0xc) * 0x40;
            if ((*(int *)(iVar7 + 0x1ee0 + iVar15) == 0) ||
               ((*(char *)(iVar7 + 0x1ee4 + iVar15) != '\0' && ((float)piVar12[0x53] == 0.0)))) {
              iVar7 = piVar12[0x32];
              if ((char)piVar12[0x3a] == '\x05') {
                iVar7 = *(int *)(((int)*(char *)(*(int *)(iVar13 + 0x10) + 0x10) +
                                  *(int *)(iVar13 + 0x10) ^
                                  (int)*(char *)(*(int *)(iVar13 + 0x14) + 0x10) +
                                  *(int *)(iVar13 + 0x14) ^ (uint)piVar12) + 200);
              }
              FUN_009dde90(&PTR_vftable_01b05524,iVar13,1);
              if (local_20 == (local_1c & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_24,0xc);
              }
              uVar8 = local_20 + 1;
              piVar2 = (int *)(local_24 + local_20 * 0xc);
              *piVar2 = iVar13;
              piVar2[1] = iVar7;
              piVar2[2] = *(byte *)(iVar13 + 0xe) - 1;
              iVar13 = 0;
              local_20 = uVar8;
              if (0 < (int)local_2c) {
                piVar9 = local_30;
                do {
                  if (iVar7 == *piVar9) {
                    piVar9 = local_30 + iVar13 * 7;
                    goto LAB_00c5dc98;
                  }
                  iVar13 = iVar13 + 1;
                  piVar9 = piVar9 + 7;
                } while (iVar13 < (int)local_2c);
              }
              if (local_2c == (local_28 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_30,0x1c);
              }
              piVar9 = local_30 + local_2c * 7;
              if (piVar9 != (int *)0x0) {
                *piVar9 = 0;
                piVar9 = piVar9 + 3;
                iVar13 = 2;
                do {
                  piVar9[-2] = 0;
                  *piVar9 = 0;
                  piVar9[2] = 0;
                  piVar9 = piVar9 + 1;
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              piVar9 = local_30 + local_2c * 7;
              local_2c = local_2c + 1;
              if (piVar9 != (int *)0x0) {
                *piVar9 = 0;
                piVar9 = piVar9 + 3;
                iVar13 = 2;
                do {
                  piVar9[-2] = 0;
                  *piVar9 = 0;
                  piVar9[2] = 0;
                  piVar9 = piVar9 + 1;
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              local_30[local_2c * 7 + -7] = iVar7;
              piVar9 = local_30 + local_2c * 7 + -7;
LAB_00c5dc98:
              piVar9[piVar2[2] + 1] = piVar9[piVar2[2] + 1] + 1;
              local_4c = local_4c + 1;
            }
          }
          local_44 = local_44 + 1;
        } while (local_44 < iVar11);
      }
      if (*(short *)((int)piVar12 + 6) != 0) {
        puVar1 = (uint *)(piVar12 + 1);
        do {
          uVar8 = *puVar1;
          uVar14 = (uVar8 - 1 ^ uVar8) & 0xffff ^ uVar8;
          LOCK();
          if (uVar8 == *puVar1) {
            *puVar1 = uVar14;
            uVar10 = uVar8;
          }
          else {
            uVar10 = *puVar1;
          }
          UNLOCK();
        } while (uVar10 != uVar8);
        if ((short)uVar14 == 0) {
          (**(code **)(*piVar12 + 0xc))();
        }
      }
      local_48 = local_48 + 1;
      if (local_48 <= param_2[2]) {
        piVar12 = (int *)(*param_2 + local_48 * 8);
        do {
          if (*piVar12 != -1) break;
          local_48 = local_48 + 1;
          piVar12 = piVar12 + 2;
        } while (local_48 <= param_2[2]);
      }
      local_14 = 0;
      if (-1 < local_10) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 8);
      }
      local_18 = 0;
      local_10 = 0x80000000;
    } while (local_48 <= param_2[2]);
  }
  FUN_009de0e0();
  iVar11 = 0;
  iVar13 = 0;
  if (0 < (int)local_2c) {
    iVar7 = 0;
    do {
      *(int *)((int)local_30 + iVar7 + 0xc) = iVar11;
      *(int *)((int)local_30 + iVar7 + 0x14) = iVar11;
      iVar11 = iVar11 + *(int *)((int)local_30 + iVar7 + 4);
      iVar13 = iVar13 + 1;
      *(int *)((int)local_30 + iVar7 + 0x10) = iVar11;
      *(int *)((int)local_30 + iVar7 + 0x18) = iVar11;
      iVar11 = iVar11 + *(int *)((int)local_30 + iVar7 + 8);
      iVar7 = iVar7 + 0x1c;
    } while (iVar13 < (int)local_2c);
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  param_2 = *(int **)((int)pvVar6 + 0xc);
  uVar8 = local_4c * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar6 + 8) < (int)uVar8) ||
     (*(uint *)((int)pvVar6 + 0x10) < (int)param_2 + uVar8)) {
    param_2 = (int *)FUN_009bc150(uVar8);
  }
  else {
    *(uint *)((int)pvVar6 + 0xc) = (int)param_2 + uVar8;
  }
  local_40 = 0;
  if (0 < (int)local_20) {
    iVar11 = 0;
    do {
      uVar4 = *(undefined4 *)(iVar11 + local_24);
      iVar13 = *(int *)(iVar11 + 4 + local_24);
      iVar7 = *(int *)(iVar11 + 8 + local_24);
      iVar15 = 0;
      if (0 < (int)local_2c) {
        piVar12 = local_30;
        do {
          if (iVar13 == *piVar12) {
            piVar12 = local_30 + iVar15 * 7;
            goto LAB_00c5defd;
          }
          iVar15 = iVar15 + 1;
          piVar12 = piVar12 + 7;
        } while (iVar15 < (int)local_2c);
      }
      if (local_2c == (local_28 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_30,0x1c);
      }
      piVar12 = local_30 + local_2c * 7;
      if (piVar12 != (int *)0x0) {
        *piVar12 = 0;
        piVar12 = piVar12 + 3;
        iVar15 = 2;
        do {
          piVar12[-2] = 0;
          *piVar12 = 0;
          piVar12[2] = 0;
          piVar12 = piVar12 + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      piVar12 = local_30 + local_2c * 7;
      local_2c = local_2c + 1;
      if (piVar12 != (int *)0x0) {
        *piVar12 = 0;
        piVar12 = piVar12 + 3;
        iVar15 = 2;
        do {
          piVar12[-2] = 0;
          *piVar12 = 0;
          piVar12[2] = 0;
          piVar12 = piVar12 + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      local_30[local_2c * 7 + -7] = iVar13;
      piVar12 = local_30 + local_2c * 7 + -7;
LAB_00c5defd:
      iVar13 = piVar12[iVar7 + 5];
      piVar12[iVar7 + 5] = iVar13 + 1;
      *(undefined4 *)((int)param_2 + iVar13 * 4) = uVar4;
      local_40 = local_40 + 1;
      iVar11 = iVar11 + 0xc;
    } while (local_40 < (int)local_20);
  }
  FUN_00c5cf60(param_2,local_4c,local_30,local_2c,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x70),1);
  iVar11 = *(int *)(in_ECX + 0xc);
  piVar12 = (int *)(iVar11 + 0x8c);
  *piVar12 = *piVar12 + -1;
  if ((*piVar12 == 0) && (*(char *)(iVar11 + 0x94) == '\0')) {
    if (*(int *)(iVar11 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar11 + 0x9c) == 1) && (*(int *)(iVar11 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar8) ||
      (uVar8 + (int)param_2 != *(int *)((int)pvVar6 + 0xc))) ||
     ((int *)*(int *)((int)pvVar6 + 0x14) == param_2)) {
    FUN_009bc380(param_2,uVar8);
  }
  else {
    *(int **)((int)pvVar6 + 0xc) = param_2;
  }
  local_2c = 0;
  if ((local_28 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_30,(local_28 * 8 - (local_28 & 0x3fffffff)) * 4);
  }
  local_30 = (int *)0x0;
  local_28 = 0x80000000;
  local_20 = 0;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,(local_1c & 0x3fffffff) * 0xc);
  }
  local_24 = 0;
  local_1c = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

