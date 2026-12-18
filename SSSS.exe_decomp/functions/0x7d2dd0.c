// rea decompile_all
// name: FUN_007d2dd0
// address: 0x7d2dd0
// body: available
// range: 0x7d2dd0-0x7d30c9 inclusive
// range: 0x7d30d0-0x7d324c inclusive
// range: 0x7d3250-0x7d3372 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d2dd0(uint param_1,int param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int in_ECX;
  float local_90 [4];
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68 [6];
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_28 [4];
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  local_24 = FUN_007d2cb0();
  FUN_00412980();
  local_14 = FUN_00404980(0);
  param_1 = -(uint)(param_1 != 0xffffffff) & param_1;
  if (param_2 == -1) {
    param_2 = FUN_007cbd30();
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  local_1c = param_2;
  FUN_007cddb0(local_14,*(undefined4 *)(in_ECX + 0x118));
  local_20 = 0;
  if ((int)param_1 < local_1c) {
    do {
      if (*(int *)(in_ECX + 0x138) < 1) {
LAB_007d2e95:
        piVar3 = (int *)FUN_005210b0(param_1);
        if (0 < *piVar3) {
          if (*(int *)(in_ECX + 0x140) == 0) {
            piVar3 = (int *)FUN_005210b0(param_1);
            *piVar3 = *piVar3 + -1;
          }
          break;
        }
        piVar3 = (int *)FUN_005210b0(param_1);
        if ((0 < *piVar3) && (*(int *)(in_ECX + 0x140) == 0)) {
          piVar3 = (int *)FUN_005210b0(param_1);
          *piVar3 = *piVar3 + -1;
        }
        puVar4 = (undefined4 *)FUN_007ca630(param_1);
        iVar5 = FUN_007cc4e0(*puVar4,param_1);
        if (iVar5 != 0) {
          puVar4 = (undefined4 *)FUN_0060f4c0(param_1);
          FUN_007d0cb0(*puVar4,&local_20,0);
          if (local_20 != 0) {
            FUN_00404720(local_14,0);
            if (*(int *)(in_ECX + 0x94) != 0) {
              if (*(int *)(in_ECX + 0xa8) == 1) {
                puVar4 = (undefined4 *)FUN_007ca630(param_1);
                iVar5 = FUN_007cc3c0(*puVar4,param_1);
                if (iVar5 == 1) {
                  FUN_007ca630(param_1);
                  FUN_00463ac0(local_14);
                  *(undefined4 *)(in_ECX + 0x18) = 1;
                }
              }
              else if (*(int *)(in_ECX + 0xa8) == 2) {
                local_18 = 0;
                local_68[0] = *(float *)(in_ECX + 0xac) * -0.85;
                local_68[2] = *(float *)(in_ECX + 0xac) * 1.7;
                local_68[3] = 0.0;
                local_68[4] = 0.0;
                local_50 = *(float *)(in_ECX + 0xac) * -1.7;
                local_4c = 0;
                local_48 = *(float *)(in_ECX + 0xac) * 0.85;
                local_68[1] = local_68[0];
                local_68[5] = local_68[2];
                local_44 = local_68[0];
                do {
                  FUN_007ca630(param_1);
                  FUN_007cb370(local_68[local_18 * 2],local_68[local_18 * 2 + 1],0);
                  puVar4 = (undefined4 *)FUN_007ca630(param_1);
                  iVar5 = FUN_007cc3c0(*puVar4,param_1);
                  if (iVar5 == 1) {
                    FUN_007ca630(param_1);
                    FUN_00463ac0(local_14);
                    *(undefined4 *)(in_ECX + 0x18) = 1;
                  }
                  local_18 = local_18 + 1;
                } while (local_18 < 4);
                FUN_007ca630(param_1);
                FUN_007cb370(local_48,local_44,0);
                local_18 = 0;
                local_90[0] = -*(float *)(in_ECX + 0xac);
                local_90[1] = 0.0;
                local_90[2] = *(float *)(in_ECX + 0xac);
                local_80 = *(undefined4 *)(in_ECX + 0xac);
                local_7c = *(undefined4 *)(in_ECX + 0xac);
                local_74 = *(undefined4 *)(in_ECX + 0xac);
                local_70 = 0;
                local_90[3] = local_90[0];
                local_78 = local_90[0];
                local_6c = local_90[0];
                do {
                  FUN_007ca630(param_1);
                  FUN_007cb370(local_90[local_18 * 2],local_90[local_18 * 2 + 1],0);
                  puVar4 = (undefined4 *)FUN_007ca630(param_1);
                  iVar5 = FUN_007cc3c0(*puVar4,param_1);
                  if (iVar5 == 1) {
                    FUN_007ca630(param_1);
                    FUN_00463ac0(local_14);
                    *(undefined4 *)(in_ECX + 0x18) = 1;
                  }
                  local_18 = local_18 + 1;
                } while (local_18 < 4);
                FUN_007ca630(param_1);
                pfVar6 = (float *)FUN_004968a0();
                local_40 = *pfVar6;
                local_38 = pfVar6[7];
                local_3c = pfVar6[1];
                local_34 = pfVar6[0xf];
                FUN_007ca630(param_1);
                FUN_007cb280(&local_40);
              }
            }
            puVar4 = (undefined4 *)FUN_007ca630(param_1);
            iVar5 = FUN_007cc3c0(*puVar4,param_1);
            if (iVar5 == 1) {
              FUN_007ca630(param_1);
              FUN_00463ac0(local_14);
              *(undefined4 *)(in_ECX + 0x18) = 1;
            }
          }
        }
      }
      else {
        piVar3 = (int *)FUN_005210b0(param_1);
        if (*(int *)(in_ECX + 0x13c) < *piVar3) {
          piVar3 = (int *)FUN_005210b0(param_1);
          if (*piVar3 <= *(int *)(in_ECX + 0x13c) + *(int *)(in_ECX + 0x138)) goto LAB_007d2e95;
          break;
        }
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < local_1c);
  }
  uVar7 = local_14;
  FUN_007cc570(local_14);
  if ((*(int *)(in_ECX + 0x1c0) == 0) || (iVar5 = FUN_007cbce0(), iVar5 != 0)) {
    *(undefined4 *)(in_ECX + 0x1c4) = 0;
    return;
  }
  if (*(int *)(in_ECX + 0x1c4) != 0) {
    FUN_004640e0(uVar7);
  }
  local_1c = 1;
  FUN_007cf0f0(&local_18);
  FUN_007cf120(&local_20);
  cVar2 = FUN_007cc7f0(&local_20);
  do {
    if (cVar2 == '\0') {
      if (*(int *)(in_ECX + 0x1c4) != 0) {
        FUN_004640a0(local_14);
      }
      *(undefined4 *)(in_ECX + 0x1c4) = 0;
      return;
    }
    if (param_3 < 0) {
      if (local_1c != 0) goto LAB_007d3282;
    }
    else {
      local_1c = 0;
      iVar5 = thunk_FUN_007ccdb0();
      if (*(int *)(iVar5 + 0x14) == param_3) {
        local_1c = 1;
LAB_007d3282:
        piVar3 = (int *)thunk_FUN_007ccdb0();
        local_40 = (float)piVar3[3] + *(float *)(in_ECX + 0x60);
        local_3c = ((float)piVar3[4] + *(float *)(in_ECX + 100)) - 9.0;
        local_38 = -20.0;
        local_34 = 1.0;
        uVar7 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c0) + 0x20c) + 0x18))(&DAT_011c8e6c);
        fVar1 = (float)*piVar3;
        if (*piVar3 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_24 = (uint)*(byte *)(in_ECX + 0x93);
        FUN_007b6db0(uVar7,0,(float)local_24 * 0.003921569,fVar1,0,0,&local_40,3);
      }
    }
    FUN_007ce0c0(local_28,0);
    cVar2 = FUN_007cc7f0(&local_20);
  } while( true );
}

