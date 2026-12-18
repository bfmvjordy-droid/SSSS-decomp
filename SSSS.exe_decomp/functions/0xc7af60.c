// rea decompile_all
// name: FUN_00c7af60
// address: 0xc7af60
// body: available
// range: 0xc7af60-0xc7b0d9 inclusive
// range: 0xc7b0e0-0xc7b496 inclusive
// range: 0xc7b4a0-0xc7b675 inclusive
// range: 0xc7b680-0xc7b72c inclusive
// range: 0xc7b730-0xc7b7f6 inclusive
// range: 0xc7b800-0xc7ba27 inclusive
// range: 0xc7ba30-0xc7bb89 inclusive
// range: 0xc7bb90-0xc7bbf7 inclusive
// range: 0xc7bc00-0xc7be3c inclusive
// range: 0xc7be40-0xc7bf18 inclusive
// range: 0xc7bf20-0xc7bfd8 inclusive
// range: 0xc7bfe0-0xc7c28e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7af60(int param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  char cVar7;
  LPVOID pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  int *local_148;
  int *local_144;
  int *local_140;
  int *local_13c;
  int *local_138;
  char *local_134;
  int *local_130;
  int *local_12c;
  int local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int iStack_118;
  int local_114;
  int local_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  uint local_f8;
  int *local_f4;
  int iStack_f0;
  int *local_ec [5];
  int *local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [32];
  undefined1 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [64];
  
  iVar9 = *(int *)(param_1 + 0x50);
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_114 = *(int *)((int)pvVar8 + 0xc);
  uVar14 = iVar9 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
     (*(uint *)((int)pvVar8 + 0x10) < local_114 + uVar14)) {
    local_114 = FUN_009bc150(uVar14);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = local_114 + uVar14;
  }
  local_110 = iVar9;
  FUN_00e808e0(&local_114,*(undefined4 *)(param_1 + 0x50));
  cVar7 = FUN_00c7dac0(local_ec);
  iVar9 = local_110;
  iVar12 = local_114;
  if (cVar7 != '\0') {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf3;
    pvVar8 = TlsGetValue(DAT_022a13a8);
    goto LAB_00c7c252;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  FUN_00e80940(&local_140,&local_d8);
  piVar15 = local_d4;
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_134 = *(char **)((int)pvVar8 + 0xc);
  local_f8 = (uint)(piVar15 + 0x20) & 0xffffff80;
  if ((*(int *)((int)pvVar8 + 8) < (int)local_f8) ||
     (*(char **)((int)pvVar8 + 0x10) < local_134 + local_f8)) {
    local_134 = (char *)FUN_009bc150(local_f8);
  }
  else {
    *(char **)((int)pvVar8 + 0xc) = local_134 + local_f8;
  }
  piVar15 = local_d4;
  if ((*(byte *)(param_1 + 0x25) & 0xc) == 0) {
    if (*(int *)(param_2 + 0xb0) != 0) {
      local_138 = local_d4;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_148 = *(int **)((int)pvVar8 + 0xc);
      piVar17 = (int *)((int)piVar15 * 4 + 0x7fU & 0xffffff80);
      local_120 = piVar17;
      if ((*(int *)((int)pvVar8 + 8) < (int)piVar17) ||
         (*(uint *)((int)pvVar8 + 0x10) < (uint)((int)local_148 + (int)piVar17))) {
        local_148 = (int *)FUN_009bc150(piVar17);
      }
      else {
        *(int *)((int)pvVar8 + 0xc) = (int)local_148 + (int)piVar17;
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_140 = *(int **)((int)pvVar8 + 0xc);
      if ((*(int *)((int)pvVar8 + 8) < (int)piVar17) ||
         (*(uint *)((int)pvVar8 + 0x10) < (uint)((int)local_140 + (int)piVar17))) {
        local_140 = (int *)FUN_009bc150(piVar17);
      }
      else {
        *(int *)((int)pvVar8 + 0xc) = (int)local_140 + (int)piVar17;
      }
      iVar9 = 0;
      local_13c = piVar15;
      if (0 < (int)piVar15) {
        do {
          local_140[iVar9] = 0;
          local_148[iVar9] = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piVar15);
      }
      if (*(char *)(param_2 + 0xd1) == '\0') {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4);
            iVar10 = *(int *)(*local_ec[0] + iVar9 * 4);
            local_140[iVar10] = 1;
            uVar14 = (uint)*(ushort *)(iVar12 + 0xac);
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            local_148[iVar10] = local_148[iVar10] + uVar14;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x50));
        }
      }
      else {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4);
            uVar14 = (uint)*(ushort *)(iVar12 + 0xec);
            iVar10 = *(int *)(*local_ec[0] + iVar9 * 4);
            if ((uint)*(byte *)(param_2 + 0x32e) == (int)uVar14 >> 0xe) {
              uVar14 = (int)uVar14 >> 7;
            }
            uVar11 = (uint)*(ushort *)(iVar12 + 0xea);
            if ((uint)*(byte *)(param_2 + 0x32d) == (int)uVar11 >> 0xe) {
              uVar11 = (int)uVar11 >> 7;
            }
            uVar18 = uVar14 & 0x7f;
            if ((uVar14 & 0x7f) < (uVar11 & 0x7f)) {
              uVar18 = uVar11 & 0x7f;
            }
            if (uVar18 < 6) {
              local_140[iVar10] = 1;
            }
            uVar14 = (uint)*(ushort *)(iVar12 + 0xac);
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            local_148[iVar10] = local_148[iVar10] + uVar14;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x50));
        }
      }
      iVar9 = 0;
      if (0 < (int)local_138) {
        do {
          if (local_140[iVar9] == 0) {
            local_148[iVar9] = -1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_138);
      }
      local_144 = (int *)0x0;
      if (0 < (int)local_138) {
        local_128 = 1;
        local_124 = local_138;
        local_130 = local_148;
        local_12c = local_140;
        do {
          iVar9 = *local_130;
          piVar15 = local_144;
          if (iVar9 != -2) {
            piVar15 = (int *)((int)local_144 + 1);
            local_134[(int)local_144] = '\0';
            *local_12c = (int)local_144;
            if ((-1 < iVar9) && (local_128 < (int)local_138)) {
              iVar12 = local_128;
              piVar17 = local_130;
              do {
                piVar17 = piVar17 + 1;
                if (*(int *)(param_2 + 0xb0) <= iVar9 + 10) break;
                if ((-1 < *piVar17) &&
                   (iVar10 = *piVar17 + iVar9, iVar10 < *(int *)(param_2 + 0xb0))) {
                  local_134[(int)local_144] = '\x01';
                  *(int **)(((int)local_140 - (int)local_148) + (int)piVar17) = local_144;
                  *piVar17 = -2;
                  iVar9 = iVar10;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)local_138);
            }
          }
          local_144 = piVar15;
          local_12c = local_12c + 1;
          local_130 = local_130 + 1;
          local_128 = local_128 + 1;
          local_124 = (int *)((int)local_124 + -1);
        } while (local_124 != (int *)0x0);
      }
      local_11c = local_140;
      FUN_00e80b00(&local_140,local_144,&local_d8);
      piVar17 = local_13c;
      piVar15 = local_140;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)piVar17 * 4 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
          ((int)piVar15 + uVar14 != *(int *)((int)pvVar8 + 0xc))) ||
         (*(int **)((int)pvVar8 + 0x14) == piVar15)) {
        FUN_009bc380(piVar15,uVar14);
      }
      else {
        *(int **)((int)pvVar8 + 0xc) = piVar15;
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)local_120 + 0xfU & 0xfffffff0;
      if ((int)local_120 <= *(int *)((int)pvVar8 + 8)) {
        iVar9 = (int)local_148 + uVar14;
        goto LAB_00c7b58c;
      }
      goto LAB_00c7b8ed;
    }
    memset(local_134,0,(int)local_d4 + 1);
LAB_00c7b90c:
    iVar9 = FUN_00e809f0(&local_d8);
    piVar15 = local_d4;
    pcVar5 = local_134;
    cVar7 = *local_134;
    *local_134 = local_134[iVar9];
    local_134[iVar9] = cVar7;
    pcVar16 = TlsGetValue_exref;
    local_f4 = (int *)*local_d8;
    iVar9 = *(int *)(param_1 + 0x50);
    local_120 = local_d4;
    if (local_d4 != (int *)0x1) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      piVar17 = *(int **)((int)pvVar8 + 0xc);
      local_140 = (int *)((int)piVar15 * 4 + 0x7fU & 0xffffff80);
      uVar14 = (int)local_140 + (int)piVar17;
      if ((*(int *)((int)pvVar8 + 8) < (int)local_140) || (*(uint *)((int)pvVar8 + 0x10) < uVar14))
      {
        local_138 = (int *)FUN_009bc150(local_140);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = uVar14;
        local_138 = piVar17;
      }
      iVar12 = 1;
      *(byte *)(param_1 + 0x25) =
           *(byte *)(param_1 + 0x25) ^
           ((*pcVar5 != '\0') * '\x04' ^ *(byte *)(param_1 + 0x25)) & 0xc;
      *local_138 = param_1;
      if (1 < (int)piVar15) {
        do {
          pvVar8 = TlsGetValue(DAT_022a13a8);
          iVar10 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x84);
          if (iVar10 == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = FUN_00c7deb0(param_2);
          }
          bVar1 = *(byte *)(iVar10 + 0x26);
          *(byte *)(iVar10 + 0x26) = bVar1 & 0xf5 | 5;
          *(byte *)(iVar10 + 0x25) =
               *(byte *)(iVar10 + 0x25) ^
               ((pcVar5[iVar12] != '\0') * '\x04' ^ *(byte *)(iVar10 + 0x25)) & 0xc;
          *(byte *)(iVar10 + 0x26) = bVar1 & 0xd5 | 0x15;
          *(short *)(iVar10 + 0x20) = (short)param_3[1];
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
          }
          *(int *)(*param_3 + param_3[1] * 4) = iVar10;
          param_3[1] = param_3[1] + 1;
          local_138[iVar12] = iVar10;
          if ((int)(*(uint *)(iVar10 + 0x54) & 0x3fffffff) < local_d8[iVar12]) {
            FUN_009afb80(&local_11c,&PTR_vftable_01b05524,iVar10 + 0x4c,local_d8[iVar12],4);
          }
          else {
            local_11c = (int *)0x0;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)local_120);
      }
      local_11c = *(int **)(param_1 + 0x4c);
      iVar12 = *(int *)(param_1 + 0x50);
      if (param_4 == 0) {
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      else {
        FUN_00c7ca90(param_4);
        *(undefined4 *)(param_1 + 0x50) = 0;
        if ((int)(*(uint *)(param_1 + 0x54) & 0x3fffffff) < *local_d8) {
          FUN_009afb80(&local_130,&PTR_vftable_01b05524,param_1 + 0x4c,*local_d8,4);
        }
      }
      local_12c = (int *)0x0;
      if (0 < iVar12) {
        do {
          iVar10 = local_138[*(int *)(local_114 + (int)local_12c * 4)];
          local_124 = (int *)local_11c[(int)local_12c];
          local_124[0x32] = iVar10;
          *(undefined2 *)(local_124 + 0x29) = *(undefined2 *)(iVar10 + 0x50);
          *(int **)(*(int *)(iVar10 + 0x4c) + *(int *)(iVar10 + 0x50) * 4) = local_124;
          *(int *)(iVar10 + 0x50) = *(int *)(iVar10 + 0x50) + 1;
          if (param_1 != iVar10) {
            piVar15 = (int *)local_124[0x2a];
            local_128 = 0;
            if ((short)local_124[0x2b] != 0) {
              do {
                uStack_10c = *(uint *)(param_1 + 8);
                uVar14 = piVar15[6];
                uVar2 = *(ushort *)(piVar15 + 5);
                iVar13 = piVar15[7];
                *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
                iVar3 = *piVar15;
                if (*(int *)(iVar3 + 0x30) != 0) {
                  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - uVar14;
                  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (uint)uVar2;
                  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - iVar13;
                  iVar3 = *(int *)(iVar3 + 0x30);
                  *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) - uVar2;
                  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - iVar13;
                  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) - uVar14;
                }
                *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
                *(int *)(*piVar15 + 8) = iVar10;
                iVar3 = *piVar15;
                if (*(int *)(iVar3 + 0x30) != 0) {
                  uVar11 = uStack_10c;
                  if ((int)uStack_10c < (int)*(uint *)(iVar10 + 8)) {
                    uVar11 = *(uint *)(iVar10 + 8);
                  }
                  *(uint *)(iVar10 + 8) = uVar11;
                  if ((int)uVar11 <= (int)uVar14) {
                    uVar11 = uVar14;
                  }
                  *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + uVar14;
                  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (uint)uVar2;
                  *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + iVar13;
                  *(uint *)(iVar10 + 8) = uVar11;
                  iVar4 = *(int *)(iVar3 + 0x30);
                  *(short *)(iVar4 + 0x14) = *(short *)(iVar4 + 0x14) + uVar2;
                  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + iVar13;
                  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + uVar14;
                  iVar13 = *(int *)(*(int *)(iVar3 + 0x30) + 0x18);
                  if (iVar13 < *(int *)(iVar10 + 8)) {
                    iVar13 = *(int *)(iVar10 + 8);
                  }
                  *(int *)(iVar10 + 8) = iVar13;
                }
                local_128 = local_128 + 1;
                piVar15 = piVar15 + 0xc;
              } while (local_128 < (int)(uint)*(ushort *)(local_124 + 0x2b));
            }
          }
          local_12c = (int *)((int)local_12c + 1);
        } while ((int)local_12c < iVar12);
      }
      local_130 = *(int **)(param_2 + 0x20);
      local_11c = *(int **)(param_1 + 0x3c);
      iVar12 = *(int *)(param_1 + 0x40);
      iVar10 = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      local_128 = iVar12;
      if (0 < iVar12) {
        do {
          piVar15 = (int *)local_11c[iVar10];
          if (piVar15 != (int *)0x0) {
            puStack_4c = auStack_40;
            piVar17 = (int *)0x0;
            iStack_48 = 0;
            puStack_44 = &DAT_80000010;
            (**(code **)(*piVar15 + 0x14))(&puStack_4c);
            iVar12 = 0;
            if (0 < iStack_48) {
              do {
                piVar17 = *(int **)(*(int *)(puStack_4c + iVar12 * 4) + 200);
                if (piVar17 != local_130) break;
                iVar12 = iVar12 + 1;
              } while (iVar12 < iStack_48);
            }
            iStack_48 = 0;
            if (-1 < (int)puStack_44) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_4c,(int)puStack_44 * 4);
            }
            piVar15[3] = (int)piVar17;
            puStack_4c = (undefined1 *)0x0;
            puStack_44 = (undefined1 *)0x80000000;
            if (piVar17[0x10] == (piVar17[0x11] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar17 + 0xf,4);
            }
            *(int **)(piVar17[0xf] + piVar17[0x10] * 4) = piVar15;
            piVar17[0x10] = piVar17[0x10] + 1;
            iVar12 = local_128;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar12);
      }
      FUN_00c45220(param_1);
      local_144 = (int *)0x0;
      if ((iVar9 - (int)local_f4) * 8 < iVar9) {
        local_f4 = (int *)(param_1 + 0x70);
        iStack_f0 = param_1 + 0x5c;
        do {
          piVar15 = local_ec[(int)local_144 + -2];
          local_148 = (int *)0x0;
          if (0 < piVar15[2]) {
            do {
              uVar14 = *(uint *)(piVar15[1] + (int)local_148 * 4);
              iVar9 = FUN_00c2cdb0(local_148);
              if (uVar14 < iVar9 + uVar14) {
                uVar11 = uVar14;
                do {
                  iVar9 = *(int *)(*(char *)(*(int *)(uVar14 + 0x10) + 0x10) + 200 +
                                  *(int *)(uVar14 + 0x10));
                  if (*(short *)(iVar9 + 0x20) == -1) {
                    iVar9 = *(int *)(*(char *)(*(int *)(uVar14 + 0x14) + 0x10) + 200 +
                                    *(int *)(uVar14 + 0x14));
                  }
                  if (iVar9 == param_1) {
                    uVar14 = uVar14 + *(byte *)(uVar14 + 3);
                  }
                  else {
                    iVar12 = uVar14 - uVar11;
                    if (local_144 == (int *)0x0) {
                      iVar9 = iVar9 + 0x70;
                    }
                    else {
                      iVar9 = iVar9 + 0x5c;
                    }
                    FUN_00c2b250(iVar9,uVar14);
                    FUN_00c2ad80(piVar15,uVar14);
                    if (piVar15[2] <= (int)local_148) break;
                    uVar11 = *(uint *)(piVar15[1] + (int)local_148 * 4);
                    uVar14 = uVar11 + iVar12;
                  }
                  iVar9 = FUN_00c2cdb0(local_148);
                } while (uVar14 < iVar9 + uVar11);
              }
              local_148 = (int *)((int)local_148 + 1);
            } while ((int)local_148 < piVar15[2]);
          }
          local_144 = (int *)((int)local_144 + 1);
        } while ((int)local_144 < 2);
      }
      else {
        local_11c = (int *)(param_1 + 0x70);
        iStack_118 = param_1 + 0x5c;
        do {
          piVar15 = local_ec[(int)local_144 + -0xc];
          puStack_108 = &uStack_fc;
          iStack_104 = 0;
          iStack_100 = -0x7fffffff;
          uStack_10c._0_3_ = CONCAT12(*(undefined1 *)((int)piVar15 + 2),0x200);
          if (piVar15[2] == 1) {
            uStack_fc = *(undefined4 *)piVar15[1];
            iStack_104 = 1;
            piVar15[2] = 0;
          }
          else if (1 < piVar15[2]) {
            FUN_009afb80(&local_f4,&PTR_vftable_01b05524,&puStack_108,2,4);
            FUN_00c7ca50(piVar15 + 1);
          }
          uVar6 = (undefined2)uStack_10c;
          uStack_10c = CONCAT22(uStack_10c._2_2_,(short)*piVar15);
          *(undefined2 *)piVar15 = uVar6;
          iVar9 = 0;
          if (0 < iStack_104) {
            do {
              uVar14 = puStack_108[iVar9];
              iVar9 = iVar9 + 1;
              uVar11 = uStack_10c & 0xffff;
              if (iVar9 != iStack_104) {
                uVar11 = 0x200;
              }
              for (uVar18 = uVar14; uVar18 < uVar11 + uVar14;
                  uVar18 = uVar18 + *(byte *)(uVar18 + 3)) {
                iVar12 = *(int *)(*(char *)(*(int *)(uVar18 + 0x10) + 0x10) + 200 +
                                 *(int *)(uVar18 + 0x10));
                if (*(short *)(iVar12 + 0x20) == -1) {
                  iVar12 = *(int *)(*(char *)(*(int *)(uVar18 + 0x14) + 0x10) + 200 +
                                   *(int *)(uVar18 + 0x14));
                }
                if (local_144 == (int *)0x0) {
                  iVar12 = iVar12 + 0x70;
                }
                else {
                  iVar12 = iVar12 + 0x5c;
                }
                FUN_00c2b250(iVar12,uVar18);
              }
              pvVar8 = TlsGetValue(DAT_022a13a8);
              (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 8))(uVar14,0x200);
            } while (iVar9 < iStack_104);
          }
          iStack_104 = 0;
          if (-1 < iStack_100) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_108,iStack_100 * 4);
          }
          local_144 = (int *)((int)local_144 + 1);
        } while ((int)local_144 < 2);
      }
      FUN_00c46420(param_1);
      if (-1 < (int)*(uint *)(param_1 + 0x7c)) {
        uVar14 = *(int *)(param_1 + 0x78) + 3;
        uVar14 = uVar14 | uVar14 >> 0x10;
        uVar14 = uVar14 | uVar14 >> 8;
        uVar14 = uVar14 | uVar14 >> 4;
        uVar14 = uVar14 | uVar14 >> 2;
        iVar9 = (uVar14 >> 1 | uVar14) + 1;
        if (iVar9 < 1) {
          iVar9 = 1;
          iVar12 = param_1 + 0x80;
        }
        else {
          if ((int)(*(uint *)(param_1 + 0x7c) & 0x3fffffff) <= iVar9) goto LAB_00c7c106;
          iVar12 = 0;
        }
        FUN_009afcb0(&PTR_vftable_01b05524,param_1 + 0x74,4,iVar12,iVar9);
      }
LAB_00c7c106:
      if (-1 < (int)*(uint *)(param_1 + 0x68)) {
        uVar14 = *(int *)(param_1 + 100) + 3;
        uVar14 = uVar14 | uVar14 >> 0x10;
        uVar14 = uVar14 | uVar14 >> 8;
        uVar14 = uVar14 | uVar14 >> 4;
        uVar14 = uVar14 | uVar14 >> 2;
        iVar9 = (uVar14 >> 1 | uVar14) + 1;
        if (iVar9 < 1) {
          iVar9 = 1;
          iVar12 = param_1 + 0x6c;
        }
        else {
          if ((int)(*(uint *)(param_1 + 0x68) & 0x3fffffff) <= iVar9) goto LAB_00c7c163;
          iVar12 = 0;
        }
        FUN_009afcb0(&PTR_vftable_01b05524,param_1 + 0x60,4,iVar12,iVar9);
      }
LAB_00c7c163:
      piVar15 = local_138;
      iVar9 = 1;
      if (1 < (int)local_120) {
        do {
          piVar17 = local_138 + iVar9;
          cVar7 = (char)iVar9;
          iVar9 = iVar9 + 1;
          *(char *)(*piVar17 + 0x24) = *(char *)(param_1 + 0x24) + cVar7;
        } while (iVar9 < (int)local_120);
      }
      pcVar16 = TlsGetValue_exref;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)local_140 + 0xfU & 0xfffffff0;
      if (((*(int *)((int)pvVar8 + 8) < (int)local_140) ||
          (uVar14 + (int)piVar15 != *(int *)((int)pvVar8 + 0xc))) ||
         (*(int **)((int)pvVar8 + 0x14) == piVar15)) {
        FUN_009bc380(piVar15,uVar14);
      }
      else {
        *(int **)((int)pvVar8 + 0xc) = piVar15;
      }
      goto LAB_00c7c1bc;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar14 = local_f8 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar8 + 8) < (int)local_f8) ||
        (pcVar5 + uVar14 != *(char **)((int)pvVar8 + 0xc))) ||
       (*(char **)((int)pvVar8 + 0x14) == pcVar5)) {
      FUN_009bc380(pcVar5,uVar14);
    }
    else {
      *(char **)((int)pvVar8 + 0xc) = pcVar5;
    }
  }
  else {
    if (*(char *)(param_2 + 0xd1) == '\0') {
      local_138 = local_d4;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_148 = *(int **)((int)pvVar8 + 0xc);
      piVar17 = (int *)((int)piVar15 * 4 + 0x7fU & 0xffffff80);
      local_11c = piVar17;
      if ((*(int *)((int)pvVar8 + 8) < (int)piVar17) ||
         (*(uint *)((int)pvVar8 + 0x10) < (uint)((int)local_148 + (int)piVar17))) {
        local_148 = (int *)FUN_009bc150(piVar17);
      }
      else {
        *(int *)((int)pvVar8 + 0xc) = (int)local_148 + (int)piVar17;
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_140 = *(int **)((int)pvVar8 + 0xc);
      if ((*(int *)((int)pvVar8 + 8) < (int)piVar17) ||
         (*(uint *)((int)pvVar8 + 0x10) < (uint)((int)piVar17 + (int)local_140))) {
        local_140 = (int *)FUN_009bc150(piVar17);
      }
      else {
        *(int *)((int)pvVar8 + 0xc) = (int)piVar17 + (int)local_140;
      }
      iVar9 = 0;
      local_13c = piVar15;
      if (0 < (int)piVar15) {
        do {
          local_140[iVar9] = 0;
          local_148[iVar9] = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piVar15);
      }
      if (*(char *)(param_2 + 0xd1) == '\0') {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4);
            iVar10 = *(int *)(*local_ec[0] + iVar9 * 4);
            local_140[iVar10] = 1;
            uVar14 = (uint)*(ushort *)(iVar12 + 0xac);
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            local_148[iVar10] = local_148[iVar10] + uVar14;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x50));
        }
      }
      else {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4);
            uVar14 = (uint)*(ushort *)(iVar12 + 0xec);
            iVar10 = *(int *)(*local_ec[0] + iVar9 * 4);
            if ((uint)*(byte *)(param_2 + 0x32e) == (int)uVar14 >> 0xe) {
              uVar14 = (int)uVar14 >> 7;
            }
            uVar11 = (uint)*(ushort *)(iVar12 + 0xea);
            if ((uint)*(byte *)(param_2 + 0x32d) == (int)uVar11 >> 0xe) {
              uVar11 = (int)uVar11 >> 7;
            }
            uVar18 = uVar14 & 0x7f;
            if ((uVar14 & 0x7f) < (uVar11 & 0x7f)) {
              uVar18 = uVar11 & 0x7f;
            }
            if (uVar18 < 6) {
              local_140[iVar10] = 1;
            }
            uVar14 = (uint)*(ushort *)(iVar12 + 0xac);
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            local_148[iVar10] = local_148[iVar10] + uVar14;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x50));
        }
      }
      iVar9 = 0;
      if (0 < (int)local_138) {
        do {
          if (local_140[iVar9] == 0) {
            local_148[iVar9] = -1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_138);
      }
      local_12c = (int *)0x0;
      if (0 < (int)local_138) {
        local_128 = 1;
        local_130 = local_138;
        local_124 = local_148;
        local_144 = local_140;
        do {
          iVar9 = *local_124;
          piVar15 = local_12c;
          if (iVar9 != -2) {
            piVar15 = (int *)((int)local_12c + 1);
            *(char *)((int)local_12c + (int)local_134) = '\0';
            *local_144 = (int)local_12c;
            if ((-1 < iVar9) && (local_128 < (int)local_138)) {
              iVar12 = local_128;
              piVar17 = local_124;
              do {
                piVar17 = piVar17 + 1;
                if (*(int *)(param_2 + 0xb0) <= iVar9 + 10) break;
                if ((-1 < *piVar17) &&
                   (iVar10 = *piVar17 + iVar9, iVar10 < *(int *)(param_2 + 0xb0))) {
                  *(char *)((int)local_12c + (int)local_134) = '\x01';
                  *(int **)(((int)local_140 - (int)local_148) + (int)piVar17) = local_12c;
                  *piVar17 = -2;
                  iVar9 = iVar10;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)local_138);
            }
          }
          local_12c = piVar15;
          local_144 = local_144 + 1;
          local_124 = local_124 + 1;
          local_128 = local_128 + 1;
          local_130 = (int *)((int)local_130 + -1);
        } while (local_130 != (int *)0x0);
      }
      local_120 = local_140;
      FUN_00e80b00(&local_140,local_12c,&local_d8);
      piVar17 = local_13c;
      piVar15 = local_140;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)piVar17 * 4 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
          (uVar14 + (int)piVar15 != *(int *)((int)pvVar8 + 0xc))) ||
         (*(int **)((int)pvVar8 + 0x14) == piVar15)) {
        FUN_009bc380(piVar15,uVar14);
      }
      else {
        *(int **)((int)pvVar8 + 0xc) = piVar15;
      }
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)local_11c + 0xfU & 0xfffffff0;
      if ((int)local_11c <= *(int *)((int)pvVar8 + 8)) {
        iVar9 = uVar14 + (int)local_148;
LAB_00c7b58c:
        if ((iVar9 == *(int *)((int)pvVar8 + 0xc)) && (*(int **)((int)pvVar8 + 0x14) != local_148))
        {
          *(int **)((int)pvVar8 + 0xc) = local_148;
          goto LAB_00c7b90c;
        }
      }
LAB_00c7b8ed:
      FUN_009bc380(local_148,uVar14);
      goto LAB_00c7b90c;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    piVar17 = *(int **)((int)pvVar8 + 0xc);
    uVar14 = (int)piVar15 * 4 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
       (*(uint *)((int)pvVar8 + 0x10) < (int)piVar17 + uVar14)) {
      piVar17 = (int *)FUN_009bc150(uVar14);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = (int)piVar17 + uVar14;
    }
    iVar9 = 0;
    local_13c = piVar15;
    if (0 < (int)piVar15) {
      do {
        piVar17[iVar9] = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)piVar15);
    }
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x50)) {
      do {
        iVar12 = *(int *)(*(int *)(param_1 + 0x4c) + iVar9 * 4);
        uVar14 = (uint)*(ushort *)(iVar12 + 0xec);
        if ((uint)*(byte *)(param_2 + 0x32e) == (int)uVar14 >> 0xe) {
          uVar14 = (int)uVar14 >> 7;
        }
        uVar11 = (uint)*(ushort *)(iVar12 + 0xea);
        if ((uint)*(byte *)(param_2 + 0x32d) == (int)uVar11 >> 0xe) {
          uVar11 = (int)uVar11 >> 7;
        }
        uVar18 = uVar14 & 0x7f;
        if ((uVar14 & 0x7f) < (uVar11 & 0x7f)) {
          uVar18 = uVar11 & 0x7f;
        }
        if (uVar18 < 6) {
          piVar17[*(int *)(*local_ec[0] + iVar9 * 4)] = 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x50));
    }
    iVar9 = 1;
    *local_134 = '\x01';
    iVar12 = 0;
    if (0 < (int)piVar15) {
      do {
        if (piVar17[iVar12] == 0) {
          piVar17[iVar12] = iVar9;
          local_134[iVar9] = '\0';
          iVar9 = iVar9 + 1;
        }
        else {
          piVar17[iVar12] = 0;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)piVar15);
    }
    local_140 = piVar17;
    if ((int)piVar15 < iVar9) {
      *local_134 = '\0';
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)piVar15 * 4 + 0x7fU & 0xffffff80;
      if (*(int *)((int)pvVar8 + 8) < (int)uVar14) goto LAB_00c7b241;
      bVar19 = uVar14 + (int)piVar17 == *(int *)((int)pvVar8 + 0xc);
LAB_00c7b235:
      if ((!bVar19) || (*(int **)((int)pvVar8 + 0x14) == piVar17)) goto LAB_00c7b241;
      *(int **)((int)pvVar8 + 0xc) = piVar17;
    }
    else {
      FUN_00e80b00(&local_140,iVar9,&local_d8);
      piVar15 = local_13c;
      piVar17 = local_140;
      pvVar8 = TlsGetValue(DAT_022a13a8);
      uVar14 = (int)piVar15 * 4 + 0x7fU & 0xffffff80;
      if ((int)uVar14 <= *(int *)((int)pvVar8 + 8)) {
        bVar19 = uVar14 + (int)piVar17 == *(int *)((int)pvVar8 + 0xc);
        goto LAB_00c7b235;
      }
LAB_00c7b241:
      FUN_009bc380(piVar17,uVar14);
    }
    if (local_d4 != (int *)0x1) goto LAB_00c7b90c;
    pcVar16 = TlsGetValue_exref;
LAB_00c7c1bc:
    iVar9 = (*pcVar16)(DAT_022a13a8);
    uVar14 = local_f8 + 0xf & 0xfffffff0;
    if (((*(int *)(iVar9 + 8) < (int)local_f8) || (local_134 + uVar14 != *(char **)(iVar9 + 0xc)))
       || (*(char **)(iVar9 + 0x14) == local_134)) {
      FUN_009bc380(local_134,uVar14);
    }
    else {
      *(char **)(iVar9 + 0xc) = local_134;
    }
  }
  local_d4 = (int *)0x0;
  if (-1 < local_d0) {
    local_d4 = (int *)0x0;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d8,local_d0 * 4);
  }
  iVar9 = local_110;
  iVar12 = local_114;
  local_d8 = (int *)0x0;
  local_d0 = 0x80000000;
  pvVar8 = (LPVOID)(*pcVar16)(DAT_022a13a8);
LAB_00c7c252:
  uVar14 = iVar9 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar14) || (uVar14 + iVar12 != *(int *)((int)pvVar8 + 0xc))
      ) || (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
    FUN_009bc380(iVar12,uVar14);
    return;
  }
  *(int *)((int)pvVar8 + 0xc) = iVar12;
  return;
}

