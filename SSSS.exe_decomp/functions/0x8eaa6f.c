// rea decompile_all
// name: FUN_008eaa6f
// address: 0x8eaa6f
// body: available
// range: 0x8eaa6f-0x8eb460 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008eaa6f(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int extraout_ECX;
  int extraout_EDX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  double dVar12;
  undefined4 *local_238;
  float *local_234;
  float *local_230;
  float local_22c;
  float local_228;
  int *local_224;
  float *local_220;
  int local_21c;
  float local_218 [66];
  float local_110 [66];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_110 + 0x43));
  iVar5 = *param_1;
  if (iVar5 == 1) {
    local_238 = (undefined4 *)&DAT_0184d1a8;
  }
  else if (iVar5 == 2) {
    local_238 = (undefined4 *)&DAT_0184d1c8;
  }
  else if (iVar5 == 4) {
    local_238 = (undefined4 *)&DAT_0184d1e8;
  }
  else if (iVar5 == 5) {
    local_238 = (undefined4 *)&DAT_0184d208;
  }
  else if (iVar5 == 6) {
    iVar5 = FUN_008dd9bf();
    if (iVar5 == 0) {
      local_238 = (undefined4 *)&DAT_0184d228;
    }
    else {
      if (iVar5 != 1) goto LAB_008eaac5;
      local_238 = (undefined4 *)&DAT_0184d248;
    }
  }
  else if (iVar5 == 8) {
    local_238 = &DAT_0184d268;
  }
  else {
LAB_008eaac5:
    local_238 = (undefined4 *)0x0;
  }
  piVar4 = (int *)FUN_008ea3b3();
  local_22c = param_2[1];
  if (local_22c < 0.0) {
    local_22c = -local_22c;
  }
  if (1.0 <= local_22c) {
    local_22c = 1.0;
  }
  dVar12 = sqrt((double)(1.0 / (float)*piVar4));
  fVar2 = (float)dVar12;
  fVar1 = 1.0;
  fVar3 = 1.0 - local_22c;
  if (param_2[9] != NAN) {
    local_228 = param_2[9];
    if (0.0 <= local_228) {
      if (local_228 <= 1.0) goto LAB_008eabc1;
    }
    else {
      fVar1 = 0.0;
    }
  }
  local_228 = fVar1;
LAB_008eabc1:
  fVar1 = param_2[8];
  local_230 = (float *)piVar4;
  if (fVar1 == 0.0) {
    iVar5 = 0;
    if (0 < *piVar4) {
      do {
        local_230 = local_230 + 3;
        if ((*local_230 != -NAN) && (local_21c = 0, 0 < *param_1)) {
          local_220 = (float *)(param_1 + (int)*local_230 + 2);
          do {
            if (local_238[local_21c] != -1) {
              fVar1 = *(float *)(piVar4[1] + local_238[local_21c] * 4) * local_228 + *param_2;
              if (param_2[1] < 0.0) {
                fVar1 = fVar1 + 180.0;
              }
              if (180.0 < fVar1) {
                do {
                  fVar1 = fVar1 - 360.0;
                } while (180.0 < fVar1);
              }
              if (fVar1 < -180.0) {
                do {
                  fVar1 = fVar1 + 360.0;
                } while (fVar1 < -180.0);
              }
              fVar9 = (float10)FUN_008ea874();
              *local_220 = (float)(((float10)fVar3 * (float10)fVar2 + fVar9 * (float10)local_22c) *
                                   (float10)param_2[2] + (float10)*local_220);
            }
            local_21c = local_21c + 1;
            local_220 = local_220 + 8;
          } while (local_21c < *param_1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar4);
    }
  }
  else if (fVar1 == 2.8026e-45) {
    iVar5 = 0;
    if (0 < *piVar4) {
      do {
        local_230 = local_230 + 3;
        if ((*local_230 != -NAN) && (local_21c = 0, 0 < *param_1)) {
          local_220 = (float *)(param_1 + (int)*local_230 + 2);
          do {
            if (local_238[local_21c] != -1) {
              FUN_008ea9a8();
              FUN_008ea9a8();
              fVar9 = (float10)FUN_008ea874();
              *local_220 = (float)(((float10)fVar3 * (float10)fVar2 + fVar9 * (float10)local_22c) *
                                   (float10)param_2[2] + (float10)*local_220);
            }
            local_21c = local_21c + 1;
            local_220 = local_220 + 8;
          } while (local_21c < *param_1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar4);
    }
  }
  else {
    local_234 = (float *)piVar4;
    if (fVar1 == 4.2039e-45) {
      local_224 = (int *)0x0;
      if (0 < *piVar4) {
        do {
          local_234 = local_234 + 3;
          if ((*local_234 != -NAN) && (local_21c = 0, 0 < *param_1)) {
            local_230 = (float *)(param_1 + (int)*local_234 + 2);
            do {
              if (local_238[local_21c] != -1) {
                FUN_008ea9a8();
                FUN_008ea9a8();
                fVar9 = (float10)FUN_008ea874();
                *local_230 = (float)(((float10)fVar3 * (float10)fVar2 + fVar9 * (float10)local_22c)
                                     * (float10)param_2[2] + (float10)*local_230);
              }
              local_21c = local_21c + 1;
              local_230 = local_230 + 8;
            } while (local_21c < *param_1);
          }
          local_224 = (int *)((int)local_224 + 1);
        } while ((int)local_224 < *piVar4);
      }
    }
    else if (fVar1 == 5.60519e-45) {
      iVar5 = *piVar4;
      FUN_008ea9a8();
      iVar8 = 0;
      local_224 = (int *)0x0;
      iVar7 = extraout_EDX;
      if (extraout_EDX < extraout_ECX) {
        do {
          local_230 = local_230 + 3;
          if ((*local_230 != -NAN) && (iVar7 < *param_1)) {
            local_234 = (float *)((int)*local_230 << 2);
            local_21c = iVar7;
            do {
              if (local_238[local_21c] != -1) {
                fVar9 = (float10)FUN_008ea874();
                *(float *)((int)local_218 + (int)local_234 + 8) = (float)fVar9;
                fVar10 = (float10)FUN_008ea874();
                *(float *)((int)local_110 + (int)local_234 + 8) = (float)fVar10;
                iVar7 = 0;
                local_224 = (int *)(float)(fVar10 * (float10)(float)fVar9 +
                                          (float10)(float)local_224);
              }
              local_21c = local_21c + 1;
              local_234 = (float *)((int)local_234 + 0x20);
            } while (local_21c < *param_1);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *piVar4);
      }
      if (NAN(local_228) || 0.5 < local_228 == (local_228 == 0.5)) {
        local_228 = 0.0;
        fVar9 = (float10)1;
      }
      else {
        local_228 = (local_228 - 0.5) + (local_228 - 0.5);
        fVar9 = (float10)FUN_00921ac8();
        fVar9 = (fVar9 - (float10)local_228 * (float10)(float)local_224) / (float10)iVar5;
      }
      local_224 = (int *)0x0;
      if (0 < *piVar4) {
        local_220 = (float *)piVar4;
        do {
          local_220 = local_220 + 3;
          if ((*local_220 != -NAN) && (iVar5 = 0, 0 < *param_1)) {
            pfVar6 = (float *)(param_1 + (int)*local_220 + 2);
            do {
              if (local_238[iVar5] != -1) {
                *pfVar6 = (float)(((float10)fVar3 * (float10)fVar2 +
                                  ((float10)*(float *)(((int)local_110 - (int)param_1) + (int)pfVar6
                                                      ) * fVar9 +
                                  (float10)*(float *)(((int)local_218 - (int)param_1) + (int)pfVar6)
                                  * (float10)local_228) * (float10)local_22c) * (float10)param_2[2]
                                 + (float10)*pfVar6);
              }
              iVar5 = iVar5 + 1;
              pfVar6 = pfVar6 + 8;
            } while (iVar5 < *param_1);
          }
          local_224 = (int *)((int)local_224 + 1);
        } while ((int)local_224 < *piVar4);
      }
    }
    else if (fVar1 == 7.00649e-45) {
      iVar5 = 0;
      local_224 = piVar4;
      if (0 < *piVar4) {
        do {
          local_224 = local_224 + 3;
          if ((*local_224 != -1) && (local_21c = 0, 0 < *param_1)) {
            local_234 = (float *)(param_1 + *local_224 + 2);
            do {
              if (local_238[local_21c] != -1) {
                FUN_008ea9a8();
                FUN_008ea9a8();
                fVar9 = (float10)FUN_008ea874();
                FUN_008ea9a8();
                FUN_008ea9a8();
                fVar10 = (float10)FUN_00921b30();
                if (0.0 < (float)fVar10) {
                  fVar11 = (float10)FUN_00921b30();
                  fVar11 = fVar11 / (float10)(float)fVar10;
                }
                else {
                  fVar11 = (float10)1;
                }
                *local_234 = (float)((fVar11 * (float10)(float)fVar9 +
                                     ((float10)1 - fVar11) * (float10)fVar2) * (float10)param_2[2] +
                                    (float10)*local_234);
              }
              local_21c = local_21c + 1;
              local_234 = local_234 + 8;
            } while (local_21c < *param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *piVar4);
      }
    }
    else {
      local_224 = (int *)0x0;
      if (0 < *piVar4) {
        do {
          local_234 = local_234 + 3;
          iVar5 = FUN_008ea431();
          if (iVar5 == 0) break;
          iVar7 = (int)*local_234;
          if ((iVar7 != -1) && (iVar5 = *(int *)(iVar5 + iVar7 * 4), iVar5 != -1)) {
            fVar1 = *param_2;
            if (param_2[1] < 0.0) {
              fVar1 = fVar1 + 180.0;
            }
            if (180.0 < fVar1) {
              do {
                fVar1 = fVar1 - 360.0;
              } while (180.0 < fVar1);
            }
            if (fVar1 < -180.0) {
              do {
                fVar1 = fVar1 + 360.0;
              } while (fVar1 < -180.0);
            }
            fVar9 = (float10)FUN_008ea874();
            param_1[iVar7 + iVar5 * 8 + 2] =
                 (int)(float)(((float10)fVar3 * (float10)fVar2 + fVar9 * (float10)local_22c) *
                              (float10)param_2[2] + (float10)(float)param_1[iVar7 + iVar5 * 8 + 2]);
          }
          local_224 = (int *)((int)local_224 + 1);
        } while ((int)local_224 < *piVar4);
      }
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_110 + 0x43));
  return;
}

