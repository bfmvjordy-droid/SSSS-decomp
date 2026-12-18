// rea decompile_all
// name: FUN_00879db0
// address: 0x879db0
// body: available
// range: 0x879db0-0x87a4e9 inclusive
// range: 0x87a4f0-0x87ac48 inclusive
// range: 0x87ac50-0x87ac92 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00879db0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  undefined1 uVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  float in_ECX;
  int *piVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 local_148 [15];
  int local_10c [15];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
  int local_c0;
  float local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int *local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  char local_8d;
  float local_8c;
  int local_88;
  int local_84;
  int local_80 [30];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_80 + 0x1f);
  local_b4 = (float)param_1;
  local_c0 = param_3;
  local_bc = 0.0;
  if (param_3 == 0) {
    local_c0 = *(int *)((int)in_ECX + 0x1f0);
  }
  if (param_1 == 0) {
    local_b4 = *(float *)((int)in_ECX + 0x1f0);
  }
  local_10c[0] = (int)local_b4;
  local_b0 = in_ECX;
  if (*(char *)((int)in_ECX + 0x111) != '\0') {
    local_c4 = 0x3f800000;
    local_c8 = 0x3f800000;
    local_cc = 0x3f800000;
    local_d0 = 0x3f800000;
    local_bc = *(float *)(*(int *)((int)in_ECX + 0x370) + 0x30);
    local_bc = local_bc + local_bc;
    FUN_00878380(3,2,local_b4,param_2,0,&local_d0,0,local_bc,1,0xffffffff);
    local_b4 = (float)param_2;
    local_bc = (float)FUN_00870ca0();
    local_10c[0] = param_2;
  }
  local_94 = FUN_0080c120();
  FUN_0080c1e0();
  fVar10 = 0.0;
  local_9c = 0;
  memset(local_10c,0,0x3c);
  local_c4 = *(uint *)((int)in_ECX + 0x128);
  if ((local_c4 & 0xc) == 0) {
    if ((local_c4 & 2) == 0) {
      local_b8 = *(int *)((int)in_ECX + 0x1c8) + 1;
      local_a0 = local_b8;
    }
    else {
      local_a0 = *(int *)((int)in_ECX + 0x1cc);
      local_9c = *(int *)((int)in_ECX + 0x1d0);
      local_b8 = *(int *)((int)in_ECX + 0x1cc) + 1 + *(int *)((int)in_ECX + 0x1d0);
    }
    local_148[0] = *(undefined4 *)(local_10c[0] + 0x84);
    local_88 = 0;
    local_80[0] = 0;
    iVar8 = 1;
    local_80[1] = 0;
    if (1 < local_b8) {
      if (3 < local_b8 + -1) {
        local_88 = 0;
        local_84 = 0;
        local_8c = (float)(*(int *)((int)in_ECX + 0x1c8) + 1);
        local_a8 = (int *)(*(int *)((int)in_ECX + 0x370) + 0x128);
        local_98 = (int *)0x3;
        piVar6 = local_80 + 4;
        piVar7 = (int *)(*(int *)((int)in_ECX + 0x370) + 0x68);
        do {
          iVar9 = local_94;
          local_148[iVar8] = *(undefined4 *)(local_94 + 0x2166c);
          piVar6[-2] = local_88;
          piVar6[-1] = local_84;
          if (iVar8 < (int)local_8c) {
            iVar1 = *piVar7;
            local_10c[iVar8] = iVar1;
            local_148[iVar8] = *(undefined4 *)(iVar1 + 0x84);
            piVar6[-2] = piVar7[8];
            piVar6[-1] = piVar7[9];
            if (fVar10 == 0.0) {
              fVar10 = (float)*piVar7;
            }
          }
          local_148[iVar8 + 1] = *(undefined4 *)(iVar9 + 0x2166c);
          piVar5 = local_a8;
          *piVar6 = local_88;
          piVar6[1] = local_84;
          if ((int)local_98 + -1 < (int)local_8c) {
            iVar9 = *local_a8;
            local_10c[iVar8 + 1] = iVar9;
            local_148[iVar8 + 1] = *(undefined4 *)(iVar9 + 0x84);
            *piVar6 = piVar5[8];
            piVar6[1] = piVar5[9];
            if (fVar10 == 0.0) {
              fVar10 = (float)*piVar5;
            }
          }
          piVar5 = local_98;
          local_148[iVar8 + 2] = *(undefined4 *)(local_94 + 0x2166c);
          piVar6[2] = local_88;
          piVar6[3] = local_84;
          if ((int)piVar5 < (int)local_8c) {
            iVar9 = piVar7[0x60];
            local_10c[iVar8 + 2] = iVar9;
            local_148[iVar8 + 2] = *(undefined4 *)(iVar9 + 0x84);
            piVar6[2] = piVar7[0x68];
            piVar6[3] = piVar7[0x69];
            if (fVar10 == 0.0) {
              fVar10 = (float)piVar7[0x60];
            }
          }
          local_148[iVar8 + 3] = *(undefined4 *)(local_94 + 0x2166c);
          piVar6[4] = local_88;
          piVar6[5] = local_84;
          if ((int)piVar5 + 1 < (int)local_8c) {
            iVar9 = piVar7[0x90];
            local_10c[iVar8 + 3] = iVar9;
            local_148[iVar8 + 3] = *(undefined4 *)(iVar9 + 0x84);
            piVar6[4] = piVar7[0x98];
            piVar6[5] = piVar7[0x99];
            if (fVar10 == 0.0) {
              fVar10 = (float)piVar7[0x90];
            }
          }
          local_a8 = local_a8 + 0xc0;
          local_98 = (int *)((int)local_98 + 4);
          iVar8 = iVar8 + 4;
          piVar7 = piVar7 + 0xc0;
          piVar6 = piVar6 + 8;
        } while (iVar8 < local_b8 + -3);
        in_ECX = local_b0;
      }
      if (iVar8 < local_b8) {
        local_88 = 0;
        local_84 = 0;
        local_8c = (float)(*(int *)((int)in_ECX + 0x1c8) + 1);
        piVar6 = local_80 + iVar8 * 2;
        piVar7 = (int *)(*(int *)((int)in_ECX + 0x370) + -0x58 + iVar8 * 0xc0);
        do {
          local_148[iVar8] = *(undefined4 *)(local_94 + 0x2166c);
          *piVar6 = local_88;
          piVar6[1] = local_84;
          if (iVar8 < (int)local_8c) {
            iVar9 = *piVar7;
            local_10c[iVar8] = iVar9;
            local_148[iVar8] = *(undefined4 *)(iVar9 + 0x84);
            *piVar6 = piVar7[8];
            piVar6[1] = piVar7[9];
            if (fVar10 == 0.0) {
              fVar10 = (float)*piVar7;
            }
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 0x30;
          piVar6 = piVar6 + 2;
        } while (iVar8 < local_b8);
      }
      goto LAB_0087a86a;
    }
LAB_0087a872:
    fVar10 = local_b4;
  }
  else {
    local_9c = *(int *)((int)in_ECX + 0x1d0);
    local_88 = 0;
    local_148[0] = *(undefined4 *)(local_10c[0] + 0x84);
    local_84 = 0;
    local_a0 = *(int *)((int)in_ECX + 0x1cc);
    local_b8 = *(int *)((int)in_ECX + 0x1cc) + 1 + local_9c;
    local_84 = 0;
    local_80[0] = 0;
    local_80[1] = 0;
    if (3 < local_9c) {
      local_ac = 0;
      local_a8 = (int *)0x0;
      local_a4 = (float)((local_9c - 4U >> 2) + 1);
      local_8c = (float)(local_9c + -2);
      piVar7 = (int *)(*(int *)((int)in_ECX + 0x370) + -0x4c + local_9c * 0xc0);
      iVar8 = 0;
      piVar6 = local_80 + 4;
      local_84 = (int)local_a4 * 4;
      do {
        *(undefined4 *)((int)local_148 + iVar8 + 4) = *(undefined4 *)(local_94 + 0x2166c);
        piVar6[-2] = local_ac;
        piVar6[-1] = (int)local_a8;
        if ((int)local_8c + 1 < local_9c) {
          *(int *)((int)local_10c + iVar8 + 4) = piVar7[-2];
          if (*piVar7 != 0) {
            *(int *)((int)local_10c + iVar8 + 4) = *piVar7;
          }
          iVar9 = *(int *)((int)local_10c + iVar8 + 4);
          *(undefined4 *)((int)local_148 + iVar8 + 4) = *(undefined4 *)(iVar9 + 0x84);
          piVar6[-2] = piVar7[5];
          piVar6[-1] = piVar7[6];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar9;
          }
        }
        *(undefined4 *)((int)local_148 + iVar8 + 8) = *(undefined4 *)(local_94 + 0x2166c);
        *piVar6 = local_ac;
        piVar6[1] = (int)local_a8;
        if ((int)local_8c < local_9c) {
          *(int *)((int)local_10c + iVar8 + 8) = piVar7[-0x32];
          if (piVar7[-0x30] != 0) {
            *(int *)((int)local_10c + iVar8 + 8) = piVar7[-0x30];
          }
          iVar9 = *(int *)((int)local_10c + iVar8 + 8);
          *(undefined4 *)((int)local_148 + iVar8 + 8) = *(undefined4 *)(iVar9 + 0x84);
          *piVar6 = piVar7[-0x2b];
          piVar6[1] = piVar7[-0x2a];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar9;
          }
        }
        *(undefined4 *)((int)local_148 + iVar8 + 0xc) = *(undefined4 *)(local_94 + 0x2166c);
        piVar6[2] = local_ac;
        piVar6[3] = (int)local_a8;
        if ((int)local_8c + -1 < local_9c) {
          *(int *)((int)local_10c + iVar8 + 0xc) = piVar7[-0x62];
          if (piVar7[-0x60] != 0) {
            *(int *)((int)local_10c + iVar8 + 0xc) = piVar7[-0x60];
          }
          iVar9 = *(int *)((int)local_10c + iVar8 + 0xc);
          *(undefined4 *)((int)local_148 + iVar8 + 0xc) = *(undefined4 *)(iVar9 + 0x84);
          piVar6[2] = piVar7[-0x5b];
          piVar6[3] = piVar7[-0x5a];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar9;
          }
        }
        *(undefined4 *)((int)local_148 + iVar8 + 0x10) = *(undefined4 *)(local_94 + 0x2166c);
        piVar6[4] = local_ac;
        piVar6[5] = (int)local_a8;
        if ((int)local_8c + -2 < local_9c) {
          *(int *)((int)local_10c + iVar8 + 0x10) = piVar7[-0x92];
          if (piVar7[-0x90] != 0) {
            *(int *)((int)local_10c + iVar8 + 0x10) = piVar7[-0x90];
          }
          iVar9 = *(int *)((int)local_10c + iVar8 + 0x10);
          *(undefined4 *)((int)local_148 + iVar8 + 0x10) = *(undefined4 *)(iVar9 + 0x84);
          piVar6[4] = piVar7[-0x8b];
          piVar6[5] = piVar7[-0x8a];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar9;
          }
        }
        local_8c = (float)((int)local_8c + -4);
        iVar8 = iVar8 + 0x10;
        piVar6 = piVar6 + 8;
        piVar7 = piVar7 + -0xc0;
        local_a4 = (float)((int)local_a4 + -1);
      } while (local_a4 != 0.0);
      in_ECX = local_b0;
    }
    if (local_84 < local_9c) {
      local_ac = 0;
      local_a8 = (int *)0x0;
      local_a4 = (float)(local_9c - local_84);
      local_98 = (int *)((int)local_a4 + -1);
      piVar6 = local_80 + local_84 * 2 + 2;
      piVar7 = (int *)((int)local_a4 * 0xc0 + -0x4c + *(int *)((int)in_ECX + 0x370));
      iVar8 = local_84 * 4;
      do {
        *(undefined4 *)((int)local_148 + iVar8 + 4) = *(undefined4 *)(local_94 + 0x2166c);
        *piVar6 = local_ac;
        piVar6[1] = (int)local_a8;
        if ((int)local_98 < local_9c) {
          *(int *)((int)local_10c + iVar8 + 4) = piVar7[-2];
          if (*piVar7 != 0) {
            *(int *)((int)local_10c + iVar8 + 4) = *piVar7;
          }
          iVar9 = *(int *)((int)local_10c + iVar8 + 4);
          *(undefined4 *)((int)local_148 + iVar8 + 4) = *(undefined4 *)(iVar9 + 0x84);
          *piVar6 = piVar7[5];
          piVar6[1] = piVar7[6];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar9;
          }
        }
        local_98 = (int *)((int)local_98 + -1);
        piVar6 = piVar6 + 2;
        iVar8 = iVar8 + 4;
        piVar7 = piVar7 + -0x30;
        local_a4 = (float)((int)local_a4 + -1);
      } while (local_a4 != 0.0);
      in_ECX = local_b0;
    }
    iVar8 = 0;
    local_a4 = 0.0;
    if (3 < local_a0) {
      local_88 = 0;
      local_84 = 0;
      piVar6 = local_80 + local_9c * 2 + 4;
      piVar7 = (int *)(*(int *)((int)in_ECX + 0x370) + 0x130);
      local_8c = 2.8026e-45;
      local_98 = (int *)(*(int *)((int)in_ECX + 0x370) + 0x70);
      iVar9 = local_9c * 4;
      do {
        fVar2 = local_a4;
        *(undefined4 *)((int)local_148 + iVar9 + 4) = *(undefined4 *)(local_94 + 0x2166c);
        piVar5 = local_98;
        piVar6[-2] = local_88;
        piVar6[-1] = local_84;
        if ((int)fVar2 < local_a0) {
          *(int *)((int)local_10c + iVar9 + 4) = local_98[-2];
          if (*piVar5 != 0) {
            *(int *)((int)local_10c + iVar9 + 4) = *piVar5;
          }
          *(undefined4 *)((int)local_148 + iVar9 + 4) =
               *(undefined4 *)(*(int *)((int)local_10c + iVar9 + 4) + 0x84);
          piVar6[-2] = piVar5[8];
          piVar6[-1] = piVar5[9];
          if (fVar10 == 0.0) {
            fVar10 = *(float *)((int)local_10c + iVar9 + 4);
          }
        }
        *(undefined4 *)((int)local_148 + iVar9 + 8) = *(undefined4 *)(local_94 + 0x2166c);
        *piVar6 = local_88;
        piVar6[1] = local_84;
        if ((int)local_8c + -1 < local_a0) {
          *(int *)((int)local_10c + iVar9 + 8) = piVar7[-2];
          if (*piVar7 != 0) {
            *(int *)((int)local_10c + iVar9 + 8) = *piVar7;
          }
          iVar8 = *(int *)((int)local_10c + iVar9 + 8);
          *(undefined4 *)((int)local_148 + iVar9 + 8) = *(undefined4 *)(iVar8 + 0x84);
          *piVar6 = piVar7[8];
          piVar6[1] = piVar7[9];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar8;
          }
        }
        *(undefined4 *)((int)local_148 + iVar9 + 0xc) = *(undefined4 *)(local_94 + 0x2166c);
        piVar6[2] = local_88;
        piVar6[3] = local_84;
        if ((int)local_8c < local_a0) {
          *(int *)((int)local_10c + iVar9 + 0xc) = piVar7[0x2e];
          if (piVar7[0x30] != 0) {
            *(int *)((int)local_10c + iVar9 + 0xc) = piVar7[0x30];
          }
          iVar8 = *(int *)((int)local_10c + iVar9 + 0xc);
          *(undefined4 *)((int)local_148 + iVar9 + 0xc) = *(undefined4 *)(iVar8 + 0x84);
          piVar6[2] = piVar7[0x38];
          piVar6[3] = piVar7[0x39];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar8;
          }
        }
        *(undefined4 *)((int)local_148 + iVar9 + 0x10) = *(undefined4 *)(local_94 + 0x2166c);
        piVar6[4] = local_88;
        piVar6[5] = local_84;
        if ((int)local_8c + 1 < local_a0) {
          *(int *)((int)local_10c + iVar9 + 0x10) = piVar7[0x5e];
          if (piVar7[0x60] != 0) {
            *(int *)((int)local_10c + iVar9 + 0x10) = piVar7[0x60];
          }
          iVar8 = *(int *)((int)local_10c + iVar9 + 0x10);
          *(undefined4 *)((int)local_148 + iVar9 + 0x10) = *(undefined4 *)(iVar8 + 0x84);
          piVar6[4] = piVar7[0x68];
          piVar6[5] = piVar7[0x69];
          if (fVar10 == 0.0) {
            fVar10 = (float)iVar8;
          }
        }
        local_98 = local_98 + 0xc0;
        local_8c = (float)((int)local_8c + 4);
        iVar8 = (int)local_a4 + 4;
        iVar9 = iVar9 + 0x10;
        piVar6 = piVar6 + 8;
        piVar7 = piVar7 + 0xc0;
        local_a4 = (float)iVar8;
      } while (iVar8 < local_a0 + -3);
      in_ECX = local_b0;
    }
    if (iVar8 < local_a0) {
      local_88 = 0;
      local_84 = 0;
      piVar6 = local_80 + (iVar8 + local_9c) * 2 + 2;
      piVar7 = (int *)(*(int *)((int)in_ECX + 0x370) + 0x70 + iVar8 * 0xc0);
      iVar9 = (iVar8 + local_9c) * 4;
      do {
        *(undefined4 *)((int)local_148 + iVar9 + 4) = *(undefined4 *)(local_94 + 0x2166c);
        *piVar6 = local_88;
        piVar6[1] = local_84;
        if (iVar8 < local_a0) {
          *(int *)((int)local_10c + iVar9 + 4) = piVar7[-2];
          if (*piVar7 != 0) {
            *(int *)((int)local_10c + iVar9 + 4) = *piVar7;
          }
          *(undefined4 *)((int)local_148 + iVar9 + 4) =
               *(undefined4 *)(*(int *)((int)local_10c + iVar9 + 4) + 0x84);
          *piVar6 = piVar7[8];
          piVar6[1] = piVar7[9];
          if (fVar10 == 0.0) {
            fVar10 = *(float *)((int)local_10c + iVar9 + 4);
          }
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 2;
        iVar9 = iVar9 + 4;
        piVar7 = piVar7 + 0x30;
      } while (iVar8 < local_a0);
      in_ECX = local_b0;
    }
LAB_0087a86a:
    if (fVar10 == 0.0) goto LAB_0087a872;
  }
  fVar4 = local_b4;
  fVar2 = (float)*(int *)((int)local_b4 + 0x44);
  if (*(int *)((int)local_b4 + 0x44) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_b0 = fVar2 * *(float *)((int)local_b4 + 0x68) + *(float *)((int)local_b4 + 0x70);
  fVar2 = (float)*(int *)((int)local_b4 + 0x48);
  if (*(int *)((int)local_b4 + 0x48) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_98 = (int *)(fVar2 * *(float *)((int)local_b4 + 0x6c) + *(float *)((int)local_b4 + 0x74));
  fVar2 = (float)*(int *)((int)fVar10 + 0x44);
  if (*(int *)((int)fVar10 + 0x44) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_b4 = fVar2 * *(float *)((int)fVar10 + 0x68) + *(float *)((int)fVar10 + 0x70);
  fVar2 = (float)*(int *)((int)fVar10 + 0x48);
  if (*(int *)((int)fVar10 + 0x48) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_a8 = (int *)(fVar2 * *(float *)((int)fVar10 + 0x6c) + *(float *)((int)fVar10 + 0x74));
  local_a4 = (float)*(int *)(local_c0 + 0x44);
  if (*(int *)(local_c0 + 0x44) < 0) {
    local_a4 = local_a4 + 4.2949673e+09;
  }
  local_8c = (float)*(int *)(local_c0 + 0x48);
  if (*(int *)(local_c0 + 0x48) < 0) {
    local_8c = local_8c + 4.2949673e+09;
  }
  local_84 = 0;
  iVar8 = local_c0;
  do {
    iVar9 = local_10c[local_84];
    if (iVar9 != 0) {
      piVar6 = *(int **)(iVar9 + 0x84);
      if ((*(int *)(iVar9 + 0x44) == *(int *)(iVar8 + 0x44)) &&
         (*(int *)(iVar9 + 0x48) == *(int *)(iVar8 + 0x48))) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      (**(code **)(*piVar6 + 0x3c))(uVar3);
      (**(code **)(*piVar6 + 0x40))(1);
      iVar8 = local_c0;
    }
    iVar9 = local_c0;
    local_84 = local_84 + 1;
  } while (local_84 < 0xf);
  local_84 = FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  if (local_84 < 0) {
    __security_check_cookie(local_8 ^ (uint)(local_80 + 0x1f));
    return;
  }
  if ((*(int *)((int)fVar4 + 0x44) != *(int *)(iVar9 + 0x44)) ||
     (local_8d = '\x01', *(int *)((int)fVar4 + 0x48) != *(int *)(iVar9 + 0x48))) {
    local_8d = '\0';
  }
  if (*(int *)((int)fVar4 + 0x88) == *(int *)(iVar9 + 0x8c + *(int *)(iVar9 + 0x80) * 4)) {
    local_8d = '\x01';
  }
  else if (local_8d == '\0') goto LAB_0087aa1b;
  (**(code **)(**(int **)((int)fVar4 + 0x84) + 0x3c))(1);
LAB_0087aa1b:
  if (((local_c4 == 6) || (local_c4 == 0xe)) || (local_c4 == 0x16)) {
    local_c8 = 0x3ffeb852;
    local_c4 = 0x3f800000;
    if (*(int *)(*(int *)((int)in_ECX + 0x370) + 0x10) == 1) {
      local_c8 = 0x3ff9999a;
      local_c4 = 0x3f666666;
    }
    FUN_00839da0(0,0,local_a4,local_8c,0,0,local_b0,local_98,0,0,local_b4,local_a8,local_9c,local_a0
                 ,local_148,local_80,&local_c8,*(undefined4 *)((int)in_ECX + 0x13c),0,0);
  }
  else if (local_c4 == 2) {
    FUN_00839ae0(0,0,local_a4,local_8c,0,0,local_b0,local_98,0,0,local_b4,local_a8,local_9c,local_a0
                 ,local_148,local_80,*(undefined4 *)((int)in_ECX + 0x13c),0,0);
  }
  else if ((local_c4 == 0) || (local_c4 == 1)) {
    FUN_00839820(0,0,local_a4,local_8c,0,0,local_b0,local_98,0,0,local_b4,local_a8,local_b8,
                 local_148,local_80,0,*(undefined4 *)((int)in_ECX + 0x13c),0,0);
  }
  if (local_8d != '\0') {
    (**(code **)(**(int **)((int)fVar4 + 0x84) + 0x3c))(0);
  }
  iVar8 = 0;
  do {
    if (local_10c[iVar8] != 0) {
      (**(code **)(**(int **)(local_10c[iVar8] + 0x84) + 0x3c))(0);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0xf);
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x1f));
  return;
}

