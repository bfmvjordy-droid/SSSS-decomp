// rea decompile_all
// name: FUN_00847fe0
// address: 0x847fe0
// body: available
// range: 0x847fe0-0x848cb0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00847fe0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,float *param_8,int param_9,undefined4 *param_10,
                 char param_11,int param_12,int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  int in_ECX;
  undefined4 uVar21;
  float fVar22;
  float10 fVar23;
  int local_e0;
  int local_a4;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_11 != '\0') {
    uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x5c);
    uVar21 = 3;
    if ((uVar6 >> 1 & 1) == 0) {
      if ((uVar6 >> 5 & 1) != 0) {
        uVar21 = 5;
      }
    }
    else {
      uVar21 = 2;
    }
    FUN_0082af00(1,2,uVar21);
  }
  local_e0 = 0;
  fVar23 = (float10)_CIpow();
  fVar8 = (float)fVar23 * 0.33333334;
  local_a4 = 0;
  if (0 < param_4) {
    fVar23 = (float10)_CIcos();
    fVar1 = (float)fVar23;
    fVar23 = (float10)_CIsin();
    fVar2 = (float)fVar23;
    fVar9 = fVar2 * 0.0;
    fVar10 = fVar1 * 0.0;
    iVar20 = param_1;
    while( true ) {
      fVar23 = (float10)_CIpow();
      fVar3 = (float)fVar23;
      fVar14 = fVar1 * fVar3 * -1.0 - fVar9;
      fVar22 = fVar2 * fVar3 * -1.0 + fVar10;
      fVar12 = fVar3 * 0.0 * fVar1 - fVar9;
      fVar11 = fVar3 * 0.0 * fVar2 + fVar10;
      fVar13 = fVar3 * fVar1 - fVar9;
      fVar3 = fVar10 + fVar3 * fVar2;
      iVar19 = param_12;
      if (param_12 == 0) {
        iVar19 = *(int *)(iVar20 + 0x44);
      }
      fVar15 = (float)iVar19;
      if (iVar19 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      iVar19 = param_13;
      if (param_13 == 0) {
        iVar19 = *(int *)(iVar20 + 0x48);
      }
      fVar15 = *(float *)(iVar20 + 0x68) * fVar15 + *(float *)(iVar20 + 0x70);
      fVar16 = (float)iVar19;
      if (iVar19 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      fVar16 = fVar16 * *(float *)(iVar20 + 0x6c) + *(float *)(iVar20 + 0x74);
      if (param_12 == 0) {
        iVar19 = *(int *)(param_2 + 0x44);
      }
      else {
        iVar19 = param_12;
      }
      fVar17 = (float)iVar19;
      if (iVar19 < 0) {
        fVar17 = fVar17 + 4.2949673e+09;
      }
      iVar19 = param_13;
      if (param_13 == 0) {
        iVar19 = *(int *)(param_2 + 0x48);
      }
      fVar18 = (float)iVar19;
      if (iVar19 < 0) {
        fVar18 = fVar18 + 4.2949673e+09;
      }
      fVar4 = *(float *)(param_1 + 0x68);
      fVar5 = *(float *)(param_1 + 0x6c);
      local_68 = fVar4 * fVar14;
      local_64 = fVar5 * fVar22;
      local_58 = fVar12 * fVar4;
      local_54 = fVar11 * fVar5;
      local_60 = 0;
      local_50 = 0;
      local_40 = 0;
      local_48 = fVar13 * fVar4;
      local_44 = fVar5 * fVar3;
      local_5c = 0;
      local_4c = 0;
      local_3c = 0;
      local_38 = fVar8;
      local_34 = fVar8;
      local_30 = fVar8;
      local_2c = fVar8;
      local_28 = fVar8;
      local_24 = fVar8;
      local_20 = fVar8;
      local_1c = fVar8;
      local_18 = fVar8;
      local_14 = fVar8;
      local_10 = fVar8;
      local_c = fVar8;
      iVar19 = FUN_00826540(0,0,1,0,0);
      if (iVar19 < 0) break;
      FUN_00824900(0,0);
      if (param_9 != 0) {
        iVar19 = *(int *)(param_9 + 0x84);
        iVar20 = *(int *)(iVar20 + 0x84);
        if (local_e0 != 0) goto LAB_00848c84;
        if (*(int *)(in_ECX + 0x195d8) != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(int *)(in_ECX + 0x195d8));
          FUN_0082f7f0(3,&local_68,3,0);
          DAT_01ff3690 = fVar8;
          DAT_01ff3694 = fVar8;
          DAT_01ff3698 = fVar8;
          DAT_01ff369c = fVar8;
          DAT_01ff36a0 = fVar8;
          DAT_01ff36a4 = fVar8;
          DAT_01ff36a8 = fVar8;
          DAT_01ff36ac = fVar8;
          DAT_01ff36b0 = fVar8;
          DAT_01ff36b4 = fVar8;
          DAT_01ff36b8 = fVar8;
          DAT_01ff36bc = fVar8;
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                    (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,3);
          DAT_01ff3080 = *param_10;
          DAT_01ff3084 = param_10[1];
          fVar7 = (float)param_10[2];
          DAT_01ff308c = (float)param_10[3];
          DAT_01ff3088 = fVar7;
          if (DAT_01ff308c < fVar7) {
            DAT_01ff3088 = DAT_01ff308c;
            DAT_01ff308c = fVar7;
          }
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                    (*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,1);
          if (iVar20 != 0) {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),iVar20);
          }
          if (iVar19 != 0) {
            (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),iVar19);
          }
          iVar20 = FUN_00832070(0,0,fVar17,fVar18,0,0,fVar15,fVar16,0);
          goto LAB_0084863e;
        }
LAB_00848c4f:
        if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
          FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x27f1);
          FUN_007e7290("CTextureUtil::DrawRectGPU_MadCocT2_Sn(): GetHandle_tech_MadCocT2_Sn(%d, %d) failed.\n"
                       ,3,0);
        }
LAB_00848c84:
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
      iVar20 = FUN_00843830(0,0,fVar17,fVar18,0,0,fVar15,fVar16,3,&local_68,&local_38,
                            *(undefined4 *)(iVar20 + 0x84),local_e0,0);
LAB_0084863e:
      if (iVar20 < 0) break;
      iVar20 = param_12;
      if (param_12 == 0) {
        iVar20 = *(int *)(param_2 + 0x44);
      }
      fVar15 = (float)iVar20;
      if (iVar20 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      iVar20 = param_13;
      if (param_13 == 0) {
        iVar20 = *(int *)(param_2 + 0x48);
      }
      fVar15 = *(float *)(param_2 + 0x68) * fVar15 + *(float *)(param_2 + 0x70);
      fVar16 = (float)iVar20;
      if (iVar20 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      fVar16 = fVar16 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x74);
      iVar20 = param_12;
      if (param_12 == 0) {
        iVar20 = *(int *)(param_3 + 0x44);
      }
      fVar17 = (float)iVar20;
      if (iVar20 < 0) {
        fVar17 = fVar17 + 4.2949673e+09;
      }
      if (param_13 == 0) {
        iVar20 = *(int *)(param_3 + 0x48);
      }
      else {
        iVar20 = param_13;
      }
      fVar18 = (float)iVar20;
      if (iVar20 < 0) {
        fVar18 = fVar18 + 4.2949673e+09;
      }
      iVar20 = param_4 + -1;
      if (local_a4 == iVar20) {
        local_38 = fVar8 * *param_8;
        local_34 = param_8[1] * fVar8;
        local_30 = param_8[2] * fVar8;
        local_2c = param_8[3] * fVar8;
      }
      else {
        local_38 = fVar8;
        local_34 = fVar8;
        local_30 = fVar8;
        local_2c = fVar8;
      }
      local_68 = fVar4 * -fVar22;
      local_64 = fVar5 * fVar14;
      local_60 = 0;
      local_5c = 0;
      if (local_a4 == iVar20) {
        local_1c = param_8[3] * fVar8;
        local_28 = *param_8 * fVar8;
        local_24 = param_8[1] * fVar8;
        local_20 = param_8[2] * fVar8;
      }
      else {
        local_1c = fVar8;
        local_28 = fVar8;
        local_24 = fVar8;
        local_20 = fVar8;
      }
      local_58 = -fVar11 * fVar4;
      local_54 = fVar12 * fVar5;
      local_50 = 0;
      local_4c = 0;
      if (local_a4 == iVar20) {
        local_c = param_8[3] * fVar8;
        local_14 = param_8[1] * fVar8;
        local_10 = param_8[2] * fVar8;
        fVar22 = *param_8 * fVar8;
      }
      else {
        local_c = fVar8;
        local_14 = fVar8;
        local_10 = fVar8;
        fVar22 = fVar8;
      }
      local_48 = -fVar3 * fVar4;
      local_44 = fVar5 * fVar13;
      local_3c = 0;
      local_40 = 0;
      local_18 = fVar22;
      iVar20 = FUN_00826540(0,0,1,0,0);
      if (iVar20 < 0) break;
      if (local_a4 == param_4 + -1) {
        local_e0 = param_7;
      }
      if (param_9 == 0) {
        iVar20 = FUN_00843830(0,0,fVar17,fVar18,0,0,fVar15,fVar16,3,&local_68,&local_38,
                              *(undefined4 *)(param_2 + 0x84),local_e0,0);
      }
      else {
        iVar20 = *(int *)(param_9 + 0x84);
        iVar19 = *(int *)(param_2 + 0x84);
        if (local_e0 != 0) goto LAB_00848c84;
        if (*(int *)(in_ECX + 0x195d8) == 0) goto LAB_00848c4f;
        (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(int *)(in_ECX + 0x195d8));
        FUN_0082f7f0(3,&local_68,3,0);
        DAT_01ff3690 = local_38;
        DAT_01ff3694 = local_34;
        DAT_01ff369c = local_2c;
        DAT_01ff3698 = local_30;
        DAT_01ff36a0 = local_28;
        DAT_01ff36a8 = local_20;
        DAT_01ff36a4 = local_24;
        DAT_01ff36ac = local_1c;
        DAT_01ff36b8 = local_10;
        DAT_01ff36b4 = local_14;
        DAT_01ff36bc = local_c;
        DAT_01ff36b0 = fVar22;
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,3);
        DAT_01ff3080 = *param_10;
        DAT_01ff3084 = param_10[1];
        fVar3 = (float)param_10[2];
        DAT_01ff308c = (float)param_10[3];
        DAT_01ff3088 = fVar3;
        if (DAT_01ff308c < fVar3) {
          DAT_01ff3088 = DAT_01ff308c;
          DAT_01ff308c = fVar3;
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                  (*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,1);
        if (iVar19 != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),iVar19);
        }
        if (iVar20 != 0) {
          (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),iVar20);
        }
        iVar20 = FUN_00832070(0,0,fVar17,fVar18,0,0,fVar15,fVar16,0);
      }
      if ((iVar20 < 0) || (local_a4 = local_a4 + 1, param_4 <= local_a4)) break;
      iVar20 = param_3;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

