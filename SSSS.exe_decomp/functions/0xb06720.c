// rea decompile_all
// name: FUN_00b06720
// address: 0xb06720
// body: available
// range: 0xb06720-0xb067d7 inclusive
// range: 0xb067e0-0xb06e4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b06720(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  float *local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float *local_2c;
  undefined1 local_24 [12];
  float local_18;
  
  uVar1 = param_2 * 3;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_84,&PTR_vftable_01b05524,&local_98,uVar1 & ((int)uVar1 < 0) - 1,0x10);
  }
  local_8c = 0;
  if (0 < param_2) {
    do {
      local_2c = (float *)(local_8c * 0x10 + param_1);
      local_44 = -*(float *)(local_8c * 0x10 + 0xc + param_1);
      iVar4 = local_8c + 1;
      iVar9 = local_8c;
      iVar5 = local_8c + 1;
      while (iVar3 = iVar5, local_8c = iVar4, local_84 = local_8c, iVar3 < param_2) {
        pfVar10 = (float *)(iVar3 * 0x10 + param_1);
        local_48 = -*(float *)(iVar3 * 0x10 + 0xc + param_1);
        iVar11 = iVar3 + 1;
        local_88 = pfVar10;
        local_4c = iVar11;
        local_8c = iVar9;
        for (; iVar4 = local_84, iVar9 = local_8c, iVar5 = local_4c, iVar11 < param_2;
            iVar11 = iVar11 + 1) {
          local_80 = *local_2c;
          local_7c = local_2c[1];
          local_78 = local_2c[2];
          local_74 = local_2c[3];
          local_70 = *pfVar10;
          local_6c = pfVar10[1];
          local_68 = pfVar10[2];
          pfVar6 = (float *)(iVar11 * 0x10 + param_1);
          local_18 = -*(float *)(iVar11 * 0x10 + 0xc + param_1);
          local_64 = pfVar10[3];
          local_60 = *pfVar6;
          local_5c = pfVar6[1];
          local_58 = pfVar6[2];
          local_54 = pfVar6[3];
          FUN_009cac20();
          piVar7 = (int *)FUN_009cb750(local_24,&local_80);
          if (*piVar7 == 0) {
            iVar9 = 0;
            bVar2 = true;
            local_40 = local_60 * local_18 + local_70 * local_48 + local_80 * local_44;
            local_3c = local_5c * local_18 + local_6c * local_48 + local_7c * local_44;
            local_38 = local_58 * local_18 + local_68 * local_48 + local_78 * local_44;
            local_34 = local_54 * local_18 + local_48 * local_64 + local_74 * local_44;
            if (3 < local_8c) {
              pfVar10 = (float *)(param_1 + 0x18);
              do {
                if (!bVar2) goto LAB_00b06a00;
                if (1e-05 < pfVar10[-4] * local_38 + pfVar10[-6] * local_40 + pfVar10[-5] * local_3c
                            + pfVar10[-3]) {
                  bVar2 = false;
                  iVar9 = iVar9 + 1;
                  goto LAB_00b06a00;
                }
                if (1e-05 < *pfVar10 * local_38 + pfVar10[-2] * local_40 + pfVar10[-1] * local_3c +
                            pfVar10[1]) {
                  bVar2 = false;
                  iVar9 = iVar9 + 2;
                  goto LAB_00b06a00;
                }
                if (1e-05 < pfVar10[4] * local_38 + pfVar10[2] * local_40 + pfVar10[3] * local_3c +
                            pfVar10[5]) {
                  bVar2 = false;
                  iVar9 = iVar9 + 3;
                  goto LAB_00b06a00;
                }
                if (1e-05 < pfVar10[8] * local_38 + pfVar10[6] * local_40 + pfVar10[7] * local_3c +
                            pfVar10[9]) {
                  bVar2 = false;
                }
                iVar9 = iVar9 + 4;
                pfVar10 = pfVar10 + 0x10;
              } while (iVar9 < local_8c + -3);
            }
            if (iVar9 < local_8c) {
              pfVar10 = (float *)(param_1 + 8 + iVar9 * 0x10);
              do {
                if (!bVar2) break;
                if (1e-05 < local_38 * *pfVar10 + pfVar10[-1] * local_3c + pfVar10[-2] * local_40 +
                            pfVar10[1]) {
                  bVar2 = false;
                }
                iVar9 = iVar9 + 1;
                pfVar10 = pfVar10 + 4;
              } while (iVar9 < local_8c);
            }
LAB_00b06a00:
            iVar9 = iVar9 + 1;
            if (iVar9 < iVar3) {
              if (3 < iVar3 - iVar9) {
                pfVar10 = (float *)(param_1 + 0x18 + iVar9 * 0x10);
                do {
                  if (!bVar2) goto LAB_00b06b17;
                  if (1e-05 < pfVar10[-4] * local_38 +
                              pfVar10[-6] * local_40 + pfVar10[-5] * local_3c + pfVar10[-3]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 1;
                    goto LAB_00b06b17;
                  }
                  if (1e-05 < *pfVar10 * local_38 + pfVar10[-2] * local_40 + pfVar10[-1] * local_3c
                              + pfVar10[1]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 2;
                    goto LAB_00b06b17;
                  }
                  if (1e-05 < pfVar10[4] * local_38 + pfVar10[2] * local_40 + pfVar10[3] * local_3c
                              + pfVar10[5]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 3;
                    goto LAB_00b06b17;
                  }
                  if (1e-05 < pfVar10[8] * local_38 + pfVar10[6] * local_40 + pfVar10[7] * local_3c
                              + pfVar10[9]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 4;
                  pfVar10 = pfVar10 + 0x10;
                } while (iVar9 < iVar3 + -3);
              }
              if (iVar9 < iVar3) {
                pfVar10 = (float *)(param_1 + 8 + iVar9 * 0x10);
                do {
                  if (!bVar2) break;
                  if (1e-05 < local_38 * *pfVar10 + pfVar10[-2] * local_40 + pfVar10[-1] * local_3c
                              + pfVar10[1]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 1;
                  pfVar10 = pfVar10 + 4;
                } while (iVar9 < iVar3);
              }
            }
LAB_00b06b17:
            iVar9 = iVar9 + 1;
            if (iVar9 < iVar11) {
              if (3 < iVar11 - iVar9) {
                pfVar10 = (float *)(param_1 + 0x18 + iVar9 * 0x10);
                do {
                  if (!bVar2) goto LAB_00b06c1e;
                  if (1e-05 < pfVar10[-4] * local_38 +
                              pfVar10[-5] * local_3c + pfVar10[-6] * local_40 + pfVar10[-3]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 1;
                    goto LAB_00b06c1e;
                  }
                  if (1e-05 < local_38 * *pfVar10 + pfVar10[-1] * local_3c + pfVar10[-2] * local_40
                              + pfVar10[1]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 2;
                    goto LAB_00b06c1e;
                  }
                  if (1e-05 < pfVar10[4] * local_38 + pfVar10[3] * local_3c + pfVar10[2] * local_40
                              + pfVar10[5]) {
                    bVar2 = false;
                    iVar9 = iVar9 + 3;
                    goto LAB_00b06c1e;
                  }
                  if (1e-05 < pfVar10[8] * local_38 + pfVar10[7] * local_3c + pfVar10[6] * local_40
                              + pfVar10[9]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 4;
                  pfVar10 = pfVar10 + 0x10;
                } while (iVar9 < iVar11 + -3);
              }
              if (iVar9 < iVar11) {
                pfVar10 = (float *)(param_1 + 8 + iVar9 * 0x10);
                do {
                  if (!bVar2) break;
                  if (1e-05 < local_38 * *pfVar10 + pfVar10[-2] * local_40 + pfVar10[-1] * local_3c
                              + pfVar10[1]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 1;
                  pfVar10 = pfVar10 + 4;
                } while (iVar9 < iVar11);
              }
            }
LAB_00b06c1e:
            iVar9 = iVar9 + 1;
            if (iVar9 < param_2) {
              if (3 < param_2 - iVar9) {
                pfVar10 = (float *)(iVar9 * 0x10 + param_1 + 0x18);
                do {
                  if ((((!bVar2) ||
                       (1e-05 < pfVar10[-4] * local_38 +
                                pfVar10[-6] * local_40 + pfVar10[-5] * local_3c + pfVar10[-3])) ||
                      (1e-05 < local_38 * *pfVar10 + pfVar10[-2] * local_40 + pfVar10[-1] * local_3c
                               + pfVar10[1])) ||
                     (1e-05 < pfVar10[4] * local_38 + pfVar10[2] * local_40 + pfVar10[3] * local_3c
                              + pfVar10[5])) goto LAB_00b06d8c;
                  if (1e-05 < pfVar10[8] * local_38 + pfVar10[6] * local_40 + pfVar10[7] * local_3c
                              + pfVar10[9]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 4;
                  pfVar10 = pfVar10 + 0x10;
                } while (iVar9 < param_2 + -3);
              }
              if (iVar9 < param_2) {
                pfVar10 = (float *)(param_1 + 8 + iVar9 * 0x10);
                do {
                  if (!bVar2) goto LAB_00b06d8c;
                  if (1e-05 < local_38 * *pfVar10 + pfVar10[-1] * local_3c + pfVar10[-2] * local_40
                              + pfVar10[1]) {
                    bVar2 = false;
                  }
                  iVar9 = iVar9 + 1;
                  pfVar10 = pfVar10 + 4;
                } while (iVar9 < param_2);
              }
            }
            if (bVar2) {
              if (local_94 == (local_90 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_98,0x10);
              }
              pfVar10 = (float *)(local_94 * 0x10 + local_98);
              *pfVar10 = local_40;
              pfVar10[1] = local_3c;
              pfVar10[2] = local_38;
              pfVar10[3] = local_34;
              local_94 = local_94 + 1;
            }
LAB_00b06d8c:
            pfVar10 = local_88;
          }
        }
      }
    } while (local_8c < param_2);
  }
  if ((int)local_94 < 4) {
    local_94 = 0;
    if (-1 < (int)local_90) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,local_90 << 4);
    }
    return 0xffffffff;
  }
  uVar8 = FUN_00b02b20(local_98,local_94,param_3);
  local_94 = 0;
  if (-1 < (int)local_90) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,local_90 << 4);
  }
  return uVar8;
}

