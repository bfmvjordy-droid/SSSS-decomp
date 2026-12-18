// rea decompile_all
// name: FUN_0062a940
// address: 0x62a940
// body: available
// range: 0x62a940-0x62ad2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062a940(undefined4 param_1,float param_2,undefined4 param_3)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 *local_d8;
  float local_d4;
  undefined1 local_c0 [64];
  undefined4 local_80 [18];
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_18 = in_ECX + 0xe0;
  local_20 = (int *)(in_ECX + 0x114);
  local_2c = 0;
  local_24 = in_ECX;
  do {
    piVar6 = local_20;
    local_d4 = 9.060685e-39;
    iVar2 = FUN_0063a360();
    if (iVar2 != -1) {
      if ((piVar6[-5] & 0x30000U) == 0) {
        local_d4 = 9.060726e-39;
        fVar9 = (float10)FUN_0063a990();
        fVar10 = (float10)(float)piVar6[-4] * (float10)param_2 + (float10)(float)piVar6[-2];
        if (fVar10 < fVar9) {
          fVar1 = (float10)0;
          if (fVar1 <= fVar10) goto LAB_0062aa3d;
          iVar2 = *piVar6;
          if (iVar2 == -1) {
            do {
              fVar10 = fVar10 + fVar9;
            } while (fVar10 < fVar1);
          }
          else {
            fVar10 = fVar1;
            if (iVar2 < -1) {
              piVar6[-5] = piVar6[-5] & 0xfffdffffU | 0x10000;
            }
            else {
              piVar6[-3] = iVar2;
              *piVar6 = -1;
            }
          }
        }
        else {
          iVar2 = *piVar6;
          if (iVar2 == -1) {
            do {
              fVar10 = fVar10 - fVar9;
            } while (fVar9 <= fVar10);
LAB_0062aa3d:
          }
          else if (iVar2 < -1) {
            piVar6[-5] = piVar6[-5] & 0xfffdffffU | 0x10000;
            fVar10 = fVar9;
          }
          else {
            piVar6[-3] = iVar2;
            *piVar6 = -1;
            fVar10 = (float10)0;
          }
        }
        piVar6[-2] = (int)(float)fVar10;
      }
      if ((piVar6[-5] & 0x30000U) != 0x20000) {
        local_d4 = (float)piVar6[-3];
        local_d8 = (undefined4 *)0x62aa62;
        FUN_0063a140();
        local_d4 = (float)local_2c;
        local_d8 = (undefined4 *)0x62aa70;
        fVar10 = (float10)FUN_00622c90();
        local_d4 = (float)fVar10;
        local_d8 = (undefined4 *)0x62aa7b;
        FUN_0063a3b0();
        local_d4 = 9.061045e-39;
        FUN_0063a160();
        local_d4 = 9.061057e-39;
        iVar2 = FUN_00622de0();
        iVar7 = local_24 + 0x34;
        local_d4 = 9.061078e-39;
        iVar3 = FUN_00620890();
        if (iVar3 == 0) {
          local_d4 = 9.0615e-39;
          iVar3 = FUN_0063a360();
          if (iVar3 == 0) {
            local_d4 = (float)(local_24 + 0x144);
            local_30 = auStack_e4;
            local_14 = local_24 + 0x44;
            FUN_00629fd0(local_14);
            FUN_0063bdf0();
            iVar3 = 0;
            if (0 < iVar2) {
              do {
                local_d8 = (undefined4 *)0x62ac2f;
                local_d4 = (float)iVar3;
                FUN_006208c0();
                local_d4 = 0.0;
                local_d8 = (undefined4 *)0x62ac38;
                FUN_0042bc60();
                iVar3 = iVar3 + 1;
              } while (iVar3 < iVar2);
            }
            local_d4 = 0.0;
            local_d8 = (undefined4 *)0x62ac4d;
            local_38 = FUN_00622e80();
            local_d4 = 9.061705e-39;
            local_30 = (undefined1 *)FUN_006208e0();
            local_1c = 0;
            if (0 < (int)local_30) {
              do {
                iVar2 = local_1c;
                local_d8 = (undefined4 *)0x62ac78;
                local_d4 = (float)local_1c;
                psVar5 = (short *)FUN_00620900();
                local_d4 = (float)(int)*psVar5;
                local_d8 = (undefined4 *)0x62ac84;
                local_34 = FUN_00640690();
                if (local_34 != 0) {
                  local_d4 = 0.0;
                  local_d8 = (undefined4 *)0x62ac95;
                  local_28 = FUN_006208c0();
                  local_d4 = 9.061805e-39;
                  local_d4 = (float)FUN_00622d70();
                  local_d8 = (undefined4 *)local_c0;
                  uStack_e0 = 0x62acb0;
                  puStack_dc = (undefined4 *)iVar2;
                  FUN_00620900();
                  puStack_dc = (undefined4 *)0x62acc1;
                  FUN_0042a7e0();
                  puStack_dc = (undefined4 *)0x62acc9;
                  puVar4 = (undefined4 *)FUN_0041c4f0();
                  puVar8 = local_80;
                  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                    *puVar8 = *puVar4;
                    puVar4 = puVar4 + 1;
                    puVar8 = puVar8 + 1;
                  }
                  local_d4 = (float)param_3;
                  puStack_dc = local_80;
                  local_d8 = (undefined4 *)param_2;
                  uStack_e0 = 0x62acec;
                  FUN_0063e7c0();
                  iVar2 = local_1c;
                }
                local_1c = iVar2 + 1;
              } while (local_1c < (int)local_30);
            }
          }
          else {
            iVar3 = 0;
            if (0 < iVar2) {
              local_14 = local_24 + 0x44;
              do {
                local_d8 = (undefined4 *)0x62abe6;
                local_d4 = (float)iVar3;
                puVar4 = (undefined4 *)FUN_006208c0();
                local_d4 = (float)*puVar4;
                local_d8 = (undefined4 *)0x62abf1;
                FUN_0063b060();
                iVar3 = iVar3 + 1;
              } while (iVar3 < iVar2);
            }
          }
        }
        else {
          local_d4 = 9.0611e-39;
          iVar3 = FUN_0063a360();
          local_14 = 0;
          if (iVar3 == 0) {
            if (0 < iVar2) {
              local_d4 = 9.061197e-39;
              local_1c = FUN_00622d70();
              do {
                local_d4 = (float)local_14;
                local_d8 = (undefined4 *)0x62aafc;
                FUN_006208a0();
                local_d4 = (float)local_1c;
                local_d8 = (undefined4 *)0x62ab07;
                FUN_00624d30();
                local_14 = local_14 + 1;
              } while (local_14 < iVar2);
            }
            local_d4 = (float)(local_24 + 0x144);
            local_30 = auStack_e4;
            FUN_00629f20(iVar7);
            FUN_0063b390();
            local_d4 = 0.0;
            local_d8 = (undefined4 *)0x62ab3f;
            local_14 = FUN_00622e80();
            local_d4 = 9.061324e-39;
            local_28 = FUN_006208e0();
            iVar2 = 0;
            if (0 < local_28) {
              do {
                local_d8 = (undefined4 *)0x62ab5f;
                local_d4 = (float)iVar2;
                psVar5 = (short *)FUN_00620900();
                local_d4 = (float)(int)*psVar5;
                local_d8 = (undefined4 *)0x62ab6b;
                local_34 = FUN_00640690();
                if (local_34 != 0) {
                  local_d4 = 0.0;
                  local_d8 = (undefined4 *)0x62ab7b;
                  local_1c = FUN_006208a0();
                  local_d8 = (undefined4 *)0x62ab87;
                  local_d4 = (float)iVar2;
                  iVar3 = FUN_00620900();
                  local_d4 = (float)(int)*(short *)(iVar3 + 2);
                  local_d8 = local_80;
                  puStack_dc = (undefined4 *)0x62ab9a;
                  FUN_00429db0();
                  local_d4 = (float)param_3;
                  puStack_dc = local_80;
                  local_d8 = (undefined4 *)param_2;
                  uStack_e0 = 0x62abb1;
                  FUN_0063e7c0();
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_28);
            }
          }
          else if (0 < iVar2) {
            do {
              local_d4 = (float)local_14;
              local_d8 = (undefined4 *)0x62aac7;
              puVar4 = (undefined4 *)FUN_006208a0();
              local_d4 = (float)*puVar4;
              local_d8 = (undefined4 *)0x62aad2;
              FUN_0063a470();
              local_14 = local_14 + 1;
            } while (local_14 < iVar2);
          }
        }
        piVar6 = local_20;
      }
    }
    local_2c = local_2c + 1;
    local_18 = local_18 + 0x10;
    local_20 = piVar6 + 6;
    if (1 < local_2c) {
      return;
    }
  } while( true );
}

