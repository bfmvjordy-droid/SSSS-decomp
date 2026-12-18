// rea decompile_all
// name: FUN_0040f360
// address: 0x40f360
// body: available
// range: 0x40f360-0x40f4f9 inclusive
// range: 0x40f500-0x40f948 inclusive
// range: 0x40f950-0x40fab4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f360(int *param_1)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  LONG LVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f253aa;
  local_10 = ExceptionList;
  uVar6 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = param_1[2];
  if (local_14 != 0) {
    do {
      p_Var1 = (LPCRITICAL_SECTION)(piVar5 + 6);
      EnterCriticalSection(p_Var1);
      if (piVar5[2] == 0) {
        param_1 = *(int **)*piVar5;
        LeaveCriticalSection(p_Var1);
      }
      else {
        if (piVar5[5] == 0) {
          uVar8 = (piVar5[3] + 1U) % (uint)piVar5[1];
        }
        else {
          uVar8 = piVar5[1] - 1U & piVar5[3] + 1U;
        }
        piVar5[2] = piVar5[2] + -1;
        piVar5[3] = uVar8;
        param_1 = *(int **)(*piVar5 + uVar8 * 4);
        *(undefined4 *)(*piVar5 + uVar8 * 4) = 0;
        LeaveCriticalSection(p_Var1);
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*DAT_026b68e0 + 0x74))(uVar6);
        local_8 = 0;
        FUN_00403310(param_1);
        if (*param_1 != 0) {
          LVar7 = InterlockedDecrement((LONG *)(*param_1 + 8));
          if (LVar7 == 0) {
            FUN_00461130();
          }
          *param_1 = 0;
        }
        local_8 = 0xffffffff;
        (**(code **)(*DAT_026b68e0 + 0x78))();
        iVar10 = DAT_026b5f40;
        uVar8 = param_1[3];
        p_Var1 = (LPCRITICAL_SECTION)(DAT_026b5f40 + 0x30);
        EnterCriticalSection(p_Var1);
        if ((uVar8 >> 0x18 == *(uint *)(iVar10 + 0x1c)) && (*(int *)(iVar10 + 0x18) != 0)) {
          uVar9 = uVar8 & 0xfffff;
          uVar8 = uVar8 >> 0x14 & 0xf;
          if (*(byte *)(*(int *)(iVar10 + 0xc) + uVar9) == uVar8) {
            *(undefined1 *)(uVar9 + *(int *)(iVar10 + 0x10)) = 0;
            *(byte *)(uVar9 + *(int *)(iVar10 + 0xc)) = (char)uVar8 + 1U & 0xf;
            *(uint *)(*(int *)(iVar10 + 8) + *(int *)(iVar10 + 0x2c) * 4) = uVar9;
            *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + -1;
            *(uint *)(iVar10 + 0x2c) = *(int *)(iVar10 + 0x14) - 1U & *(int *)(iVar10 + 0x2c) + 1U;
          }
        }
        LeaveCriticalSection(p_Var1);
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  local_14 = piVar5[0xe];
  if (local_14 != 0) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x12));
      if (piVar5[0xe] == 0) {
        iVar10 = *(int *)piVar5[0xc];
      }
      else {
        if (piVar5[0x11] == 0) {
          uVar6 = (piVar5[0xf] + 1U) % (uint)piVar5[0xd];
        }
        else {
          uVar6 = piVar5[0xd] - 1U & piVar5[0xf] + 1U;
        }
        piVar5[0xe] = piVar5[0xe] + -1;
        piVar5[0xf] = uVar6;
        iVar10 = *(int *)(piVar5[0xc] + uVar6 * 4);
        *(undefined4 *)(piVar5[0xc] + uVar6 * 4) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x12));
      (**(code **)(*DAT_026b68e0 + 0x74))();
      iVar2 = *(int *)(iVar10 + 0x10);
      if (iVar2 != 0) {
        LVar7 = InterlockedDecrement((LONG *)(iVar2 + 8));
        p_Var1 = DAT_026b68e4;
        if (LVar7 == 0) {
          EnterCriticalSection(DAT_026b68e4);
          if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
            *(int *)(*(int *)(iVar2 + 0xc) + 0x10) = *(int *)(iVar2 + 0x10);
            *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          }
          if (*(int *)(iVar2 + 0xc) == 0) {
            iVar11 = *(int *)(iVar2 + 0x10);
            p_Var1[1].LockCount = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
            }
          }
          if (*(int *)(iVar2 + 0x10) == 0) {
            p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar2 + 0xc);
            p_Var1[1].DebugInfo = p_Var3;
            if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
              p_Var3->EntryCount = 0;
            }
          }
          LVar7 = p_Var1[1].RecursionCount;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(LONG *)(iVar2 + 0xc) = LVar7;
          p_Var1[1].OwningThread = (HANDLE)((int)p_Var1[1].OwningThread + -1);
          p_Var1[1].RecursionCount = iVar2;
          LeaveCriticalSection(p_Var1);
        }
        *(undefined4 *)(iVar10 + 0x10) = 0;
      }
      (**(code **)(*DAT_026b68e0 + 0x78))();
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  local_14 = piVar5[0x1a];
  if (local_14 != 0) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x1e));
      if (piVar5[0x1a] == 0) {
        iVar10 = *(int *)piVar5[0x18];
      }
      else {
        if (piVar5[0x1d] == 0) {
          uVar6 = (piVar5[0x1b] + 1U) % (uint)piVar5[0x19];
        }
        else {
          uVar6 = piVar5[0x19] - 1U & piVar5[0x1b] + 1U;
        }
        piVar5[0x1a] = piVar5[0x1a] + -1;
        piVar5[0x1b] = uVar6;
        iVar10 = *(int *)(piVar5[0x18] + uVar6 * 4);
        *(undefined4 *)(piVar5[0x18] + uVar6 * 4) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x1e));
      (**(code **)(*DAT_026b68e0 + 0x74))();
      iVar2 = *(int *)(iVar10 + 0xc);
      if (iVar2 != 0) {
        LVar7 = InterlockedDecrement((LONG *)(iVar2 + 8));
        p_Var1 = DAT_026b68e4;
        if (LVar7 == 0) {
          EnterCriticalSection(DAT_026b68e4);
          if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
            *(int *)(*(int *)(iVar2 + 0xc) + 0x10) = *(int *)(iVar2 + 0x10);
            *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          }
          if (*(int *)(iVar2 + 0xc) == 0) {
            iVar11 = *(int *)(iVar2 + 0x10);
            p_Var1[1].LockCount = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = 0;
            }
          }
          if (*(int *)(iVar2 + 0x10) == 0) {
            p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar2 + 0xc);
            p_Var1[1].DebugInfo = p_Var3;
            if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
              p_Var3->EntryCount = 0;
            }
          }
          LVar7 = p_Var1[1].RecursionCount;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(LONG *)(iVar2 + 0xc) = LVar7;
          p_Var1[1].OwningThread = (HANDLE)((int)p_Var1[1].OwningThread + -1);
          p_Var1[1].RecursionCount = iVar2;
          LeaveCriticalSection(p_Var1);
        }
        *(undefined4 *)(iVar10 + 0xc) = 0;
      }
      (**(code **)(*DAT_026b68e0 + 0x78))();
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  param_1 = (int *)piVar5[0x26];
  if (param_1 != (int *)0x0) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x2a));
      if (piVar5[0x26] == 0) {
        iVar10 = *(int *)piVar5[0x24];
      }
      else {
        if (piVar5[0x29] == 0) {
          uVar6 = (piVar5[0x27] + 1U) % (uint)piVar5[0x25];
        }
        else {
          uVar6 = piVar5[0x25] - 1U & piVar5[0x27] + 1U;
        }
        piVar5[0x26] = piVar5[0x26] + -1;
        piVar5[0x27] = uVar6;
        iVar10 = *(int *)(piVar5[0x24] + uVar6 * 4);
        *(undefined4 *)(piVar5[0x24] + uVar6 * 4) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x2a));
      (**(code **)(*DAT_026b68e0 + 0x74))();
      local_8 = 1;
      piVar12 = *(int **)(iVar10 + 0x24);
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 8))(piVar12);
        *(undefined4 *)(iVar10 + 0x24) = 0;
      }
      piVar12 = *(int **)(iVar10 + 0x20);
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 8))(piVar12);
        *(undefined4 *)(iVar10 + 0x20) = 0;
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      (**(code **)(*DAT_026b68e0 + 0x78))();
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  local_20 = piVar5[0x32];
  if ((_DAT_026b7b08 & 1) == 0) {
    _DAT_026b7b08 = _DAT_026b7b08 | 1;
    _DAT_026b7ad0 = &PTR_LAB_01a7ed54;
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b7ae0,0);
    _DAT_026b7ad4 = 0;
    _DAT_026b7ad8 = 0;
    _DAT_026b7adc = 0;
    _atexit((_func_4879 *)&LAB_01129ae0);
  }
  if (local_20 != 0) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x36));
      if (piVar5[0x32] == 0) {
        piVar12 = *(int **)piVar5[0x30];
      }
      else {
        if (piVar5[0x35] == 0) {
          uVar6 = (piVar5[0x33] + 1U) % (uint)piVar5[0x31];
        }
        else {
          uVar6 = piVar5[0x31] - 1U & piVar5[0x33] + 1U;
        }
        piVar5[0x32] = piVar5[0x32] + -1;
        piVar5[0x33] = uVar6;
        piVar12 = *(int **)(piVar5[0x30] + uVar6 * 4);
        *(undefined4 *)(piVar5[0x30] + uVar6 * 4) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar5 + 0x36));
      if (piVar12 != (int *)0x0) {
        uVar6 = piVar12[4];
        (**(code **)(*piVar12 + 0xc))(1);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b7ae0);
        *(int *)(uVar6 + 0x2c) = *(int *)(uVar6 + 0x2c) + -1;
        if (*(int *)(uVar6 + 0x2c) < 1) {
          if (*(int *)(uVar6 + 0x30) == 0) {
            _DAT_026b7ad4 = *(undefined4 *)(uVar6 + 0x34);
          }
          else {
            *(undefined4 *)(*(int *)(uVar6 + 0x30) + 0x34) = *(undefined4 *)(uVar6 + 0x34);
          }
          if (*(int *)(uVar6 + 0x34) == 0) {
            _DAT_026b7ad8 = *(undefined4 *)(uVar6 + 0x30);
          }
          else {
            *(undefined4 *)(*(int *)(uVar6 + 0x34) + 0x30) = *(undefined4 *)(uVar6 + 0x30);
          }
          local_1c = 0;
          if (0 < *(int *)(uVar6 + 0x24)) {
            do {
              if (*(int *)(*(int *)(uVar6 + 0x1c) + local_1c * 4) != 0) {
                iVar10 = *(int *)(*(int *)(uVar6 + 0x1c) + local_1c * 4);
                if ((iVar10 != 0) && (local_14 = 0, 0 < *(int *)(iVar10 + 8))) {
                  do {
                    if (*(int *)(*(int *)(iVar10 + 4) + local_14 * 4) != 0) {
                      iVar2 = *(int *)(*(int *)(iVar10 + 4) + local_14 * 4);
                      if ((iVar2 != 0) && (iVar11 = 0, 0 < *(int *)(iVar2 + 8))) {
                        do {
                          if (*(int *)(*(int *)(iVar2 + 4) + iVar11 * 4) != 0) {
                            iVar4 = *(int *)(*(int *)(iVar2 + 4) + iVar11 * 4);
                            if (iVar4 != 0) {
                              FUN_004ba240(iVar4);
                            }
                            *(undefined4 *)(*(int *)(iVar2 + 4) + iVar11 * 4) = 0;
                          }
                          iVar11 = iVar11 + 1;
                        } while (iVar11 < *(int *)(iVar2 + 8));
                      }
                      *(undefined4 *)(*(int *)(iVar10 + 4) + local_14 * 4) = 0;
                    }
                    local_14 = local_14 + 1;
                  } while (local_14 < *(int *)(iVar10 + 8));
                }
                *(undefined4 *)(*(int *)(uVar6 + 0x1c) + local_1c * 4) = 0;
              }
              local_1c = local_1c + 1;
            } while (local_1c < *(int *)(uVar6 + 0x24));
          }
          if ((&DAT_02480db0)[uVar6 >> 0x10] == '\0') {
            if (DAT_026b5e20 == 0) {
              if ((uVar6 < DAT_026b5e24) || (DAT_026b5e28 <= uVar6)) {
                free((void *)((uVar6 - *(int *)(uVar6 - 4)) + -0x10));
              }
            }
            else {
              uVar6 = (uVar6 - *(int *)(uVar6 - 4)) - 0x10;
              if ((uVar6 < DAT_026b5e24) || (DAT_026b5e28 <= uVar6)) {
                FUN_00402220();
              }
              else {
                FUN_00402090();
              }
            }
          }
          else if (DAT_026b5e20 != 0) {
            uVar9 = 4;
            uVar8 = 0x10;
            do {
              if (*(uint *)((uVar6 & 0xffff0000) + 0xfff0) <= uVar8) break;
              uVar9 = uVar9 + 1;
              uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
            } while (uVar9 < 0xd);
            FUN_00401890(uVar6);
          }
          _DAT_026b7adc = _DAT_026b7adc + -1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b7ae0);
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  ExceptionList = local_10;
  return;
}

