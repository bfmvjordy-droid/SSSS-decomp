// rea decompile_all
// name: FUN_008c5530
// address: 0x8c5530
// body: available
// range: 0x8c5530-0x8c588c inclusive
// range: 0x8c5890-0x8c58ea inclusive
// range: 0x8c58f0-0x8c5a0c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c5530(uint param_1,int *param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  short sVar6;
  int in_EAX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  uint *puVar13;
  uint local_54;
  uint local_4c;
  uint local_48;
  ushort *local_44;
  int local_40;
  int local_3c;
  int local_38;
  short *local_34;
  uint *local_30;
  ushort *local_2c;
  void *local_28;
  uint local_24;
  int local_20;
  ushort *local_1c;
  uint local_18;
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  puVar13 = *(uint **)(in_EAX + 0x2c8);
  piVar4 = *(int **)(in_EAX + 0x68);
  local_c = piVar4[7];
  local_48 = 0;
  local_44 = (ushort *)0x0;
  local_1c = (ushort *)0x0;
  if ((*(char *)(in_EAX + 0x2c4) == '\0') || (puVar13 == (uint *)0x0)) {
    return 6;
  }
  local_30 = puVar13;
  iVar7 = FUN_00894f00(local_c,8,0,param_3,0,&local_8);
  if (local_8 == 0) {
    *param_2 = iVar7;
    if ((puVar13[8] <= param_1) ||
       (piVar1 = (int *)(puVar13[9] + param_1 * 4), *piVar1 == piVar1[1])) {
      return 0;
    }
    local_8 = FUN_008914a0(piVar4,*(undefined4 *)(puVar13[9] + param_1 * 4));
    if ((local_8 == 0) &&
       (local_8 = FUN_00893220(piVar4,*(int *)(puVar13[9] + 4 + param_1 * 4) -
                                      *(int *)(puVar13[9] + param_1 * 4)), local_8 == 0)) {
      iVar11 = piVar4[8];
      iVar5 = *piVar4;
      local_28 = (void *)FUN_00894f00(local_c,4,0,*puVar13,0,&local_8);
      if ((local_8 == 0) &&
         ((local_3c = FUN_00894f00(local_c,4,0,*puVar13,0,&local_8), local_8 == 0 &&
          (local_40 = FUN_00894f00(local_c,4,0,*puVar13,0,&local_8), local_8 == 0)))) {
        uVar8 = FUN_00891620(piVar4);
        local_34 = (short *)(uVar8 & 0xffff);
        uVar8 = FUN_00891620(piVar4);
        local_14 = (uVar8 & 0xffff) + (iVar11 - iVar5);
        if (((uint)local_34 & 0x8000) != 0) {
          local_38 = piVar4[8] - *piVar4;
          piVar4[8] = *piVar4 + local_14;
          local_44 = (ushort *)FUN_008c4650(&local_48);
          local_14 = piVar4[8] - *piVar4;
          piVar4[8] = *piVar4 + local_38;
        }
        uVar8 = (uint)local_34 & 0xfff;
        local_54 = 0;
        if (uVar8 != 0) {
          do {
            uVar9 = FUN_00891620(piVar4);
            uVar10 = FUN_00891620(piVar4);
            local_24 = uVar10 & 0xffff;
            if ((uVar10 & 0x8000) == 0) {
              if (puVar13[6] <= (uVar10 & 0xfff)) {
                local_8 = 8;
                break;
              }
              memcpy(local_28,(void *)(puVar13[7] + (uVar10 & 0xfff) * *puVar13 * 4),*puVar13 * 4);
            }
            else {
              local_10 = (short *)0x0;
              if (*puVar13 != 0) {
                do {
                  sVar6 = FUN_00891620(piVar4);
                  *(int *)((int)local_28 + (int)local_10 * 4) = sVar6 * 4;
                  local_10 = (short *)((int)local_10 + 1);
                } while (local_10 < (short *)*puVar13);
              }
            }
            if ((local_24 & 0x4000) != 0) {
              local_10 = (short *)0x0;
              if (*puVar13 != 0) {
                do {
                  sVar6 = FUN_00891620(piVar4);
                  *(int *)(local_3c + (int)local_10 * 4) = sVar6 * 4;
                  local_10 = (short *)((int)local_10 + 1);
                } while (local_10 < *puVar13);
              }
              local_10 = (short *)0x0;
              if (*puVar13 != 0) {
                do {
                  sVar6 = FUN_00891620(piVar4);
                  *(int *)(local_40 + (int)local_10 * 4) = sVar6 * 4;
                  local_10 = (short *)((int)local_10 + 1);
                } while (local_10 < (short *)*puVar13);
              }
            }
            local_20 = FUN_008c4c70(puVar13,local_24,local_3c);
            if (local_20 != 0) {
              local_38 = piVar4[8] - *piVar4;
              if ((local_24 & 0x2000) == 0) {
                local_2c = local_44;
                local_18 = local_48;
              }
              else {
                piVar4[8] = *piVar4 + local_14;
                local_2c = (ushort *)FUN_008c4650(&local_18);
                local_1c = local_2c;
              }
              uVar10 = local_18;
              if (local_18 == 0) {
                uVar10 = param_3;
              }
              local_24 = FUN_008c4780(piVar4,uVar10);
              uVar10 = local_18;
              if (local_18 == 0) {
                uVar10 = param_3;
              }
              local_34 = (short *)FUN_008c4780(piVar4,uVar10);
              if (((local_2c != (ushort *)0x0) && (local_34 != (short *)0x0)) && (local_24 != 0)) {
                if (local_2c == (ushort *)0xffffffff) {
                  uVar10 = 0;
                  if (param_3 != 0) {
                    local_2c = (ushort *)(local_24 - (int)local_34);
                    local_10 = local_34;
                    do {
                      iVar11 = FUN_0088f110((int)*(short *)((int)local_2c + (int)local_10),local_20)
                      ;
                      piVar1 = (int *)(iVar7 + uVar10 * 8);
                      *piVar1 = *piVar1 + iVar11;
                      iVar11 = FUN_0088f110((int)*local_10,local_20);
                      piVar1 = (int *)(iVar7 + 4 + uVar10 * 8);
                      *piVar1 = *piVar1 + iVar11;
                      local_10 = local_10 + 1;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < param_3);
                  }
                }
                else {
                  if (local_18 == 0) goto LAB_008c593f;
                  local_2c = (ushort *)(local_24 - (int)local_34);
                  local_10 = (short *)((int)local_34 - (int)local_1c);
                  local_4c = local_18;
                  puVar12 = local_1c;
                  do {
                    iVar11 = FUN_0088f110((int)*(short *)((int)local_10 + (int)puVar12 +
                                                         (int)local_2c),local_20);
                    *(int *)(iVar7 + (uint)*puVar12 * 8) =
                         iVar11 + *(int *)(iVar7 + (uint)*puVar12 * 8);
                    iVar11 = FUN_0088f110((int)*(short *)((int)local_10 + (int)puVar12),local_20);
                    uVar2 = *puVar12;
                    uVar3 = *puVar12;
                    puVar12 = puVar12 + 1;
                    local_4c = local_4c - 1;
                    *(int *)(iVar7 + 4 + (uint)uVar3 * 8) =
                         iVar11 + *(int *)(iVar7 + 4 + (uint)uVar2 * 8);
                  } while (local_4c != 0);
                }
                puVar13 = local_30;
              }
LAB_008c593f:
              if (local_1c != (ushort *)0xffffffff) {
                FUN_00891fe0(local_c,local_1c);
                local_1c = (ushort *)0x0;
              }
              FUN_00891fe0(local_c,local_24);
              FUN_00891fe0(local_c,local_34);
              piVar4[8] = *piVar4 + local_38;
            }
            local_14 = local_14 + (uVar9 & 0xffff);
            local_54 = local_54 + 1;
          } while (local_54 < uVar8);
        }
        iVar11 = local_c;
        FUN_00891fe0(local_c,local_28);
        FUN_00891fe0(iVar11,local_3c);
        FUN_00891fe0(iVar11,local_40);
      }
      else {
        iVar11 = local_c;
      }
      FUN_008932e0(piVar4);
      if (local_8 == 0) {
        return 0;
      }
    }
    else {
      iVar11 = local_c;
    }
    FUN_00891fe0(iVar11,iVar7);
    *param_2 = 0;
  }
  return local_8;
}

