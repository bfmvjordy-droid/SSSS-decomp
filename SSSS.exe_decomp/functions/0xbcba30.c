// rea decompile_all
// name: FUN_00bcba30
// address: 0xbcba30
// body: available
// range: 0xbcba30-0xbcc185 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bcbd12) */

uint FUN_00bcba30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float local_80;
  float local_7c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  fVar17 = *param_3 - *param_2;
  fVar2 = param_3[1] - param_2[1];
  fVar1 = param_3[2] - param_2[2];
  fVar20 = fVar1 * fVar1 + fVar2 * fVar2 + fVar17 * fVar17;
  if (0.0 < fVar20) {
    fVar8 = fVar20 * 0.5;
    fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
    fVar20 = fVar20 * 1.5 - fVar20 * fVar8 * fVar20 * fVar20;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar8 * fVar20 * fVar20;
    local_44 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar8;
  }
  else {
    local_44 = 0.0;
  }
  fVar17 = local_44 * fVar17;
  fVar2 = fVar2 * local_44;
  fVar1 = fVar1 * local_44;
  local_44 = (param_3[3] - param_2[3]) * local_44;
  fVar3 = (param_1[2] - param_2[2]) * fVar1 +
          (param_1[1] - param_2[1]) * fVar2 + (*param_1 - *param_2) * fVar17;
  fVar8 = (param_1[2] - param_3[2]) * fVar1 +
          (param_1[1] - param_3[1]) * fVar2 + (*param_1 - *param_3) * fVar17;
  fVar20 = param_1[4] * fVar17 + param_1[5] * fVar2 + param_1[6] * fVar1;
  if (fVar20 == 0.0) {
    fVar21 = 1.8446726e+19;
  }
  else {
    fVar21 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                    0x7f000000U - (int)fVar20);
    fVar21 = fVar21 * (2.0 - fVar20 * fVar21);
    fVar21 = (2.0 - fVar20 * fVar21) * fVar21;
    fVar21 = fVar21 * (2.0 - fVar20 * fVar21);
  }
  local_7c = DAT_01b057d0;
  local_80 = DAT_01b057d0;
  if ((int)fVar3 < 0) {
    local_7c = -DAT_01b057d0;
  }
  if ((int)fVar8 < 0) {
    local_80 = -DAT_01b057d0;
  }
  if (fVar20 != 0.0) {
    local_7c = -fVar3 * fVar21;
    local_80 = -fVar8 * fVar21;
  }
  if (local_7c <= local_80) {
    fVar20 = local_80;
    fVar8 = local_7c;
  }
  else {
    fVar20 = local_7c;
    fVar8 = local_80;
  }
  if (fVar8 != fVar20) {
    local_48 = fVar1;
    local_4c = fVar2;
    local_50 = fVar17;
    if (local_7c < local_80) {
      local_48 = -fVar1;
      local_4c = -fVar2;
      local_50 = -fVar17;
    }
    fVar3 = *param_1;
    fVar9 = fVar3 - *param_2;
    fVar21 = param_1[1];
    fVar12 = fVar21 - param_2[1];
    fVar4 = param_1[2];
    fVar10 = fVar4 - param_2[2];
    fVar5 = param_1[4];
    fVar6 = param_1[5];
    fVar7 = param_1[6];
    fVar11 = fVar6 * fVar2 + fVar5 * fVar17 + fVar7 * fVar1;
    fVar13 = fVar12 * fVar2 + fVar9 * fVar17 + fVar10 * fVar1;
    fVar14 = (fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) - fVar11 * fVar11;
    fVar11 = (fVar7 * fVar10 + fVar6 * fVar12 + fVar5 * fVar9) - fVar13 * fVar11;
    fVar15 = *param_4 * *param_4;
    if (DAT_01b057f0 <= fVar14) {
      fVar9 = fVar11 * fVar11 -
              (((fVar9 * fVar9 + fVar12 * fVar12 + fVar10 * fVar10) - fVar13 * fVar13) - fVar15) *
              fVar14;
      fVar10 = 0.0;
      if (0.0 <= fVar9) {
        if (0.0 < fVar9) {
          fVar10 = SQRT(fVar9);
        }
        local_64 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                          0x7f000000U - (int)fVar14);
        local_64 = (2.0 - local_64 * fVar14) * local_64;
        local_64 = (2.0 - local_64 * fVar14) * local_64;
        local_64 = local_64 * (2.0 - local_64 * fVar14);
        fVar9 = -(fVar10 + fVar11) * local_64;
        local_64 = (fVar10 - fVar11) * local_64;
        if (fVar9 <= local_64) {
          local_68 = local_64;
          local_64 = fVar9;
        }
        else {
          local_68 = fVar9;
        }
        fVar5 = (fVar5 * local_64 + fVar3) - *param_2;
        fVar6 = (fVar6 * local_64 + fVar21) - param_2[1];
        fVar3 = (fVar7 * local_64 + fVar4) - param_2[2];
        fVar21 = fVar6 * fVar2 + fVar5 * fVar17 + fVar3 * fVar1;
        fVar5 = fVar5 - fVar21 * fVar17;
        fVar6 = fVar6 - fVar2 * fVar21;
        fVar3 = fVar3 - fVar21 * fVar1;
        fVar17 = fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5;
        if (0.0 < fVar17) {
          fVar1 = fVar17 * 0.5;
          fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
          fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
          fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
          fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar1;
        }
        else {
          fVar17 = 0.0;
        }
        if (fVar8 <= local_64) {
          local_50 = fVar17 * fVar5;
          local_4c = fVar6 * fVar17;
          local_48 = fVar3 * fVar17;
          local_44 = fVar17 * (((param_1[7] * local_64 + param_1[3]) - param_2[3]) -
                              fVar21 * local_44);
        }
        goto LAB_00bcc0de;
      }
    }
    else {
      if (local_80 <= local_7c) {
        fVar17 = *param_3;
        fVar1 = param_3[1];
        fVar2 = param_3[2];
      }
      else {
        fVar17 = *param_2;
        fVar1 = param_2[1];
        fVar2 = param_2[2];
      }
      fVar17 = (fVar5 * fVar8 + fVar3) - fVar17;
      fVar1 = (fVar6 * fVar8 + fVar21) - fVar1;
      fVar2 = (fVar7 * fVar8 + fVar4) - fVar2;
      if (fVar2 * fVar2 + fVar17 * fVar17 + fVar1 * fVar1 <= fVar15) {
        local_64 = DAT_01b05820;
        local_68 = DAT_01b057d0;
LAB_00bcc0de:
        if (local_64 < fVar8) {
          local_64 = fVar8;
        }
        if (fVar20 <= local_68) {
          local_68 = fVar20;
        }
        fVar17 = *param_5;
        if ((NAN(local_64) || NAN(local_68)) || local_64 < local_68 == (local_64 == local_68)) {
          uVar18 = 0;
        }
        else {
          uVar18 = 0xf;
        }
        if (NAN(local_64) || 0.0 < local_64 == (local_64 == 0.0)) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0xf;
        }
        if (fVar17 <= local_64) {
          uVar16 = 0;
        }
        else {
          uVar16 = 0xf;
        }
        uVar18 = uVar18 & uVar16 & uVar19;
        if (uVar18 != 0) {
          fVar17 = local_64;
        }
        *param_5 = fVar17;
        *param_6 = local_50;
        param_6[1] = local_4c;
        param_6[2] = local_48;
        param_6[3] = local_44;
        return uVar18;
      }
    }
  }
  return 0;
}

