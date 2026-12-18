// rea decompile_all
// name: FUN_00dc8330
// address: 0xdc8330
// body: available
// range: 0xdc8330-0xdc93c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00dc91a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc8330(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,int *param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float local_c8;
  float local_a0;
  float local_9c;
  float local_98;
  int local_84;
  float local_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_28;
  undefined4 local_24;
  
  pfVar10 = param_2;
  pfVar14 = local_60;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar14 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar14 = pfVar14 + 1;
  }
  if (local_4c == 0.0) {
    bVar9 = 2;
  }
  else {
    bVar9 = 0;
  }
  if (local_48 == 0.0) {
    bVar5 = 4;
  }
  else {
    bVar5 = 0;
  }
  if ((byte)(bVar5 | bVar9 | local_50 == 0.0) != 7) {
    local_a0 = *param_4 - *param_3;
    local_84 = 0;
    local_24 = 2;
    local_9c = param_4[1] - param_3[1];
    local_98 = param_4[2] - param_3[2];
    fVar13 = *param_5 * *param_5;
    local_28 = *param_6;
    local_64 = DAT_01b055f0;
    fVar15 = *param_3 - *param_4;
    fVar1 = param_3[1] - param_4[1];
    fVar7 = param_3[2] - param_4[2];
    fVar12 = fVar7 * fVar7 + fVar1 * fVar1 + fVar15 * fVar15;
    fVar11 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar11 = (2.0 - fVar11 * fVar12) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar12) * fVar11;
    fVar11 = fVar11 * (2.0 - fVar11 * fVar12) *
             (fVar7 * (param_3[2] - local_60[2]) +
             (*param_3 - local_60[0]) * fVar15 + (param_3[1] - local_60[1]) * fVar1);
    fVar12 = DAT_01b055f0;
    if (fVar11 < DAT_01b055f0) {
      fVar12 = fVar11;
    }
    if (fVar12 < DAT_01b055e0) {
      fVar12 = DAT_01b055e0;
    }
    fVar11 = (*param_3 - local_60[0]) - fVar15 * fVar12;
    fVar1 = (param_3[1] - local_60[1]) - fVar12 * fVar1;
    fVar12 = (param_3[2] - local_60[2]) - fVar7 * fVar12;
    if (fVar1 * fVar1 + fVar11 * fVar11 + fVar12 * fVar12 < fVar13) {
      local_24 = 5;
      if ((-(param_9 & 4) >> 4 & 0xf) != 0xf) goto LAB_00dc93b9;
      fVar12 = *param_6;
      fVar8 = *param_3 - *param_4;
      fVar2 = param_3[1] - param_4[1];
      fVar3 = param_3[2] - param_4[2];
      fVar7 = *param_3 - (local_50 * fVar12 + local_60[0]);
      fVar1 = param_3[1] - (local_4c * fVar12 + local_60[1]);
      fVar11 = param_3[2] - (local_48 * fVar12 + local_60[2]);
      fVar12 = fVar3 * fVar3 + fVar2 * fVar2 + fVar8 * fVar8;
      fVar15 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                      0x7f000000U - (int)fVar12);
      fVar15 = (2.0 - fVar15 * fVar12) * fVar15;
      fVar15 = (2.0 - fVar15 * fVar12) * fVar15;
      fVar15 = fVar15 * (2.0 - fVar15 * fVar12) * (fVar1 * fVar2 + fVar7 * fVar8 + fVar11 * fVar3);
      fVar12 = DAT_01b055f0;
      if (fVar15 < DAT_01b055f0) {
        fVar12 = fVar15;
      }
      if (fVar12 < DAT_01b055e0) {
        fVar12 = DAT_01b055e0;
      }
      local_84 = 0xf;
      fVar7 = fVar7 - fVar8 * fVar12;
      fVar1 = fVar1 - fVar12 * fVar2;
      fVar11 = fVar11 - fVar12 * fVar3;
      fVar12 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
      fVar8 = 0.0;
      fVar15 = fVar8;
      if (0.0 < fVar12) {
        fVar15 = SQRT(fVar12);
      }
      fVar12 = local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0;
      if (NAN(fVar12) || fVar12 < 0.0 == (fVar12 == 0.0)) {
        fVar8 = SQRT(fVar12);
      }
      fVar8 = *param_5 * _DAT_01b05620 + fVar8;
      local_64 = fVar15 * *param_6;
      if (fVar8 <= fVar15 * *param_6) {
        local_64 = fVar8;
      }
      if (fVar15 == 0.0) {
        local_64 = 0.0;
      }
      else {
        fVar12 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                        0x7f000000U - (int)fVar15);
        fVar12 = (2.0 - fVar12 * fVar15) * fVar12;
        fVar12 = (2.0 - fVar12 * fVar15) * fVar12;
        local_64 = (2.0 - fVar12 * fVar15) * fVar12 * local_64;
      }
      local_44 = param_2[7] * local_64;
      local_50 = -(param_2[4] * local_64);
      local_4c = -(param_2[5] * local_64);
      local_48 = -(param_2[6] * local_64);
      local_60[0] = *param_2 - local_50;
      local_60[1] = param_2[1] - local_4c;
      local_60[2] = param_2[2] - local_48;
      local_60[3] = param_2[3] - local_44;
      local_28 = DAT_01b055f0;
      if (fVar11 * fVar11 + fVar7 * fVar7 + fVar1 * fVar1 < fVar13) goto LAB_00dc8840;
    }
    fVar11 = local_48 * local_98 + local_50 * local_a0 + local_4c * local_9c;
    fVar7 = (param_3[2] - local_60[2]) * local_98 +
            (*param_3 - local_60[0]) * local_a0 + (param_3[1] - local_60[1]) * local_9c;
    fVar1 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
    fVar13 = local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0;
    fVar12 = fVar1 * fVar13 - fVar11 * fVar11;
    if (fVar12 <= DAT_01b057f0 * _DAT_01b05660 * (fVar11 * fVar11 + fVar1 * fVar13)) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0xf;
    }
    fVar15 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar15 = (2.0 - fVar12 * fVar15) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar12) * fVar15;
    local_c8 = (2.0 - fVar15 * fVar12) * fVar15 *
               (((param_3[2] - local_60[2]) * local_48 +
                (param_3[1] - local_60[1]) * local_4c + (*param_3 - local_60[0]) * local_50) *
                fVar13 - fVar7 * fVar11);
    if (iVar6 == 0) {
      local_c8 = DAT_01b055f0;
    }
    fVar12 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                    0x7f000000U - (int)fVar13);
    fVar12 = (2.0 - fVar12 * fVar13) * fVar12;
    fVar12 = (2.0 - fVar12 * fVar13) * fVar12;
    fVar12 = fVar12 * (2.0 - fVar12 * fVar13) * (local_c8 * fVar11 - fVar7);
    fVar7 = (local_c8 * local_50 + local_60[0]) - (fVar12 * local_a0 + *param_3);
    fVar11 = (local_c8 * local_4c + local_60[1]) - (fVar12 * local_9c + param_3[1]);
    fVar12 = (local_c8 * local_48 + local_60[2]) - (fVar12 * local_98 + param_3[2]);
    fVar12 = fVar7 * fVar7 + fVar11 * fVar11 + fVar12 * fVar12;
    fVar11 = *param_5 * *param_5;
    if (fVar11 < fVar12) {
LAB_00dc8840:
      *param_1 = 0;
      return;
    }
    if (fVar13 <= DAT_01b057f0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0xf;
    }
    fVar7 = fVar13 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar7 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar7 * fVar15 * fVar15;
    fVar7 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar7;
    local_a0 = local_a0 * fVar7;
    local_9c = fVar7 * local_9c;
    local_98 = fVar7 * local_98;
    fVar7 = fVar7 * fVar13;
    if (uVar4 == 0) {
      fVar7 = 0.0;
    }
    if ((uVar4 & 1) == 0) {
      local_a0 = 0.0;
    }
    if ((uVar4 & 2) == 0) {
      local_9c = 0.0;
    }
    if ((uVar4 & 4) == 0) {
      local_98 = 0.0;
    }
    fVar13 = -(local_98 * local_48 + local_9c * local_4c + local_a0 * local_50);
    fVar15 = fVar13 * local_a0 + local_50;
    fVar8 = local_9c * fVar13 + local_4c;
    fVar13 = fVar13 * local_98 + local_48;
    fVar13 = fVar13 * fVar13 + fVar15 * fVar15 + fVar8 * fVar8;
    if (fVar13 == 0.0) {
      iVar6 = 0xf;
    }
    else {
      iVar6 = 0;
    }
    fVar15 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                    0x7f000000U - (int)fVar13);
    fVar15 = (2.0 - fVar15 * fVar13) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar13) * fVar15;
    fVar13 = fVar15 * (2.0 - fVar15 * fVar13) * (fVar11 - fVar12);
    fVar12 = 0.0;
    if (0.0 < fVar13) {
      fVar12 = SQRT(fVar13);
    }
    if (iVar6 == 0) {
      local_c8 = local_c8 - fVar12;
    }
    else {
      local_c8 = DAT_01b055d0;
    }
    if (local_c8 < local_28) {
      fVar13 = param_3[2] * local_98 + local_9c * param_3[1] + *param_3 * local_a0;
      fVar2 = local_c8 * local_50 + local_60[0];
      fVar12 = local_c8 * local_4c + local_60[1];
      fVar8 = local_c8 * local_48 + local_60[2];
      fVar15 = (fVar8 * local_98 + fVar12 * local_9c + fVar2 * local_a0) - fVar13;
      if (((!NAN(local_c8) && 0.0 < local_c8 != (local_c8 == 0.0)) && (fVar3 = 0.0, 0.0 < fVar15))
         && (fVar15 < fVar7)) {
        fVar13 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                        0x7f000000U - (int)fVar7);
        fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
        fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
        fVar15 = fVar15 * (2.0 - fVar13 * fVar7) * fVar13;
        fVar13 = param_4[3];
        fVar11 = param_3[3];
        fVar1 = param_3[3];
        fVar2 = fVar2 - (fVar15 * (*param_4 - *param_3) + *param_3);
        fVar12 = fVar12 - (fVar15 * (param_4[1] - param_3[1]) + param_3[1]);
        fVar8 = fVar8 - (fVar15 * (param_4[2] - param_3[2]) + param_3[2]);
        fVar7 = fVar8 * fVar8 + fVar12 * fVar12 + fVar2 * fVar2;
        if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
          fVar3 = fVar7 * 0.5;
          fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
          fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
          fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
          fVar3 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar3;
        }
        *param_7 = fVar2 * fVar3;
        param_7[1] = fVar12 * fVar3;
        param_7[2] = fVar8 * fVar3;
        param_7[3] = fVar3 * ((local_c8 * local_44 + local_60[3]) -
                             (fVar15 * (fVar13 - fVar11) + fVar1));
        if (local_84 != 0) {
          local_c8 = (DAT_01b055f0 - local_c8) * local_64;
        }
        *param_6 = local_c8;
        *param_8 = 3;
        *param_1 = local_24;
        return;
      }
      fVar12 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
      fVar12 = fVar12 * (2.0 - fVar7 * fVar12);
      fVar12 = (2.0 - fVar7 * fVar12) * fVar12;
      fVar13 = fVar12 * (2.0 - fVar7 * fVar12) *
               ((local_98 * local_60[2] + local_9c * local_60[1] + local_a0 * local_60[0]) - fVar13)
      ;
      fVar7 = local_60[0] - (fVar13 * (*param_4 - *param_3) + *param_3);
      fVar12 = local_60[1] - ((param_4[1] - param_3[1]) * fVar13 + param_3[1]);
      fVar13 = local_60[2] - ((param_4[2] - param_3[2]) * fVar13 + param_3[2]);
      if ((local_c8 < 0.0) && (fVar11 < fVar13 * fVar13 + fVar7 * fVar7 + fVar12 * fVar12)) {
        *param_1 = 0;
        return;
      }
      if (0.0 < fVar15) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xf;
      }
      if ((uVar4 & 1) == 0) {
        fVar13 = *param_4;
      }
      else {
        fVar13 = *param_3;
      }
      if ((uVar4 & 2) == 0) {
        fVar12 = param_4[1];
      }
      else {
        fVar12 = param_3[1];
      }
      if ((uVar4 & 4) == 0) {
        fVar11 = param_4[2];
      }
      else {
        fVar11 = param_3[2];
      }
      fVar7 = *param_5;
      fVar15 = -((local_60[2] - fVar11) * local_48 +
                (local_60[1] - fVar12) * local_4c + local_50 * (local_60[0] - fVar13));
      if (fVar1 == 0.0) {
        if (0.0 <= fVar15) {
          fVar8 = 3.40282e+38;
        }
        else {
          fVar8 = -3.40282e+38;
        }
      }
      else {
        fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8 * fVar15;
      }
      fVar3 = local_50 * fVar8 + (local_60[0] - fVar13);
      fVar2 = local_4c * fVar8 + (local_60[1] - fVar12);
      fVar8 = fVar8 * local_48 + (local_60[2] - fVar11);
      fVar2 = -fVar1 * ((fVar8 * fVar8 + fVar2 * fVar2 + fVar3 * fVar3) - fVar7 * fVar7);
      fVar8 = 0.0;
      if (fVar2 < 0.0) {
        *param_1 = 0;
        return;
      }
      if (0.0 < fVar2) {
        fVar8 = SQRT(fVar2);
      }
      fVar15 = -fVar8 + fVar15;
      local_28 = local_28 * fVar1;
      if (((NAN(local_28) || NAN(fVar15)) || local_28 < fVar15 == (local_28 == fVar15)) &&
          0.0 <= fVar15) {
        fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
        fVar15 = (2.0 - fVar8 * fVar1) * fVar8 * fVar15;
        fVar13 = (fVar15 * local_50 + local_60[0]) - fVar13;
        fVar12 = (local_4c * fVar15 + local_60[1]) - fVar12;
        fVar11 = (local_48 * fVar15 + local_60[2]) - fVar11;
        fVar8 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
        fVar1 = 0.0;
        if (0.0 < fVar8) {
          fVar1 = fVar8 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar1 * fVar8 * fVar8;
          fVar1 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar1;
        }
        *param_7 = fVar1 * fVar13;
        param_7[1] = fVar12 * fVar1;
        param_7[2] = fVar11 * fVar1;
        param_7[3] = ((local_44 * fVar15 + local_60[3]) - fVar7) * fVar1;
        if (local_84 != 0) {
          fVar15 = (DAT_01b055f0 - fVar15) * local_64;
        }
        *param_6 = fVar15;
        *param_8 = 2 - (uint)(uVar4 != 0);
        *param_1 = local_24;
        return;
      }
    }
  }
LAB_00dc93b9:
  *param_1 = 0;
  return;
}

