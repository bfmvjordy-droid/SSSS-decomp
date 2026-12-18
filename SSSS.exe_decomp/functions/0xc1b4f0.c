// rea decompile_all
// name: FUN_00c1b4f0
// address: 0xc1b4f0
// body: available
// range: 0xc1b4f0-0xc1ba56 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1b4f0(undefined4 *param_1,undefined4 param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  code *pcVar2;
  int *in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined1 auStack_212 [2];
  float afStack_210 [11];
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *local_1d4;
  undefined **ppuStack_1d0;
  undefined4 uStack_1cc;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  undefined **local_170;
  undefined4 local_16c;
  float fStack_154;
  int iStack_150;
  float local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  undefined4 auStack_130 [8];
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 auStack_f0 [8];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 auStack_b0 [12];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  float local_60 [23];
  
  local_144 = DAT_01b057d0;
  local_16c = 0x7f7fffee;
  fVar1 = param_3[0x19];
  pcVar2 = *(code **)(*in_ECX + 0x14);
  pfVar6 = param_3;
  pfVar8 = local_60;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_60[3] = fVar1 + local_60[3];
  local_170 = hkpClosestCdPointCollector::vftable;
  local_140 = 0.0;
  local_60[2] = 1.4013e-45;
  (*pcVar2)(param_1,param_2,local_60,&local_170);
  afStack_210[0] = local_140;
  if (iStack_150 != 0) {
    if ((fStack_154 < param_3[3]) && (param_5 != (int *)0x0)) {
      puVar7 = (undefined4 *)(auStack_212 + -0xe);
      puVar9 = auStack_130;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puStack_100 = param_1;
      uStack_fc = param_2;
      fStack_110 = local_140;
      fStack_10c = fStack_13c;
      fStack_108 = fStack_138;
      fStack_104 = fStack_154;
      (**(code **)(*param_5 + 4))(auStack_130);
    }
    fVar4 = fStack_138 * param_3[0x16] + fStack_13c * param_3[0x15] + afStack_210[0] * param_3[0x14]
    ;
    fVar1 = fStack_154 + fVar4;
    if (0.0 < fVar1) {
      return;
    }
    fVar4 = param_3[0x18] + fVar4;
    if (!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) {
      return;
    }
    fVar1 = fStack_154 - fVar1;
    fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    pfVar6 = (float *)param_3[0x1a];
    fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
    fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
    afStack_210[3] = fVar4 * (2.0 - fVar4 * fVar1) * fStack_154;
    if (*pfVar6 < fStack_154) {
      ppuStack_1d0 = hkpClosestCdPointCollector::vftable;
      uStack_1a0 = 0;
      fStack_1a4 = DAT_01b057d0;
      uStack_1cc = 0x7f7fffee;
      puVar7 = (undefined4 *)param_1[2];
      puVar9 = auStack_b0;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puStack_1d8 = auStack_b0;
      local_1d4 = param_1;
      uStack_1e0 = *param_1;
      uStack_1dc = 0xffffffff;
      fVar1 = pfVar6[1];
      afStack_210[1] = fStack_13c;
      afStack_210[2] = fStack_138;
      do {
        fVar1 = (float)((int)fVar1 + -1);
        if ((int)fVar1 < 0) break;
        iVar3 = param_1[2];
        uStack_1a0 = 0;
        uStack_1cc = 0x7f7fffee;
        fStack_80 = afStack_210[3] * param_3[0x14] + *(float *)(iVar3 + 0x30);
        fStack_7c = param_3[0x15] * afStack_210[3] + *(float *)(iVar3 + 0x34);
        fStack_78 = afStack_210[3] * param_3[0x16] + *(float *)(iVar3 + 0x38);
        fStack_74 = afStack_210[3] * param_3[0x17] + *(float *)(iVar3 + 0x3c);
        fStack_1a4 = DAT_01b057d0;
        (**(code **)(*piStack_1e4 + 0x14))(&uStack_1e0,param_2,auStack_70,&ppuStack_1d0);
        fVar4 = fStack_188 * param_3[0x16] + fStack_18c * param_3[0x15] + fStack_190 * param_3[0x14]
        ;
        if (!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) {
          return;
        }
        fVar4 = -fVar4;
        if (fVar4 < afStack_210[3] * fVar4 + fStack_1a4) {
          return;
        }
        fVar5 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                       0x7f000000U - (int)fVar4);
        fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
        fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
        afStack_210[3] = fVar5 * (2.0 - fVar5 * fVar4) * fStack_1a4 + afStack_210[3];
        if ((float)param_4[1] < afStack_210[3]) {
          return;
        }
        afStack_210[0] = fStack_190;
        afStack_210[1] = fStack_18c;
        afStack_210[2] = fStack_188;
      } while (*(float *)param_3[0x1a] < fStack_1a4);
      if (iStack_6c != 0) {
        afStack_210[0] = fStack_1b0;
        afStack_210[1] = fStack_1ac;
        afStack_210[2] = fStack_1a8;
      }
      puVar7 = (undefined4 *)(auStack_212 + -0xe);
      puVar9 = auStack_f0;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puStack_c0 = param_1;
      fStack_d0 = afStack_210[0];
      uStack_bc = param_2;
      fStack_c4 = afStack_210[3];
      fStack_cc = afStack_210[1];
      fStack_c8 = afStack_210[2];
      (**(code **)(*param_4 + 4))(auStack_f0);
      return;
    }
    if ((fStack_154 <= 0.0) || (afStack_210[3] <= (float)param_4[1])) {
      FUN_00bb5be0(param_1,param_2,auStack_212 + -0xe);
      (**(code **)(*param_4 + 4))(auStack_130);
      return;
    }
  }
  return;
}

