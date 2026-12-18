// rea decompile_all
// name: FUN_00b01450
// address: 0xb01450
// body: available
// range: 0xb01450-0xb019a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b01450(undefined4 param_1,float *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float local_124;
  int local_120;
  int local_11c;
  uint local_118;
  int local_114;
  uint local_110;
  int local_10c;
  undefined1 local_105;
  float local_104;
  undefined **local_100;
  undefined4 local_fc;
  int local_f8 [7];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [4];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  iVar11 = 0;
  local_fc = 0xffff0001;
  local_100 = hkGeometry::vftable;
  local_f8[0] = 0;
  local_f8[1] = 0;
  local_f8[2] = 0x80000000;
  local_f8[3] = 0;
  local_f8[4] = 0;
  local_f8[5] = 0x80000000;
  FUN_00afc840(param_1,&local_100);
  iVar2 = local_f8[4];
  uVar13 = local_f8[4] * 3;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0x80000000;
  local_110 = uVar13;
  if (uVar13 != 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    iVar11 = *(int *)((int)pvVar5 + 0xc);
    uVar9 = iVar2 * 0x30 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar5 + 8) < (int)uVar9) || (*(uint *)((int)pvVar5 + 0x10) < iVar11 + uVar9)
       ) {
      iVar11 = FUN_009bc150(uVar9);
    }
    else {
      *(uint *)((int)pvVar5 + 0xc) = iVar11 + uVar9;
    }
  }
  local_118 = uVar13 | 0x80000000;
  iVar2 = local_f8[4] * 3;
  local_120 = iVar11;
  local_114 = iVar11;
  if ((int)(uVar13 & 0x3fffffff) < iVar2) {
    iVar11 = (uVar13 & 0x3fffffff) * 2;
    if (iVar11 <= iVar2) {
      iVar11 = iVar2;
    }
    FUN_009afb80(&local_124,&PTR_vftable_01b05524,&local_120,iVar11,0x10);
  }
  iVar11 = 0;
  if (0 < local_f8[4]) {
    iVar12 = 0;
    iVar10 = 0;
    do {
      puVar6 = (undefined4 *)(*(int *)(local_f8[3] + iVar10) * 0x10 + local_f8[0]);
      puVar8 = (undefined4 *)(local_120 + iVar12);
      *puVar8 = *puVar6;
      puVar8[1] = puVar6[1];
      puVar8[2] = puVar6[2];
      puVar8[3] = puVar6[3];
      puVar8 = (undefined4 *)(*(int *)(local_f8[3] + 4 + iVar10) * 0x10 + local_f8[0]);
      puVar6 = (undefined4 *)(local_120 + 0x10 + iVar12);
      *puVar6 = *puVar8;
      puVar6[1] = puVar8[1];
      puVar6[2] = puVar8[2];
      puVar6[3] = puVar8[3];
      puVar8 = (undefined4 *)(*(int *)(local_f8[3] + 8 + iVar10) * 0x10 + local_f8[0]);
      puVar6 = (undefined4 *)(local_120 + 0x20 + iVar12);
      *puVar6 = *puVar8;
      puVar6[1] = puVar8[1];
      puVar6[2] = puVar8[2];
      iVar11 = iVar11 + 1;
      puVar6[3] = puVar8[3];
      iVar10 = iVar10 + 0x10;
      iVar12 = iVar12 + 0x30;
    } while (iVar11 < local_f8[4]);
  }
  local_11c = iVar2;
  cVar4 = FUN_00affd30(local_f8,param_3,0x3c23d70a);
  iVar11 = local_11c;
  if (cVar4 == '\0') {
    local_a0 = DAT_01b05790;
    local_9c = DAT_01b05794;
    local_98 = DAT_01b05798;
    local_94 = DAT_01b0579c;
    local_90 = DAT_01b057a0;
    local_8c = DAT_01b057a4;
    local_88 = DAT_01b057a8;
    local_84 = DAT_01b057ac;
    local_80 = DAT_01b057b0;
    local_7c = DAT_01b057b4;
    local_78 = DAT_01b057b8;
    local_10c = local_120;
    local_74 = DAT_01b057bc;
    FUN_00afd480(local_120,local_11c,0x10);
    local_124 = (float)((uint)local_124 & 0xffffff00);
    local_104 = local_bc * local_c0 * local_b8;
    FUN_00afe630(local_10c,iVar11,0x10,local_f8 + 6,local_124);
    FUN_00afd020(&local_105,local_40,local_70,local_60,local_50);
    FUN_00afd480(local_10c,iVar11,0x10);
    iVar2 = local_10c;
    fVar3 = local_cc * local_d0 * local_c8;
    if (param_4 == 2) {
      pfVar7 = (float *)FUN_00afe360(&local_124,local_10c,iVar11,0x10,&local_a0,0x14);
      local_104 = *pfVar7;
      FUN_00afd480(iVar2,iVar11,0x10);
      iVar2 = local_10c;
      pfVar7 = (float *)FUN_00afe360(&local_124,local_10c,iVar11,0x10,local_70,0x14);
      local_124 = *pfVar7;
      FUN_00afd480(iVar2,iVar11,0x10);
      fVar3 = local_124;
    }
    if (fVar3 <= local_104) {
      *param_2 = local_d0;
      param_2[1] = local_cc;
      param_2[2] = local_c8;
      param_2[3] = local_c4;
      puVar6 = local_70;
      local_b0 = local_f8[6];
      local_ac = local_dc;
      local_a4 = local_d4;
      local_a8 = local_d8;
    }
    else {
      *param_2 = local_c0;
      param_2[1] = local_bc;
      param_2[2] = local_b8;
      param_2[3] = local_b4;
      puVar6 = &local_a0;
    }
    *param_3 = *puVar6;
    param_3[1] = puVar6[1];
    param_3[2] = puVar6[2];
    param_3[3] = puVar6[3];
    param_3[4] = puVar6[4];
    param_3[5] = puVar6[5];
    param_3[6] = puVar6[6];
    param_3[7] = puVar6[7];
    param_3[8] = puVar6[8];
    param_3[9] = puVar6[9];
    uVar1 = puVar6[0xb];
    param_3[10] = puVar6[10];
    param_3[0xc] = local_b0;
    param_3[0xb] = uVar1;
    param_3[0xd] = local_ac;
    param_3[0xe] = local_a8;
    param_3[0xf] = local_a4;
    if (local_114 == local_120) {
      local_11c = 0;
    }
  }
  else if (local_114 == local_120) {
    local_11c = 0;
  }
  uVar13 = local_110;
  iVar11 = local_114;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar13 = uVar13 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar13) || (uVar13 + iVar11 != *(int *)((int)pvVar5 + 0xc))
      ) || (*(int *)((int)pvVar5 + 0x14) == iVar11)) {
    FUN_009bc380(iVar11,uVar13);
  }
  else {
    *(int *)((int)pvVar5 + 0xc) = iVar11;
  }
  local_11c = 0;
  if (-1 < (int)local_118) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 << 4);
  }
  local_120 = 0;
  local_118 = 0x80000000;
  FUN_00618f00();
  return;
}

