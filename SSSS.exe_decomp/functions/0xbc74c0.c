// rea decompile_all
// name: FUN_00bc74c0
// address: 0xbc74c0
// body: available
// range: 0xbc74c0-0xbc8040 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bc7ddf) */
/* WARNING: Removing unreachable block (ram,0x00bc8007) */

undefined1 * FUN_00bc74c0(undefined1 *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  float local_b0 [2];
  int local_a8;
  undefined1 local_a4 [28];
  float local_88;
  LPVOID local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_20 [28];
  
  local_a8 = in_ECX;
  local_84 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)local_84 + 4);
  if (puVar5 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar5 = "TtrcCapsule";
    uVar6 = rdtsc();
    local_b0[0] = (float)uVar6;
    puVar5[1] = local_b0[0];
    *(undefined4 **)((int)local_84 + 4) = puVar5 + 3;
  }
  pfVar1 = (float *)(in_ECX + 0x30);
  pfVar19 = (float *)(in_ECX + 0x20);
  FUN_00bc7370(param_2,pfVar19,pfVar1,&local_80);
  if (*(float *)(local_a8 + 0x10) * *(float *)(local_a8 + 0x10) <=
      (param_2[2] - local_78) * (param_2[2] - local_78) +
      (*param_2 - local_80) * (*param_2 - local_80) +
      (param_2[1] - local_7c) * (param_2[1] - local_7c)) {
    local_b0[0] = 3.40282e+38;
    local_50 = param_2[4] - *param_2;
    local_4c = param_2[5] - param_2[1];
    local_48 = param_2[6] - param_2[2];
    local_44 = param_2[7] - param_2[3];
    local_60 = *pfVar1 - *pfVar19;
    local_5c = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
    local_58 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
    local_54 = *(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c);
    FUN_00bc72e0(param_2,&local_50,pfVar19,&local_60,local_b0,&local_88,local_a4,&local_80,local_20)
    ;
    if (local_b0[0] <= *(float *)(local_a8 + 0x10) * *(float *)(local_a8 + 0x10)) {
      fVar4 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
      if (fVar4 <= DAT_01b057f0) {
        local_60 = 0.0;
        fVar4 = local_60;
        fVar16 = local_60;
        fVar14 = local_60;
      }
      else {
        fVar14 = 0.0;
        if (0.0 < fVar4) {
          fVar16 = fVar4 * 0.5;
          fVar14 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
          fVar14 = fVar14 * 1.5 - fVar14 * fVar16 * fVar14 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar16 * fVar14 * fVar14;
          fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar16;
        }
        local_60 = fVar14 * local_60;
        fVar4 = fVar4 * fVar14;
        fVar16 = local_5c * fVar14;
        fVar14 = fVar14 * local_58;
      }
      fVar7 = 0.0;
      fVar15 = -(fVar14 * local_48 + fVar16 * local_4c + local_60 * local_50);
      local_50 = fVar15 * local_60 + local_50;
      local_4c = fVar15 * fVar16 + local_4c;
      local_48 = fVar15 * fVar14 + local_48;
      fVar15 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
      if (fVar15 == 0.0) {
        local_88 = -1.0;
      }
      else {
        local_88 = local_88 -
                   SQRT((*(float *)(local_a8 + 0x10) * *(float *)(local_a8 + 0x10) - local_b0[0]) /
                        fVar15);
      }
      if (local_88 < param_3[4]) {
        fVar17 = *(float *)(in_ECX + 0x28) * fVar14 +
                 fVar16 * *(float *)(in_ECX + 0x24) + local_60 * *pfVar19;
        fVar15 = param_2[7];
        fVar2 = param_2[3];
        fVar13 = (param_2[4] - *param_2) * local_88 + *param_2;
        fVar11 = (param_2[5] - param_2[1]) * local_88 + param_2[1];
        fVar8 = (param_2[6] - param_2[2]) * local_88 + param_2[2];
        fVar3 = param_2[3];
        fVar12 = (fVar8 * fVar14 + fVar11 * fVar16 + fVar13 * local_60) - fVar17;
        if (((0.0 <= local_88) && (0.0 < fVar12)) && (fVar12 < fVar4)) {
          fVar16 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                          0x7f000000U - (int)fVar4);
          fVar16 = (2.0 - fVar16 * fVar4) * fVar16;
          fVar16 = (2.0 - fVar16 * fVar4) * fVar16;
          fVar12 = fVar16 * (2.0 - fVar16 * fVar4) * fVar12;
          fVar4 = *(float *)(in_ECX + 0x3c);
          fVar16 = *(float *)(in_ECX + 0x2c);
          fVar14 = *(float *)(in_ECX + 0x2c);
          fVar13 = fVar13 - (fVar12 * (*pfVar1 - *pfVar19) + *pfVar19);
          fVar11 = fVar11 - (fVar12 * (*(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24)) +
                            *(float *)(in_ECX + 0x24));
          fVar8 = fVar8 - (fVar12 * (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28)) +
                          *(float *)(in_ECX + 0x28));
          fVar17 = fVar8 * fVar8 + fVar11 * fVar11 + fVar13 * fVar13;
          if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
            fVar7 = fVar17 * 0.5;
            fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
            fVar17 = fVar17 * 1.5 - fVar17 * fVar7 * fVar17 * fVar17;
            fVar17 = fVar17 * 1.5 - fVar17 * fVar7 * fVar17 * fVar17;
            fVar7 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar7;
          }
          param_3[5] = 2.8026e-45;
          *param_3 = fVar13 * fVar7;
          *param_1 = 1;
          param_3[1] = fVar11 * fVar7;
          param_3[2] = fVar7 * fVar8;
          param_3[3] = fVar7 * (((fVar15 - fVar2) * local_88 + fVar3) -
                               (fVar12 * (fVar4 - fVar16) + fVar14));
          param_3[4] = local_88;
          param_3[(int)param_3[0x10] + 8] = -NAN;
          puVar5 = *(undefined4 **)((int)local_84 + 4);
          if (puVar5 < *(undefined4 **)((int)local_84 + 0xc)) {
            *puVar5 = &DAT_0186626c;
            uVar6 = rdtsc();
            puVar5[1] = (int)uVar6;
            *(undefined4 **)((int)local_84 + 4) = puVar5 + 3;
            return param_1;
          }
          return param_1;
        }
        fVar15 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                        0x7f000000U - (int)fVar4);
        fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
        fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
        fVar4 = (2.0 - fVar15 * fVar4) * fVar15 *
                ((fVar14 * param_2[2] + fVar16 * param_2[1] + *param_2 * local_60) - fVar17);
        fVar14 = *param_2 - (fVar4 * (*pfVar1 - *pfVar19) + *pfVar19);
        fVar16 = param_2[1] -
                 (fVar4 * (*(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24)) +
                 *(float *)(in_ECX + 0x24));
        fVar4 = param_2[2] -
                (fVar4 * (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28)) +
                *(float *)(in_ECX + 0x28));
        if ((0.0 <= local_88) ||
           (fVar14 * fVar14 + fVar16 * fVar16 + fVar4 * fVar4 <=
            *(float *)(local_a8 + 0x10) * *(float *)(local_a8 + 0x10))) {
          if (0.0 < fVar12) {
            fVar4 = *pfVar1;
            fVar16 = *(float *)(in_ECX + 0x34);
            fVar14 = *(float *)(in_ECX + 0x38);
            fVar15 = *(float *)(in_ECX + 0x3c);
          }
          else {
            fVar4 = *pfVar19;
            fVar16 = *(float *)(in_ECX + 0x24);
            fVar14 = *(float *)(in_ECX + 0x28);
            fVar15 = *(float *)(in_ECX + 0x2c);
          }
          fVar8 = *param_2 - fVar4;
          fVar11 = param_2[1] - fVar16;
          fVar13 = param_2[2] - fVar14;
          fVar2 = param_2[3];
          fVar3 = *(float *)(local_a8 + 0x10);
          local_70 = (param_2[4] - fVar4) - fVar8;
          fVar4 = (param_2[5] - fVar16) - fVar11;
          fVar16 = (param_2[6] - fVar14) - fVar13;
          local_64 = DAT_01b055f0;
          if (local_70 == 0.0) {
            local_70 = 0.0;
          }
          if (fVar4 == 0.0) {
            fVar4 = fVar7;
          }
          if (fVar16 == 0.0) {
            fVar16 = fVar7;
          }
          if (DAT_01b055f0 == 0.0) {
            local_64 = 0.0;
          }
          fVar14 = -((fVar13 - DAT_01b055e8) * fVar16 +
                    (fVar11 - DAT_01b055e4) * fVar4 + (fVar8 - DAT_01b055e0) * local_70);
          fVar17 = fVar16 * fVar16 + fVar4 * fVar4 + local_70 * local_70;
          if (fVar17 == 0.0) {
            if (0.0 <= fVar14) {
              fVar18 = 3.40282e+38;
            }
            else {
              fVar18 = -3.40282e+38;
            }
          }
          else {
            fVar18 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                            0x7f000000U - (int)fVar17);
            fVar18 = (2.0 - fVar18 * fVar17) * fVar18;
            fVar18 = (2.0 - fVar18 * fVar17) * fVar18;
            fVar18 = (2.0 - fVar18 * fVar17) * fVar18 * fVar14;
          }
          fVar9 = fVar18 * local_70 + (fVar8 - DAT_01b055e0);
          fVar10 = fVar18 * fVar4 + (fVar11 - DAT_01b055e4);
          fVar18 = fVar18 * fVar16 + (fVar13 - DAT_01b055e8);
          fVar18 = -fVar17 * ((fVar18 * fVar18 + fVar10 * fVar10 + fVar9 * fVar9) - fVar3 * fVar3);
          if (0.0 <= fVar18) {
            fVar9 = fVar7;
            if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
              fVar9 = SQRT(fVar18);
            }
            fVar14 = fVar14 + -fVar9;
            fVar18 = param_3[4] * fVar17;
            if (((NAN(fVar18) || NAN(fVar14)) || fVar18 < fVar14 == (fVar18 == fVar14)) &&
                0.0 <= fVar14) {
              fVar18 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                              0x7f000000U - (int)fVar17);
              fVar18 = (2.0 - fVar18 * fVar17) * fVar18;
              fVar18 = (2.0 - fVar18 * fVar17) * fVar18;
              fVar14 = (2.0 - fVar18 * fVar17) * fVar18 * fVar14;
              fVar17 = (local_70 * fVar14 + fVar8) - DAT_01b055e0;
              fVar8 = (fVar14 * fVar4 + fVar11) - DAT_01b055e4;
              fVar4 = (fVar14 * fVar16 + fVar13) - DAT_01b055e8;
              fVar16 = fVar4 * fVar4 + fVar8 * fVar8 + fVar17 * fVar17;
              if (NAN(fVar16) || fVar16 < 0.0 == (fVar16 == 0.0)) {
                fVar7 = fVar16 * 0.5;
                fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f
                                );
                fVar16 = fVar16 * 1.5 - fVar16 * fVar7 * fVar16 * fVar16;
                fVar16 = fVar16 * 1.5 - fVar16 * fVar7 * fVar16 * fVar16;
                fVar7 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar7;
              }
              *param_3 = fVar7 * fVar17;
              param_3[1] = fVar8 * fVar7;
              param_3[2] = fVar4 * fVar7;
              param_3[3] = ((fVar14 * local_64 + (fVar2 - fVar15)) - fVar3) * fVar7;
              param_3[4] = fVar14;
              param_3[(int)param_3[0x10] + 8] = -NAN;
              *param_1 = 1;
              param_3[5] = (float)(uint)(0.0 < fVar12);
              puVar5 = *(undefined4 **)((int)local_84 + 4);
              if (puVar5 < *(undefined4 **)((int)local_84 + 0xc)) {
                *puVar5 = &DAT_0186626c;
                uVar6 = rdtsc();
                puVar5[1] = (int)uVar6;
                *(undefined4 **)((int)local_84 + 4) = puVar5 + 3;
                return param_1;
              }
              return param_1;
            }
          }
          puVar5 = *(undefined4 **)((int)local_84 + 4);
          *param_1 = 0;
          if (puVar5 < *(undefined4 **)((int)local_84 + 0xc)) {
            *puVar5 = &DAT_0186626c;
            uVar6 = rdtsc();
            puVar5[1] = (int)uVar6;
            *(undefined4 **)((int)local_84 + 4) = puVar5 + 3;
            return param_1;
          }
          return param_1;
        }
      }
    }
  }
  puVar5 = *(undefined4 **)((int)local_84 + 4);
  *param_1 = 0;
  if (puVar5 < *(undefined4 **)((int)local_84 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)((int)local_84 + 4) = puVar5 + 3;
    return param_1;
  }
  return param_1;
}

