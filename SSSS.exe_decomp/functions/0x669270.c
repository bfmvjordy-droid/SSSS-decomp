// rea decompile_all
// name: FUN_00669270
// address: 0x669270
// body: available
// range: 0x669270-0x66954c inclusive
// range: 0x669550-0x6698a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00669270(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  short *psVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  int local_28 [5];
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  uVar11 = FUN_006723c0();
  uVar11 = __aulldiv(uVar11,1000,0);
  *(uint *)(in_ECX + 0x9e8) = (uint)uVar11 - *(uint *)(in_ECX + 0x9f0);
  *(uint *)(in_ECX + 0x9ec) =
       ((int)((ulonglong)uVar11 >> 0x20) - *(int *)(in_ECX + 0x9f4)) -
       (uint)((uint)uVar11 < *(uint *)(in_ECX + 0x9f0));
  *(undefined8 *)(in_ECX + 0x9f0) = uVar11;
  if ((*(int *)(in_ECX + 8) == 0) && (*(char *)(in_ECX + 0x38) != '\0')) {
    *(int *)(in_ECX + 8) = in_ECX + 0xc;
    iVar2 = FUN_00672380();
    if (iVar2 != 1) {
      *(undefined4 *)(in_ECX + 8) = 0;
      return 0;
    }
  }
  FUN_00668fb0();
  iVar2 = FUN_00667a10();
  if ((iVar2 != 0) && (*(char *)(in_ECX + 0x988) == '\x01')) {
    local_10 = (int *)0x0;
    piVar6 = (int *)(in_ECX + 0x28);
    do {
      if (((*piVar6 != 0) && (iVar2 = FUN_00663a40(), iVar2 == 0)) &&
         (iVar2 = FUN_00667450(), iVar2 == 0)) goto LAB_0066935d;
      local_10 = (int *)((int)local_10 + 1);
      piVar6 = piVar6 + 1;
    } while ((int)local_10 < 4);
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 0xc;
    *(undefined1 *)(in_ECX + 0x988) = 0;
    iVar2 = FUN_00667ae0();
    if ((iVar2 != 0) && (iVar2 = FUN_00663a40(), iVar2 == 0)) {
      uVar3 = FUN_00667b20();
      FUN_00663da0(uVar3);
    }
  }
LAB_0066935d:
  if ((*(int *)(in_ECX + 0x9dc) == 0) && (iVar2 = FUN_00667aa0(), iVar2 != 0)) {
    iVar2 = FUN_00663f00();
    if (iVar2 == 1) {
      *(undefined4 *)(in_ECX + 0x9dc) = 1;
      FUN_00667750(0);
    }
    else {
      FUN_00667430();
      *(undefined4 *)(in_ECX + 0x9dc) = 1;
    }
  }
  iVar2 = FUN_00667a10();
  if (iVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x98c) = 1;
    local_28[0] = *(int *)(in_ECX + 0x990);
    local_28[1] = *(undefined4 *)(in_ECX + 0x994);
    local_28[2] = *(undefined4 *)(in_ECX + 0x998);
    *(int *)(in_ECX + 0x990) = 0;
    *(undefined4 *)(in_ECX + 0x994) = 0;
    *(undefined4 *)(in_ECX + 0x998) = 0;
    local_28[3] = *(undefined4 *)(in_ECX + 0x99c);
    *(undefined4 *)(in_ECX + 0x99c) = 0;
    local_8 = 0;
    local_c = (int *)0x0;
    local_10 = (int *)(in_ECX + 0x990);
    do {
      local_14 = local_28[(int)local_c];
      if (local_28[(int)local_c] != 0) {
        iVar2 = 0;
        do {
          iVar4 = FUN_00667cd0(iVar2);
          if (iVar4 != 0) {
            iVar5 = FUN_00663a40();
            if (iVar5 == local_14) break;
            iVar4 = 0;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        if (iVar4 != 0) {
          iVar2 = FUN_00663a40();
          local_8 = local_8 + 1;
          *local_10 = iVar2;
          local_10 = local_10 + 1;
        }
      }
      local_c = (int *)((int)local_c + 1);
    } while ((int)local_c < 4);
    local_c = (int *)(in_ECX + 0x990 + local_8 * 4);
    local_14 = 0;
    do {
      local_10 = (int *)FUN_00667cd0(local_14);
      if (local_10 != (int *)0x0) {
        iVar2 = 0;
        bVar10 = local_8 == 0;
        if (0 < local_8) {
          piVar6 = (int *)(in_ECX + 0x990);
          do {
            iVar4 = FUN_00663a40();
            if (*piVar6 == iVar4) break;
            iVar2 = iVar2 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar2 < local_8);
          bVar10 = iVar2 == local_8;
        }
        if (bVar10) {
          iVar2 = FUN_00663a40();
          local_8 = local_8 + 1;
          *local_c = iVar2;
          local_c = local_c + 1;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < 4);
  }
  FUN_00668c50();
  FUN_00668bd0();
  FUN_00668e40();
  FUN_00668d90();
  piVar6 = (int *)(in_ECX + 0x28);
  iVar2 = 4;
  do {
    if (*piVar6 != 0) {
      FUN_00666ed0();
    }
    piVar6 = piVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_8 = FUN_00667e30();
  if (local_8 == 0) goto switchD_00669524_default;
  switch(*(undefined1 *)(in_ECX + 0x981)) {
  case 1:
    FUN_0065f6c0();
    iVar2 = FUN_0065f5f0();
    if (iVar2 != 1) {
      puVar8 = (undefined4 *)(local_8 + 0x10);
      iVar2 = 4;
      do {
        iVar4 = FUN_00667a50(*puVar8);
        if (iVar4 != 0) {
          FUN_00663f60();
        }
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar11 = FUN_006723c0();
      *(char *)(in_ECX + 0x981) = *(char *)(in_ECX + 0x981) + '\x01';
      *(undefined8 *)(in_ECX + 0xa00) = uVar11;
      goto switchD_00669524_caseD_2;
    }
    break;
  case 2:
switchD_00669524_caseD_2:
    FUN_0065f6c0();
    iVar2 = FUN_0065f5f0();
    if (iVar2 != 1) {
      local_14 = 1;
      puVar8 = (undefined4 *)(local_8 + 0x10);
      iVar2 = 4;
      do {
        iVar4 = FUN_00667a50(*puVar8);
        if ((iVar4 != 0) && (iVar4 = FUN_00663f90(), iVar4 == 0)) {
          local_14 = 0;
        }
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (local_14 != 0) {
        *(char *)(in_ECX + 0x981) = *(char *)(in_ECX + 0x981) + '\x01';
        FUN_00667ef0(*(undefined2 *)(in_ECX + 0x986));
        goto switchD_00669524_caseD_3;
      }
      uVar11 = FUN_006723c0();
      local_14 = ((int)((ulonglong)uVar11 >> 0x20) - *(int *)(in_ECX + 0xa04)) -
                 (uint)((uint)uVar11 < *(uint *)(in_ECX + 0xa00));
      if ((local_14 == 0) && ((uint)uVar11 - *(uint *)(in_ECX + 0xa00) < 0x2625a01))
      goto switchD_00669524_default;
      goto LAB_0066983a;
    }
    break;
  case 3:
switchD_00669524_caseD_3:
    FUN_0065f6c0();
    iVar2 = FUN_0065f5f0();
    if (iVar2 != 1) {
      iVar2 = FUN_00667a10();
      if (iVar2 == 1) {
        psVar7 = (short *)(local_8 + 0x20);
        piVar6 = (int *)(local_8 + 0x10);
        local_14 = 4;
        local_c = (int *)0x1;
        local_10 = piVar6;
        do {
          if ((*piVar6 != 0) && (iVar2 = FUN_00667a50(*piVar6), iVar2 != 0)) {
            sVar1 = FUN_00668530(*piVar6);
            if (*(short *)(in_ECX + 0x986) == 1) {
              if (sVar1 == 1) {
                *psVar7 = 1;
              }
              else {
LAB_00669698:
                local_c = (int *)0x0;
              }
            }
            else if (sVar1 == *(short *)(in_ECX + 0x986)) {
              *psVar7 = sVar1;
            }
            else if (0 < sVar1) goto LAB_00669698;
          }
          piVar6 = piVar6 + 1;
          psVar7 = psVar7 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar11 = FUN_006723c0();
        if ((((int)((ulonglong)uVar11 >> 0x20) - *(int *)(in_ECX + 0xa04) ==
              (uint)((uint)uVar11 < *(uint *)(in_ECX + 0xa00))) &&
            ((uint)uVar11 - *(uint *)(in_ECX + 0xa00) < 0x2625a01)) && (local_c == (int *)0x0))
        goto switchD_00669524_default;
        local_14 = 0;
        if (*(char *)(in_ECX + 0x984) != '\0') {
          local_14 = FUN_00667710();
          local_14 = local_14 + 0x14;
        }
        piVar6 = local_10;
        puVar9 = (undefined2 *)(local_8 + 0x28);
        local_10 = (int *)&DAT_00000004;
        do {
          if ((*piVar6 != 0) && (iVar2 = FUN_00667a50(*piVar6), iVar2 != 0)) {
            *puVar9 = puVar9[-4];
            *(int *)(local_8 + 0x30) = local_14;
          }
          piVar6 = piVar6 + 1;
          puVar9 = puVar9 + 1;
          local_10 = (int *)((int)local_10 + -1);
        } while (local_10 != (int *)0x0);
      }
      *(char *)(in_ECX + 0x981) = *(char *)(in_ECX + 0x981) + '\x01';
      *(undefined1 *)(in_ECX + 0x983) = 0x19;
      goto switchD_00669524_caseD_4;
    }
    break;
  case 4:
switchD_00669524_caseD_4:
    FUN_0065f6c0();
    iVar2 = FUN_0065f5f0();
    if (iVar2 != 1) {
      iVar2 = 0;
      psVar7 = (short *)(local_8 + 0x28);
      local_10 = (int *)(local_8 + 0x10);
      local_14 = 0;
      local_c = local_10;
      do {
        iVar4 = FUN_00667b90();
        if ((*local_c == iVar4) && (local_14 = 1, *psVar7 == *(short *)(in_ECX + 0x986))) {
          if (*(int *)(local_8 + 0x30) != 0) {
            *(char *)(in_ECX + 0x983) = *(char *)(in_ECX + 0x983) + -1;
            iVar4 = FUN_00667710();
            if (*(int *)(local_8 + 0x30) <= iVar4) {
              *(undefined1 *)(in_ECX + 0x983) = 0;
            }
            if ('\0' < *(char *)(in_ECX + 0x983)) goto LAB_006697b6;
          }
          *(undefined2 *)(in_ECX + 0x981) = 0;
          goto LAB_006697c9;
        }
LAB_006697b6:
        local_c = local_c + 1;
        iVar2 = iVar2 + 1;
        psVar7 = psVar7 + 1;
      } while (iVar2 < 4);
      if (local_14 != 0) {
LAB_006697c9:
        uVar11 = FUN_006723c0();
        local_14 = ((int)((ulonglong)uVar11 >> 0x20) - *(int *)(in_ECX + 0xa04)) -
                   (uint)((uint)uVar11 < *(uint *)(in_ECX + 0xa00));
        if ((local_14 == 0) && ((uint)uVar11 - *(uint *)(in_ECX + 0xa00) < 0x2625a01))
        goto switchD_00669524_default;
        iVar2 = 0;
        local_c = (int *)(local_8 + 0x20);
        piVar6 = local_10;
        do {
          iVar4 = FUN_00667b90();
          if ((*piVar6 == iVar4) && ((short)*local_c == *(short *)(in_ECX + 0x986))) {
            *(undefined2 *)(in_ECX + 0x981) = 0;
            break;
          }
          local_c = (int *)((int)local_c + 2);
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar2 < 4);
        if (*(char *)(in_ECX + 0x981) == '\0') goto switchD_00669524_default;
      }
LAB_0066983a:
      uVar3 = 1;
      FUN_0065f6c0(1);
      FUN_0065f5d0(uVar3);
    }
    break;
  default:
    goto switchD_00669524_default;
  }
  *(undefined2 *)(in_ECX + 0x981) = 0x200;
switchD_00669524_default:
  iVar2 = FUN_00677f30();
  if (iVar2 != 0) {
    FUN_00677f30();
    iVar4 = FUN_00664e00();
    if (iVar4 != 0) {
      FUN_00679890();
    }
  }
  iVar4 = FUN_00667a10();
  if (((iVar4 != 0) && (iVar2 != 0)) && (iVar2 = FUN_00677070(), iVar2 != 0)) {
    FUN_00672b80();
  }
  return 1;
}

