// rea decompile_all
// name: FUN_00df72a0
// address: 0xdf72a0
// body: available
// range: 0xdf72a0-0xdf76a8 inclusive
// range: 0xdf76b0-0xdf7917 inclusive
// range: 0xdf7920-0xdf7be8 inclusive
// range: 0xdf7bf0-0xdf7f3a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df72a0(short *param_1,int *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  ushort uVar11;
  LPVOID pvVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  float *pfVar16;
  uint uVar17;
  code *pcVar18;
  float *pfVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  char local_739;
  uint *local_738;
  int *local_734;
  float local_730;
  undefined1 local_729;
  int *local_728;
  float local_724;
  int local_720;
  float fStack_71c;
  int local_718;
  undefined4 local_714;
  int local_710;
  int *local_70c;
  int *local_708;
  uint local_6f8;
  int *local_6f4;
  int *local_6f0;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  LPCRITICAL_SECTION local_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  undefined4 uStack_6a4;
  int local_6a0;
  int local_69c;
  int *local_68c;
  undefined1 local_678 [8];
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined1 *local_630;
  uint local_62c;
  uint local_628;
  undefined1 local_624 [516];
  undefined1 *local_420;
  int local_41c;
  int local_418;
  undefined1 local_414 [1040];
  
  if (*param_1 == 2) {
    FUN_00df6f10(param_1);
    return;
  }
  local_630 = local_624;
  piVar20 = (int *)0x0;
  local_62c = 0;
  local_628 = 0x80000080;
  FUN_00c5a870();
  pcVar18 = TlsGetValue_exref;
  local_718 = 0;
  local_714 = 0;
  local_710 = -1;
  local_708 = (int *)0x0;
  if (param_2 == (int *)0x0) {
    local_70c = (int *)0x0;
  }
  else {
    pvVar12 = TlsGetValue(DAT_022a13a8);
    local_734 = *(int **)((int)pvVar12 + 0xc);
    uVar17 = (int)param_2 * 0xc + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar12 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar12 + 0x10) < (int)local_734 + uVar17)) {
      local_70c = (int *)FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar12 + 0xc) = (int)local_734 + uVar17;
      local_70c = local_734;
    }
  }
  local_6f8 = (uint)param_2 | 0x80000000;
  local_6f4 = (int *)0x0;
  local_6f0 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    pvVar12 = TlsGetValue(DAT_022a13a8);
    local_6f4 = *(int **)((int)pvVar12 + 0xc);
    uVar17 = (int)param_2 * 4 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar12 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar12 + 0x10) < (int)local_6f4 + uVar17)) {
      local_6f4 = (int *)FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar12 + 0xc) = (int)local_6f4 + uVar17;
    }
    pcVar18 = TlsGetValue_exref;
  }
  if (param_2 == (int *)0x0) {
    local_68c = (int *)0x0;
  }
  else {
    iVar13 = (*pcVar18)(DAT_022a13a8);
    local_68c = *(int **)(iVar13 + 0xc);
    uVar17 = (int)param_2 * 4 + 0x7fU & 0xffffff80;
    if ((*(int *)(iVar13 + 8) < (int)uVar17) || (*(uint *)(iVar13 + 0x10) < (int)local_68c + uVar17)
       ) {
      local_68c = (int *)FUN_009bc150(uVar17);
      pcVar18 = TlsGetValue_exref;
    }
    else {
      *(uint *)(iVar13 + 0xc) = (int)local_68c + uVar17;
      pcVar18 = TlsGetValue_exref;
    }
  }
  local_6a0 = 0;
  local_69c = 0;
  if (param_2 != (int *)0x0) {
    iVar13 = (*pcVar18)(DAT_022a13a8);
    local_6a0 = *(int *)(iVar13 + 0xc);
    uVar17 = (int)param_2 * 0x20 + 0x7fU & 0xffffff80;
    if ((*(int *)(iVar13 + 8) < (int)uVar17) || (*(uint *)(iVar13 + 0x10) < local_6a0 + uVar17)) {
      local_6a0 = FUN_009bc150(uVar17);
    }
    else {
      *(uint *)(iVar13 + 0xc) = local_6a0 + uVar17;
    }
  }
  local_6b4 = *(LPCRITICAL_SECTION *)(local_720 + 0xc);
  EnterCriticalSection(local_6b4);
  if (0 < (int)param_2) {
    local_738 = (uint *)(param_1 + 2);
    local_728 = local_68c;
    local_734 = param_2;
    do {
      puVar15 = local_738;
      if (*(short *)((int)local_738 + -2) == 1) {
        local_730 = -NAN;
        local_739 = '\0';
        iVar13 = FUN_00df69e0(&local_739,&local_730,&local_729);
        if (iVar13 != 0) {
          iVar14 = FUN_009ddf10(iVar13);
          if (local_710 < iVar14) {
            FUN_009dde90(&PTR_vftable_01b05524,iVar13,piVar20);
            local_708 = (int *)((int)piVar20 + 1);
            piVar20 = local_70c + (int)piVar20 * 3;
            pvVar12 = TlsGetValue(DAT_022a13a8);
            local_738 = (uint *)(**(code **)(**(int **)((int)pvVar12 + 0x2c) + 4))(0x90);
            if (local_738 == (uint *)0x0) {
              local_738 = (uint *)0x0;
            }
            else {
              local_738[1] = (uint)(local_738 + 4);
              local_738[2] = 0;
              local_738[3] = 0x80000004;
            }
            *piVar20 = (int)local_738;
            piVar20[2] = iVar13;
            *local_738 = *(uint *)(iVar13 + 0x10);
            piVar20[1] = (uint)(local_739 != '\0');
          }
          else {
            iVar13 = *(int *)(local_718 + 4 + iVar14 * 8);
            local_738 = (uint *)local_70c[iVar13 * 3];
            local_70c[iVar13 * 3 + 1] = local_70c[iVar13 * 3 + 1] | (uint)(local_739 != '\0');
          }
          puVar21 = local_738;
          puVar22 = local_738 + 1;
          if (local_738[2] == (local_738[3] & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,puVar22,0x20);
          }
          uVar17 = puVar21[2];
          puVar21[2] = uVar17 + 1;
          puVar21 = (uint *)(uVar17 * 0x20 + *puVar22);
          *puVar21 = *(uint *)(*puVar15 + 0x18) ^ *(uint *)(*puVar15 + 0x14) ^ *local_738;
          if (*local_738 == *(uint *)(*puVar15 + 0x14)) {
            uVar17 = 0x3f800000;
          }
          else {
            uVar17 = 0xbf800000;
          }
          puVar21[4] = uVar17;
          puVar21[1] = (uint)local_730;
          *(undefined1 *)(puVar21 + 2) = 1;
          if ((short)puVar15[-1] == 0) {
            iVar13 = *(int *)(*puVar15 + -8);
            uVar17 = ((int)(((puVar15[1] + (uint)*(ushort *)(iVar13 + 6) * -0x20) - iVar13) + -0x30)
                     / (int)(uint)*(byte *)(iVar13 + 10)) * 0x20 + 0x30 + iVar13;
          }
          else {
            uVar17 = puVar15[2];
          }
          puVar21[5] = uVar17;
          uVar17 = puVar15[1];
          puVar21[6] = uVar17;
          uVar11 = FUN_00e80690(*(undefined1 *)(uVar17 + 0xe));
          local_730 = (float)((uVar11 + 0x3b800) * 0x1000);
          local_738 = puVar15;
          if (uVar11 == 0) {
            puVar21[3] = 0;
            puVar21[7] = *puVar15 - 0x44;
          }
          else {
            puVar21[3] = (uint)local_730;
            puVar21[7] = *puVar15 - 0x44;
          }
          goto LAB_00df78eb;
        }
      }
      else {
        iVar13 = *local_738;
        cVar10 = (**(code **)(**(int **)(iVar13 + 0xc) + 0x38))();
        pvVar12 = TlsGetValue(DAT_022a13a8);
        puVar15 = (uint *)(**(code **)(**(int **)((int)pvVar12 + 0x2c) + 4))(0x90);
        if (puVar15 == (uint *)0x0) {
          puVar15 = (uint *)0x0;
        }
        else {
          puVar15[1] = (uint)(puVar15 + 4);
          puVar15[2] = 0;
          puVar15[3] = 0x80000004;
        }
        local_6f4[(int)local_6f0] = (int)puVar15;
        local_6f0 = (int *)((int)local_6f0 + 1);
        uVar17 = puVar15[2];
        puVar15[2] = uVar17 + 1;
        puVar21 = (uint *)(uVar17 * 0x20 + puVar15[1]);
        *local_728 = iVar13;
        local_728 = local_728 + 1;
        if (cVar10 == '\0') {
          uVar17 = *(uint *)(iVar13 + 0x14);
        }
        else {
          uVar17 = *(uint *)(iVar13 + 0x18);
        }
        *puVar15 = uVar17;
        uVar23 = *(uint *)(iVar13 + 0x18);
        uVar1 = *(uint *)(iVar13 + 0x14);
        puVar21[1] = 0xffffffff;
        *puVar21 = uVar23 ^ uVar1 ^ uVar17;
        *(undefined1 *)(puVar21 + 2) = 0;
        puVar21[3] = 0x7f7fffee;
        puVar21[4] = 0x3f800000;
        pfVar19 = (float *)(local_69c * 0x20 + local_6a0);
        puVar21[6] = 0;
        puVar21[7] = 0;
        puVar21[5] = (uint)pfVar19;
        local_69c = local_69c + 1;
        FUN_00c6e510(&fStack_6d0,&fStack_6e0);
        pfVar16 = &fStack_6d0;
        if (*(uint *)(iVar13 + 0x14) != *puVar15) {
          pfVar16 = &fStack_6e0;
        }
        fVar2 = pfVar16[1];
        *pfVar19 = *pfVar16;
        fVar3 = pfVar16[2];
        pfVar19[1] = fVar2;
        fVar2 = pfVar16[3];
        pfVar19[2] = fVar3;
        pfVar19[3] = fVar2;
        if (*(uint *)(iVar13 + 0x14) == *puVar15) {
          fVar2 = fStack_6e0 - fStack_6d0;
          fVar3 = fStack_6dc - fStack_6cc;
          fVar7 = fStack_6d8 - fStack_6c8;
        }
        else {
          fVar2 = fStack_6d0 - fStack_6e0;
          fVar3 = fStack_6cc - fStack_6dc;
          fVar7 = fStack_6c8 - fStack_6d8;
        }
        fVar8 = fVar7 * fVar7 + fVar3 * fVar3 + fVar2 * fVar2;
        fVar6 = 0.0;
        local_730 = fVar6;
        if (0.0 < fVar8) {
          local_730 = SQRT(fVar8);
        }
        if (DAT_01b057f0 <= local_730) {
          if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
            fVar6 = fVar8 * 0.5;
            local_724 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
            fVar9 = local_724 * 1.5 - local_724 * fVar6 * local_724 * local_724;
            fVar9 = fVar9 * 1.5 - fVar9 * fVar6 * fVar9 * fVar9;
            fVar6 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar6;
            fStack_71c = fVar8;
          }
          else {
          }
          fVar2 = fVar6 * fVar2;
          fVar3 = fVar6 * fVar3;
          fVar6 = fVar6 * fVar7;
        }
        else {
          fStack_6b0 = DAT_01b05790;
          fStack_6a8 = DAT_01b05798;
          fStack_6ac = DAT_01b05794;
          uStack_6a4 = DAT_01b0579c;
          fVar2 = DAT_01b05790;
          fVar6 = DAT_01b05798;
          fVar3 = DAT_01b05794;
        }
        pfVar19[4] = fVar2;
        pfVar19[5] = fVar3;
        pfVar19[6] = fVar6;
        pfVar19[7] = -local_730;
LAB_00df78eb:
        puVar15 = local_738;
        piVar20 = local_708;
      }
      local_738 = puVar15 + 4;
      local_734 = (int *)((int)local_734 + -1);
    } while (local_734 != (int *)0x0);
  }
  if (0 < (int)piVar20) {
    local_738 = (uint *)local_70c;
    local_728 = piVar20;
    do {
      local_734 = (int *)local_738[2];
      puVar4 = (undefined4 *)*local_738;
      local_420 = local_414;
      local_41c = 0;
      local_418 = -0x7fffff00;
      (**(code **)(**(int **)(local_720 + 0x10) + 8))(&local_724,puVar4,&local_420,local_678);
      if (local_724 == 0.0) {
        if (local_41c != 0) {
          uVar5 = *puVar4;
          if (local_62c == (local_628 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_630,4);
          }
          *(undefined4 *)(local_630 + local_62c * 4) = uVar5;
          local_62c = local_62c + 1;
        }
        iVar13 = 0;
        if (0 < local_41c) {
          do {
            FUN_009dea40(&fStack_71c,*(undefined4 *)(local_420 + iVar13 * 4));
            iVar13 = iVar13 + 1;
          } while (iVar13 < local_41c);
        }
        if (local_738[1] != 0) {
          *(undefined1 *)(local_734 + 5) = 0xff;
        }
        iVar13 = 0;
        if (0 < (int)puVar4[2]) {
          iVar14 = 0;
          do {
            iVar13 = iVar13 + 1;
            *(undefined4 *)(*(int *)(puVar4[1] + 0x14 + iVar14) + 0x1c) = 0x5f7ffff0;
            iVar14 = iVar14 + 0x20;
          } while (iVar13 < (int)puVar4[2]);
        }
      }
      iVar13 = *local_738;
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 8) = 0;
        if (-1 < *(int *)(iVar13 + 0xc)) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (*(undefined4 *)(iVar13 + 4),*(int *)(iVar13 + 0xc) << 5);
        }
        *(undefined4 *)(iVar13 + 4) = 0;
        *(undefined4 *)(iVar13 + 0xc) = 0x80000000;
        pvVar12 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar12 + 0x2c) + 8))(iVar13,0x90);
      }
      local_41c = 0;
      if (-1 < local_418) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_420,local_418 * 4);
      }
      local_738 = local_738 + 3;
      local_728 = (int *)((int)local_728 + -1);
    } while (local_728 != (int *)0x0);
  }
  if (0 < (int)local_6f0) {
    local_724 = (float)((int)local_68c - (int)local_6f4);
    local_738 = (uint *)local_6f4;
    local_734 = local_6f0;
    do {
      puVar4 = (undefined4 *)*local_738;
      local_739 = '\0';
      iVar13 = FUN_00df6ad0(*(undefined4 *)((int)local_724 + (int)local_738),&local_739,
                            puVar4[1] + 4,&local_729);
      local_420 = local_414;
      local_41c = 0;
      local_418 = -0x7fffff00;
      (**(code **)(**(int **)(local_720 + 0x10) + 8))(&fStack_71c,puVar4,&local_420,local_678);
      if ((fStack_71c == 0.0) && (iVar13 != 0)) {
        if (local_41c != 0) {
          uVar5 = *puVar4;
          if (local_62c == (local_628 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_630,4);
          }
          *(undefined4 *)(local_630 + local_62c * 4) = uVar5;
          local_62c = local_62c + 1;
        }
        iVar14 = 0;
        if (0 < local_41c) {
          do {
            FUN_009dea40(&local_728,*(undefined4 *)(local_420 + iVar14 * 4));
            iVar14 = iVar14 + 1;
          } while (iVar14 < local_41c);
        }
        if (local_739 != '\0') {
          *(undefined1 *)(iVar13 + 0x14) = 0xff;
        }
      }
      iVar13 = *local_738;
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 8) = 0;
        if (-1 < *(int *)(iVar13 + 0xc)) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (*(undefined4 *)(iVar13 + 4),*(int *)(iVar13 + 0xc) << 5);
        }
        *(undefined4 *)(iVar13 + 4) = 0;
        *(undefined4 *)(iVar13 + 0xc) = 0x80000000;
        pvVar12 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar12 + 0x2c) + 8))(iVar13,0x90);
      }
      local_41c = 0;
      if (-1 < local_418) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_420,local_418 * 4);
      }
      local_738 = local_738 + 1;
      local_734 = (int *)((int)local_734 + -1);
    } while (local_734 != (int *)0x0);
  }
  LeaveCriticalSection(local_6b4);
  pvVar12 = TlsGetValue(DAT_022a13a8);
  iVar13 = local_6a0;
  uVar17 = (int)param_2 * 0x20 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar12 + 8) < (int)uVar17) ||
      (uVar17 + local_6a0 != *(int *)((int)pvVar12 + 0xc))) ||
     (*(int *)((int)pvVar12 + 0x14) == local_6a0)) {
    FUN_009bc380(local_6a0,uVar17);
  }
  else {
    *(int *)((int)pvVar12 + 0xc) = local_6a0;
  }
  uVar17 = local_6f8;
  if (-1 < (int)local_6f8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar13,local_6f8 << 5);
  }
  pvVar12 = TlsGetValue(DAT_022a13a8);
  uVar23 = (int)param_2 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar12 + 8) < (int)uVar23) ||
      ((int)local_68c + uVar23 != *(int *)((int)pvVar12 + 0xc))) ||
     (*(int **)((int)pvVar12 + 0x14) == local_68c)) {
    FUN_009bc380(local_68c,uVar23);
  }
  else {
    *(int **)((int)pvVar12 + 0xc) = local_68c;
  }
  if (-1 < (int)uVar17) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_68c,uVar17 * 4);
  }
  pvVar12 = TlsGetValue(DAT_022a13a8);
  piVar20 = local_6f4;
  if (((*(int *)((int)pvVar12 + 8) < (int)uVar23) ||
      ((int)local_6f4 + uVar23 != *(int *)((int)pvVar12 + 0xc))) ||
     (*(int **)((int)pvVar12 + 0x14) == local_6f4)) {
    FUN_009bc380(local_6f4,uVar23);
  }
  else {
    *(int **)((int)pvVar12 + 0xc) = local_6f4;
  }
  if (-1 < (int)uVar17) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar20,uVar17 * 4);
  }
  pvVar12 = TlsGetValue(DAT_022a13a8);
  piVar20 = local_70c;
  uVar23 = (int)param_2 * 0xc + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar12 + 8) < (int)uVar23) ||
      ((int)local_70c + uVar23 != *(int *)((int)pvVar12 + 0xc))) ||
     (*(int **)((int)pvVar12 + 0x14) == local_70c)) {
    FUN_009bc380(local_70c,uVar23);
  }
  else {
    *(int **)((int)pvVar12 + 0xc) = local_70c;
  }
  if (-1 < (int)uVar17) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar20,(uVar17 & 0x3fffffff) * 0xc);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_00c4b0a0(local_678);
  FUN_00c66390(&PTR_vftable_01b05524,local_62c,uStack_670,uStack_66c);
  if (local_62c != 0) {
    FUN_00c45520(local_630,local_62c,4);
    FUN_009ad420();
    FUN_00c5a1b0();
    FUN_009ad460();
  }
  FUN_00c5a8d0();
  local_62c = 0;
  if (-1 < (int)local_628) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_630,local_628 * 4);
  }
  return;
}

