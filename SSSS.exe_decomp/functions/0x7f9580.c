// rea decompile_all
// name: FUN_007f9580
// address: 0x7f9580
// body: available
// range: 0x7f9580-0x7f9ca9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f9580(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  char *pcVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_90 [76];
  float local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_19;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0x42b) == '\0') {
    FUN_007f6320(&local_14,&local_18,&local_40,&local_8,0,0,0,0);
    pcVar9 = (char *)(*(int *)(in_ECX + 0x124) * 0x60 + *(int *)(in_ECX + 0x128));
    FUN_0087c0a0(local_14);
    fVar1 = 0.0;
    iVar7 = *(int *)(pcVar9 + 0x5c);
    if (iVar7 != 0) {
      if (*(int *)(pcVar9 + 0x1c) == 0) {
        if (0.0 <= *(float *)(pcVar9 + 0x20)) {
          local_10 = *(float *)(pcVar9 + 0x20);
        }
        else {
          local_10 = 0.5;
        }
        iVar6 = FUN_00e6bbf0();
      }
      else if (*(int *)(pcVar9 + 0x1c) == 1) {
        if (0.0 <= *(float *)(pcVar9 + 0x20)) {
          fVar1 = *(float *)(pcVar9 + 0x20);
        }
        local_10 = fVar1;
        iVar6 = FUN_00e6bbf0();
      }
      else {
        iVar6 = 0;
      }
      local_c = (float)((iVar6 + -6) / 6);
      iVar6 = FUN_00e6bbf0();
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      else if (0x10 < iVar6) {
        iVar6 = 0x10;
      }
      *(int *)(iVar7 + 0x4e0) = iVar6;
      local_c = (*(float *)(in_ECX + 0x5a4) * 6.0) / 0.1;
      fVar10 = (float10)_CIpow();
      local_c = 1.0 - (float)fVar10;
      *(float *)(*(int *)(pcVar9 + 0x5c) + 0x4e4) = local_c;
      FUN_0087d250();
    }
    if (*pcVar9 != pcVar9[0x58]) {
      pcVar9[0x4c] = '\0';
      pcVar9[0x4d] = '\0';
      pcVar9[0x4e] = '\0';
      pcVar9[0x4f] = '\0';
    }
    if (*(char *)(*(int *)(in_ECX + 0x124) * 0x60 + *(int *)(in_ECX + 0x128)) != '\0') {
      local_c = *(float *)(pcVar9 + 0x48);
      if ((int)local_c < 5) {
        local_44 = (float)(int)local_c;
        iVar6 = *(int *)(*(int *)(pcVar9 + 0x5c) + 0x34);
        local_10 = *(float *)(iVar6 + 0x44);
        local_c = *(float *)(iVar6 + 0x48);
        local_44 = local_44 * 0.2;
        local_2c = *(float *)(pcVar9 + 0xc);
        local_24 = local_2c * 0.0 + *(float *)(pcVar9 + 0x14);
        local_20 = *(float *)(pcVar9 + 0x10) * local_44 + *(float *)(pcVar9 + 0x18);
        local_28 = *(float *)(pcVar9 + 0x10) * 0.2;
        local_19 = *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x140);
        *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x140) = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_3c = iVar6;
        FUN_008267d0(4,&local_3c,0,0,0,0,0x3f800000,0,0,0);
        FUN_007f4f20(local_90);
        local_3c = *(int *)(in_ECX + 0x614);
        uVar21 = 0;
        pfVar8 = &local_2c;
        uVar20 = 0x3f19999a;
        uVar19 = 0xffffffff;
        uVar18 = 0;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        iVar7 = in_ECX + 0x604;
        uVar11 = 0;
        local_38 = local_3c;
        local_34 = local_3c;
        local_30 = local_3c;
        fVar10 = (float10)FUN_007f0a20(iVar7,0,0,0,0,0,0,0,pfVar8,0,0xffffffff,0x3f19999a,0);
        fVar5 = param_1;
        local_8 = *(float *)(pcVar9 + 8) * local_8;
        fVar1 = (float)(int)local_c;
        if ((int)local_c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)(int)local_10;
        if ((int)local_10 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)(int)local_c;
        if ((int)local_c < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        param_1 = local_10;
        fVar4 = (float)(int)local_10;
        if ((int)local_10 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        FUN_008622a0(*(undefined4 *)(iVar6 + 0x8c + *(int *)(iVar6 + 0x80) * 4),0,fVar4,fVar3 * 0.2,
                     fVar2 * 0.0,fVar1 * local_44,fVar5,local_8,0,0x3f800000,local_14,local_18,
                     local_40,&local_3c,0x7f7fffff,0,local_90,(float)fVar10,iVar7,uVar11,uVar12,
                     uVar13,uVar14,uVar15,uVar16,uVar17,pfVar8,uVar18,uVar19,uVar20,uVar21);
        FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
        *(undefined1 *)(*(int *)(in_ECX + 0xa8) + 0x140) = local_19;
      }
      if ((4 < *(int *)(pcVar9 + 0x48)) && (iVar7 = FUN_0087c050(), -1 < iVar7)) {
        pcVar9[0x48] = -1;
        pcVar9[0x49] = -1;
        pcVar9[0x4a] = -1;
        pcVar9[0x4b] = -1;
        FUN_0087d1f0(*(undefined4 *)(in_ECX + 0x5f0),*(undefined4 *)(in_ECX + 0xab4),
                     *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),0);
      }
      fVar10 = (float10)FUN_0087c1f0();
      param_1 = (float)(fVar10 + (float10)1.1754943508222875e-38);
      local_8 = (float)((float10)1.1754943508222875e-38 + (float10)*(float *)(in_ECX + 0x5f0));
      fVar10 = (float10)FUN_0087c060(*(undefined4 *)(pcVar9 + 4),*(undefined4 *)(in_ECX + 0xab4),
                                     0x3f800000);
      local_14 = (float)(fVar10 / (float10)param_1);
      if (*(float *)(pcVar9 + 0x2c) <= local_14) {
        local_c = *(float *)(pcVar9 + 0x40);
      }
      else {
        local_c = *(float *)(pcVar9 + 0x34);
      }
      fVar10 = (float10)_CIlog();
      param_1 = (float)fVar10;
      fVar10 = (float10)_CIlog();
      local_8 = (float)fVar10;
      local_10 = local_8 / param_1;
      fVar10 = (float10)_CIlog();
      local_8 = (float)fVar10;
      local_18 = local_8 / param_1;
      fVar10 = (float10)_CIlog();
      param_1 = local_18 + local_c * ((float)fVar10 / param_1 - local_18);
      if (param_1 <= local_10) {
        local_c = 1.0 - *(float *)(pcVar9 + 0x30);
        local_8 = *(float *)(in_ECX + 0x5a4) / 0.3;
        fVar10 = (float10)_CIpow();
        local_18 = 1.0 - (float)fVar10;
        local_8 = *(float *)(in_ECX + 0x5a4) / 0.3;
        fVar10 = (float10)_CIpow();
        fVar1 = param_1;
        local_8 = (*(float *)(pcVar9 + 0x38) / *(float *)(in_ECX + 0xab0)) *
                  *(float *)(in_ECX + 0x5a4);
        local_c = -local_8;
        pfVar8 = &param_1;
        if (((param_1 - local_10) * (1.0 - (float)fVar10) + local_10) - local_10 <= local_c) {
          pfVar8 = &local_c;
        }
        param_1 = *pfVar8;
        *(float *)(pcVar9 + 0x4c) =
             (param_1 - *(float *)(pcVar9 + 0x4c)) * local_18 + *(float *)(pcVar9 + 0x4c);
        if (param_1 <= *(float *)(pcVar9 + 0x4c)) {
          if (*(float *)(pcVar9 + 0x4c) <= 0.0) {
            param_1 = *(float *)(pcVar9 + 0x4c);
          }
          else {
            param_1 = 0.0;
          }
        }
        *(float *)(pcVar9 + 0x4c) = param_1;
        param_1 = param_1 + local_10;
        if ((!NAN(param_1) && !NAN(fVar1)) && param_1 < fVar1 != (param_1 == fVar1)) {
          pcVar9[0x4c] = '\0';
          pcVar9[0x4d] = '\0';
          pcVar9[0x4e] = '\0';
          pcVar9[0x4f] = '\0';
          param_1 = fVar1;
        }
      }
      else {
        local_c = 1.0 - *(float *)(pcVar9 + 0x3c);
        local_8 = *(float *)(in_ECX + 0x5a4) / 0.3;
        fVar10 = (float10)_CIpow();
        local_18 = 1.0 - (float)fVar10;
        local_14 = (*(float *)(pcVar9 + 0x44) / *(float *)(in_ECX + 0xab0)) *
                   *(float *)(in_ECX + 0x5a4);
        local_8 = *(float *)(in_ECX + 0x5a4) / 0.3;
        fVar10 = (float10)_CIpow();
        fVar1 = param_1;
        local_8 = 1.0 - (float)fVar10;
        pfVar8 = &param_1;
        if (local_14 <= ((param_1 - local_10) * (1.0 - (float)fVar10) + local_10) - local_10) {
          pfVar8 = &local_14;
        }
        param_1 = *pfVar8;
        *(float *)(pcVar9 + 0x4c) =
             (param_1 - *(float *)(pcVar9 + 0x4c)) * local_18 + *(float *)(pcVar9 + 0x4c);
        if (0.0 <= *(float *)(pcVar9 + 0x4c)) {
          if (*(float *)(pcVar9 + 0x4c) <= param_1) {
            param_1 = *(float *)(pcVar9 + 0x4c);
          }
        }
        else {
          param_1 = 0.0;
        }
        *(float *)(pcVar9 + 0x4c) = param_1;
        param_1 = param_1 + local_10;
        if (fVar1 <= param_1) {
          pcVar9[0x4c] = '\0';
          pcVar9[0x4d] = '\0';
          pcVar9[0x4e] = '\0';
          pcVar9[0x4f] = '\0';
          param_1 = fVar1;
        }
      }
      fVar10 = (float10)_CIpow();
      param_1 = (float)fVar10;
      if (*(float *)(pcVar9 + 0x24) <= param_1) {
        if (*(float *)(pcVar9 + 0x28) < param_1) {
          param_1 = *(float *)(pcVar9 + 0x28);
        }
      }
      else {
        param_1 = *(float *)(pcVar9 + 0x24);
      }
      *(float *)(pcVar9 + 0x54) = param_1;
      FUN_0087c200();
    }
    *(int *)(pcVar9 + 0x48) = *(int *)(pcVar9 + 0x48) + 1;
    pcVar9[0x58] = *pcVar9;
  }
  return 0;
}

