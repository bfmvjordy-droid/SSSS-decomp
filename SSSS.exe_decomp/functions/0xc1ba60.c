// rea decompile_all
// name: FUN_00c1ba60
// address: 0xc1ba60
// body: available
// range: 0xc1ba60-0xc1bffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1ba60(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 auStack_220 [4];
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1d8;
  code *local_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  undefined **local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float local_194;
  int local_190;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined **ppuStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  int iStack_140;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 auStack_120 [8];
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 auStack_e0 [8];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 auStack_a0 [12];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int local_60 [3];
  float local_54;
  
  local_194 = DAT_01b057d0;
  iVar6 = *param_3;
  local_1bc = 0x7f7fffee;
  fVar7 = (float)param_3[0x19];
  piVar8 = param_3;
  piVar10 = local_60;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  local_54 = fVar7 + local_54;
  local_1c0 = hkpClosestCdPointCollector::vftable;
  local_190 = 0;
  local_60[2] = 1;
  local_1d4 = *(code **)(iVar6 + 0xb3c +
                        (uint)*(byte *)(*(byte *)(*param_2 + 8) + 0x1a0 +
                                       (uint)*(byte *)(*param_1 + 8) * 0x23 + iVar6) * 0x14);
  (*local_1d4)(param_1,param_2,local_60,&local_1c0);
  if (local_190 != 0) {
    auStack_220[0] = uStack_1b0;
    auStack_220[3] = uStack_1a4;
    auStack_220[1] = uStack_1ac;
    fStack_208 = fStack_198;
    auStack_220[2] = uStack_1a8;
    fStack_20c = fStack_19c;
    fStack_210 = fStack_1a0;
    fStack_204 = local_194;
    if ((local_194 < (float)param_3[3]) && (param_5 != (int *)0x0)) {
      puVar9 = auStack_220;
      puVar11 = auStack_120;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      piStack_f0 = param_1;
      fStack_100 = fStack_1a0;
      piStack_ec = param_2;
      fStack_fc = fStack_19c;
      fStack_f8 = fStack_198;
      fStack_f4 = local_194;
      (**(code **)(*param_5 + 4))(auStack_120);
    }
    fVar7 = (float)param_3[0x16] * fStack_178 +
            (float)param_3[0x15] * fStack_17c + fStack_180 * (float)param_3[0x14];
    fVar3 = fStack_204 + fVar7;
    if (0.0 < fVar3) {
      return;
    }
    fVar7 = (float)param_3[0x18] + fVar7;
    if (!NAN(fVar7) && 0.0 < fVar7 != (fVar7 == 0.0)) {
      return;
    }
    pfVar2 = (float *)param_3[0x1a];
    if (*pfVar2 < fStack_204) {
      fVar3 = fStack_204 - fVar3;
      ppuStack_170 = hkpClosestCdPointCollector::vftable;
      iStack_140 = 0;
      fVar7 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                     0x7f000000U - (int)fVar3);
      fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
      fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
      fVar7 = fVar7 * (2.0 - fVar7 * fVar3) * fStack_204;
      fStack_144 = DAT_01b057d0;
      uStack_16c = 0x7f7fffee;
      puVar9 = (undefined4 *)param_1[2];
      puVar11 = auStack_a0;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puStack_1c8 = auStack_a0;
      piStack_1c4 = param_1;
      iStack_1d0 = *param_1;
      uStack_1cc = 0xffffffff;
      fVar3 = pfVar2[1];
      do {
        fVar3 = (float)((int)fVar3 + -1);
        if ((int)fVar3 < 0) {
LAB_00c1bf35:
          if (local_60[1] != 0) {
            fStack_210 = fStack_150;
            fStack_20c = fStack_14c;
            fStack_208 = fStack_148;
          }
          puVar9 = auStack_220;
          puVar11 = auStack_e0;
          for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          piStack_ac = param_2;
          piStack_b0 = param_1;
          fStack_c0 = fStack_210;
          fStack_b8 = fStack_208;
          fStack_bc = fStack_20c;
          fStack_b4 = fStack_204;
          (**(code **)(*param_4 + 4))(auStack_e0);
          return;
        }
        iVar6 = param_1[2];
        iStack_140 = 0;
        uStack_16c = 0x7f7fffee;
        fStack_1f0 = (float)param_3[0x14] * fVar7 + *(float *)(iVar6 + 0x30);
        fStack_1ec = (float)param_3[0x15] * fVar7 + *(float *)(iVar6 + 0x34);
        fStack_1e8 = (float)param_3[0x16] * fVar7 + *(float *)(iVar6 + 0x38);
        fStack_1e4 = fVar7 * (float)param_3[0x17] + *(float *)(iVar6 + 0x3c);
        fStack_144 = DAT_01b057d0;
        fStack_70 = fStack_1f0;
        fStack_6c = fStack_1ec;
        fStack_68 = fStack_1e8;
        fStack_64 = fStack_1e4;
        (*local_1d4)(&iStack_1d0,param_2,local_60,&ppuStack_170);
        if (iStack_140 == 0) {
          return;
        }
        fStack_210 = fStack_130;
        fStack_20c = fStack_12c;
        auStack_220[2] = uStack_158;
        auStack_220[0] = uStack_160;
        fStack_208 = fStack_128;
        auStack_220[1] = uStack_15c;
        fStack_204 = fVar7;
        auStack_220[3] = uStack_154;
        fVar4 = fStack_128 * (float)param_3[0x16] +
                fStack_130 * (float)param_3[0x14] + (float)param_3[0x15] * fStack_12c;
        if (!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) {
          return;
        }
        fVar4 = -fVar4;
        if (fVar4 < fVar4 * fVar7 + fStack_144) {
          return;
        }
        fVar1 = *(float *)param_3[0x1a];
        if ((!NAN(fStack_144) && !NAN(fVar1)) && fStack_144 < fVar1 != (fStack_144 == fVar1))
        goto LAB_00c1bf35;
        fStack_1d8 = fVar4;
        fStack_1f4 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                            0x7f000000U - (int)fVar4);
        fVar1 = (2.0 - fStack_1f4 * fVar4) * fStack_1f4;
        fVar1 = (2.0 - fVar1 * fVar4) * fVar1;
        fVar7 = fVar1 * (2.0 - fVar1 * fVar4) * fStack_144 + fVar7;
      } while (fVar7 <= (float)param_4[1]);
    }
    else if ((fStack_204 <= 0.0) || (fStack_204 <= (fStack_204 - fVar3) * (float)param_4[1])) {
      fStack_204 = (float)DAT_01b055e0;
      FUN_00bb5be0(param_1,param_2,auStack_220);
      (**(code **)(*param_4 + 4))(auStack_120);
      return;
    }
  }
  return;
}

