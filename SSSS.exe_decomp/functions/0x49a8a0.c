// rea decompile_all
// name: FUN_0049a8a0
// address: 0x49a8a0
// body: available
// range: 0x49a8a0-0x49ac9c inclusive
// range: 0x49aca0-0x49ace8 inclusive
// range: 0x49acf0-0x49af90 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049a8a0(int param_1,int param_2)

{
  undefined2 *puVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 ****ppppuVar13;
  uint *puVar14;
  short *psVar15;
  undefined1 *puVar16;
  undefined4 *in_ECX;
  int iVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 local_85;
  int local_84;
  undefined4 ****local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  uint local_68;
  undefined4 ****local_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 ****local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)(local_60 + 0x17);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f25f73;
  local_1c = ExceptionList;
  uVar9 = DAT_01ed6da0 ^ (uint)(local_60 + 0x14);
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[1] = 1;
  in_ECX[2] = 0xffffffff;
  local_70 = in_ECX;
  local_24 = uVar9;
  FUN_0049bc10(in_ECX + 0xf,&local_85);
  local_14 = 0;
  if (param_1 != 0) {
    local_6c = in_ECX + 0x1a;
    iVar12 = *(int *)(param_2 + 4);
    in_ECX[3] = iVar12;
    if (iVar12 != 0) {
      local_74 = *(int *)(param_2 + 0xc);
      local_78 = *(int *)(param_2 + 0x10);
      in_ECX[2] = (int)*(short *)(local_74 + *(int *)(param_1 + 8) * 2);
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar10 = (int)in_ECX + 0x69U & 0xfffffffe;
        local_6c = (undefined4 *)(uVar10 + iVar12 * 8);
        in_ECX[4] = uVar10;
        local_64 = (undefined4 ****)0x0;
        if (iVar12 != 0) {
          do {
            puVar1 = (undefined2 *)(in_ECX[4] + (int)local_64 * 8);
            iVar17 = (int)*(short *)(local_78 + (int)local_64 * 2);
            iVar12 = *(int *)(param_1 + 0x10) + iVar17 * 8;
            *puVar1 = *(undefined2 *)
                       (local_74 + *(short *)(*(int *)(param_1 + 0x10) + iVar17 * 8) * 2);
            puVar1[1] = *(undefined2 *)(local_74 + *(short *)(iVar12 + 2) * 2);
            puVar1[2] = *(undefined2 *)(local_74 + *(short *)(iVar12 + 4) * 2);
            puVar1[3] = *(undefined2 *)(iVar12 + 6);
            local_64 = (undefined4 ****)((int)local_64 + 1);
          } while (local_64 < (uint)in_ECX[3]);
        }
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        uVar10 = (int)local_6c + 3U & 0xfffffffc;
        in_ECX[5] = uVar10;
        local_6c = (undefined4 *)(uVar10 + in_ECX[3] * 4);
        local_68 = 0;
        if (in_ECX[3] != 0) {
          do {
            pcVar8 = *(char **)(*(int *)(param_1 + 0x14) + *(short *)(local_78 + local_68 * 2) * 4);
            if (pcVar8 != (char *)0x0) {
              *(undefined4 **)(in_ECX[5] + local_68 * 4) = local_6c;
              pcVar11 = pcVar8;
              do {
                cVar2 = *pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (cVar2 != '\0');
              local_64 = (undefined4 ****)((int)pcVar11 - (int)(pcVar8 + 1));
              pcVar11 = *(char **)(in_ECX[5] + local_68 * 4);
              iVar12 = (int)pcVar8 - (int)pcVar11;
              do {
                cVar2 = pcVar11[iVar12];
                *pcVar11 = cVar2;
                pcVar11 = pcVar11 + 1;
              } while (cVar2 != '\0');
              local_6c = (undefined4 *)((int)local_6c + (int)local_64 + 1);
              pcVar8 = *(char **)(in_ECX[5] + local_68 * 4);
              local_38 = 0xf;
              local_3c = 0;
              local_4c = (undefined4 ****)((uint)local_4c & 0xffffff00);
              pcVar11 = pcVar8;
              do {
                cVar2 = *pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (cVar2 != '\0');
              FUN_0040ee20(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
              local_14._0_1_ = 1;
              if (local_38 < 0x10) {
                local_64 = &local_4c;
              }
              else {
                local_64 = local_4c;
              }
              ppppuVar13 = local_4c;
              if (local_38 < 0x10) {
                ppppuVar13 = &local_4c;
              }
              if (ppppuVar13 == (undefined4 ****)((int)local_64 + local_3c)) {
                local_80 = local_64;
              }
              else {
                FUN_0049dc80(&local_80,(undefined4 ****)((int)local_64 + local_3c),local_64,
                             toupper_exref,uVar9);
              }
              puVar14 = (uint *)FUN_0049b5a0();
              *puVar14 = local_68;
              local_14 = (uint)local_14._1_3_ << 8;
              if (0xf < local_38) {
                if ((&DAT_02480db0)[(uint)local_4c >> 0x10] == '\0') {
                  FUN_00402b90(local_4c);
                }
                else {
                  FUN_00402af0(local_4c);
                }
              }
            }
            local_68 = local_68 + 1;
          } while (local_68 < (uint)in_ECX[3]);
        }
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        uVar9 = (int)local_6c + 0xfU & 0xfffffff0;
        in_ECX[6] = uVar9 + 0x30;
        local_6c = (undefined4 *)(uVar9 + 0x30 + in_ECX[3] * 0x30);
        local_60[0] = *(undefined4 *)PTR_DAT_01ed9538;
        local_60[1] = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
        local_60[2] = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
        local_60[3] = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
        local_50 = *(undefined4 *)PTR_DAT_01ed9658;
        local_4c = (undefined4 ****)*(undefined4 ****)(PTR_DAT_01ed9658 + 4);
        local_48 = *(undefined4 *)(PTR_DAT_01ed9658 + 8);
        local_44 = *(undefined4 *)(PTR_DAT_01ed9658 + 0xc);
        local_40 = *(undefined4 *)PTR_DAT_01ed7c3c;
        local_3c = *(undefined4 *)(PTR_DAT_01ed7c3c + 4);
        local_38 = *(undefined4 *)(PTR_DAT_01ed7c3c + 8);
        local_34 = *(undefined4 *)(PTR_DAT_01ed7c3c + 0xc);
        puVar18 = local_60;
        puVar20 = (undefined4 *)(in_ECX[6] + -0x30);
        for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar20 = *puVar18;
          puVar18 = puVar18 + 1;
          puVar20 = puVar20 + 1;
        }
        local_60[0] = *(undefined4 *)PTR_DAT_01ed9538;
        local_60[1] = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
        local_60[2] = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
        local_60[3] = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
        local_50 = *(undefined4 *)PTR_DAT_01ed9658;
        local_4c = *(undefined4 *****)(PTR_DAT_01ed9658 + 4);
        local_44 = *(undefined4 *)(PTR_DAT_01ed9658 + 0xc);
        local_48 = *(undefined4 *)(PTR_DAT_01ed9658 + 8);
        local_40 = *(undefined4 *)PTR_DAT_01ed7c3c;
        local_3c = *(int *)(PTR_DAT_01ed7c3c + 4);
        local_34 = *(undefined4 *)(PTR_DAT_01ed7c3c + 0xc);
        local_38 = *(uint *)(PTR_DAT_01ed7c3c + 8);
        puVar18 = local_60;
        puVar20 = (undefined4 *)local_70[6];
        for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar20 = *puVar18;
          puVar18 = puVar18 + 1;
          puVar20 = puVar20 + 1;
        }
        uVar9 = 1;
        if (1 < (uint)local_70[3]) {
          local_64 = (undefined4 ****)0x30;
          do {
            puVar20 = (undefined4 *)(local_70[6] + (int)local_64);
            local_64 = (undefined4 ****)((int)local_64 + 0x30);
            puVar18 = (undefined4 *)
                      (*(short *)(local_78 + uVar9 * 2) * 0x30 + *(int *)(param_1 + 0x18));
            for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar20 = *puVar18;
              puVar18 = puVar18 + 1;
              puVar20 = puVar20 + 1;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)local_70[3]);
        }
        in_ECX = local_70;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        uVar9 = (int)local_6c + 0xfU & 0xfffffff0;
        in_ECX[7] = uVar9;
        local_6c = (undefined4 *)(uVar9 + in_ECX[3] * 0x40);
        uVar9 = 0;
        if (in_ECX[3] != 0) {
          local_64 = (undefined4 ****)0x0;
          do {
            puVar20 = (undefined4 *)(in_ECX[7] + (int)local_64);
            local_64 = (undefined4 ****)((int)local_64 + 0x40);
            puVar18 = (undefined4 *)
                      (*(short *)(local_78 + uVar9 * 2) * 0x40 + *(int *)(param_1 + 0x1c));
            for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar20 = *puVar18;
              puVar18 = puVar18 + 1;
              puVar20 = puVar20 + 1;
            }
            uVar9 = uVar9 + 1;
            in_ECX = local_70;
          } while (uVar9 < (uint)local_70[3]);
        }
      }
      local_64 = (undefined4 ****)0x0;
      if (*(int *)(param_1 + 0x20) != 0) {
        psVar15 = (short *)(*(int *)(param_1 + 0x24) + 4);
        local_68 = *(int *)(param_1 + 0x20);
        do {
          if ((((-1 < *(short *)(local_74 + psVar15[-1] * 2)) &&
               (-1 < *(short *)(local_74 + *psVar15 * 2))) &&
              (-1 < *(short *)(local_74 + psVar15[1] * 2))) &&
             ((-1 < *(short *)(local_74 + psVar15[2] * 2) &&
              (-1 < *(short *)(local_74 + psVar15[3] * 2))))) {
            local_64 = (undefined4 ****)((int)local_64 + 1);
          }
          psVar15 = psVar15 + 6;
          local_68 = local_68 + -1;
        } while (local_68 != 0);
        local_68 = 0;
        if (local_64 != (undefined4 ****)0x0) {
          uVar9 = (int)local_6c + 1U & 0xfffffffe;
          in_ECX[9] = uVar9;
          local_6c = (undefined4 *)(uVar9 + in_ECX[8] * 0xc);
          local_70 = (undefined4 *)0x0;
          if (*(int *)(param_1 + 0x20) != 0) {
            local_68 = 0;
            local_64 = (undefined4 ****)0x0;
            do {
              puVar19 = (undefined1 *)(*(int *)(param_1 + 0x24) + (int)local_64);
              sVar3 = *(short *)(local_74 + *(short *)(puVar19 + 2) * 2);
              local_80 = (undefined4 ****)(int)sVar3;
              if (((-1 < (int)local_80) &&
                  (sVar4 = *(short *)(local_74 + *(short *)(puVar19 + 4) * 2), -1 < sVar4)) &&
                 (sVar5 = *(short *)(local_74 + *(short *)(puVar19 + 6) * 2), -1 < sVar5)) {
                sVar6 = *(short *)(local_74 + *(short *)(puVar19 + 8) * 2);
                local_84 = (int)sVar6;
                if (-1 < local_84) {
                  sVar7 = *(short *)(local_74 + *(short *)(puVar19 + 10) * 2);
                  local_7c = (int)sVar7;
                  if (-1 < local_7c) {
                    puVar16 = (undefined1 *)(in_ECX[9] + local_68);
                    local_68 = local_68 + 0xc;
                    *puVar16 = *puVar19;
                    puVar16[1] = *puVar19;
                    *(short *)(puVar16 + 2) = sVar3;
                    *(short *)(puVar16 + 4) = sVar4;
                    *(short *)(puVar16 + 6) = sVar5;
                    *(short *)(puVar16 + 8) = sVar6;
                    *(short *)(puVar16 + 10) = sVar7;
                  }
                }
              }
              local_64 = (undefined4 ****)((int)local_64 + 0xc);
              local_70 = (undefined4 *)((int)local_70 + 1);
            } while (local_70 < *(undefined4 **)(param_1 + 0x20));
          }
        }
      }
      local_64 = (undefined4 ****)0x0;
      if (*(int *)(param_1 + 0x28) != 0) {
        psVar15 = (short *)(*(int *)(param_1 + 0x2c) + 4);
        local_68 = *(int *)(param_1 + 0x28);
        do {
          if (((-1 < *(short *)(local_74 + psVar15[-1] * 2)) &&
              (-1 < *(short *)(local_74 + *psVar15 * 2))) &&
             (-1 < *(short *)(local_74 + psVar15[1] * 2))) {
            local_64 = (undefined4 ****)((int)local_64 + 1);
          }
          psVar15 = psVar15 + 10;
          local_68 = local_68 + -1;
        } while (local_68 != 0);
        local_68 = 0;
        if (local_64 != (undefined4 ****)0x0) {
          uVar9 = (int)local_6c + 3U & 0xfffffffc;
          in_ECX[0xb] = uVar9;
          local_6c = (undefined4 *)(uVar9 + in_ECX[10] * 0x14);
          local_70 = (undefined4 *)0x0;
          if (*(int *)(param_1 + 0x28) != 0) {
            local_68 = 0;
            local_64 = (undefined4 ****)0x0;
            do {
              iVar12 = *(int *)(param_1 + 0x2c) + (int)local_64;
              sVar3 = *(short *)(local_74 + *(short *)(iVar12 + 2) * 2);
              local_7c = (int)sVar3;
              if (-1 < local_7c) {
                sVar4 = *(short *)(local_74 + *(short *)(iVar12 + 4) * 2);
                local_84 = (int)sVar4;
                if ((-1 < local_84) &&
                   (sVar5 = *(short *)(local_74 + *(short *)(iVar12 + 6) * 2), -1 < sVar5)) {
                  iVar17 = in_ECX[0xb] + local_68;
                  local_68 = local_68 + 0x14;
                  *(undefined1 *)(iVar17 + 1) = *(undefined1 *)(iVar12 + 1);
                  *(short *)(iVar17 + 2) = sVar3;
                  *(short *)(iVar17 + 4) = sVar4;
                  *(short *)(iVar17 + 6) = sVar5;
                  *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(iVar12 + 8);
                  *(undefined4 *)(iVar17 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
                  *(undefined4 *)(iVar17 + 0x10) = *(undefined4 *)(iVar12 + 0x10);
                }
              }
              local_64 = (undefined4 ****)((int)local_64 + 0x14);
              local_70 = (undefined4 *)((int)local_70 + 1);
            } while (local_70 < *(undefined4 **)(param_1 + 0x28));
          }
        }
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        in_ECX[0xc] = (int)local_6c + 3U & 0xfffffffc;
        uVar9 = 0;
        if (in_ECX[3] != 0) {
          do {
            local_64 = (undefined4 ****)(int)*(short *)(local_78 + uVar9 * 2);
            local_68 = in_ECX[0xc];
            local_7c = *(int *)(param_1 + 0x30);
            *(undefined4 *)(local_68 + uVar9 * 8) = *(undefined4 *)(local_7c + (int)local_64 * 8);
            *(undefined4 *)(local_68 + 4 + uVar9 * 8) =
                 *(undefined4 *)(local_7c + 4 + (int)local_64 * 8);
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)in_ECX[3]);
        }
      }
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_60 + 0x14));
  return;
}

