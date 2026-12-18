// rea decompile_all
// name: FUN_008fc56a
// address: 0x8fc56a
// body: available
// range: 0x8fc56a-0x8fcb14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fc56a(int *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 local_88 [4];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74;
  char local_73;
  undefined2 uStack_70;
  short local_6e;
  undefined2 uStack_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [4];
  ushort local_54;
  undefined4 local_52;
  int local_48;
  short local_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  ushort local_30;
  ushort local_2e;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined1 local_18;
  char local_17;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  puVar8 = DAT_01ff49e0;
  local_8 = DAT_01ed6da0 ^ (uint)(local_58 + 0x54);
  local_20 = DAT_01ff49e0[5] + 7 & 0xfffffff8;
  local_38 = param_1[2] * 4 + 0x1c4;
  local_1c = 0;
  if (0 < *param_1) {
    puVar4 = (undefined4 *)(local_20 + 0xc);
    do {
      puVar1 = puVar4 + -3;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[-2] = 0;
      *puVar1 = puVar1;
      if (puVar8[1] == 0) {
        *puVar8 = puVar1;
      }
      else {
        puVar4[-2] = 0;
        *(undefined4 **)(puVar8[1] + 4) = puVar1;
      }
      puVar8[2] = puVar8[2] + 1;
      local_1c = local_1c + 1;
      puVar8[1] = puVar1;
      puVar4[3] = 0x377fda40;
      puVar4[2] = 0;
      puVar4 = puVar4 + 7;
    } while ((int)local_1c < *param_1);
  }
  local_24 = local_20 + *param_1 * 0x1c;
  puVar8[3] = local_24;
  local_1c = 0;
  iVar9 = local_24;
  local_3c = local_24;
  if (0 < param_1[1]) {
    do {
      FUN_008e1094(local_1c,local_58);
      *(undefined4 *)(iVar9 + 4) = 0;
      *(int *)iVar9 = iVar9;
      if (*(int *)((uint)local_54 * 0x1c + 0xc + local_20) == 0) {
        *(int *)((uint)local_54 * 0x1c + 8 + local_20) = iVar9;
      }
      else {
        *(undefined4 *)(iVar9 + 4) = 0;
        *(int *)(*(int *)((uint)local_54 * 0x1c + 0xc + local_20) + 4) = iVar9;
      }
      *(int *)((uint)local_54 * 0x1c + 0xc + local_20) = iVar9;
      piVar3 = (int *)((uint)local_54 * 0x1c + 0x10 + local_20);
      *piVar3 = *piVar3 + 1;
      local_1c = local_1c + 1;
      *(uint *)(iVar9 + 8) = (uint)local_54 * 0x1c + local_20;
      iVar9 = iVar9 + 0xc4;
    } while ((int)local_1c < param_1[1]);
    puVar8 = DAT_01ff49e0;
  }
  local_24 = local_24 + param_1[1] * 0xc4;
  puVar8[10] = param_1[1];
  local_1c = 0;
  if (0 < param_1[1]) {
    iVar9 = 0;
    do {
      FUN_008e1094(local_1c & 0xffff,local_58);
      local_30 = 0;
      local_2e = 0xffff;
      local_2c = 0;
      FUN_008e1094(local_1c & 0xffff,local_58);
      uVar5 = FUN_008eba45(0x37,8,(char)param_1[2],4,local_24,local_38);
      *(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9) = uVar5;
      local_24 = local_24 + local_38;
      if ((short)local_52 != -1) {
        FUN_008e2993(local_52,local_7c);
        FUN_00907e84(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),local_7c,0,&local_30,0,3);
      }
      if (local_42 != -1) {
        FUN_008e2993(CONCAT22(uStack_40,local_42),local_84);
        FUN_00907e84(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),local_84,0,&local_30,0,3);
      }
      iVar6 = FUN_008e9458(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),&local_5c,1);
      puVar8 = DAT_01ff49e0;
      if (iVar6 == 1) {
        *(undefined4 *)(DAT_01ff49e0[3] + 0x98 + iVar9) = local_5c;
      }
      else {
        *(undefined4 *)(iVar9 + 0x98 + DAT_01ff49e0[3]) = 0x3f800000;
        FUN_008e7a9b(*(undefined4 *)(puVar8[3] + 0xc + iVar9),0,
                     *(undefined4 *)(puVar8[3] + 0x98 + iVar9));
      }
      iVar6 = FUN_008e93fc(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),local_88,1);
      if (iVar6 != 1) {
        FUN_008e7a92(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),0x87,0);
      }
      if ((CONCAT22(uStack_3e,uStack_40) != 0) &&
         (local_20 = 0, (CONCAT22(uStack_3e,uStack_40) & 0xfffffffe) != 0)) {
        local_34 = (undefined1 *)(local_48 + -1);
        do {
          puVar2 = local_34 + 1;
          local_34 = local_34 + 2;
          local_28 = (uint)CONCAT11(*puVar2,*local_34);
          iVar6 = FUN_008e26cc(local_28,&local_74);
          if (iVar6 != 0) {
            if ((local_28 & 0x8000) == 0) {
              local_28 = local_28 | 0x4000;
            }
            iVar6 = FUN_008e9a3a(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),local_28,0);
            if (iVar6 == 0) {
              FUN_0091ebd3(0,"W2011092808:This sound uses AISAC more than %d.",8);
            }
            else if (local_6e == -1) {
              if ((local_73 != '\0') &&
                 (iVar6 = FUN_008e80e5(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),
                                       CONCAT22(0xffff,uStack_70)), iVar6 == 0x7fffffff)) {
                FUN_008e7a9b(*(undefined4 *)(DAT_01ff49e0[3] + 0xc + iVar9),
                             CONCAT22(local_6e,uStack_70),local_60);
              }
            }
            else {
              iVar6 = FUN_008dff55(0,CONCAT22(uStack_6c,local_6e),&local_18);
              if (iVar6 != 0) {
                if (local_17 == '\0') {
                  FUN_008edb13(*(undefined4 *)(local_3c + 0xc),local_28,&local_18);
                }
                else {
                  uVar7 = 0;
                  do {
                    if (*(char *)(local_3c + 0x13 + (uint)uVar7 * 0x10) == '\0') {
                      iVar6 = local_3c + (uint)uVar7 * 0x10;
                      *(undefined1 *)(iVar6 + 0x10) = local_18;
                      *(char *)(iVar6 + 0x11) = local_17;
                      *(undefined4 *)(iVar6 + 0x14) = local_14;
                      *(undefined4 *)(iVar6 + 0x18) = local_10;
                      *(undefined1 *)(iVar6 + 0x13) = 1;
                      *(undefined2 *)(iVar6 + 0x1c) = (undefined2)local_28;
                      break;
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < 8);
                }
              }
            }
          }
          local_20 = local_20 + 1;
        } while ((local_20 & 0xffff) < CONCAT22(uStack_3e,uStack_40) >> 1);
      }
      puVar8 = DAT_01ff49e0;
      *(undefined1 *)(iVar9 + 0x94 + DAT_01ff49e0[3]) = 1;
      *(undefined1 *)(iVar9 + 0x95 + puVar8[3]) = 0;
      *(undefined1 *)(iVar9 + 0x96 + puVar8[3]) = 0;
      *(undefined2 *)(iVar9 + 0x9c + puVar8[3]) = 0;
      *(undefined2 *)(iVar9 + 0x9e + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xa0 + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xa4 + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xa8 + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xac + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xb0 + puVar8[3]) = 0;
      *(undefined4 *)(iVar9 + 0xb4 + puVar8[3]) = 0;
      if ((local_30 == 0) || (local_2e == 0xffff)) {
        *(undefined4 *)(iVar9 + 0xb8 + puVar8[3]) = 0;
        *(undefined4 *)(iVar9 + 0xbc + puVar8[3]) = 0;
        *(undefined4 *)(iVar9 + 0xc0 + puVar8[3]) = 0;
      }
      else {
        local_34 = (undefined1 *)FUN_008e29fe();
        puVar8 = DAT_01ff49e0;
        *(undefined1 **)(iVar9 + 0xb8 + DAT_01ff49e0[3]) = local_34 + (uint)local_2e * 0x18;
        *(undefined1 **)(iVar9 + 0xbc + puVar8[3]) = local_34 + (uint)local_2e * 0x18 + 0xc;
        local_20 = 0;
        if (local_30 != 0) {
          do {
            iVar6 = FUN_008e2a0a();
            puVar8 = DAT_01ff49e0;
            piVar3 = *(int **)(iVar9 + 0xbc + DAT_01ff49e0[3]);
            if (**(int **)(iVar9 + 0xbc + DAT_01ff49e0[3]) == 0) {
              *piVar3 = iVar6;
              *(int *)(*(int *)(iVar9 + 0xbc + puVar8[3]) + 4) = iVar6;
            }
            else {
              *(int *)(iVar6 + 4) = *piVar3;
              **(int **)(iVar9 + 0xbc + puVar8[3]) = iVar6;
            }
            piVar3 = (int *)(*(int *)(iVar9 + 0xbc + puVar8[3]) + 8);
            *piVar3 = *piVar3 + 1;
            local_20 = local_20 + 1;
          } while ((int)local_20 < (int)(uint)local_30);
        }
        *(uint *)(puVar8[3] + 0xc0 + iVar9) = (uint)local_30;
      }
      local_1c = local_1c + 1;
      iVar9 = iVar9 + 0xc4;
    } while ((int)local_1c < param_1[1]);
  }
  FUN_008fb5df(local_24,puVar8[9] * 0x1ce);
  DAT_01ff49e4 = DAT_01ff49e0;
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}

