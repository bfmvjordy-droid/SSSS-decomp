// rea decompile_all
// name: FUN_00f00040
// address: 0xf00040
// body: available
// range: 0xf00040-0xf00d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00f00040(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  undefined1 **ppuVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  char *pcVar11;
  LPVOID pvVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined1 **ppuVar17;
  int iVar18;
  float *pfVar19;
  float local_e50;
  float local_e4c;
  float local_e48;
  float local_e44;
  undefined1 **local_e38;
  undefined1 **local_e34;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e20;
  float local_e1c;
  float local_e18;
  int local_e08;
  float *local_e04;
  undefined1 local_dfd;
  int local_dfc;
  int local_df8;
  int local_df4;
  float local_df0;
  float local_dec;
  float local_de8;
  float local_de4;
  int local_dd4;
  float local_dd0;
  float local_dcc;
  float local_dc8;
  float local_dc4;
  float local_db4;
  float local_db0;
  float local_dac;
  float local_da8;
  float local_da4;
  float local_da0;
  float local_d9c [2];
  int local_d94;
  undefined1 *local_d90;
  undefined4 local_d8c;
  uint local_d88;
  undefined1 local_d84 [28];
  float local_d68;
  float local_d58;
  undefined1 *local_d50;
  uint local_d4c;
  uint local_d48;
  undefined1 local_d44 [260];
  undefined1 *local_c40;
  undefined4 local_c3c;
  int local_c38;
  undefined1 local_c34 [516];
  undefined1 *local_a30;
  undefined4 local_a2c;
  int local_a28;
  undefined1 local_a24 [516];
  undefined1 *local_820;
  int local_81c;
  uint local_818;
  undefined1 local_814 [2064];
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  *param_5 = *param_3;
  pcVar11 = (char *)FUN_00efa6f0(&local_dfd,uVar1,param_3,param_4,param_5);
  if (*pcVar11 != '\0') {
    *param_1 = 0;
    return param_1;
  }
  local_dd4 = *param_3;
  local_d90 = local_d84;
  local_d88 = 0x80000001;
  local_d8c = 1;
  FUN_00efb250(param_3,param_4,local_d90,&local_dd0);
  local_d9c[0] = *(float *)(param_2 + 0x20);
  local_df0 = local_dd0;
  local_de4 = local_dc4;
  local_de8 = local_dc8;
  iVar18 = param_3[2] + 2 + param_4[2];
  local_dec = local_dcc;
  local_d50 = local_d44;
  local_820 = local_814;
  local_d94 = iVar18 * 3;
  local_e38 = &local_d90;
  local_d4c = 0;
  local_d48 = 0x80000040;
  local_81c = 0;
  local_818 = 0x80000080;
  local_dfc = 0;
  local_df4 = iVar18;
  uVar10 = local_d4c;
  if (local_d94 < 1) {
joined_r0x00f00ae0:
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      puVar16 = *(undefined4 **)(local_d50 + uVar10 * 4);
      uVar3 = puVar16[2];
      puVar16[1] = 0;
      if (-1 < (int)uVar3) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar16,((uVar3 & 0x3fffffff) + uVar3 * 4) * 4);
      }
      *puVar16 = 0;
      puVar16[2] = 0x80000000;
      iVar18 = *(int *)(local_d50 + uVar10 * 4);
      pvVar12 = TlsGetValue(DAT_022a13a8);
      if (((*(int *)((int)pvVar12 + 8) < 0x180) || (iVar18 + 0x180 != *(int *)((int)pvVar12 + 0xc)))
         || (*(int *)((int)pvVar12 + 0x14) == iVar18)) {
        FUN_009bc380(iVar18,0x180);
      }
      else {
        *(int *)((int)pvVar12 + 0xc) = iVar18;
      }
    }
    local_d4c = 0;
    if (local_81c == 0) {
      *param_1 = 1;
      local_81c = 0;
      if ((local_818 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_820,local_818 << 4);
      }
      local_820 = (undefined1 *)0x0;
      local_818 = 0x80000000;
      local_d4c = 0;
      if ((local_d48 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d50,local_d48 * 4);
      }
      local_d50 = (undefined1 *)0x0;
      local_d48 = 0x80000000;
      local_d8c = 0;
      if ((local_d88 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (local_d90,((local_d88 & 0x3fffffff) + local_d88 * 4) * 4);
      }
      return param_1;
    }
    FUN_00efea80(param_3,param_4,&local_820,param_5);
    *param_1 = 0;
    local_81c = 0;
    if ((local_818 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_820,local_818 << 4);
    }
    local_820 = (undefined1 *)0x0;
    local_818 = 0x80000000;
    local_d4c = 0;
    if ((local_d48 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d50,local_d48 * 4);
    }
    local_d50 = (undefined1 *)0x0;
    local_d48 = 0x80000000;
    local_d8c = 0;
    if ((local_d88 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (local_d90,((local_d88 & 0x3fffffff) + local_d88 * 4) * 4);
    }
    return param_1;
  }
  do {
    if ((iVar18 < local_dfc) && (local_d9c[0] = local_d9c[0] * 1.1, 1.0 < local_d9c[0])) {
      iVar18 = iVar18 + 1;
      local_df4 = iVar18;
    }
    pvVar12 = TlsGetValue(DAT_022a13a8);
    ppuVar2 = *(undefined1 ***)((int)pvVar12 + 0xc);
    ppuVar17 = ppuVar2 + 0x60;
    if ((*(int *)((int)pvVar12 + 8) < 0x180) || (*(undefined1 ***)((int)pvVar12 + 0x10) < ppuVar17))
    {
      local_e34 = (undefined1 **)FUN_009bc150(0x180);
    }
    else {
      *(undefined1 ***)((int)pvVar12 + 0xc) = ppuVar17;
      local_e34 = ppuVar2;
    }
    ppuVar17 = local_e34;
    if (local_e34 != (undefined1 **)0x0) {
      *local_e34 = (undefined1 *)(local_e34 + 3);
      local_e34[1] = (undefined1 *)0x0;
      local_e34[2] = &DAT_80000010;
    }
    if (local_d4c == (local_d48 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_d50,4);
    }
    *(undefined1 ***)(local_d50 + local_d4c * 4) = ppuVar17;
    local_d4c = local_d4c + 1;
    local_df8 = 0;
    if (0 < (int)local_e38[1]) {
      local_e08 = 0;
      do {
        puVar16 = (undefined4 *)(*local_e38 + local_e08);
        local_a2c = 0;
        local_c3c = 0;
        local_a28 = -0x7fffffc0;
        local_c38 = -0x7fffffc0;
        local_a30 = local_a24;
        local_c40 = local_c34;
        pfVar19 = (float *)((uint)*(ushort *)*puVar16 * 0x10 + local_dd4);
        pfVar15 = (float *)((uint)*(ushort *)puVar16[1] * 0x10 + local_dd4);
        if (puVar16[2] == 0) {
          local_e50 = local_dd0;
          local_e4c = local_dcc;
          local_e48 = local_dc8;
          local_e44 = local_dc4;
        }
        else {
          pfVar13 = (float *)((uint)**(ushort **)puVar16[2] * 0x10 + local_dd4);
          pfVar14 = (float *)((uint)*(ushort *)((undefined4 *)puVar16[2])[1] * 0x10 + local_dd4);
          local_e04 = pfVar15;
          if (pfVar13 != pfVar19) {
            local_e04 = pfVar19;
          }
          fVar4 = *pfVar14 - *pfVar13;
          fVar5 = pfVar14[1] - pfVar13[1];
          local_d68 = pfVar14[2] - pfVar13[2];
          fVar8 = local_d68 * local_d68 + fVar5 * fVar5 + fVar4 * fVar4;
          if (0.0 < fVar8) {
            fVar7 = fVar8 * 0.5;
            local_db0 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
            fVar8 = local_db0 * 1.5 - local_db0 * fVar7 * local_db0 * local_db0;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar7;
          }
          else {
            fVar8 = 0.0;
          }
          fVar4 = fVar8 * fVar4;
          fVar5 = fVar5 * fVar8;
          local_d68 = local_d68 * fVar8;
          fVar7 = *local_e04 - *pfVar13;
          local_e2c = local_e04[1] - pfVar13[1];
          local_e28 = local_e04[2] - pfVar13[2];
          fVar8 = local_e28 * local_e28 + local_e2c * local_e2c + fVar7 * fVar7;
          if (0.0 < fVar8) {
            fVar6 = fVar8 * 0.5;
            local_dac = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
            fVar8 = local_dac * 1.5 - local_dac * fVar6 * local_dac * local_dac;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar6 * fVar8 * fVar8;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar6;
          }
          else {
            fVar8 = 0.0;
          }
          local_e28 = fVar8 * local_e28;
          fVar9 = local_e28 * fVar5 - local_e2c * fVar8 * local_d68;
          fVar6 = local_d68 * fVar8 * fVar7 - local_e28 * fVar4;
          fVar8 = local_e2c * fVar8 * fVar4 - fVar5 * fVar8 * fVar7;
          if (1e-06 <= fVar8 * fVar8 + fVar6 * fVar6 + fVar9 * fVar9) {
            local_df0 = fVar9;
            local_de8 = fVar8;
            local_dec = fVar6;
LAB_00f00829:
            local_e44 = 0.0;
          }
          else {
            local_e30 = *local_e04 - *pfVar14;
            local_e2c = local_e04[1] - pfVar14[1];
            local_e28 = local_e04[2] - pfVar14[2];
            fVar8 = local_e28 * local_e28 + local_e2c * local_e2c + local_e30 * local_e30;
            if (0.0 < fVar8) {
              fVar7 = fVar8 * 0.5;
              local_da8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f)
              ;
              fVar8 = local_da8 * 1.5 - local_da8 * fVar7 * local_da8 * local_da8;
              fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
              fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar7;
            }
            else {
              fVar8 = 0.0;
            }
            local_e30 = fVar8 * local_e30;
            local_e2c = local_e2c * fVar8;
            local_e28 = local_e28 * fVar8;
            fVar6 = local_e28 * fVar5 - local_e2c * local_d68;
            fVar7 = local_d68 * local_e30 - local_e28 * fVar4;
            fVar8 = local_e2c * fVar4 - fVar5 * local_e30;
            if (1e-06 <= fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) {
              local_df0 = fVar6;
              local_de8 = fVar8;
              local_dec = fVar7;
              goto LAB_00f00829;
            }
            local_e20 = fVar4 + local_e30;
            local_e1c = local_e2c + fVar5;
            local_e18 = local_e28 + local_d68;
            fVar4 = fVar4 - local_e30;
            fVar5 = fVar5 - local_e2c;
            local_d58 = local_d68 - local_e28;
            fVar8 = local_d58 * local_d58 + fVar5 * fVar5 + fVar4 * fVar4;
            if ((fVar8 < 1e-06) ||
               (fVar7 = local_e18 * local_e18 + local_e1c * local_e1c + local_e20 * local_e20,
               fVar7 < 1e-06)) {
              local_e44 = local_de4;
            }
            else {
              if (0.0 < fVar7) {
                fVar6 = fVar7 * 0.5;
                local_db4 = (float)(0x5f375a86U - ((int)fVar7 >> 1) &
                                   (int)fVar7 + 0x7f800000 >> 0x1f);
                fVar7 = local_db4 * 1.5 - local_db4 * fVar6 * local_db4 * local_db4;
                fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
                fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar6;
              }
              else {
                fVar7 = 0.0;
              }
              local_e20 = local_e20 * fVar7;
              local_e1c = local_e1c * fVar7;
              local_e18 = fVar7 * local_e18;
              if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
                fVar7 = fVar8 * 0.5;
                local_da0 = (float)(0x5f375a86U - ((int)fVar8 >> 1) &
                                   (int)fVar8 + 0x7f800000 >> 0x1f);
                fVar8 = local_da0 * 1.5 - local_da0 * fVar7 * local_da0 * local_da0;
                fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
                fVar8 = fVar8 * 1.5 - fVar8 * fVar7 * fVar8 * fVar8;
              }
              else {
                fVar8 = 0.0;
              }
              local_df0 = fVar8 * fVar5 * local_e18 - fVar8 * local_d58 * local_e1c;
              local_dec = local_e20 * fVar8 * local_d58 - fVar8 * fVar4 * local_e18;
              local_de8 = fVar8 * fVar4 * local_e1c - local_e20 * fVar8 * fVar5;
              local_e44 = 0.0;
            }
          }
          fVar4 = local_de8 * local_de8 + local_dec * local_dec + local_df0 * local_df0;
          if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
            fVar5 = fVar4 * 0.5;
            local_da4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
            fVar4 = local_da4 * 1.5 - local_da4 * fVar5 * local_da4 * local_da4;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
          }
          else {
            fVar4 = 0.0;
          }
          local_e50 = fVar4 * local_df0;
          local_e4c = fVar4 * local_dec;
          local_e48 = fVar4 * local_de8;
          local_e44 = fVar4 * local_e44;
        }
        local_dec = local_e4c;
        local_de8 = local_e48;
        local_df0 = local_e50;
        local_de4 = local_e44;
        FUN_00efff10(param_2,param_3,&local_e50,*(undefined2 *)(puVar16 + 3),*puVar16,pfVar19,
                     pfVar15,&local_a30);
        FUN_00efff10(param_2,param_4,&local_e50,*(undefined2 *)(puVar16 + 3),puVar16[1],pfVar19,
                     pfVar15,&local_c40);
        FUN_00eff3d0(param_2,*param_4,&local_e50,*(undefined2 *)(puVar16 + 3),puVar16,pfVar19,
                     pfVar15,&local_a30,&local_c40);
        FUN_00efb400(local_d9c,puVar16,&local_a30,&local_c40,local_e34);
        local_c3c = 0;
        if (-1 < local_c38) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c40,local_c38 * 8);
        }
        local_c40 = (undefined1 *)0x0;
        local_c38 = 0x80000000;
        local_a2c = 0;
        if (-1 < local_a28) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a30,local_a28 * 8);
        }
        local_e08 = local_e08 + 0x14;
        local_df8 = local_df8 + 1;
      } while (local_df8 < (int)local_e38[1]);
      ppuVar17 = local_e34;
      iVar18 = local_df4;
    }
    local_e38 = ppuVar17;
    if (1 < (int)ppuVar17[1]) {
      FUN_00f01be0(*ppuVar17,0,ppuVar17[1] + -1,&LAB_00ef9940);
    }
    FUN_00effda0(param_3,param_4,ppuVar17,&local_820);
    uVar10 = local_d4c;
    if (local_81c != 0) goto joined_r0x00f00ae0;
    local_dfc = local_dfc + 1;
  } while( true );
}

