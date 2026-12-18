// rea decompile_all
// name: FUN_00b9c3b0
// address: 0xb9c3b0
// body: available
// range: 0xb9c3b0-0xb9c974 inclusive
// range: 0xb9c980-0xb9cc15 inclusive
// range: 0xb9cc20-0xb9cf50 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9c3b0(int *param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  float fVar12;
  int in_ECX;
  int iVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 *puVar18;
  float local_2ac;
  int local_2a8;
  int local_29c;
  int local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  int local_260;
  float local_250;
  LPCRITICAL_SECTION local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float *local_220;
  int local_21c;
  int local_218;
  float local_214 [132];
  
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[0x14] = (uint)local_294 & 0xfffffffc;
  param_1[0x15] = DAT_01b057d0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[8] = *(int *)(*(int *)(*param_2 + 8 + param_2[1] * 4) + 8);
  param_1[9] = *(int *)(*(int *)(*param_2 + 8 + (9 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3U) * 4)
                       + 8);
  piVar7 = (int *)(param_1[8] * 0x10 + *(int *)(*(int *)(in_ECX + 0x4c) + 8));
  param_1[0xc] = *piVar7;
  param_1[0xd] = piVar7[1];
  param_1[0xe] = piVar7[2];
  param_1[0xf] = piVar7[3];
  piVar7 = (int *)(param_1[9] * 0x10 + *(int *)(*(int *)(in_ECX + 0x4c) + 8));
  param_1[0x10] = *piVar7;
  param_1[0x11] = piVar7[1];
  param_1[0x12] = piVar7[2];
  param_1[0x13] = piVar7[3];
  iVar9 = *(int *)(in_ECX + 0xb0);
  iVar8 = param_1[8] * 0x30;
  fVar17 = *(float *)(iVar8 + 0x24 + iVar9);
  iVar8 = iVar8 + iVar9;
  iVar13 = param_1[9] * 0x30;
  fVar12 = *(float *)(iVar13 + 0x24 + iVar9);
  iVar13 = iVar13 + iVar9;
  if (fVar12 < fVar17) {
    fVar12 = fVar17;
  }
  param_1[6] = (int)fVar12;
  iVar9 = *(int *)(in_ECX + 4);
  if (iVar9 == 0) {
    local_2ac = (float)param_1[0x13];
    if ((float)param_1[0xf] <= (float)param_1[0x13]) {
      local_2ac = (float)param_1[0xf];
    }
LAB_00b9c511:
    param_1[7] = (int)local_2ac;
  }
  else {
    if (iVar9 == 1) {
      local_2ac = (float)param_1[0x13];
      if ((float)param_1[0x13] < (float)param_1[0xf]) {
        local_2ac = (float)param_1[0xf];
      }
      goto LAB_00b9c511;
    }
    if (iVar9 == 2) {
      local_2ac = ((float)param_1[0x13] + (float)param_1[0xf]) * _DAT_01b056e0;
      goto LAB_00b9c511;
    }
  }
  param_1[1] = 0;
  FUN_00b9bf70(iVar8 + 0xc);
  param_1[4] = 0;
  local_290 = 0.0;
  local_28c = 0.0;
  local_288 = -0.0;
  FUN_00b9b7b0(iVar8);
  iVar9 = param_1[1] + (int)local_28c;
  pfVar14 = (float *)(param_1 + 3);
  if ((int)(param_1[5] & 0x3fffffffU) < iVar9) {
    iVar4 = (param_1[5] & 0x3fffffffU) * 2;
    if (iVar9 < iVar4) {
      iVar9 = iVar4;
    }
    FUN_009afb80(&local_294,&PTR_vftable_01b05524,pfVar14,iVar9,0x10);
  }
  local_2ac = 0.0;
  if (0 < param_1[1]) {
    do {
      puVar18 = (undefined4 *)
                (*(int *)(*(int *)(*param_1 + (int)local_2ac * 4) + 0x20) * 0x30 +
                *(int *)(in_ECX + 0xbc));
      if (param_1[4] == (param_1[5] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,pfVar14,0x10);
      }
      puVar10 = (undefined4 *)(param_1[4] * 0x10 + (int)*pfVar14);
      local_2ac = (float)((int)local_2ac + 1);
      *puVar10 = *puVar18;
      puVar10[1] = puVar18[1];
      puVar10[2] = puVar18[2];
      puVar10[3] = puVar18[3];
      param_1[4] = param_1[4] + 1;
    } while ((int)local_2ac < param_1[1]);
  }
  local_2ac = 0.0;
  if (0 < (int)local_28c) {
    do {
      puVar18 = (undefined4 *)
                (*(int *)((int)local_290 + (int)local_2ac * 4) * 0x30 + *(int *)(in_ECX + 0xbc));
      if (param_1[4] == (param_1[5] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,pfVar14,0x10);
      }
      puVar10 = (undefined4 *)(param_1[4] * 0x10 + (int)*pfVar14);
      local_2ac = (float)((int)local_2ac + 1);
      *puVar10 = *puVar18;
      puVar10[1] = puVar18[1];
      puVar10[2] = puVar18[2];
      puVar10[3] = puVar18[3];
      param_1[4] = param_1[4] + 1;
    } while ((int)local_2ac < (int)local_28c);
  }
  local_28c = 0.0;
  if (-1 < (int)local_288) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_290,(int)local_288 * 4);
  }
  cVar6 = *(char *)(iVar8 + 0x28);
  if ((cVar6 == '\0') || (*(char *)(iVar13 + 0x28) == '\0')) {
    if (*(int *)(in_ECX + 0x48) == 0) {
      if ((cVar6 == '\0') && (*(char *)(iVar13 + 0x28) == '\0')) {
        if (*(char *)(iVar13 + 0x29) == *(char *)(iVar8 + 0x29)) {
          if ((~((byte)((uint)param_1[0x14] >> 1) | (byte)param_1[0x14]) & 1) == 0)
          goto LAB_00b9cd9d;
          pfVar1 = (float *)(param_1 + 0xc);
          FUN_00b9b700(param_1,*(char *)(in_ECX + 0x44) != '\0',pfVar1);
          FUN_00b9b700(param_1,*(char *)(in_ECX + 0x44) != '\0',param_1 + 0x10);
          if (*(char *)(in_ECX + 0x47) != '\0') {
            iVar8 = *(int *)(in_ECX + 0x38);
            local_294 = *(float *)(in_ECX + 0x40);
            iVar9 = iVar8 + 2;
            local_220 = local_214;
            local_21c = 0;
            local_218 = -0x7fffff80;
            if (0x80 < iVar9) {
              iVar13 = 0x100;
              if (0xff < iVar9) {
                iVar13 = iVar9;
              }
              FUN_009afb80(&local_274,&PTR_vftable_01b05524,&local_220,iVar13,4);
            }
            local_290 = 0.0;
            local_29c = 0;
            if (0 < iVar8) {
              iVar13 = iVar8 + 1;
              local_250 = (float)iVar13;
              local_21c = iVar9;
              fVar17 = DAT_01b055f0;
              while( true ) {
                local_274 = (float)param_1[0x15];
                *local_220 = local_290;
                local_220[iVar8 + 1] = fVar17;
                local_2a8 = 0;
                local_248 = 1.0 / local_250;
                local_2ac = 1.4013e-45;
                if (iVar13 < 2) break;
                local_244 = fVar17 - local_290;
                do {
                  fVar17 = (float)(int)local_2ac * local_248 * local_244 + local_290;
                  local_270 = fVar17 * ((float)param_1[0x10] - (float)param_1[0xc]) +
                              (float)param_1[0xc];
                  local_26c = ((float)param_1[0x11] - (float)param_1[0xd]) * fVar17 +
                              (float)param_1[0xd];
                  local_268 = ((float)param_1[0x12] - (float)param_1[0xe]) * fVar17 +
                              (float)param_1[0xe];
                  local_264 = ((float)param_1[0x13] - (float)param_1[0xf]) * fVar17 +
                              (float)param_1[0xf];
                  local_220[(int)local_2ac] = fVar17;
                  local_24c = (LPCRITICAL_SECTION)
                              CONCAT31(local_24c._1_3_,*(char *)(in_ECX + 0x44) != '\0');
                  cVar6 = FUN_00b9b700(param_1,local_24c,&local_270);
                  if (cVar6 != '\0') {
                    local_2a8 = (int)local_2ac;
                  }
                  local_2ac = (float)((int)local_2ac + 1);
                } while ((int)local_2ac < iVar13);
                if ((local_2a8 == 0) || (local_274 - (float)param_1[0x15] <= local_294)) break;
                local_290 = local_220[local_2a8 + -1];
                fVar17 = local_220[local_2a8 + 1];
                local_29c = local_29c + 1;
                if (iVar8 <= local_29c) break;
              }
            }
            local_21c = 0;
            if (-1 < local_218) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_220,local_218 * 4);
            }
            goto LAB_00b9cd9d;
          }
          local_2a8 = *(int *)(in_ECX + 0x38);
          local_240 = (float)param_1[0x10] - *pfVar1;
          local_230 = *pfVar1;
          local_244 = (float)param_1[4];
          local_23c = (float)param_1[0x11] - (float)param_1[0xd];
          local_228 = (float)param_1[0xe];
          local_238 = (float)param_1[0x12] - (float)param_1[0xe];
          local_22c = (float)param_1[0xd];
          local_224 = (float)param_1[0xf];
          fVar12 = local_238 * local_238 + local_23c * local_23c + local_240 * local_240;
          fVar17 = 0.0;
          if (0.0 < fVar12) {
            fVar17 = fVar12 * 0.5;
            fVar15 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
            fVar15 = fVar15 * 1.5 - fVar15 * fVar17 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar17 * fVar15 * fVar15;
            fVar17 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar17;
          }
          local_248 = *pfVar14;
          local_240 = fVar17 * local_240;
          local_298 = 1;
          local_23c = local_23c * fVar17;
          local_238 = local_238 * fVar17;
          local_234 = ((float)param_1[0x13] - (float)param_1[0xf]) * fVar17;
          local_290 = _DAT_01b056e0 * (*pfVar1 + (float)param_1[0x10]);
          local_28c = ((float)param_1[0xd] + (float)param_1[0x11]) * _DAT_01b056e0;
          local_288 = ((float)param_1[0x12] + (float)param_1[0xe]) * _DAT_01b056e0;
          local_284 = ((float)param_1[0x13] + (float)param_1[0xf]) * _DAT_01b056e0;
          if (0 < local_2a8) {
            do {
              if (0 < (int)local_244) {
                pfVar14 = (float *)((int)local_248 + 8);
                fVar16 = local_244;
                fVar15 = DAT_01b055d0;
                do {
                  fVar2 = local_288 * *pfVar14 + pfVar14[-1] * local_28c + pfVar14[-2] * local_290 +
                          pfVar14[1];
                  fVar2 = fVar2 * fVar2;
                  if (fVar15 < fVar2) {
                    fVar15 = fVar2;
                  }
                  pfVar14 = pfVar14 + 4;
                  fVar16 = (float)((int)fVar16 + -1);
                } while (fVar16 != 0.0);
              }
              local_250 = DAT_01b055e0;
              fVar16 = (local_288 - local_228) * local_238 +
                       (local_28c - local_22c) * local_23c + (local_290 - local_230) * local_240;
              fVar15 = fVar12 * fVar17;
              if (fVar16 < fVar12 * fVar17) {
                fVar15 = fVar16;
              }
              if (fVar15 < DAT_01b055e0) {
                fVar15 = DAT_01b055e0;
              }
              fVar16 = 1.0 / (float)local_298;
              local_270 = local_290 - fVar16 * (local_290 - (local_240 * fVar15 + local_230));
              local_26c = local_28c - (local_28c - (local_23c * fVar15 + local_22c)) * fVar16;
              local_268 = local_288 - (local_288 - (local_238 * fVar15 + local_228)) * fVar16;
              local_264 = local_284 - (local_284 - (local_234 * fVar15 + local_224)) * fVar16;
              FUN_00b99870();
              local_290 = local_270;
              local_284 = local_264;
              local_298 = local_298 + 1;
              local_28c = local_26c;
              local_288 = local_268;
            } while (local_298 <= local_2a8);
          }
          if (0 < local_2a8) {
            do {
              FUN_00b99870();
              local_2a8 = local_2a8 + -1;
            } while (local_2a8 != 0);
          }
          cVar6 = FUN_00b9a220(param_1,&local_290,&local_270);
          if (cVar6 == '\0') goto LAB_00b9cd9d;
          param_1[0x18] = (int)local_270;
          param_1[0x19] = (int)local_26c;
          param_1[0x1a] = (int)local_268;
          param_1[0x1b] = (int)local_264;
          param_1[0x14] = (uint)local_294 & 0xfffffffe | 2;
        }
        else {
          cVar6 = FUN_00b9a220(param_1,param_1 + ((*(char *)(iVar8 + 0x29) == '\0') + 3) * 4,
                               &local_270);
          if (cVar6 == '\0') goto LAB_00b9cd9d;
          param_1[0x18] = (int)local_270;
          param_1[0x19] = (int)local_26c;
          param_1[0x1a] = (int)local_268;
          param_1[0x1b] = (int)local_264;
          param_1[0x14] = (uint)local_294 & 0xfffffffe | 2;
        }
      }
      else {
        cVar6 = FUN_00b9a220(param_1,param_1 + ((cVar6 == '\0') + 3) * 4,&local_270);
        if (cVar6 == '\0') goto LAB_00b9cd9d;
        param_1[0x18] = (int)local_270;
        param_1[0x19] = (int)local_26c;
        param_1[0x1a] = (int)local_268;
        param_1[0x1b] = (int)local_264;
        param_1[0x14] = (uint)local_294 & 0xfffffffe | 2;
      }
      param_1[0x15] = local_260;
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))(param_2,param_1);
    }
  }
LAB_00b9cd9d:
  param_2[4] = param_1[0x18];
  param_2[5] = param_1[0x19];
  param_2[6] = param_1[0x1a];
  param_2[7] = param_1[0x1b];
  param_2[8] = param_1[0x15];
  param_2[9] = param_1[0x14];
  param_2[0xb] = -1;
  if ((*(char *)(in_ECX + 0x32) != '\0') &&
     (*(float *)(*(int *)(in_ECX + 0x10c) + *(int *)(*param_2 + 0x24) * 8) < (float)param_2[8])) {
    iVar9 = *(int *)(*(int *)(in_ECX + 0x10c) + *(int *)(*param_2 + 0x24) * 8);
    param_2[9] = param_2[9] | 2;
    param_2[8] = iVar9;
    fVar5 = _DAT_01b056e0;
    fVar17 = (float)param_1[0x11];
    fVar12 = (float)param_1[0xd];
    fVar15 = (float)param_1[0x12];
    fVar16 = (float)param_1[0xe];
    fVar2 = (float)param_1[0x13];
    fVar3 = (float)param_1[0xf];
    param_2[4] = (int)(_DAT_01b056e0 * ((float)param_1[0x10] - (float)param_1[0xc]) +
                      (float)param_1[0xc]);
    param_2[5] = (int)((fVar17 - fVar12) * fVar5 + (float)param_1[0xd]);
    param_2[6] = (int)((fVar15 - fVar16) * fVar5 + (float)param_1[0xe]);
    param_2[7] = (int)((fVar2 - fVar3) * fVar5 + (float)param_1[0xf]);
  }
  param_2[7] = param_1[7];
  if (((float)param_2[8] < 3.40282e+38) &&
     (cVar6 = FUN_00b9a6c0(param_1[8],param_1[9],param_2 + 4,param_1), cVar6 != '\0')) {
    local_24c = (LPCRITICAL_SECTION)(in_ECX + 0x17c);
    EnterCriticalSection(local_24c);
    piVar7 = (int *)(in_ECX + 0xd4);
    if (*(int *)(in_ECX + 0xe8) == 0) {
      fVar17 = *(float *)(in_ECX + 0xd8);
      iVar9 = (int)fVar17 + 0x10;
      uVar11 = *(uint *)(in_ECX + 0xdc) & 0x3fffffff;
      local_274 = fVar17;
      if ((int)uVar11 < iVar9) {
        iVar8 = uVar11 * 2;
        if (iVar9 < iVar8) {
          iVar9 = iVar8;
        }
        FUN_009afb80(&local_294,&PTR_vftable_01b05524,piVar7,iVar9,0x10);
      }
      else {
        local_294 = 0.0;
      }
      *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd8) + 0x10;
      if ((int)fVar17 < (int)fVar17 + 0xf) {
        iVar9 = (int)fVar17 << 4;
        fVar12 = fVar17;
        do {
          fVar15 = (float)((int)fVar12 + 1);
          *(float *)(*piVar7 + 0xc + iVar9) = fVar15;
          *(float *)(*piVar7 + 4 + iVar9) = fVar12;
          iVar9 = iVar9 + 0x10;
          fVar12 = fVar15;
          fVar17 = local_274;
        } while ((int)fVar15 < (int)local_274 + 0xf);
      }
      *(undefined4 *)(*piVar7 + 0xc + ((int)fVar17 + 0xf) * 0x10) = *(undefined4 *)(in_ECX + 0xe8);
      *(int *)(*piVar7 + 4 + ((int)fVar17 + 0xf) * 0x10) = (int)fVar17 + 0xf;
      *(float *)(in_ECX + 0xe8) = fVar17;
    }
    iVar9 = *(int *)(in_ECX + 0xe8);
    *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(*piVar7 + 0xc + iVar9 * 0x10);
    *(int **)(*piVar7 + iVar9 * 0x10) = param_2;
    FUN_00ba0530(iVar9);
    *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
    param_2[10] = iVar9;
    LeaveCriticalSection(local_24c);
  }
  return;
}

