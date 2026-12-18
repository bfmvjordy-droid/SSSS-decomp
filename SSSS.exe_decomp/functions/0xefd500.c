// rea decompile_all
// name: FUN_00efd500
// address: 0xefd500
// body: available
// range: 0xefd500-0xefe892 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efd500(undefined1 *param_1,int param_2,float *param_3,undefined4 *param_4,float *param_5,
                 char *param_6,int *param_7,int *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  float *pfVar11;
  char *pcVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 extraout_ST0;
  float10 fVar28;
  float10 fVar29;
  float10 extraout_ST1;
  float local_128;
  float local_124;
  float local_120;
  ushort *local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d4;
  float local_d0 [4];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b0 [4];
  ushort *local_a0;
  ushort *local_9c;
  ushort *local_98;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_58;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_28;
  
  fVar27 = (float10)0;
  fVar23 = (float10)1.5;
  local_114 = param_3[1];
  local_d4 = *param_3;
  local_118 = 0;
  if (0 < (int)param_3[2]) {
    do {
      uVar19 = (uint)*(ushort *)((int)param_3[1] + 4 + local_118 * 8);
      local_110 = *(float *)((int)param_3[1] + local_118 * 8);
      local_11c = (ushort *)(uint)*(ushort *)((int)local_114 + 4 + uVar19 * 8);
      if ((local_118 < (int)uVar19) && (local_118 < (int)local_11c)) {
        iVar16 = param_7[1];
        iVar10 = iVar16 + 1;
        if ((int)(param_7[2] & 0x3fffffffU) < iVar10) {
          iVar14 = (param_7[2] & 0x3fffffffU) * 2;
          if (iVar10 < iVar14) {
            iVar10 = iVar14;
          }
          FUN_009afb80(&local_124,&PTR_vftable_01b05524,param_7,iVar10,0x10);
          fVar23 = (float10)1.5;
          fVar27 = (float10)0;
        }
        else {
          local_124 = 0.0;
        }
        param_7[1] = param_7[1] + 1;
        fVar13 = *param_3;
        iVar10 = ((uint)local_110 & 0xffff) * 0x10;
        local_b0[0] = *(float *)(iVar10 + (int)fVar13);
        iVar10 = iVar10 + (int)fVar13;
        local_b0[1] = *(float *)(iVar10 + 4);
        local_b0[2] = *(float *)(iVar10 + 8);
        local_b0[3] = *(float *)(iVar10 + 0xc);
        local_128 = (float)((int)local_114 + uVar19 * 8);
        pfVar11 = (float *)((uint)*(ushort *)((int)local_114 + uVar19 * 8) * 0x10 + (int)fVar13);
        local_d0[0] = *pfVar11;
        local_d0[1] = pfVar11[1];
        fVar24 = (float10)local_b0[0] - (float10)local_d0[0];
        local_d0[2] = pfVar11[2];
        fVar25 = (float10)local_b0[1] - (float10)local_d0[1];
        local_d0[3] = pfVar11[3];
        fVar26 = (float10)local_b0[2] - (float10)local_d0[2];
        local_11c = (ushort *)((int)local_114 + (int)local_11c * 8);
        local_ec = *(float *)((uint)*local_11c * 0x10 + 4 + (int)fVar13);
        pfVar11 = (float *)((uint)*local_11c * 0x10 + (int)fVar13);
        local_f0 = *pfVar11;
        local_e8 = pfVar11[2];
        local_e4 = pfVar11[3];
        pfVar11 = (float *)(iVar16 * 0x10 + *param_7);
        fVar28 = fVar26 * fVar26 + fVar25 * fVar25 + fVar24 * fVar24;
        if ((NAN(fVar28) || NAN(fVar27)) || fVar28 < fVar27 == (fVar28 == fVar27)) {
          local_120 = (float)fVar28;
          fVar28 = fVar28 * (float10)0.5;
          local_84 = (float)(0x5f375a86U - ((int)local_120 >> 1) &
                            (int)local_120 + 0x7f800000 >> 0x1f);
          fVar27 = (float10)local_84;
          fVar27 = fVar27 * fVar23 - fVar27 * fVar28 * fVar27 * fVar27;
          fVar27 = fVar27 * fVar23 - fVar27 * fVar28 * fVar27 * fVar27;
          fVar27 = fVar27 * fVar23 - fVar27 * fVar27 * fVar27 * fVar28;
          fVar28 = (float10)0;
        }
        else {
          fVar28 = fVar27;
        }
        local_70 = (float)(fVar27 * fVar24);
        local_6c = (float)(fVar27 * fVar25);
        local_68 = (float)(fVar26 * fVar27);
        fVar25 = (float10)local_d0[0] - (float10)local_f0;
        fVar26 = (float10)local_d0[1] - (float10)local_ec;
        fVar27 = (float10)local_d0[2] - (float10)local_e8;
        fVar24 = fVar27 * fVar27 + fVar26 * fVar26 + fVar25 * fVar25;
        if ((NAN(fVar24) || NAN(fVar28)) || fVar24 < fVar28 == (fVar24 == fVar28)) {
          local_120 = (float)fVar24;
          fVar24 = fVar24 * (float10)0.5;
          local_80 = (float)(0x5f375a86U - ((int)local_120 >> 1) &
                            (int)local_120 + 0x7f800000 >> 0x1f);
          fVar28 = (float10)local_80;
          fVar28 = fVar28 * fVar23 - fVar28 * fVar24 * fVar28 * fVar28;
          fVar28 = fVar28 * fVar23 - fVar28 * fVar24 * fVar28 * fVar28;
          fVar28 = fVar28 * fVar23 - fVar28 * fVar28 * fVar28 * fVar24;
        }
        fVar25 = fVar25 * fVar28;
        fVar26 = fVar26 * fVar28;
        local_58 = (float)(fVar27 * fVar28);
        fVar27 = (float10)local_f0 - (float10)local_b0[0];
        fVar24 = (float10)local_ec - (float10)local_b0[1];
        local_4c = (float)fVar24;
        fVar28 = (float10)local_e8 - (float10)local_b0[2];
        local_48 = (float)fVar28;
        fVar29 = fVar28 * fVar28 + fVar24 * fVar24 + fVar27 * fVar27;
        if ((float10)0 < fVar29) {
          local_120 = (float)fVar29;
          fVar29 = fVar29 * (float10)0.5;
          local_7c = (float)(0x5f375a86U - ((int)local_120 >> 1) &
                            (int)local_120 + 0x7f800000 >> 0x1f);
          fVar24 = (float10)local_7c;
          fVar24 = fVar24 * fVar23 - fVar24 * fVar29 * fVar24 * fVar24;
          fVar24 = fVar24 * fVar23 - fVar24 * fVar29 * fVar24 * fVar24;
          fVar23 = fVar24 * fVar23 - fVar24 * fVar24 * fVar24 * fVar29;
          fVar24 = (float10)local_4c;
          fVar28 = (float10)local_48;
        }
        else {
          fVar23 = (float10)0;
        }
        fVar27 = fVar23 * fVar27;
        fVar24 = fVar23 * fVar24;
        fVar23 = fVar23 * fVar28;
        local_40 = (float)(fVar26 * (float10)local_68 - (float10)local_58 * (float10)local_6c);
        local_3c = (float)((float10)local_58 * (float10)local_70 - fVar25 * (float10)local_68);
        local_38 = (float)(fVar25 * (float10)local_6c - fVar26 * (float10)local_70);
        local_30 = (float)(fVar24 * (float10)local_58 - fVar23 * fVar26);
        local_28 = (float)(fVar27 * fVar26 - fVar24 * fVar25);
        fVar26 = (float10)local_40 + (float10)local_30 +
                 (fVar23 * (float10)local_6c - fVar24 * (float10)local_68);
        *pfVar11 = (float)fVar26;
        fVar25 = (fVar23 * fVar25 - fVar27 * (float10)local_58) + (float10)local_3c +
                 (fVar27 * (float10)local_68 - fVar23 * (float10)local_70);
        pfVar11[1] = (float)fVar25;
        fVar24 = (float10)local_28 + (float10)local_38 +
                 (fVar24 * (float10)local_70 - (float10)local_6c * fVar27);
        pfVar11[2] = (float)fVar24;
        fVar27 = (float10)0;
        pfVar11[3] = (float)fVar27;
        fVar23 = fVar24 * fVar24 + fVar25 * fVar25 + fVar26 * fVar26;
        if ((float10)*(float *)(param_2 + 8) <= fVar23) {
          if ((NAN(fVar23) || NAN(fVar27)) || fVar23 < fVar27 == (fVar23 == fVar27)) {
            local_120 = (float)fVar23;
            fVar23 = fVar23 * (float10)0.5;
            local_78 = (float)(0x5f375a86U - ((int)local_120 >> 1) &
                              (int)local_120 + 0x7f800000 >> 0x1f);
            fVar27 = (float10)local_78;
            fVar28 = (float10)1.5;
            fVar27 = fVar27 * fVar28 - fVar27 * fVar23 * fVar27 * fVar27;
            fVar27 = fVar27 * fVar28 - fVar27 * fVar23 * fVar27 * fVar27;
            fVar27 = fVar27 * fVar28 - fVar27 * fVar27 * fVar27 * fVar23;
          }
          *pfVar11 = (float)(fVar26 * fVar27);
          pfVar11[1] = (float)(fVar25 * fVar27);
          pfVar11[2] = (float)(fVar24 * fVar27);
          pfVar11[3] = (float)-((float10)local_b0[0] * fVar26 * fVar27 +
                                (float10)local_b0[1] * fVar25 * fVar27 +
                               (float10)local_b0[2] * fVar24 * fVar27);
          iVar16 = param_8[1];
          iVar10 = iVar16 + 1;
          if ((int)(param_8[2] & 0x3fffffffU) < iVar10) {
            iVar14 = (param_8[2] & 0x3fffffffU) * 2;
            if (iVar10 < iVar14) {
              iVar10 = iVar14;
            }
            FUN_009afb80(&local_f4,&PTR_vftable_01b05524,param_8,iVar10,0x20);
          }
          else {
            local_f4 = 0.0;
          }
          param_8[1] = param_8[1] + 1;
          pfVar17 = (float *)(iVar16 * 0x20 + *param_8);
          *pfVar17 = *pfVar11;
          pfVar17[1] = pfVar11[1];
          pfVar17[2] = pfVar11[2];
          pfVar17[3] = pfVar11[3];
          pfVar17[4] = (float)((int)param_3[1] + local_118 * 8);
          pfVar17[5] = local_128;
          pfVar17[6] = (float)local_11c;
          fVar23 = (float10)FUN_00ef9b30();
          fVar27 = extraout_ST1;
        }
        else {
          iVar10 = param_7[1] + -1;
          if ((int)(param_7[2] & 0x3fffffffU) < iVar10) {
            iVar16 = (param_7[2] & 0x3fffffffU) * 2;
            if (iVar16 <= iVar10) {
              iVar16 = iVar10;
            }
            FUN_009afb80(&local_74,&PTR_vftable_01b05524,param_7,iVar16,0x10);
            fVar23 = (float10)1.5;
            fVar27 = (float10)0;
            param_7[1] = iVar10;
          }
          else {
            fVar23 = (float10)1.5;
            local_74 = 0;
            param_7[1] = iVar10;
          }
        }
      }
      local_118 = local_118 + 1;
    } while (local_118 < (int)param_3[2]);
  }
  *param_6 = '\0';
  if (0 < param_8[1]) {
    local_118 = 0;
    local_124 = 1.4013e-45;
    do {
      local_120 = local_124;
      if ((int)local_124 < param_8[1]) {
        local_11c = (ushort *)(local_118 + 0x20);
        do {
          iVar10 = *param_8;
          pfVar11 = (float *)(local_118 + iVar10);
          pfVar17 = local_b0;
          for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
            *pfVar17 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            pfVar17 = pfVar17 + 1;
          }
          iVar16 = 8;
          pfVar11 = (float *)((int)local_11c + iVar10);
          pfVar17 = local_d0;
          while( true ) {
            puVar8 = local_9c;
            puVar7 = local_a0;
            if (iVar16 == 0) break;
            *pfVar17 = *pfVar11;
            iVar16 = iVar16 + -1;
            pfVar11 = pfVar11 + 1;
            pfVar17 = pfVar17 + 1;
          }
          if ((local_d0[2] + local_b0[2]) * (local_d0[2] + local_b0[2]) +
              (local_b0[0] + local_d0[0]) * (local_b0[0] + local_d0[0]) +
              (local_b0[1] + local_d0[1]) * (local_b0[1] + local_d0[1]) +
              (local_d0[3] + local_b0[3]) * (local_d0[3] + local_b0[3]) < *(float *)(param_2 + 0x18)
             ) {
            local_b0[0] = -local_d0[0];
            local_b0[1] = -local_d0[1];
            *param_6 = '\x01';
            local_b0[2] = -local_d0[2];
            local_b0[3] = local_d0[3];
            pcVar12 = (char *)FUN_00ef9680(&local_85,local_114,local_a0,local_c0,local_9c,local_bc,
                                           local_b0,local_d0);
            puVar9 = local_98;
            if ((*pcVar12 != '\0') ||
               (pcVar12 = (char *)FUN_00ef9680(&local_8a,local_114,puVar7,local_c0,puVar8,local_b8,
                                               local_b0,local_d0), *pcVar12 != '\0')) {
              *param_6 = '\x01';
              FUN_00efa4f0(local_b0,(uint)*puVar7 * 0x10 + (int)local_d4,
                           (uint)*puVar8 * 0x10 + (int)local_d4,(uint)*puVar9 * 0x10 + (int)local_d4
                           ,param_7);
            }
            pcVar12 = (char *)FUN_00ef9680(&local_86,local_114,puVar7,local_c0,puVar9,local_bc,
                                           local_b0,local_d0);
            if ((*pcVar12 != '\0') ||
               (pcVar12 = (char *)FUN_00ef9680(&local_8b,local_114,puVar7,local_c0,puVar9,local_b8,
                                               local_b0,local_d0), *pcVar12 != '\0')) {
              *param_6 = '\x01';
              FUN_00efa4f0(local_b0,(uint)*puVar7 * 0x10 + (int)local_d4,
                           (uint)*puVar9 * 0x10 + (int)local_d4,(uint)*puVar8 * 0x10 + (int)local_d4
                           ,param_7);
            }
            pcVar12 = (char *)FUN_00ef9680(&local_87,local_114,puVar8,local_c0,puVar9,local_bc,
                                           local_b0,local_d0);
            if ((*pcVar12 == '\0') &&
               (pcVar12 = (char *)FUN_00ef9680(&local_88,local_114,puVar8,local_c0,puVar9,local_b8,
                                               local_b0,local_d0), *pcVar12 == '\0')) {
              pcVar12 = (char *)FUN_00ef9680(&local_89,local_114,puVar8,local_bc,puVar9,local_b8,
                                             local_b0,local_d0);
              fVar23 = extraout_ST0;
              if (*pcVar12 == '\0') goto LAB_00efdf0c;
            }
            *param_6 = '\x01';
            FUN_00efa4f0(local_b0,(uint)*puVar8 * 0x10 + (int)local_d4,
                         (uint)*puVar9 * 0x10 + (int)local_d4,(uint)*puVar7 * 0x10 + (int)local_d4,
                         param_7);
            fVar23 = (float10)1.5;
          }
LAB_00efdf0c:
          local_11c = local_11c + 0x10;
          local_120 = (float)((int)local_120 + 1);
        } while ((int)local_120 < param_8[1]);
      }
      local_118 = local_118 + 0x20;
      fVar13 = (float)((int)local_124 + 1);
      bVar6 = (int)local_124 < param_8[1];
      local_124 = fVar13;
    } while (bVar6);
    if (*param_6 != '\0') {
      pfVar11 = (float *)*param_4;
      fVar13 = *pfVar11;
      fVar18 = pfVar11[4];
      fVar22 = pfVar11[1];
      fVar20 = pfVar11[5];
      fVar1 = pfVar11[2];
      fVar21 = pfVar11[6];
      fVar2 = *pfVar11;
      fVar3 = pfVar11[8];
      local_d0[1] = (float)((float10)pfVar11[1] - (float10)pfVar11[9]);
      fVar4 = pfVar11[2];
      fVar5 = pfVar11[10];
      fVar26 = ((float10)fVar4 - (float10)fVar5) * ((float10)fVar22 - (float10)fVar20) -
               ((float10)pfVar11[1] - (float10)pfVar11[9]) * ((float10)fVar1 - (float10)fVar21);
      *param_5 = (float)fVar26;
      fVar24 = ((float10)fVar2 - (float10)fVar3) * ((float10)fVar1 - (float10)fVar21) -
               ((float10)fVar13 - (float10)fVar18) * ((float10)fVar4 - (float10)fVar5);
      param_5[1] = (float)fVar24;
      fVar28 = ((float10)fVar13 - (float10)fVar18) * (float10)local_d0[1] -
               ((float10)fVar2 - (float10)fVar3) * ((float10)fVar22 - (float10)fVar20);
      param_5[2] = (float)fVar28;
      fVar27 = (float10)0;
      param_5[3] = (float)fVar27;
      fVar25 = fVar28 * fVar28 + fVar24 * fVar24 + fVar26 * fVar26;
      if ((NAN(fVar25) || NAN(fVar27)) || fVar25 < fVar27 == (fVar25 == fVar27)) {
        fVar27 = fVar25 * (float10)0.5;
        local_128 = (float)(0x5f375a86U - ((int)(float)fVar25 >> 1) &
                           (int)(float)fVar25 + 0x7f800000 >> 0x1f);
        fVar25 = (float10)local_128;
        fVar25 = fVar25 * fVar23 - fVar25 * fVar27 * fVar25 * fVar25;
        fVar25 = fVar25 * fVar23 - fVar25 * fVar27 * fVar25 * fVar25;
        fVar27 = fVar25 * fVar23 - fVar25 * fVar25 * fVar25 * fVar27;
      }
      *param_5 = (float)(fVar27 * fVar26);
      param_5[1] = (float)(fVar27 * fVar24);
      param_5[2] = (float)(fVar27 * fVar28);
      param_5[3] = (float)(fVar27 * (float10)0);
      pfVar11 = (float *)*param_4;
      param_5[3] = (float)-(fVar27 * fVar28 * (float10)pfVar11[2] +
                           (float10)*pfVar11 * fVar27 * fVar26 +
                           (float10)pfVar11[1] * fVar27 * fVar24);
    }
  }
  if (1 < param_7[1]) {
    FUN_00f02570(*param_7,0,param_7[1] + -1,&LAB_00ef98a0);
  }
  FUN_00efa1d0(*(undefined4 *)(param_2 + 0x10),param_7,&local_128);
  iVar10 = param_7[1];
  if (iVar10 < 2) {
    if (param_3[2] == 1.4013e-45) {
      pfVar11 = (float *)((uint)*(ushort *)param_3[1] * 0x10 + (int)*param_3);
      local_110 = *pfVar11;
      local_10c = pfVar11[1];
      local_108 = pfVar11[2];
      local_b0[0] = local_110 + DAT_01b05790;
      local_104 = pfVar11[3];
      local_b0[1] = local_10c + DAT_01b05794;
      local_b0[2] = local_108 + DAT_01b05798;
      fVar13 = local_104 + DAT_01b0579c;
    }
    else {
      fVar13 = *param_3;
      iVar16 = (uint)*(ushort *)param_3[1] * 0x10;
      local_110 = *(float *)(iVar16 + (int)fVar13);
      iVar16 = iVar16 + (int)fVar13;
      local_10c = *(float *)(iVar16 + 4);
      local_108 = *(float *)(iVar16 + 8);
      local_104 = *(float *)(iVar16 + 0xc);
      iVar16 = (uint)*(ushort *)((int)param_3[1] + (uint)*(ushort *)((int)param_3[1] + 2) * 8) *
               0x10;
      local_b0[0] = *(float *)(iVar16 + (int)fVar13);
      iVar16 = iVar16 + (int)fVar13;
      local_b0[1] = *(float *)(iVar16 + 4);
      local_b0[3] = *(float *)(iVar16 + 0xc);
      local_b0[2] = *(float *)(iVar16 + 8);
      fVar13 = local_b0[3];
    }
    local_d0[0] = local_110 - local_b0[0];
    local_d0[1] = local_10c - local_b0[1];
    local_d0[2] = local_108 - local_b0[2];
    local_d0[3] = local_104 - fVar13;
    local_f0 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    fVar13 = ABS(local_d0[2] * DAT_01b05798 +
                 DAT_01b05790 * local_d0[0] + local_d0[1] * DAT_01b05794);
    fVar18 = DAT_01b057d0;
    if (fVar13 < DAT_01b057d0) {
      local_f0 = DAT_01b05790;
      local_ec = DAT_01b05794;
      local_e8 = DAT_01b05798;
      local_e4 = DAT_01b0579c;
      fVar18 = fVar13;
    }
    fVar13 = ABS(local_d0[2] * DAT_01b057a8 +
                 local_d0[1] * DAT_01b057a4 + DAT_01b057a0 * local_d0[0]);
    if (fVar13 < fVar18) {
      local_f0 = DAT_01b057a0;
      local_ec = DAT_01b057a4;
      local_e8 = DAT_01b057a8;
      local_e4 = DAT_01b057ac;
      fVar18 = fVar13;
    }
    if (ABS(local_d0[2] * DAT_01b057b8 + local_d0[1] * DAT_01b057b4 + DAT_01b057b0 * local_d0[0]) <
        fVar18) {
      local_f0 = DAT_01b057b0;
      local_ec = DAT_01b057b4;
      local_e8 = DAT_01b057b8;
      local_e4 = DAT_01b057bc;
    }
    iVar16 = iVar10 + 6;
    if ((int)(param_7[2] & 0x3fffffffU) < iVar16) {
      iVar14 = (param_7[2] & 0x3fffffffU) * 2;
      if (iVar14 <= iVar16) {
        iVar14 = iVar16;
      }
      FUN_009afb80(&local_128,&PTR_vftable_01b05524,param_7,iVar14,0x10);
    }
    fVar13 = 0.0;
    pfVar11 = (float *)(*param_7 + iVar10 * 0x10);
    param_7[1] = iVar16;
    fVar22 = local_e8 * local_d0[1] - local_ec * local_d0[2];
    *pfVar11 = fVar22;
    local_120 = local_d0[2] * local_f0 - local_e8 * local_d0[0];
    pfVar11[1] = local_120;
    local_d4 = local_ec * local_d0[0] - local_d0[1] * local_f0;
    pfVar11[2] = local_d4;
    pfVar11[3] = 0.0;
    fVar20 = local_d4 * local_d4 + local_120 * local_120 + fVar22 * fVar22;
    fVar18 = fVar13;
    if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
      fVar18 = fVar20 * 0.5;
      fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
      fVar20 = fVar20 * 1.5 - fVar20 * fVar18 * fVar20 * fVar20;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar18 * fVar20 * fVar20;
      fVar18 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar18;
    }
    fVar22 = fVar22 * fVar18;
    *pfVar11 = fVar22;
    local_11c = (ushort *)(local_120 * fVar18);
    pfVar11[1] = (float)local_11c;
    fVar18 = local_d4 * fVar18;
    pfVar11[2] = fVar18;
    pfVar11[3] = -(local_10c * (float)local_11c + fVar22 * local_110 + local_108 * fVar18);
    pfVar17 = (float *)(iVar10 * 0x10 + 0x10 + *param_7);
    fVar20 = local_d0[2] * fVar22 - fVar18 * local_d0[0];
    fVar22 = (float)local_11c * local_d0[0] - local_d0[1] * fVar22;
    fVar1 = local_d0[1] * fVar18 - local_d0[2] * (float)local_11c;
    *pfVar17 = fVar1;
    pfVar17[1] = fVar20;
    pfVar17[2] = fVar22;
    pfVar17[3] = 0.0;
    local_124 = fVar22 * fVar22 + fVar20 * fVar20 + fVar1 * fVar1;
    if (NAN(local_124) || local_124 < 0.0 == (local_124 == 0.0)) {
      fVar18 = local_124 * 0.5;
      fVar21 = (float)(0x5f375a86U - ((int)local_124 >> 1) & (int)local_124 + 0x7f800000 >> 0x1f);
      fVar21 = fVar21 * 1.5 - fVar21 * fVar18 * fVar21 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar18 * fVar21 * fVar21;
      fVar18 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar18;
    }
    else {
      local_124 = fVar18;
      fVar18 = fVar13;
    }
    *pfVar17 = fVar1 * fVar18;
    pfVar17[1] = fVar18 * fVar20;
    pfVar17[2] = fVar18 * fVar22;
    pfVar17[3] = -(fVar1 * fVar18 * local_110 + local_10c * fVar18 * fVar20 +
                  local_108 * fVar18 * fVar22);
    pfVar15 = (float *)((iVar10 + 2) * 0x10 + *param_7);
    *pfVar15 = -*pfVar11;
    pfVar15[1] = -pfVar11[1];
    pfVar15[2] = -pfVar11[2];
    pfVar15[3] = -(local_108 * pfVar15[2] + pfVar15[1] * local_10c + local_110 * *pfVar15);
    pfVar11 = (float *)((iVar10 + 3) * 0x10 + *param_7);
    *pfVar11 = -*pfVar17;
    pfVar11[1] = -pfVar17[1];
    pfVar11[2] = -pfVar17[2];
    pfVar11[3] = -(pfVar11[2] * local_108 + local_10c * pfVar11[1] + *pfVar11 * local_110);
    pfVar11 = (float *)((iVar10 + 4) * 0x10 + *param_7);
    *pfVar11 = local_d0[0];
    pfVar11[1] = local_d0[1];
    pfVar11[2] = local_d0[2];
    pfVar11[3] = local_d0[3];
    fVar22 = pfVar11[2] * pfVar11[2] + *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1];
    fVar18 = fVar13;
    if (NAN(fVar22) || fVar22 < 0.0 == (fVar22 == 0.0)) {
      fVar18 = fVar22 * 0.5;
      fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar22 = fVar22 * 1.5 - fVar22 * fVar18 * fVar22 * fVar22;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar18 * fVar22 * fVar22;
      fVar18 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar18;
    }
    fVar20 = *pfVar11 * fVar18;
    *pfVar11 = fVar20;
    fVar22 = pfVar11[1];
    pfVar11[1] = fVar18 * fVar22;
    local_f4 = pfVar11[2] * fVar18;
    pfVar11[2] = local_f4;
    pfVar11[3] = -(local_108 * local_f4 + local_10c * fVar18 * fVar22 + fVar20 * local_110);
    pfVar17 = (float *)((iVar10 + 5) * 0x10 + *param_7);
    *pfVar17 = -fVar20;
    pfVar17[1] = -pfVar11[1];
    pfVar17[2] = -pfVar11[2];
    pfVar17[3] = -pfVar11[3];
    fVar18 = pfVar17[2] * pfVar17[2] + *pfVar17 * *pfVar17 + pfVar17[1] * pfVar17[1];
    if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
      fVar13 = fVar18 * 0.5;
      fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
      fVar18 = fVar18 * 1.5 - fVar18 * fVar13 * fVar18 * fVar18;
      fVar18 = fVar18 * 1.5 - fVar18 * fVar13 * fVar18 * fVar18;
      fVar13 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar13;
    }
    fVar18 = fVar13 * *pfVar17;
    *pfVar17 = fVar18;
    fVar22 = fVar13 * pfVar17[1];
    pfVar17[1] = fVar22;
    fVar20 = pfVar17[2] * fVar13;
    pfVar17[2] = fVar20;
    pfVar17[3] = pfVar17[3] * fVar13;
    if (param_3[2] == 1.4013e-45) {
      fVar18 = local_10c * fVar22 + fVar18 * local_110;
      fVar13 = fVar20 * local_108;
    }
    else {
      fVar13 = fVar18 * local_b0[0] + local_b0[1] * fVar22;
      fVar18 = fVar20 * local_b0[2];
    }
    local_128 = -(fVar18 + fVar13);
    pfVar17[3] = local_128;
  }
  if ((*param_6 != '\0') && (*(char *)(param_2 + 2) != '\0')) {
    param_7[1] = 0;
    local_110 = 0.0;
    local_10c = 0.0;
    local_108 = -0.0;
    FUN_00efba00(param_5,*param_4,param_4[1],&local_110,param_7);
    local_10c = 0.0;
    if (-1 < (int)local_108) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_110,(int)local_108 << 4);
    }
  }
  if (1 < param_7[1]) {
    FUN_00f02570(*param_7,0,param_7[1] + -1,&LAB_00ef98a0);
  }
  FUN_00efa1d0(*(undefined4 *)(param_2 + 0x10),param_7,&local_128);
  *param_1 = 1;
  return;
}

