// rea decompile_all
// name: FUN_009f1d10
// address: 0x9f1d10
// body: available
// range: 0x9f1d10-0x9f2247 inclusive
// range: 0x9f2250-0x9f260c inclusive
// range: 0x9f2610-0x9f3130 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009f28dc) */
/* WARNING: Removing unreachable block (ram,0x009f230a) */
/* WARNING: Removing unreachable block (ram,0x009f26fc) */
/* WARNING: Removing unreachable block (ram,0x009f234b) */
/* WARNING: Removing unreachable block (ram,0x009f292c) */
/* WARNING: Removing unreachable block (ram,0x009f238c) */
/* WARNING: Removing unreachable block (ram,0x009f23cd) */

int FUN_009f1d10(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int in_ECX;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  char local_131;
  undefined4 *local_130;
  uint local_12c;
  uint local_128;
  undefined4 *local_124;
  uint local_120;
  uint local_11c;
  int local_118;
  int local_114;
  int *local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  uint local_f8;
  int local_f4;
  int local_f0;
  uint *local_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  undefined4 *local_dc;
  int local_d8;
  uint local_d4;
  undefined4 *local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint *local_b0;
  undefined4 *local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [20];
  undefined4 *local_34;
  undefined4 *local_18;
  
  local_60 = *(undefined4 *)(param_1 + 0xc);
  local_e0 = 0;
  FUN_009fd960(local_60);
  local_50 = 0xd;
  local_4c = 0xd;
  local_ec = (uint *)0x0;
  local_e8 = 0;
  local_e4 = 0x80000000;
  FUN_00a07cf0(param_2,&local_ec,0,1);
  uVar8 = local_e8;
  if (local_e8 == 0) {
    local_e8 = 0;
    if ((local_e4 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_ec,local_e4 * 4);
    }
    local_ec = (uint *)0x0;
    local_e4 = 0x80000000;
    FUN_009fdd20();
    return 0;
  }
  uVar16 = param_2[1];
  local_124 = (undefined4 *)0x0;
  local_120 = 0;
  local_11c = 0x80000000;
  if (0 < (int)uVar16) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_124,((int)uVar16 < 0) - 1 & uVar16,4);
  }
  local_130 = (undefined4 *)0x0;
  local_12c = 0;
  local_128 = 0x80000000;
  if (0 < (int)uVar16) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_130,((int)uVar16 < 0) - 1 & uVar16,4);
  }
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0x80000000;
  if (0 < (int)uVar16) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_100,((int)uVar16 < 0) - 1 & uVar16,4);
  }
  local_110 = (int *)0x0;
  local_10c = 0;
  local_108 = 0x80000000;
  if (0 < (int)uVar16) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_110,((int)uVar16 < 0) - 1 & uVar16,4);
  }
  local_dc = (undefined4 *)0x0;
  local_d8 = 0;
  local_d4 = 0x80000000;
  if (0 < (int)uVar8) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_dc,((int)uVar8 < 0) - 1 & uVar8,4);
  }
  local_d0 = (undefined4 *)0x0;
  local_cc = 0;
  local_c8 = 0x80000000;
  if (0 < (int)uVar8) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_d0,((int)uVar8 < 0) - 1 & uVar8,4);
  }
  local_bc = 0x80000000;
  iVar15 = *(int *)(in_ECX + 0xc);
  local_c4 = 0;
  local_c0 = 0;
  if (*(uint *)(iVar15 + 0x18) == (*(uint *)(iVar15 + 0x1c) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,iVar15 + 0x14,0x20);
  }
  *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
  iVar15 = *(int *)(iVar15 + 0x18);
  FUN_009eb090();
  local_ac = (undefined4 *)*param_2;
  uVar8 = local_e8 + 4 + uVar16;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0x80000000;
  local_b0 = local_ec;
  local_a4 = local_e8;
  if (0 < (int)uVar8) {
    FUN_009afb80(&local_114,&PTR_vftable_01b05524,&local_144,((int)uVar8 < 0) - 1 & uVar8,4);
  }
  puVar5 = (uint *)(local_144 + -0x10 + ((uVar8 - uVar16) - local_a4) * 4);
  if (0 < (int)local_a4) {
    local_104 = local_a4;
    puVar13 = local_b0;
    do {
      *puVar5 = *puVar13;
      puVar5 = puVar5 + 1;
      puVar13 = puVar13 + 1;
      local_104 = local_104 - 1;
    } while (local_104 != 0);
  }
  puVar12 = (undefined4 *)(local_144 + -0x10 + (uVar8 - uVar16) * 4);
  if (0 < (int)uVar16) {
    puVar11 = local_ac;
    uVar14 = uVar16;
    do {
      *puVar12 = *puVar11;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  *(int *)(local_144 + -0x10 + uVar8 * 4) = iVar15 + -1;
  *(uint *)(local_144 + -0xc + uVar8 * 4) = local_a4;
  *(uint *)(local_144 + -8 + uVar8 * 4) = uVar16;
  *(undefined4 *)(local_144 + -4 + uVar8 * 4) = 0xffffffff;
  local_140 = uVar8;
  do {
    if (local_140 == 0) {
      local_140 = 0;
      if ((local_13c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_144,local_13c * 4);
      }
      local_144 = 0;
      local_13c = 0x80000000;
      local_c0 = 0;
      if ((local_bc & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c4,local_bc * 4);
      }
      local_c4 = 0;
      local_bc = 0x80000000;
      local_cc = 0;
      if ((local_c8 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d0,local_c8 * 4);
      }
      local_d0 = (undefined4 *)0x0;
      local_c8 = 0x80000000;
      local_d8 = 0;
      if ((local_d4 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_dc,local_d4 * 4);
      }
      local_dc = (undefined4 *)0x0;
      local_d4 = 0x80000000;
      local_10c = 0;
      if ((local_108 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_110,local_108 * 4);
      }
      local_110 = (int *)0x0;
      local_108 = 0x80000000;
      local_fc = 0;
      if ((local_f8 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_100,local_f8 * 4);
      }
      local_100 = 0;
      local_f8 = 0x80000000;
      local_12c = 0;
      if ((local_128 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_130,local_128 * 4);
      }
      local_130 = (undefined4 *)0x0;
      local_128 = 0x80000000;
      local_120 = 0;
      if ((local_11c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_124,local_11c * 4);
      }
      local_124 = (undefined4 *)0x0;
      local_11c = 0x80000000;
      local_e8 = 0;
      if ((local_e4 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_ec,local_e4 * 4);
      }
      local_ec = (uint *)0x0;
      local_e4 = 0x80000000;
      FUN_009fdd20();
      return local_e0;
    }
    local_a0 = *(uint *)(local_144 + -8 + local_140 * 4);
    iVar15 = *(int *)(local_144 + -0x10 + local_140 * 4);
    iVar6 = *(int *)(local_144 + -0xc + local_140 * 4);
    local_9c = local_a0 & 0x80000000;
    local_a0 = local_a0 & 0x7fffffff;
    local_98 = *(int *)(local_144 + -4 + local_140 * 4);
    local_ac = (undefined4 *)(local_144 + -0x10 + (local_140 - local_a0) * 4);
    uVar8 = ((local_140 - local_a0) - iVar6) - 4;
    local_b0 = (uint *)(local_144 + uVar8 * 4);
    local_a8 = iVar15;
    if ((int)(local_13c & 0x3fffffff) < (int)uVar8) {
      uVar16 = (local_13c & 0x3fffffff) * 2;
      if ((int)uVar16 <= (int)uVar8) {
        uVar16 = uVar8;
      }
      FUN_009afb80(&local_5c,&PTR_vftable_01b05524,&local_144,uVar16,4);
    }
    else {
      local_5c = 0;
    }
    local_138 = 0xfffffff;
    local_f0 = -1;
    local_f4 = -1;
    local_140 = uVar8;
    if ((param_3 < iVar6) && (iVar15 != -1)) {
      iVar15 = *(int *)(in_ECX + 0xc);
      bVar4 = true;
      if (*(uint *)(iVar15 + 0x18) == (*(uint *)(iVar15 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar15 + 0x14,0x20);
      }
      *(int *)(iVar15 + 0x18) = *(int *)(iVar15 + 0x18) + 1;
      iVar6 = *(int *)(in_ECX + 0xc);
      iVar15 = *(int *)(iVar15 + 0x18) + -1;
      local_f0 = iVar15;
      if (*(uint *)(iVar6 + 0x18) == (*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar6 + 0x14,0x20);
      }
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
      local_f4 = *(int *)(iVar6 + 0x18) + -1;
      FUN_009f0940(param_1,local_ac,local_a0,local_60,local_48,local_a8 * 0x20 + iVar7,
                   iVar15 * 0x20 + iVar7,local_f4 * 0x20 + iVar7,&local_138);
    }
    else {
      bVar4 = false;
    }
    bVar1 = false;
    local_131 = '\0';
    local_118 = 0;
    bVar2 = false;
    uVar8 = local_138;
LAB_009f2250:
    do {
      iVar15 = 0;
      uVar16 = 0;
      local_b8 = 0;
      local_b4 = 0xffffff;
      bVar3 = false;
      if (bVar1) {
        iVar6 = FUN_009eab90(param_1,&local_50,local_c4,local_c0,local_110,local_10c);
        if (iVar6 < 0) {
          bVar2 = true;
          uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8 + *local_110 * 4) &
                  0x1fffffff;
          local_e0 = 2;
        }
        else {
          uVar8 = *(uint *)(local_c4 + iVar6 * 4);
        }
LAB_009f22f7:
        local_138 = uVar8;
      }
      else if (uVar8 == 0xfffffff) {
        uVar8 = *local_b0;
        bVar4 = false;
        goto LAB_009f22f7;
      }
      local_58 = 0;
      local_68 = 0;
      local_70 = 0;
      local_78 = 0;
      local_fc = 0;
      local_104 = 0;
      local_120 = 0;
      local_12c = 0;
      local_10c = 0;
      if (0 < (int)local_a0) {
        do {
          iVar6 = local_ac[iVar15];
          iVar7 = FUN_00a0bb40(iVar6,local_138);
          if (iVar7 == 1) {
            if (local_120 == (local_11c & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_124,4);
            }
            local_124[local_120] = iVar6;
            local_120 = local_120 + 1;
          }
          else if (iVar7 == 2) {
            if (local_12c == (local_128 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_130,4);
            }
            local_130[local_12c] = iVar6;
            local_12c = local_12c + 1;
          }
          else if (iVar7 == 3) {
            if (local_fc == (local_f8 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_100,4);
            }
            *(int *)(local_100 + local_fc * 4) = iVar6;
            local_fc = local_fc + 1;
          }
          else {
            if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8 + iVar6 * 4) & 0x1fffffff) ==
                local_138) {
              local_104 = local_104 + 1;
            }
            if (local_10c == (local_108 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_110,4);
            }
            local_110[local_10c] = iVar6;
            local_10c = local_10c + 1;
            iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 8);
            uVar8 = *(uint *)(iVar7 + 4 + iVar6 * 4) & 0x1fffffff;
            uVar14 = *(uint *)(iVar7 + iVar6 * 4) & 0x1fffffff;
            if ((uVar16 == 0) && (local_b4 == 0xffffff)) {
              bVar3 = true;
              uVar16 = uVar8;
              local_b4 = uVar14;
            }
            else if ((uVar8 != uVar16) || (uVar14 != local_b4)) {
              bVar3 = false;
            }
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)local_a0);
        uVar8 = local_138;
        local_b8 = uVar16;
      }
      uVar14 = local_138;
      if (!bVar2) {
        if (((uVar16 == 0) && (local_b4 == 0xffffff)) || (bVar3)) {
          if (((bVar4) && (local_fc == 0)) && ((local_12c == 0 || (local_120 == 0)))) {
            uVar8 = 0xfffffff;
            local_138 = 0xfffffff;
            local_f0 = -1;
            local_f4 = -1;
            goto LAB_009f2250;
          }
        }
        else {
          if ((!bVar1) || (local_118 < 4)) {
            uVar8 = 0xfffffff;
            local_138 = 0xfffffff;
            local_84 = 0;
            local_c0 = 0;
            FUN_00a07cf0(&local_110,&local_c4,1,0);
            local_118 = local_118 + 1;
            bVar1 = true;
            local_f0 = -1;
            local_f4 = -1;
            goto LAB_009f2250;
          }
          local_131 = '\x01';
          if (local_e0 == 0) {
            local_e0 = 1;
          }
        }
      }
      uVar16 = local_fc;
    } while (uVar8 == 0xfffffff);
    while (uVar16 = uVar16 - 1, -1 < (int)uVar16) {
      FUN_00a126b0(*(undefined4 *)(local_100 + uVar16 * 4),uVar14,&local_80,&local_7c);
      if (local_12c == (local_128 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_130,4);
      }
      local_130[local_12c] = local_80;
      local_12c = local_12c + 1;
      if (local_120 == (local_11c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_124,4);
      }
      local_124[local_120] = local_7c;
      local_120 = local_120 + 1;
    }
    iVar15 = *(int *)(in_ECX + 0xc);
    iVar6 = *(int *)(iVar15 + 0x20);
    if (iVar6 == -1) {
      piVar9 = (int *)(iVar15 + 8);
      if (*(uint *)(iVar15 + 0xc) == (*(uint *)(iVar15 + 0x10) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x28);
      }
      puVar12 = (undefined4 *)(*piVar9 + *(int *)(iVar15 + 0xc) * 0x28);
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = 0xffffffff;
        puVar12[9] = 0xf;
      }
      iVar6 = *(int *)(iVar15 + 0xc);
      *(int *)(iVar15 + 0xc) = iVar6 + 1;
      *(undefined4 *)(*piVar9 + iVar6 * 0x28 + 0xc) = 0xffffffff;
      iVar6 = *(int *)(iVar15 + 0xc) + -1;
    }
    else {
      *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28);
      *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28) = 0xffffffff;
    }
    iVar15 = iVar6 * 0x28;
    piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar15);
    piVar9[1] = -1;
    piVar9[2] = -1;
    *(undefined2 *)(piVar9 + 9) = 0;
    piVar9[4] = local_138;
    *piVar9 = local_98;
    piVar9[5] = local_a8;
    if ((bVar3) || (bVar2)) {
      uVar8 = local_b8;
      uVar16 = local_b4;
    }
    else {
      uVar8 = 0;
      uVar16 = 0xffffff;
    }
    piVar9[6] = uVar8;
    piVar9[7] = uVar16;
    if (local_98 == -1) {
      *(int *)(in_ECX + 0x14) = iVar6;
    }
    else {
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 8) + local_98 * 0x28;
      if (local_9c == 0) {
        *(int *)(iVar7 + 8) = iVar6;
      }
      else {
        *(int *)(iVar7 + 4) = iVar6;
      }
    }
    local_118 = iVar6;
    local_114 = iVar15;
    if (local_131 != '\0') {
      FUN_009f7570(&PTR_vftable_01b05524,local_110,local_10c);
      FUN_009f7570(&PTR_vftable_01b05524,local_110,local_10c);
    }
    local_6c = 0;
    local_74 = 0;
    local_cc = 0;
    local_d8 = 0;
    if (local_12c != 0) {
      FUN_00a07cf0(&local_130,&local_d0,0,1);
    }
    if (local_120 != 0) {
      FUN_00a07cf0(&local_124,&local_dc,0,1);
    }
    iVar7 = local_cc;
    puVar12 = local_d0;
    uVar8 = local_12c;
    if (local_12c == 0) {
      if ((local_104 == 0) || (local_f0 != -1)) {
        iVar7 = *(int *)(in_ECX + 0xc);
        iVar10 = *(int *)(iVar7 + 0x20);
        if (iVar10 == -1) {
          piVar9 = (int *)(iVar7 + 8);
          if (*(uint *)(iVar7 + 0xc) == (*(uint *)(iVar7 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x28);
          }
          puVar12 = (undefined4 *)(*piVar9 + *(int *)(iVar7 + 0xc) * 0x28);
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = 0xffffffff;
            puVar12[9] = 0xf;
          }
          iVar10 = *(int *)(iVar7 + 0xc);
          *(int *)(iVar7 + 0xc) = iVar10 + 1;
          *(undefined4 *)(*piVar9 + iVar10 * 0x28 + 0xc) = 0xffffffff;
          iVar10 = *(int *)(iVar7 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc + iVar10 * 0x28)
          ;
          *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc + iVar10 * 0x28) = 0xffffffff;
        }
        local_94 = iVar10;
        piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar10 * 0x28);
        piVar9[1] = -1;
        piVar9[2] = -1;
        *(undefined2 *)(piVar9 + 9) = 2;
        piVar9[4] = 0xfffffff;
        *piVar9 = iVar6;
        piVar9[8] = 0;
        piVar9[5] = -1;
        piVar9[6] = 0;
        piVar9[7] = 0xffffff;
        piVar9 = &local_94;
      }
      else {
        iVar7 = *(int *)(in_ECX + 0xc);
        iVar10 = *(int *)(iVar7 + 0x20);
        if (iVar10 == -1) {
          piVar9 = (int *)(iVar7 + 8);
          if (*(uint *)(iVar7 + 0xc) == (*(uint *)(iVar7 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x28);
          }
          puVar12 = (undefined4 *)(*piVar9 + *(int *)(iVar7 + 0xc) * 0x28);
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = 0xffffffff;
            puVar12[9] = 0xf;
          }
          iVar10 = *(int *)(iVar7 + 0xc);
          *(int *)(iVar7 + 0xc) = iVar10 + 1;
          *(undefined4 *)(*piVar9 + iVar10 * 0x28 + 0xc) = 0xffffffff;
          iVar10 = *(int *)(iVar7 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc + iVar10 * 0x28)
          ;
          *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc + iVar10 * 0x28) = 0xffffffff;
        }
        local_8c = iVar10;
        piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar10 * 0x28);
        piVar9[1] = -1;
        piVar9[2] = -1;
        *(undefined2 *)(piVar9 + 9) = 1;
        piVar9[4] = 0xfffffff;
        *piVar9 = iVar6;
        piVar9[8] = 0;
        piVar9[5] = -1;
        piVar9[6] = 0;
        piVar9[7] = 0xffffff;
        piVar9 = &local_8c;
      }
      *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 4 + iVar15) = *piVar9;
    }
    else {
      uVar16 = local_140 + local_cc + 4 + local_12c;
      local_34 = local_130;
      if ((int)(local_13c & 0x3fffffff) < (int)uVar16) {
        uVar14 = (local_13c & 0x3fffffff) * 2;
        if ((int)uVar14 <= (int)uVar16) {
          uVar14 = uVar16;
        }
        FUN_009afb80(&local_64,&PTR_vftable_01b05524,&local_144,uVar14,4);
      }
      else {
        local_64 = 0;
      }
      puVar11 = (undefined4 *)(local_144 + -0x10 + ((uVar16 - iVar7) - uVar8) * 4);
      if (0 < iVar7) {
        iVar15 = iVar7;
        do {
          *puVar11 = *puVar12;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      puVar12 = (undefined4 *)(local_144 + -0x10 + (uVar16 - uVar8) * 4);
      if (0 < (int)uVar8) {
        puVar11 = local_34;
        uVar14 = uVar8;
        do {
          *puVar12 = *puVar11;
          puVar12 = puVar12 + 1;
          puVar11 = puVar11 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      *(int *)(local_144 + -0x10 + uVar16 * 4) = local_f0;
      *(int *)(local_144 + -0xc + uVar16 * 4) = iVar7;
      *(uint *)(local_144 + -8 + uVar16 * 4) = uVar8 | 0x80000000;
      *(int *)(local_144 + -4 + uVar16 * 4) = local_118;
      local_140 = uVar16;
    }
    iVar15 = local_d8;
    puVar12 = local_dc;
    uVar8 = local_120;
    if (local_120 == 0) {
      if ((local_104 == 0) && (local_f4 == -1)) {
        iVar15 = *(int *)(in_ECX + 0xc);
        iVar6 = *(int *)(iVar15 + 0x20);
        if (iVar6 == -1) {
          piVar9 = (int *)(iVar15 + 8);
          if (*(uint *)(iVar15 + 0xc) == (*(uint *)(iVar15 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x28);
          }
          puVar12 = (undefined4 *)(*piVar9 + *(int *)(iVar15 + 0xc) * 0x28);
          if (puVar12 != (undefined4 *)0x0) {
            *(undefined2 *)(puVar12 + 9) = 0xf;
            *puVar12 = 0xffffffff;
            *(undefined2 *)((int)puVar12 + 0x26) = 0;
          }
          iVar6 = *(int *)(iVar15 + 0xc);
          *(int *)(iVar15 + 0xc) = iVar6 + 1;
          *(undefined4 *)(*piVar9 + iVar6 * 0x28 + 0xc) = 0xffffffff;
          iVar6 = *(int *)(iVar15 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar15 + 0x20) =
               *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28);
          *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28) = 0xffffffff;
        }
        local_90 = iVar6;
        piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar6 * 0x28);
        piVar9[1] = -1;
        piVar9[2] = -1;
        *(undefined2 *)(piVar9 + 9) = 1;
        piVar9[4] = 0xfffffff;
        *piVar9 = local_118;
        piVar9[8] = 0;
        piVar9[5] = -1;
        piVar9[6] = 0;
        piVar9[7] = 0xffffff;
        piVar9 = &local_90;
      }
      else {
        iVar15 = *(int *)(in_ECX + 0xc);
        iVar6 = *(int *)(iVar15 + 0x20);
        if (iVar6 == -1) {
          piVar9 = (int *)(iVar15 + 8);
          if (*(uint *)(iVar15 + 0xc) == (*(uint *)(iVar15 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar9,0x28);
          }
          puVar12 = (undefined4 *)(*piVar9 + *(int *)(iVar15 + 0xc) * 0x28);
          if (puVar12 != (undefined4 *)0x0) {
            *(undefined2 *)(puVar12 + 9) = 0xf;
            *puVar12 = 0xffffffff;
            *(undefined2 *)((int)puVar12 + 0x26) = 0;
          }
          iVar6 = *(int *)(iVar15 + 0xc);
          *(int *)(iVar15 + 0xc) = iVar6 + 1;
          *(undefined4 *)(*piVar9 + iVar6 * 0x28 + 0xc) = 0xffffffff;
          iVar6 = *(int *)(iVar15 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar15 + 0x20) =
               *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28);
          *(undefined4 *)(*(int *)(iVar15 + 8) + 0xc + iVar6 * 0x28) = 0xffffffff;
        }
        local_88 = iVar6;
        piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar6 * 0x28);
        piVar9[1] = -1;
        piVar9[2] = -1;
        *(undefined2 *)(piVar9 + 9) = 2;
        piVar9[4] = 0xfffffff;
        *piVar9 = local_118;
        piVar9[8] = 0;
        piVar9[5] = -1;
        piVar9[6] = 0;
        piVar9[7] = 0xffffff;
        piVar9 = &local_88;
      }
      *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 8 + local_114) = *piVar9;
    }
    else {
      local_18 = local_124;
      uVar16 = local_140 + local_d8 + 4 + local_120;
      if ((int)(local_13c & 0x3fffffff) < (int)uVar16) {
        uVar14 = (local_13c & 0x3fffffff) * 2;
        if ((int)uVar14 <= (int)uVar16) {
          uVar14 = uVar16;
        }
        FUN_009afb80(&local_54,&PTR_vftable_01b05524,&local_144,uVar14,4);
      }
      else {
        local_54 = 0;
      }
      puVar11 = (undefined4 *)(local_144 + -0x10 + ((uVar16 - iVar15) - uVar8) * 4);
      if (0 < iVar15) {
        iVar6 = iVar15;
        do {
          *puVar11 = *puVar12;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      puVar12 = (undefined4 *)(local_144 + -0x10 + (uVar16 - uVar8) * 4);
      if (0 < (int)uVar8) {
        puVar11 = local_18;
        uVar14 = uVar8;
        do {
          *puVar12 = *puVar11;
          puVar12 = puVar12 + 1;
          puVar11 = puVar11 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      *(int *)(local_144 + -0x10 + uVar16 * 4) = local_f4;
      *(int *)(local_144 + -0xc + uVar16 * 4) = iVar15;
      *(uint *)(local_144 + -8 + uVar16 * 4) = uVar8;
      *(int *)(local_144 + -4 + uVar16 * 4) = local_118;
      local_140 = uVar16;
    }
  } while( true );
}

