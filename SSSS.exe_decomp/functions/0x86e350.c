// rea decompile_all
// name: FUN_0086e350
// address: 0x86e350
// body: available
// range: 0x86e350-0x86e3c6 inclusive
// range: 0x86e3d0-0x86e6fc inclusive
// range: 0x86e700-0x86e9b8 inclusive
// range: 0x86e9c0-0x86ef4a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0086e350(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  int local_18;
  int local_14;
  int *local_10;
  
  FUN_0080c120();
  piVar7 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar7);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_18 = 0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(in_ECX + 0x370);
      if (*(char *)(iVar6 + 0x38 + iVar2) == '\0') {
        FUN_00882790(*(undefined4 *)(iVar6 + 0x34 + iVar2));
      }
      FUN_008826a0(*(undefined4 *)(iVar6 + 0x48 + iVar2),*(undefined4 *)(iVar6 + 0x4c + iVar2));
      iVar3 = *(int *)(iVar6 + 0x4c + iVar2);
      if (iVar3 != 0) {
        FUN_007e9450(iVar3 + -4);
        *(undefined4 *)(iVar6 + 0x4c + iVar2) = 0;
      }
      FUN_008826a0(*(undefined4 *)(iVar6 + 0x50 + iVar2),*(undefined4 *)(iVar6 + 0x54 + iVar2));
      iVar3 = *(int *)(iVar6 + 0x54 + iVar2);
      if (iVar3 != 0) {
        FUN_007e9450(iVar3 + -4);
        *(undefined4 *)(iVar6 + 0x54 + iVar2) = 0;
      }
      if (*(char *)(in_ECX + 0x108) == '\0') {
        piVar7 = *(int **)(iVar6 + 0x68 + iVar2);
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 0x68 + iVar2) = 0;
        }
      }
      else {
        piVar7 = *(int **)(iVar6 + 0x58 + iVar2);
        *(undefined4 *)(iVar6 + 0x68 + iVar2) = 0;
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 0x58 + iVar2) = 0;
        }
        piVar7 = *(int **)(iVar6 + 0x5c + iVar2);
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 0x5c + iVar2) = 0;
        }
      }
      local_10 = (int *)(iVar6 + 0x3c + iVar2);
      local_14 = 2;
      do {
        piVar7 = (int *)*local_10;
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *local_10 = 0;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      if (*(char *)(in_ECX + 0x108) == '\0') {
        piVar7 = *(int **)(iVar6 + 0x6c + iVar2);
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 0x6c + iVar2) = 0;
        }
      }
      else {
        piVar7 = *(int **)(iVar6 + 0x60 + iVar2);
        *(undefined4 *)(iVar6 + 0x6c + iVar2) = 0;
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 0x60 + iVar2) = 0;
        }
        piVar7 = *(int **)(iVar6 + 100 + iVar2);
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)(*piVar7 + 0x10))(0);
            FUN_007e9450(piVar7);
          }
          *(undefined4 *)(iVar6 + 100 + iVar2) = 0;
        }
      }
      piVar7 = *(int **)(iVar6 + 0x70 + iVar2);
      if (piVar7 != (int *)0x0) {
        piVar4 = piVar7 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)(*piVar7 + 0x10))(0);
          FUN_007e9450(piVar7);
        }
        *(undefined4 *)(iVar6 + 0x70 + iVar2) = 0;
      }
      piVar7 = (int *)(iVar6 + 0x74 + iVar2);
      piVar4 = (int *)*piVar7;
      if (piVar4 != (int *)0x0) {
        piVar1 = piVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*piVar4 + 0x10))(0);
          FUN_007e9450(piVar4);
        }
        *piVar7 = 0;
      }
      local_18 = local_18 + 1;
      iVar6 = iVar6 + 0xc0;
    } while (local_18 < *(int *)(in_ECX + 0xb4));
  }
  piVar7 = *(int **)(in_ECX + 0x200);
  if (piVar7 != (int *)0x0) {
    piVar4 = piVar7 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)(*piVar7 + 0x10))(0);
      FUN_007e9450(piVar7);
    }
    *(undefined4 *)(in_ECX + 0x200) = 0;
  }
  piVar7 = (int *)(in_ECX + 0x28c);
  local_18 = 4;
  do {
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x278)) {
      do {
        if (*(int *)(piVar7[-4] + iVar6 * 4) != 0) {
          (**(code **)(**(int **)(piVar7[-4] + iVar6 * 4) + 4))();
          *(undefined4 *)(piVar7[-4] + iVar6 * 4) = 0;
        }
        if (*(int *)(*piVar7 + iVar6 * 4) != 0) {
          (**(code **)(**(int **)(*piVar7 + iVar6 * 4) + 4))();
          *(undefined4 *)(*piVar7 + iVar6 * 4) = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x278));
    }
    if (piVar7[-4] != 0) {
      FUN_007e9450(piVar7[-4] + -4);
      piVar7[-4] = 0;
    }
    if (*piVar7 != 0) {
      FUN_007e9450(*piVar7 + -4);
      *piVar7 = 0;
    }
    if (piVar7[4] != 0) {
      FUN_007e9450(piVar7[4] + -4);
      piVar7[4] = 0;
    }
    if (piVar7[8] != 0) {
      FUN_007e9450(piVar7[8] + -4);
      piVar7[8] = 0;
    }
    if (piVar7[0xc] != 0) {
      FUN_007e9450(piVar7[0xc] + -4);
      piVar7[0xc] = 0;
    }
    piVar7 = piVar7 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  *(undefined4 *)(in_ECX + 0x278) = 0;
  if (*(int *)(in_ECX + 0x2cc) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x2cc) + -4);
    *(undefined4 *)(in_ECX + 0x2cc) = 0;
  }
  if (*(int **)(in_ECX + 0x208) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x208) + 4))();
    *(undefined4 *)(in_ECX + 0x208) = 0;
  }
  if (*(int **)(in_ECX + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20c) + 4))();
    *(undefined4 *)(in_ECX + 0x20c) = 0;
  }
  if (*(int **)(in_ECX + 0x228) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x228) + 4))();
    *(undefined4 *)(in_ECX + 0x228) = 0;
  }
  if (*(int **)(in_ECX + 0x22c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x22c) + 4))();
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  if (*(int **)(in_ECX + 0x2d0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2d0) + 4))();
    *(undefined4 *)(in_ECX + 0x2d0) = 0;
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x260)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x264) + iVar6 * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x264) + iVar6 * 4) + 4))();
        *(undefined4 *)(*(int *)(in_ECX + 0x264) + iVar6 * 4) = 0;
      }
      if (*(int *)(*(int *)(in_ECX + 0x268) + iVar6 * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x268) + iVar6 * 4) + 4))();
        *(undefined4 *)(*(int *)(in_ECX + 0x268) + iVar6 * 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x260));
  }
  if (*(int *)(in_ECX + 0x264) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x264) + -4);
    *(undefined4 *)(in_ECX + 0x264) = 0;
  }
  if (*(int *)(in_ECX + 0x268) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x268) + -4);
    *(undefined4 *)(in_ECX + 0x268) = 0;
  }
  if (*(int *)(in_ECX + 0x26c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x26c) + -4);
    *(undefined4 *)(in_ECX + 0x26c) = 0;
  }
  if (*(int *)(in_ECX + 0x270) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x270) + -4);
    *(undefined4 *)(in_ECX + 0x270) = 0;
  }
  if (*(int *)(in_ECX + 0x274) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x274) + -4);
    *(undefined4 *)(in_ECX + 0x274) = 0;
  }
  if ((*(int *)(in_ECX + 0x318) != 0) && (iVar6 = 0, 0 < *(int *)(in_ECX + 0x318) + 1)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x334) + iVar6 * 4) != 0) {
        piVar4 = *(int **)(*(int *)(in_ECX + 0x334) + iVar6 * 4);
        piVar7 = piVar4 + 1;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          (**(code **)(*piVar4 + 0x10))(0);
          FUN_007e9450(piVar4);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x334) + iVar6 * 4) = 0;
      }
      if (iVar6 < *(int *)(in_ECX + 0x318)) {
        if (*(int *)(*(int *)(in_ECX + 0x324) + iVar6 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x324) + iVar6 * 4) + 4))();
          *(undefined4 *)(*(int *)(in_ECX + 0x324) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x328) + iVar6 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x328) + iVar6 * 4) + 4))();
          *(undefined4 *)(*(int *)(in_ECX + 0x328) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x338) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x338) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x338) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x33c) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x33c) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x33c) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x340) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x340) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x340) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x344) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x344) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x344) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x350) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x350) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x350) + iVar6 * 4) = 0;
        }
        if (*(int *)(*(int *)(in_ECX + 0x354) + iVar6 * 4) != 0) {
          piVar4 = *(int **)(*(int *)(in_ECX + 0x354) + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x354) + iVar6 * 4) = 0;
        }
        iVar2 = *(int *)(in_ECX + 0x360);
        if ((iVar2 != 0) && (*(int *)(iVar2 + iVar6 * 4) != 0)) {
          piVar4 = *(int **)(iVar2 + iVar6 * 4);
          piVar7 = piVar4 + 1;
          *piVar7 = *piVar7 + -1;
          if (*piVar7 == 0) {
            (**(code **)(*piVar4 + 0x10))(0);
            FUN_007e9450(piVar4);
          }
          *(undefined4 *)(*(int *)(in_ECX + 0x360) + iVar6 * 4) = 0;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x318) + 1);
  }
  if (*(int *)(in_ECX + 0x334) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x334) + -4);
    *(undefined4 *)(in_ECX + 0x334) = 0;
  }
  if (*(int *)(in_ECX + 0x338) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x338) + -4);
    *(undefined4 *)(in_ECX + 0x338) = 0;
  }
  if (*(int *)(in_ECX + 0x33c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x33c) + -4);
    *(undefined4 *)(in_ECX + 0x33c) = 0;
  }
  if (*(int *)(in_ECX + 0x340) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x340) + -4);
    *(undefined4 *)(in_ECX + 0x340) = 0;
  }
  if (*(int *)(in_ECX + 0x344) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x344) + -4);
    *(undefined4 *)(in_ECX + 0x344) = 0;
  }
  if (*(int *)(in_ECX + 0x350) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x350) + -4);
    *(undefined4 *)(in_ECX + 0x350) = 0;
  }
  if (*(int *)(in_ECX + 0x354) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x354) + -4);
    *(undefined4 *)(in_ECX + 0x354) = 0;
  }
  if (*(int *)(in_ECX + 0x348) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x348) + -4);
    *(undefined4 *)(in_ECX + 0x348) = 0;
  }
  if (*(int *)(in_ECX + 0x34c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x34c) + -4);
    *(undefined4 *)(in_ECX + 0x34c) = 0;
  }
  if (*(int *)(in_ECX + 0x358) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x358) + -4);
    *(undefined4 *)(in_ECX + 0x358) = 0;
  }
  if (*(int *)(in_ECX + 0x35c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x35c) + -4);
    *(undefined4 *)(in_ECX + 0x35c) = 0;
  }
  if (*(int *)(in_ECX + 0x360) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x360) + -4);
    *(undefined4 *)(in_ECX + 0x360) = 0;
  }
  if (*(int *)(in_ECX + 0x324) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x324) + -4);
    *(undefined4 *)(in_ECX + 0x324) = 0;
  }
  if (*(int *)(in_ECX + 0x328) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x328) + -4);
    *(undefined4 *)(in_ECX + 0x328) = 0;
  }
  if (*(int *)(in_ECX + 0x31c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x31c) + -4);
    *(undefined4 *)(in_ECX + 0x31c) = 0;
  }
  if (*(int *)(in_ECX + 800) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 800) + -4);
    *(undefined4 *)(in_ECX + 800) = 0;
  }
  if (*(int *)(in_ECX + 0x32c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x32c) + -4);
    *(undefined4 *)(in_ECX + 0x32c) = 0;
  }
  if (*(int *)(in_ECX + 0x330) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x330) + -4);
    *(undefined4 *)(in_ECX + 0x330) = 0;
  }
  *(undefined4 *)(in_ECX + 0x318) = 0;
  if (*(int *)(in_ECX + 0x370) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x370) + -4);
    *(undefined4 *)(in_ECX + 0x370) = 0;
  }
  piVar7 = *(int **)(in_ECX + 0x36c);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x10))(0);
    FUN_007e9450(piVar7);
    *(undefined4 *)(in_ECX + 0x36c) = 0;
  }
  if (*(int *)(in_ECX + 0x364) != 0) {
    FUN_008826a0(*(undefined4 *)(in_ECX + 0x368),*(int *)(in_ECX + 0x364));
    if (*(int *)(in_ECX + 0x364) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x364) + -4);
      *(undefined4 *)(in_ECX + 0x364) = 0;
    }
    *(undefined4 *)(in_ECX + 0x368) = 0;
  }
  FUN_00869410();
  uVar5 = FUN_008815b0();
  return uVar5 & (-1 < (int)uVar5) - 1;
}

