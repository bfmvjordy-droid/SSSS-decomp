// rea decompile_all
// name: FUN_007d4f10
// address: 0x7d4f10
// body: available
// range: 0x7d4f10-0x7d5688 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d4f10(undefined4 param_1,float *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  ushort *puVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  uint uVar9;
  float10 fVar10;
  undefined1 local_d8 [16];
  float local_c8;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  float local_98;
  undefined1 local_94 [4];
  undefined1 local_90 [4];
  uint local_8c;
  undefined1 local_88 [4];
  int local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_64 [4];
  float local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = local_54 + 0x50;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1a5fc;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0x78) == 0) {
    ExceptionList = &local_1c;
    iVar2 = FUN_007d2cb0();
    local_40 = 0.0;
    local_30 = 0.0;
    local_48 = iVar2;
    FUN_007cbc60(0,0,0,0,0,0);
    FUN_00544440();
    local_14 = 0;
    FUN_00544440();
    local_60 = *(float *)(param_3 + 4) * 0.33333334;
    local_14 = CONCAT31(local_14._1_3_,1);
    local_58 = 0;
    local_98 = *param_2 / (float)*(int *)(iVar2 + 0xc);
    FUN_007cbca0();
    FUN_007d4810(param_1,in_ECX + 0x68);
    local_24 = FUN_007cbc90();
    local_44 = FUN_0060f4f0();
    local_50 = 0;
    local_4c = 0;
    FUN_0041c1e0(0xffffffff);
    uVar9 = 0;
    if (local_44 != 0) {
      do {
        piVar3 = (int *)FUN_00682820(uVar9);
        if (*piVar3 == 0x3c) {
          uVar4 = FUN_0060f4f0();
          if ((uVar4 <= uVar9 + 1) ||
             ((piVar3 = (int *)FUN_00682820(uVar9 + 1), *piVar3 != 0x2f &&
              (piVar3 = (int *)FUN_00682820(uVar9 + 1), *piVar3 != 0x23)))) goto LAB_007d5079;
          iVar2 = FUN_007cbdf0(uVar9 + 2,PTR_u_ruby_01b014b4);
          if (iVar2 != 0) {
            local_4c = 1;
          }
          local_50 = 1;
LAB_007d507f:
          piVar3 = (int *)FUN_00682820(uVar9);
          if (*piVar3 != 0x3e) goto LAB_007d50a3;
          local_50 = 0;
          if (local_4c == 0) goto LAB_007d546c;
          local_4c = 0;
        }
        else {
LAB_007d5079:
          if (local_50 != 0) goto LAB_007d507f;
LAB_007d50a3:
          if (local_4c == 0) {
            FUN_0041c1e0(0xffffffff);
            FUN_00422c60(local_90);
            local_34 = local_98;
            local_5c = FUN_007ca310();
            FUN_007cf080(local_54);
            uVar8 = FUN_007cf0b0(local_88);
            cVar1 = FUN_007cc7c0(uVar8);
            while (cVar1 != '\0') {
              local_2c = (int *)thunk_FUN_007ccd80();
              if (((uint)local_2c[2] <= uVar9) && (uVar9 <= (uint)local_2c[3])) {
                iVar2 = *local_2c;
                if (iVar2 == 0) {
                  if (local_2c[1] == 1) {
                    local_2c = (int *)0x0;
                    FUN_007ca320(*(undefined4 *)(in_ECX + 0x7c),*param_2,&local_2c,&local_38);
                    local_30 = (float)local_2c + local_30;
                  }
                }
                else if (iVar2 == 1) {
                  if (local_2c[1] == 0) {
                    puVar7 = (undefined4 *)FUN_00682820(uVar9);
                    FUN_007ca130(*puVar7,local_d8);
                    local_38 = local_c8 * local_34;
                    local_40 = local_38 + *(float *)(in_ECX + 0x24);
                    uVar8 = FUN_00682820(uVar9);
                    FUN_0061afd0(uVar8);
                    local_30 = local_38 + *(float *)(in_ECX + 0x24) + local_30;
                    if (uVar9 < (uint)local_2c[3]) {
                      do {
                        uVar9 = uVar9 + 1;
                        puVar7 = (undefined4 *)FUN_00682820(uVar9);
                        FUN_007ca130(*puVar7,local_d8);
                        local_38 = local_c8 * local_34;
                        local_40 = local_38 + *(float *)(in_ECX + 0x24) + local_40;
                        uVar8 = FUN_00682820(uVar9);
                        FUN_0061afd0(uVar8);
                        local_30 = local_38 + *(float *)(in_ECX + 0x24) + local_30;
                      } while (uVar9 < (uint)local_2c[3]);
                    }
                    local_2c = local_2c + 0xc;
                    cVar1 = FUN_005ae570();
                    if (cVar1 == '\0') {
                      local_38 = 0.0;
                      iVar2 = FUN_00543140();
                      if (iVar2 != 0) {
                        do {
                          puVar5 = (ushort *)FUN_005ee990(local_38);
                          local_8c = (uint)*puVar5;
                          FUN_0061afd0(&local_8c);
                          local_38 = (float)((int)local_38 + 1);
                          fVar6 = (float)FUN_00543140();
                        } while ((uint)local_38 < (uint)fVar6);
                      }
                    }
                  }
                }
                else if (iVar2 == 2) {
                  if (local_2c[1] == 0) {
                    FUN_0041c1e0(local_2c[4]);
                    FUN_00422c60(local_94);
                  }
                  else if (local_2c[1] == 1) {
                    local_2c = (int *)local_2c[4];
                    local_34 = (float)(int)local_2c;
                    if ((int)local_2c < 0) {
                      local_34 = local_34 + 4.2949673e+09;
                    }
                    local_34 = local_34 / (float)*(int *)(local_48 + 0xc);
                  }
                }
              }
              FUN_007ce060(&local_84,0);
              uVar8 = FUN_007cf0b0(local_88);
              cVar1 = FUN_007cc7c0(uVar8);
            }
            cVar1 = FUN_007ca620();
            if (cVar1 == '\0') {
              local_5c = FUN_004046a0(0x1d0,0,0xffffffff,0);
              local_14._0_1_ = 2;
              if (local_5c == 0) {
                local_3c = 0;
              }
              else {
                local_3c = FUN_007d39e0();
              }
              local_14 = CONCAT31(local_14._1_3_,1);
              FUN_007cc370(0,*(undefined4 *)(in_ECX + 0x2c));
              FUN_007d4860(local_b8,param_3,0,0,0);
              FUN_00616ab0();
              if (local_40 == 0.0) {
                local_80 = (local_30 - local_40) - *param_2 * 0.5;
              }
              else {
                local_80 = local_40 * 0.5 + (local_30 - local_40);
                local_40 = 0.0;
              }
              fVar10 = (float10)FUN_00543020();
              local_80 = (float)((float10)local_80 - fVar10 * (float10)0.5);
              local_7c = local_60 - param_2[1];
              local_78 = 0;
              FUN_007cc1b0(&local_80);
              FUN_007ca410(1);
              FUN_007ca450(local_58);
              FUN_007cc220(local_64);
              FUN_007d1240(&local_3c);
            }
            else {
              piVar3 = (int *)FUN_00682820(uVar9);
              if (*piVar3 == 10) {
                puVar7 = (undefined4 *)FUN_00682820(uVar9);
                FUN_007ca130(*puVar7,local_d8);
                local_30 = 0.0;
                local_58 = local_58 + 1;
              }
              else if (local_50 == 0) {
                puVar7 = (undefined4 *)FUN_00682820(uVar9);
                FUN_007ca130(*puVar7,local_d8);
                local_30 = local_c8 * local_34 + *(float *)(in_ECX + 0x24) + local_30;
              }
LAB_007d546c:
              uVar8 = FUN_00682820(uVar9);
              FUN_0061afd0(uVar8);
            }
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_44);
    }
    local_84 = FUN_004046a0(0x1d0,0,0xffffffff,0);
    local_14._0_1_ = 3;
    if (local_84 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_007d39e0();
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    FUN_007ca460(*(undefined4 *)(in_ECX + 0x80));
    FUN_007ca400(*(undefined4 *)(param_3 + 4));
    FUN_007ca4e0(*(undefined4 *)(in_ECX + 0x20));
    FUN_007ca4f0(*(undefined4 *)(in_ECX + 0x24));
    FUN_007cc370(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
    FUN_006ae250(*(undefined4 *)(in_ECX + 0x84));
    FUN_007d4860(local_a8,param_2,0,0,0);
    FUN_007d1240(&local_28);
    fVar10 = (float10)FUN_00543020();
    *(float *)(in_ECX + 0x14) = (float)fVar10;
    fVar10 = (float10)FUN_00543030();
    *(float *)(in_ECX + 0x18) = (float)fVar10;
    uVar8 = FUN_00543040();
    *(undefined4 *)(in_ECX + 0x1c) = uVar8;
    FUN_007cdfc0(&local_34);
    FUN_007cdfe0(&local_44);
    local_60 = (float)FUN_007cc6a0(0);
    cVar1 = FUN_007ce0e0(&local_44);
    while (cVar1 != '\0') {
      thunk_FUN_007ca940();
      iVar2 = FUN_007cbce0();
      if (iVar2 != 0) {
        FUN_007ca420(param_2,*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
        uVar8 = FUN_007cbcf0();
        iVar2 = FUN_007cc6a0(uVar8);
        local_80 = -*(float *)(iVar2 + 0x10);
        local_78 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
        local_74 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
        if (*(int *)(in_ECX + 0x84) == 0) {
          local_7c = *(float *)((int)local_60 + 0x14);
        }
        else {
          local_7c = *(float *)(iVar2 + 0x14);
        }
        local_7c = local_7c - *(float *)(param_3 + 4);
        FUN_007cc1b0(&local_80);
      }
      FUN_007cc830(&local_84,0);
      cVar1 = FUN_007ce0e0(&local_44);
    }
    *(undefined4 *)(in_ECX + 0x78) = 1;
    local_14 = local_14 & 0xffffff00;
    FUN_00544920();
    local_14 = 0xffffffff;
    FUN_00544920();
  }
  ExceptionList = local_1c;
  return;
}

