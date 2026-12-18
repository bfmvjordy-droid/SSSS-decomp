// rea decompile_all
// name: FUN_009c2510
// address: 0x9c2510
// body: available
// range: 0x9c2510-0x9c289c inclusive
// range: 0x9c28a0-0x9c2aac inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c2510(int *param_1,int *param_2,undefined4 *param_3,float *param_4,int *param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  double *pdVar10;
  int iVar11;
  int *piVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  int local_7c;
  undefined8 *puStack_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  double local_60;
  double local_58;
  int local_4c;
  undefined8 local_48 [8];
  
  iVar7 = param_1[1];
  iVar16 = *(int *)(*(int *)*param_1 + 100);
  local_4c = param_2[1];
  local_70 = *param_2 + local_4c;
  if (iVar16 < local_70) {
    local_4c = iVar16 - *param_2;
    local_70 = iVar16;
  }
  if (0 < local_4c) {
    iVar16 = param_2[1];
    if ((int)(param_5[2] & 0x3fffffffU) < iVar16) {
      iVar8 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar8 <= iVar16) {
        iVar8 = iVar16;
      }
      FUN_009afb80(&local_58,&PTR_vftable_01b05524,param_5,iVar8,4);
    }
    iVar8 = iVar16 - param_5[1];
    if (0 < iVar8) {
      puVar15 = (undefined4 *)(*param_5 + param_5[1] * 4);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
    }
    param_5[1] = iVar16;
    *param_4 = 0.0;
    local_7c = *param_2;
    if (local_7c < local_70) {
      local_6c = local_7c * 0x24;
      do {
        iVar8 = local_7c - *param_2;
        iVar16 = *(int *)*param_3;
        if (*(int *)(iVar16 + 0xc + local_6c) == 0) {
          local_64 = *(int *)(iVar16 + 4 + local_6c);
        }
        else {
          local_64 = *(int *)(iVar16 + 8 + local_6c);
        }
        iVar14 = *(int *)*param_3;
        iVar16 = local_6c + iVar14;
        if (*(int *)(local_6c + 0xc + iVar14) == 0) {
          fVar1 = *(float *)(iVar16 + 0x10);
        }
        else {
          fVar1 = *(float *)(iVar16 + 0x14);
        }
        iVar16 = 0;
        local_60 = (double)(fVar1 * 4.2949673e+09);
        local_58 = (double)(fVar1 * 4.2949673e+09 * 0.5);
        local_48[0] = 0;
        if (0 < iVar7) {
          piVar12 = (int *)*param_1;
LAB_009c2638:
          cVar6 = FUN_009bf300(*(int *)(*(int *)(*piVar12 + 0x60) + local_7c * 4) + 0x60,
                               SUB84(local_58,0),(int)((ulonglong)local_58 >> 0x20),local_48);
          if (cVar6 == '\0') goto code_r0x009c2663;
          iVar16 = 0;
          do {
            FUN_009bf2a0(*(int *)(*(int *)(*(int *)(*param_1 + iVar16 * 4) + 0x60) + local_7c * 4) +
                         0x60,SUB84(local_58,0),(int)((ulonglong)local_58 >> 0x20),SUB84(local_60,0)
                         ,(int)((ulonglong)local_60 >> 0x20));
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar7);
        }
LAB_009c26a8:
        if (iVar7 == 0) {
          puStack_74 = (undefined8 *)0x0;
LAB_009c26ee:
          local_58 = (double)CONCAT44(local_58._4_4_,0x80000000);
        }
        else {
          local_68 = iVar7 * 8;
          puStack_74 = (undefined8 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_68);
          iVar16 = (int)(local_68 + (local_68 >> 0x1f & 7U)) >> 3;
          local_58 = (double)CONCAT44(local_58._4_4_,iVar16);
          if (iVar16 == 0) goto LAB_009c26ee;
        }
        if (0 < iVar7) {
          *puStack_74 = 0x47effffdc0000000;
          puVar13 = puStack_74;
          puVar17 = puStack_74 + 1;
          for (uVar9 = iVar7 * 8 - 5U >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)puVar17 = *(undefined4 *)puVar13;
            puVar13 = (undefined8 *)((int)puVar13 + 4);
            puVar17 = (undefined8 *)((int)puVar17 + 4);
          }
        }
        iVar16 = 0;
        if (0 < iVar7) {
          do {
            iVar14 = *(int *)(*(int *)(*(int *)(*param_1 + iVar16 * 4) + 0x60) + local_7c * 4);
            iVar11 = 0;
            if (0 < *(int *)(iVar14 + 100)) {
              do {
                iVar4 = *(int *)(*(int *)(iVar14 + 0x60) + iVar11 * 4);
                if (*(short *)(iVar4 + 0x88) != 2) {
                  dVar2 = *(double *)(iVar4 + 0x70);
                  dVar3 = (double)puStack_74[iVar16];
                  if (dVar2 < dVar3) {
                    dVar3 = dVar2;
                  }
                  puStack_74[iVar16] = dVar3;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(iVar14 + 100));
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar7);
        }
        iVar16 = 0;
        *(undefined4 *)(*param_5 + iVar8 * 4) = 0x7f7fffee;
        if (3 < iVar7) {
          pdVar10 = (double *)(puStack_74 + 2);
          iVar14 = (iVar7 - 4U >> 2) + 1;
          iVar16 = iVar14 * 4;
          do {
            fVar1 = *(float *)(*param_5 + iVar8 * 4);
            if ((float)pdVar10[-2] < fVar1) {
              fVar1 = (float)pdVar10[-2];
            }
            *(float *)(*param_5 + iVar8 * 4) = fVar1;
            fVar1 = *(float *)(*param_5 + iVar8 * 4);
            if ((float)pdVar10[-1] < fVar1) {
              fVar1 = (float)pdVar10[-1];
            }
            *(float *)(*param_5 + iVar8 * 4) = fVar1;
            fVar1 = *(float *)(*param_5 + iVar8 * 4);
            if ((float)*pdVar10 < fVar1) {
              fVar1 = (float)*pdVar10;
            }
            *(float *)(*param_5 + iVar8 * 4) = fVar1;
            fVar1 = *(float *)(*param_5 + iVar8 * 4);
            if ((float)pdVar10[1] < fVar1) {
              fVar1 = (float)pdVar10[1];
            }
            pdVar10 = pdVar10 + 4;
            *(float *)(*param_5 + iVar8 * 4) = fVar1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        for (; iVar16 < iVar7; iVar16 = iVar16 + 1) {
          fVar1 = *(float *)(*param_5 + iVar8 * 4);
          if ((float)(double)puStack_74[iVar16] < fVar1) {
            fVar1 = (float)(double)puStack_74[iVar16];
          }
          *(float *)(*param_5 + iVar8 * 4) = fVar1;
        }
        iVar16 = 0;
        local_60 = (double)((ulonglong)local_60 & 0xffffffff00000000);
        if (0 < iVar7) {
          do {
            iVar14 = *(int *)(*(int *)(*(int *)(*param_1 + iVar16 * 4) + 0x60) + local_7c * 4);
            iVar11 = 0;
            if (0 < *(int *)(iVar14 + 100)) {
              do {
                iVar16 = *(int *)(*(int *)(iVar14 + 0x60) + iVar11 * 4);
                if (*(short *)(iVar16 + 0x88) != 2) {
                  fVar5 = (*(float *)(iVar16 + local_64 * 4) + (float)*(double *)(iVar16 + 0x70)) -
                          *(float *)(*param_5 + iVar8 * 4);
                  fVar1 = *param_4;
                  if (fVar1 < fVar5) {
                    fVar1 = fVar5;
                  }
                  *param_4 = fVar1;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(iVar14 + 100));
              iVar16 = local_60._0_4_;
            }
            iVar16 = iVar16 + 1;
            local_60 = (double)CONCAT44(local_60._4_4_,iVar16);
          } while (iVar16 < iVar7);
        }
        if (-1 < local_58._0_4_) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_74,local_58._0_4_ * 8);
        }
        local_6c = local_6c + 0x24;
        local_7c = local_7c + 1;
      } while (local_7c < local_70);
    }
    if ((0.0 < (float)param_2[7]) && (iVar7 = *param_2, iVar7 < local_70)) {
      if (3 < local_70 - iVar7) {
        do {
          *(float *)(*param_5 + (iVar7 - *param_2) * 4) =
               *(float *)(*param_5 + (iVar7 - *param_2) * 4) + (float)param_2[7];
          *(float *)(*param_5 + 4 + (iVar7 - *param_2) * 4) =
               *(float *)(*param_5 + 4 + (iVar7 - *param_2) * 4) + (float)param_2[7];
          *(float *)(*param_5 + 8 + (iVar7 - *param_2) * 4) =
               (float)param_2[7] + *(float *)(*param_5 + 8 + (iVar7 - *param_2) * 4);
          iVar16 = iVar7 - *param_2;
          iVar7 = iVar7 + 4;
          *(float *)(*param_5 + 0xc + iVar16 * 4) =
               (float)param_2[7] + *(float *)(*param_5 + 0xc + iVar16 * 4);
        } while (iVar7 < local_70 + -3);
      }
      for (; iVar7 < local_70; iVar7 = iVar7 + 1) {
        *(float *)(*param_5 + (iVar7 - *param_2) * 4) =
             *(float *)(*param_5 + (iVar7 - *param_2) * 4) + (float)param_2[7];
      }
    }
    if (0.0 < (float)param_2[6]) {
      *param_4 = (float)param_2[6];
      return;
    }
    if (local_4c == 1) {
      local_48[0]._0_4_ = (uint)(longlong)ROUND(*param_4 * 0.001);
      local_48[0]._0_4_ = (uint)local_48[0] | (uint)local_48[0] >> 1;
      local_48[0]._0_4_ = (uint)local_48[0] | (uint)local_48[0] >> 2;
      local_48[0]._0_4_ = (uint)local_48[0] | (uint)local_48[0] >> 4;
      local_48[0]._0_4_ = (uint)local_48[0] | (uint)local_48[0] >> 8;
      iVar7 = ((uint)local_48[0] >> 0x10 | (uint)local_48[0]) + 1;
      fVar1 = (float)iVar7;
      if (iVar7 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = fVar1 * 1000.0 - _DAT_01b0631c;
      if (_DAT_01b0631c * 0.25 < fVar1) {
        fVar1 = _DAT_01b0631c * 0.25;
      }
      _DAT_01b0631c = fVar1 * 0.05 + _DAT_01b0631c;
      *param_4 = _DAT_01b0631c;
      if (_DAT_01b0631c < 16666.0) {
        *param_4 = 16666.0;
        _DAT_01b0631c = 16666.0;
        return;
      }
      *param_4 = _DAT_01b0631c;
    }
  }
  return;
code_r0x009c2663:
  iVar16 = iVar16 + 1;
  piVar12 = piVar12 + 1;
  if (iVar7 <= iVar16) goto LAB_009c26a8;
  goto LAB_009c2638;
}

