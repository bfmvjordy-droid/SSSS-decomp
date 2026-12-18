// rea decompile_all
// name: FUN_00462d60
// address: 0x462d60
// body: available
// range: 0x462d60-0x46313c inclusive
// range: 0x463140-0x4631f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462d60(int param_1,uint param_2)

{
  float *pfVar1;
  undefined *puVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  float fVar7;
  int in_EDX;
  int iVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined1 auStack_f4 [8];
  int local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  float *local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int local_74;
  float local_70 [11];
  float local_44 [2];
  float local_3c [10];
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)auStack_f4;
  fVar9 = 0.0;
  local_d4 = param_1;
  local_e0 = in_EDX;
  memset(&local_74,0,0x30);
  memset(local_44,0,0x30);
  local_dc = *(float *)(in_EDX + 0x1c);
  local_e8 = 0.0;
  local_ec = 0;
  if (local_dc != 0.0) {
    do {
      fVar10 = local_dc;
      if (((param_2 & ~*(uint *)((int)local_dc + 0x4c) & *(uint *)((int)local_dc + 0x48)) != 0) &&
         (iVar3 = FUN_00462580(&local_e4,&local_e8), iVar3 != 0)) {
        iVar3 = 0;
        if ((*(byte *)((int)fVar10 + 0x44) & 0x10) == 0) {
          if (0 < local_ec) {
            pfVar4 = local_44;
            do {
              if (*pfVar4 == 0.0) break;
              if (pfVar4[1] <= local_e4) {
                iVar8 = *(int *)(local_e0 + 0x10) + -1;
                if (local_ec < iVar8) {
                  iVar8 = local_ec;
                }
                if (iVar3 < iVar8) {
                  pfVar4 = local_70 + iVar8 * 3 + 0xb;
                  iVar8 = iVar8 - iVar3;
                  do {
                    *pfVar4 = pfVar4[-3];
                    pfVar4[1] = pfVar4[-2];
                    pfVar4[2] = pfVar4[-1];
                    pfVar4 = pfVar4 + -3;
                    iVar8 = iVar8 + -1;
                  } while (iVar8 != 0);
                  fVar10 = local_dc;
                }
                break;
              }
              iVar3 = iVar3 + 1;
              pfVar4 = pfVar4 + 3;
            } while (iVar3 < local_ec);
          }
          if (local_ec < *(int *)(local_e0 + 0x10)) {
            local_ec = local_ec + 1;
          }
          if (iVar3 < *(int *)(local_e0 + 0x10)) {
            local_3c[iVar3 * 3 + -1] = local_e4;
            local_70[iVar3 * 3 + 0xb] = fVar10;
            local_3c[iVar3 * 3] = local_e8;
          }
        }
        else {
          if (0 < (int)fVar9) {
            piVar6 = &local_74;
            do {
              if (*piVar6 == 0) break;
              if ((float)piVar6[1] <= local_e4) {
                fVar7 = (float)(*(int *)(local_e0 + 0x10) + -1);
                if ((int)fVar9 < (int)fVar7) {
                  fVar7 = fVar9;
                }
                if (iVar3 < (int)fVar7) {
                  pfVar4 = local_70 + (int)fVar7 * 3 + -1;
                  iVar8 = (int)fVar7 - iVar3;
                  do {
                    *pfVar4 = pfVar4[-3];
                    pfVar4[1] = pfVar4[-2];
                    pfVar4[2] = pfVar4[-1];
                    pfVar4 = pfVar4 + -3;
                    iVar8 = iVar8 + -1;
                  } while (iVar8 != 0);
                }
                break;
              }
              iVar3 = iVar3 + 1;
              piVar6 = piVar6 + 3;
            } while (iVar3 < (int)fVar9);
          }
          if ((int)fVar9 < *(int *)(local_e0 + 0x10)) {
            fVar9 = (float)((int)fVar9 + 1);
          }
          if (iVar3 < *(int *)(local_e0 + 0x10)) {
            local_70[iVar3 * 3] = local_e4;
            local_70[iVar3 * 3 + -1] = fVar10;
            local_70[iVar3 * 3 + 1] = local_e8;
          }
        }
      }
      local_dc = *(float *)((int)fVar10 + 0x68);
    } while (local_dc != 0.0);
    local_dc = 0.0;
    in_EDX = local_e0;
    local_e8 = fVar9;
  }
  iVar3 = *(int *)(in_EDX + 0x10);
  iVar8 = 0;
  if ((int)local_e8 < iVar3) {
    pfVar4 = local_70 + (int)local_e8 * 3 + -1;
    pfVar11 = local_44;
    do {
      if (local_ec <= iVar8) break;
      *pfVar4 = *pfVar11;
      pfVar4[1] = pfVar11[1];
      pfVar4[2] = pfVar11[2];
      local_e8 = (float)((int)local_e8 + 1);
      pfVar4 = pfVar4 + 3;
      iVar8 = iVar8 + 1;
      pfVar11 = pfVar11 + 3;
    } while ((int)local_e8 < iVar3);
  }
  fVar9 = local_e8;
  iVar3 = local_d4;
  if (local_d4 == 0) {
    if ((_DAT_026b7af8 & 1) == 0) {
      _DAT_026b7af8 = _DAT_026b7af8 | 1;
      _DAT_026b7a28 = &PTR_LAB_019f1028;
      DAT_026b7a30 = (int *)0x0;
      _DAT_026b7a34 = 0x500;
      _DAT_026b7a38 = 0x2d0;
      _DAT_026b7a3c = 0;
      _DAT_026b7a40 = 0;
      _DAT_026b7a44 = 0;
      _DAT_026b7a48 = 0;
      _DAT_026b7a4c = 0;
      _DAT_026b7a50 = 0;
      _DAT_026b7a2c = 0;
      _atexit((_func_4879 *)&LAB_01129960);
    }
    iVar3 = *DAT_026b7a30;
  }
  local_e4 = (float)(iVar3 + 0x10);
  local_ec = 0;
  if (0 < (int)fVar9) {
    pfVar11 = (float *)(iVar3 + 0x250);
    pfVar4 = local_70 + 1;
    do {
      pfVar1 = (float *)pfVar4[-2];
      if (pfVar1[0x10] == 0.0) {
        if ((-1 < local_ec) && (local_ec < 4)) {
          pfVar11[-0x10] = pfVar1[4];
          pfVar11[-0xf] = pfVar1[5];
          pfVar11[-0xe] = pfVar1[6];
          pfVar11[-0xd] = pfVar1[7];
          *pfVar11 = pfVar1[8];
          pfVar11[1] = pfVar1[9];
          pfVar11[2] = pfVar1[10];
          pfVar11[3] = pfVar1[0xb];
          pfVar11[0x10] = pfVar1[0xc];
          pfVar11[0x11] = pfVar1[0xd];
          pfVar11[0x12] = pfVar1[0xe];
          pfVar11[0x13] = pfVar1[0xf];
        }
      }
      else if ((int)pfVar1[0x10] - 1U < 3) {
        local_a0 = *local_d8;
        fStack_9c = local_d8[1];
        fStack_98 = local_d8[2];
        fStack_94 = local_d8[3];
        local_90 = local_a0 - *pfVar1;
        fStack_8c = fStack_9c - pfVar1[1];
        fStack_88 = fStack_98 - pfVar1[2];
        fStack_84 = fStack_94 - pfVar1[3];
        FUN_0041c000(&local_90);
        local_b8 = pfVar1[10];
        fVar9 = pfVar1[9];
        local_b4 = *pfVar4 * pfVar1[0xb];
        local_d0 = pfVar1[0xc];
        local_cc = pfVar1[0xd];
        fVar10 = pfVar1[0xe];
        local_c4 = *pfVar4 * pfVar1[0xf];
        if ((-1 < local_ec) && (local_ec < 4)) {
          *pfVar11 = pfVar1[8];
          pfVar11[-0x10] = local_b0;
          pfVar11[1] = fVar9;
          pfVar11[-0xf] = local_ac;
          pfVar11[2] = local_b8;
          pfVar11[3] = local_b4;
          pfVar11[0x10] = local_d0;
          pfVar11[0x11] = local_cc;
          pfVar11[-0xe] = local_a8;
          pfVar11[0x12] = fVar10;
          pfVar11[-0xd] = local_a4;
          pfVar11[0x13] = local_c4;
        }
      }
      local_ec = local_ec + 1;
      pfVar11 = pfVar11 + 4;
      pfVar4 = pfVar4 + 3;
    } while (local_ec < (int)local_e8);
    fVar9 = local_e8;
  }
  if ((int)fVar9 < *(int *)(local_e0 + 0x10)) {
    puVar5 = (undefined4 *)(((int)fVar9 + 0x28) * 0x10 + (int)local_e4);
    do {
      puVar2 = PTR_DAT_01ed965c;
      if ((-1 < (int)fVar9) && ((int)fVar9 < 4)) {
        puVar5[-0x10] = *(undefined4 *)PTR_DAT_01ed965c;
        puVar5[-0xf] = *(undefined4 *)(puVar2 + 4);
        puVar5[-0xe] = *(undefined4 *)(puVar2 + 8);
        puVar5[-0xd] = *(undefined4 *)(puVar2 + 0xc);
        *puVar5 = *(undefined4 *)puVar2;
        puVar5[1] = *(undefined4 *)(puVar2 + 4);
        puVar5[2] = *(undefined4 *)(puVar2 + 8);
        puVar5[3] = *(undefined4 *)(puVar2 + 0xc);
      }
      fVar9 = (float)((int)fVar9 + 1);
      puVar5 = puVar5 + 4;
    } while ((int)fVar9 < *(int *)(local_e0 + 0x10));
  }
  __security_check_cookie(local_14 ^ (uint)auStack_f4);
  return;
}

