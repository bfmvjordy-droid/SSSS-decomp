// rea decompile_all
// name: FUN_00df2060
// address: 0xdf2060
// body: available
// range: 0xdf2060-0xdf278c inclusive
// range: 0xdf2790-0xdf2a70 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00df2060(int param_1,int *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte bVar13;
  int in_ECX;
  int iVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float fVar20;
  bool bVar21;
  uint local_fc;
  undefined4 local_f8;
  uint local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  uint local_98;
  uint local_94 [5];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  int local_48;
  uint local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  int local_1c;
  
  local_cc = in_ECX;
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = "TtgetSupportInfo";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0x80000000;
  local_d0 = 0x14;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_d4 = *(int *)((int)pvVar7 + 0xc);
  if ((*(int *)((int)pvVar7 + 8) < 0x500) || (*(uint *)((int)pvVar7 + 0x10) < local_d4 + 0x500U)) {
    local_d4 = FUN_009bc150(0x500);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_d4 + 0x500U;
  }
  local_d8 = 0x80000014;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0x80000000;
  local_b8 = 0x14;
  local_e0 = local_d4;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_bc = *(int *)((int)pvVar7 + 0xc);
  if ((*(int *)((int)pvVar7 + 8) < 0x500) || (*(uint *)((int)pvVar7 + 0x10) < local_bc + 0x500U)) {
    local_bc = FUN_009bc150(0x500);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_bc + 0x500U;
  }
  local_c0 = 0x80000014;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_c8 = local_bc;
  FUN_00ed83e0(&local_b4);
  local_f4 = 0;
  if (0 < local_b0) {
    do {
      iVar17 = *(int *)(*(int *)(local_b4 + local_f4 * 8) + 8);
      if ((*(int *)(iVar17 + 8) == 0) &&
         ((puVar2 = *(ushort **)(iVar17 + 0x54), puVar2 == (ushort *)0x0 || (*puVar2 != 0x23)))) {
        local_f0 = 0.0;
        local_ec = 0.0;
        local_e8 = 0.0;
        local_e4 = 0.0;
        while( true ) {
          if ((puVar2 == (ushort *)0x0) || (*puVar2 < 0x1f)) goto LAB_00df2201;
          if (*puVar2 == 0x22) break;
          puVar2 = *(ushort **)(puVar2 + 10);
        }
        local_f0 = *(float *)(puVar2 + 0x10);
        local_ec = *(float *)(puVar2 + 0x12);
        local_e8 = *(float *)(puVar2 + 0x14);
        local_e4 = *(float *)(puVar2 + 0x16);
LAB_00df2201:
        local_fc = 0;
        if (*(short *)(*(int *)(iVar17 + 0x3c) + 4) != 0) {
          do {
            local_94[0] = *(int *)(iVar17 + 0x24) - 1;
            if (-1 < (int)local_94[0]) {
              do {
                if (*(byte *)(local_94[0] + *(int *)(iVar17 + 0x20)) == local_fc) break;
                local_94[0] = local_94[0] - 1;
              } while (-1 < (int)local_94[0]);
            }
            local_94[0] = local_94[0] & 0xffff;
            bVar15 = *(byte *)(*(int *)(iVar17 + 0x20) + local_94[0]);
            if (bVar15 == 0xff) {
              iVar8 = 0;
            }
            else {
              iVar8 = *(int *)(iVar17 + 0x3c);
              iVar8 = (uint)*(ushort *)(iVar8 + 6) * 0x20 + 0x30 +
                      (uint)*(byte *)(iVar8 + 10) * (int)(short)(ushort)bVar15 + iVar8;
            }
            if ((*(byte *)(iVar8 + 0xf) & 8) == 0) {
              iVar8 = *(int *)(local_b4 + local_f4 * 8);
              iVar19 = *(int *)(iVar8 + 0x10);
              bVar21 = iVar19 != *(int *)(in_ECX + 0x10) + 0x10;
              if (!bVar21) {
                iVar19 = *(int *)(iVar8 + 0x14);
              }
              if (*(char *)(iVar19 + 0x18) == '\x01') {
                fVar20 = (float)(*(char *)(iVar19 + 0x10) + iVar19);
                if (fVar20 != 0.0) {
                  if (local_c4 == (local_c0 & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&local_c8,0x40);
                  }
                  uVar9 = local_c4 + 1;
                  pfVar18 = (float *)(local_c4 * 0x40 + local_c8);
                  pfVar18[8] = fVar20;
                  pfVar10 = (float *)((uint)*(byte *)(*(int *)(iVar17 + 0x20) + local_94[0]) * 0x20
                                      + 0x30 + *(int *)(iVar17 + 0x3c));
                  *pfVar18 = *pfVar10;
                  pfVar18[1] = pfVar10[1];
                  pfVar18[2] = pfVar10[2];
                  pfVar18[3] = pfVar10[3];
                  pfVar18[4] = pfVar10[4];
                  pfVar18[5] = pfVar10[5];
                  pfVar18[6] = pfVar10[6];
                  fVar3 = pfVar10[7];
                  pfVar18[0xc] = local_f0;
                  pfVar18[7] = fVar3;
                  pfVar18[0xd] = local_ec;
                  pfVar18[0xe] = local_e8;
                  pfVar18[0xf] = local_e4;
                  if (bVar21) {
                    fVar3 = pfVar18[7];
                    *pfVar18 = fVar3 * pfVar18[4] + *pfVar18;
                    pfVar18[1] = fVar3 * pfVar18[5] + pfVar18[1];
                    pfVar18[2] = pfVar18[6] * fVar3 + pfVar18[2];
                    pfVar18[3] = fVar3 * pfVar18[7] + pfVar18[3];
                    pfVar18[4] = -pfVar18[4];
                    pfVar18[5] = -pfVar18[5];
                    pfVar18[6] = -pfVar18[6];
                    pfVar18[7] = pfVar18[7];
                  }
                  local_c4 = uVar9;
                  if (local_dc == (local_d8 & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&local_e0,0x40);
                  }
                  uVar9 = local_dc + 1;
                  pfVar10 = (float *)(local_dc * 0x40 + local_e0);
                  *pfVar10 = pfVar18[4];
                  pfVar10[1] = pfVar18[5];
                  pfVar10[2] = pfVar18[6];
                  pfVar10[3] = pfVar18[7];
                  pfVar10[4] = 0.0;
                  pfVar10[5] = 0.0;
                  pfVar10[6] = 0.0;
                  pfVar10[7] = 0.0;
                  pfVar10[8] = 0.0;
                  pfVar10[0xb] = 0.0;
                  pfVar10[9] = 0.0;
                  pfVar10[10] = 0.0;
                  in_ECX = local_cc;
                  local_dc = uVar9;
                  if (*(char *)((int)fVar20 + 0xe8) == '\x04') {
                    pfVar10[0xc] = 1.4013e-45;
                  }
                  else if (*(char *)((int)fVar20 + 0xe8) == '\x05') {
                    pfVar10[0xc] = 2.8026e-45;
                  }
                  else {
                    pfVar10[0xc] = 0.0;
                  }
                }
              }
            }
            local_fc = local_fc + 1;
          } while ((int)local_fc < (int)(uint)*(ushort *)(*(int *)(iVar17 + 0x3c) + 4));
        }
      }
      local_f4 = local_f4 + 1;
    } while ((int)local_f4 < local_b0);
  }
  uVar9 = local_dc;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0x80000000;
  local_98 = local_dc;
  if (local_dc == 0) {
    local_9c = 0;
  }
  else {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_9c = *(int *)((int)pvVar7 + 0xc);
    uVar16 = uVar9 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)uVar16) ||
       (*(uint *)((int)pvVar7 + 0x10) < uVar16 + local_9c)) {
      local_9c = FUN_009bc150(uVar16);
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = uVar16 + local_9c;
    }
  }
  uVar16 = local_dc;
  local_a0 = uVar9 | 0x80000000;
  local_48 = local_e0;
  local_74 = -(*(float *)(in_ECX + 0x3c) / *(float *)(param_1 + 8));
  fVar5 = local_74 * *(float *)(in_ECX + 0x20);
  fVar20 = *(float *)(in_ECX + 0x24) * local_74;
  fVar3 = *(float *)(in_ECX + 0x28) * local_74;
  local_74 = local_74 * *(float *)(in_ECX + 0x2c);
  local_94[1] = 0;
  local_94[2] = 0;
  local_94[3] = 0;
  local_94[4] = 0;
  local_50 = *(undefined4 *)(param_1 + 8);
  local_4c = *(undefined4 *)(param_1 + 8);
  local_60 = *(undefined4 *)(in_ECX + 0x20);
  local_70 = *(undefined4 *)(in_ECX + 0x38);
  local_5c = *(undefined4 *)(in_ECX + 0x24);
  local_6c = *(undefined4 *)(in_ECX + 0x38);
  local_58 = *(undefined4 *)(in_ECX + 0x28);
  local_68 = *(undefined4 *)(in_ECX + 0x38);
  local_54 = *(undefined4 *)(in_ECX + 0x2c);
  local_64 = *(undefined4 *)(in_ECX + 0x38);
  local_a8 = local_9c;
  local_80 = fVar5;
  local_7c = fVar20;
  local_78 = fVar3;
  local_44 = local_dc;
  local_1c = local_9c;
  if ((int)(uVar9 & 0x3fffffff) < (int)local_dc) {
    uVar9 = (uVar9 & 0x3fffffff) * 2;
    uVar11 = local_dc;
    if ((int)local_dc < (int)uVar9) {
      uVar11 = uVar9;
    }
    FUN_009afb80(local_94,&PTR_vftable_01b05524,&local_a8,uVar11,0x10);
  }
  uVar9 = local_44;
  local_a4 = uVar16;
  if ((int)(local_d8 & 0x3fffffff) < (int)local_44) {
    uVar16 = (local_d8 & 0x3fffffff) * 2;
    if ((int)uVar16 <= (int)local_44) {
      uVar16 = local_44;
    }
    FUN_009afb80(local_94,&PTR_vftable_01b05524,&local_e0,uVar16,0x40);
  }
  local_dc = uVar9;
  FUN_00ed6310(local_94 + 1,local_40);
  fVar6 = ABS(local_2c - fVar20);
  fVar20 = ABS(local_28 - fVar3);
  if (NAN(fVar6) || fVar6 < 0.001 == (fVar6 == 0.001)) {
    bVar15 = 0;
  }
  else {
    bVar15 = 2;
  }
  if (NAN(fVar20) || fVar20 < 0.001 == (fVar20 == 0.001)) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if ((byte)(bVar13 | bVar15 | ABS(local_30 - fVar5) <= 0.001) != 7) {
    fVar20 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
    if ((fVar20 < 0.001) ||
       (local_f8 = 1,
       fVar3 = local_28 * *(float *)(in_ECX + 0x28) +
               local_2c * *(float *)(in_ECX + 0x24) + local_30 * *(float *)(in_ECX + 0x20),
       *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34) * fVar20 <= fVar20 - fVar3 * fVar3)) {
      local_f8 = 2;
    }
    iVar17 = 0;
    if (0 < (int)local_dc) {
      iVar19 = 0;
      local_fc = 0;
      local_f4 = local_dc;
      iVar8 = local_cc;
      do {
        if ((*(char *)(local_a8 + local_fc) != '\0') &&
           (0.08 < *(float *)(local_e0 + 8 + iVar19) * *(float *)(iVar8 + 0x28) +
                   *(float *)(local_e0 + 4 + iVar19) * *(float *)(iVar8 + 0x24) +
                   *(float *)(local_e0 + iVar19) * *(float *)(iVar8 + 0x20))) {
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x40);
          }
          iVar8 = param_2[1];
          param_2[1] = iVar8 + 1;
          iVar14 = local_c8 + iVar19;
          puVar12 = (undefined4 *)(iVar8 * 0x40 + *param_2);
          iVar17 = iVar17 + 1;
          *puVar12 = *(undefined4 *)(local_c8 + iVar19);
          puVar12[1] = *(undefined4 *)(iVar14 + 4);
          puVar12[2] = *(undefined4 *)(iVar14 + 8);
          puVar12[3] = *(undefined4 *)(iVar14 + 0xc);
          puVar12[4] = *(undefined4 *)(iVar14 + 0x10);
          puVar12[5] = *(undefined4 *)(iVar14 + 0x14);
          puVar12[6] = *(undefined4 *)(iVar14 + 0x18);
          puVar12[7] = *(undefined4 *)(iVar14 + 0x1c);
          puVar12[8] = *(undefined4 *)(local_c8 + 0x20 + iVar19);
          puVar1 = (undefined4 *)(local_c8 + 0x30 + iVar19);
          puVar12[0xc] = *puVar1;
          puVar12[0xd] = puVar1[1];
          puVar12[0xe] = puVar1[2];
          puVar12[0xf] = puVar1[3];
          iVar8 = local_cc;
        }
        local_fc = local_fc + 0x10;
        iVar19 = iVar19 + 0x40;
        local_f4 = local_f4 - 1;
      } while (local_f4 != 0);
      if (iVar17 != 0) goto LAB_00df2880;
    }
  }
  local_f8 = 0;
LAB_00df2880:
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  uVar9 = local_98;
  iVar17 = local_9c;
  puVar1 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar1 + 3;
  }
  if (local_9c == local_a8) {
    local_a4 = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar9 = uVar9 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar9) || (uVar9 + iVar17 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar17)) {
    FUN_009bc380(iVar17,uVar9);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar17;
  }
  local_a4 = 0;
  if ((local_a0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a8,local_a0 << 4);
  }
  local_a8 = 0;
  local_a0 = 0x80000000;
  local_b0 = 0;
  if ((local_ac & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b4,local_ac * 8);
  }
  iVar8 = local_b8;
  iVar17 = local_bc;
  local_ac = 0x80000000;
  local_b4 = 0;
  if (local_bc == local_c8) {
    local_c4 = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar9 = iVar8 * 0x40 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar9) || (uVar9 + iVar17 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar17)) {
    FUN_009bc380(iVar17,uVar9);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar17;
  }
  local_c4 = 0;
  if (-1 < (int)local_c0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c8,local_c0 << 6);
  }
  iVar8 = local_d0;
  iVar17 = local_d4;
  local_c8 = 0;
  local_c0 = 0x80000000;
  if (local_d4 == local_e0) {
    local_dc = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar9 = iVar8 * 0x40 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar9) || (uVar9 + iVar17 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar17)) {
    FUN_009bc380(iVar17,uVar9);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar17;
  }
  local_dc = 0;
  if (-1 < (int)local_d8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e0,local_d8 << 6);
  }
  return local_f8;
}

