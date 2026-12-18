// rea decompile_all
// name: FUN_00c2c440
// address: 0xc2c440
// body: available
// range: 0xc2c440-0xc2ca92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c2c440(undefined4 param_1,ushort *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 local_3865;
  uint local_3864;
  int local_3860;
  byte *local_385c;
  undefined4 *local_3858;
  undefined4 local_3854;
  undefined4 local_3850;
  int local_384c;
  undefined4 local_3848;
  undefined4 local_3844;
  float local_383c;
  float local_3838;
  float local_3834;
  float local_382c;
  float local_3828;
  float local_3824;
  undefined4 *local_3820;
  undefined4 *local_381c;
  undefined4 local_3818;
  int *local_3814;
  undefined4 local_3810;
  float local_37c0;
  float local_37b0;
  float local_37ac;
  float local_37a8;
  float local_37a4;
  undefined4 local_37a0;
  undefined4 local_379c;
  undefined1 *local_3798;
  undefined4 *local_3794;
  undefined4 local_3790;
  uint local_378c;
  undefined1 *local_3788;
  undefined4 *local_3784;
  undefined1 local_3780 [64];
  undefined1 local_3740 [64];
  undefined1 local_3700 [64];
  undefined1 local_36c0 [64];
  undefined4 *local_3680;
  undefined4 *local_367c;
  undefined4 local_3678;
  int *local_3674;
  undefined4 local_3670;
  undefined1 local_3620 [704];
  undefined1 local_3360 [704];
  undefined1 *local_30a0;
  undefined4 local_309c;
  undefined1 local_3090 [12320];
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc2c450;
  local_70 = 0x7f7fffee;
  local_50 = 0;
  iVar9 = 0;
  local_4c = 0;
  local_3860 = 0;
  local_309c = param_1;
  if (0 < *(int *)(param_2 + 4)) {
    do {
      pbVar10 = *(byte **)(*(int *)(param_2 + 2) + iVar9 * 4);
      local_384c = iVar9 + 1;
      if (local_384c == *(int *)(param_2 + 4)) {
        local_385c = pbVar10 + *param_2;
      }
      else {
        local_385c = pbVar10 + 0x200;
      }
      if (pbVar10 < local_385c) {
        do {
          local_3848 = *(undefined4 *)(pbVar10 + 0x10);
          local_3844 = *(undefined4 *)(pbVar10 + 0x14);
          local_70 = 0x7f7fffee;
          local_30a0 = local_3090;
          local_20 = 0;
          pvVar5 = TlsGetValue(DAT_022a7d4c);
          puVar6 = *(undefined4 **)((int)pvVar5 + 4);
          if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
            *puVar6 = "TtProcessNnEntry";
            uVar2 = rdtsc();
            local_3854 = (undefined4)uVar2;
            puVar6[1] = local_3854;
            *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
          }
          local_3864 = (uint)*pbVar10;
          local_3858 = *(undefined4 **)(pbVar10 + 0x10);
          puVar6 = *(undefined4 **)(pbVar10 + 0x14);
          uVar8 = local_3864 - 2;
          if (uVar8 < 0xd) {
LAB_00c2c544:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch((&switchD_00c2c54b::switchdataD_00c2caa8)[uVar8]) {
            case 2:
              local_3810 = *(undefined4 *)(pbVar10 + 8);
              local_3818 = 0;
              local_3814 = param_3;
              iVar9 = local_3858[2];
              iVar1 = puVar6[2];
              local_383c = *(float *)(iVar1 + 0x54) - *(float *)(iVar1 + 0x44);
              local_3838 = *(float *)(iVar1 + 0x58) - *(float *)(iVar1 + 0x48);
              local_3834 = *(float *)(iVar1 + 0x5c) - *(float *)(iVar1 + 0x4c);
              fVar3 = *(float *)(iVar9 + 0x5c) * (float)param_3[0x16];
              fVar4 = *(float *)(iVar1 + 0x5c) * (float)param_3[0x16];
              local_37b0 = fVar4 * (*(float *)(iVar1 + 0x50) - *(float *)(iVar1 + 0x40)) +
                           fVar3 * (*(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50));
              local_37ac = local_383c * fVar4 +
                           (*(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54)) * fVar3;
              local_37a8 = local_3838 * fVar4 +
                           (*(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58)) * fVar3;
              local_37a4 = *(float *)(iVar9 + 0x9c) * fVar3 * *(float *)(iVar9 + 0xa0) +
                           *(float *)(iVar1 + 0x9c) * fVar4 * *(float *)(iVar1 + 0xa0);
              local_3820 = local_3858;
              local_381c = puVar6;
              FUN_009adf80(iVar9,iVar1);
              iVar9 = *param_3;
              pbVar7 = pbVar10 + 0x20;
              pbVar11 = (byte *)0x0;
              break;
            default:
              goto switchD_00c2c54b_caseD_3;
            case 4:
              local_3810 = *(undefined4 *)(pbVar10 + 8);
              local_3818 = 0;
              local_3814 = param_3;
              iVar9 = local_3858[2];
              iVar1 = puVar6[2];
              local_382c = *(float *)(iVar1 + 0x54) - *(float *)(iVar1 + 0x44);
              local_3828 = *(float *)(iVar1 + 0x58) - *(float *)(iVar1 + 0x48);
              local_3824 = *(float *)(iVar1 + 0x5c) - *(float *)(iVar1 + 0x4c);
              fVar3 = *(float *)(iVar9 + 0x5c) * (float)param_3[0x16];
              fVar4 = *(float *)(iVar1 + 0x5c) * (float)param_3[0x16];
              local_37b0 = fVar4 * (*(float *)(iVar1 + 0x50) - *(float *)(iVar1 + 0x40)) +
                           fVar3 * (*(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50));
              local_37ac = local_382c * fVar4 +
                           (*(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54)) * fVar3;
              local_37a8 = local_3828 * fVar4 +
                           (*(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58)) * fVar3;
              local_37a4 = *(float *)(iVar9 + 0x9c) * fVar3 * *(float *)(iVar9 + 0xa0) +
                           *(float *)(iVar1 + 0x9c) * fVar4 * *(float *)(iVar1 + 0xa0);
              local_3820 = local_3858;
              local_381c = puVar6;
              if ((float)param_3[0x14] == *(float *)(pbVar10 + 0x18)) {
LAB_00c2ca1a:
                *(int *)(pbVar10 + 0x18) = param_3[0x15];
                fVar3 = *(float *)(pbVar10 + 0x2c) -
                        (*(float *)(pbVar10 + 0x28) * local_37a8 +
                         local_37b0 * *(float *)(pbVar10 + 0x20) +
                         *(float *)(pbVar10 + 0x24) * local_37ac + local_37a4);
                if ((float)param_3[3] <= fVar3) {
                  *(float *)(pbVar10 + 0x2c) = fVar3;
                  if (pbVar10[2] != 0) {
                    (**(code **)((uint)pbVar10[1] * 0x40 + 0x19e8 + *param_3))
                              (pbVar10,pbVar10 + 0x30,local_3810,local_309c);
                  }
                  local_3860 = local_3860 + 1;
                  goto switchD_00c2c54b_caseD_3;
                }
              }
              else {
                if (*(int *)(param_3[0x18] + 0x10) != 0) {
                  local_3678 = 0;
                  FUN_00e7ecd0(local_3858[2] + 0x40,param_3[0x14],local_3780);
                  FUN_00e7ecd0(local_381c[2] + 0x40,local_3814[0x14],local_3740);
                  local_3680 = &local_37a0;
                  local_3674 = local_3814;
                  local_3670 = local_3810;
                  local_367c = &local_3790;
                  local_379c = local_3820[1];
                  local_37a0 = *local_3820;
                  local_3864 = local_381c[1];
                  local_3790 = *local_381c;
                  local_3784 = local_381c;
                  local_3788 = local_3740;
                  local_3794 = local_3820;
                  local_3798 = local_3780;
                  local_378c = local_3864;
                  FUN_009adf80(local_3798,local_3788);
                  (**(code **)((uint)pbVar10[1] * 0x40 + 0x1a04 + *param_3))
                            (&local_3680,pbVar10,pbVar10 + 0x30,pbVar10 + 0x20);
                  goto LAB_00c2ca1a;
                }
                *(int *)(pbVar10 + 0x18) = param_3[0x15];
                fVar3 = DAT_01b05820;
                *(undefined4 *)(pbVar10 + 0x20) = DAT_01b055e0;
                *(undefined4 *)(pbVar10 + 0x24) = DAT_01b055e4;
                *(undefined4 *)(pbVar10 + 0x28) = DAT_01b055e8;
                *(float *)(pbVar10 + 0x2c) = fVar3;
              }
              local_37c0 = fVar3;
              FUN_009adf80(iVar9,iVar1);
              iVar9 = *param_3;
              pbVar11 = pbVar10 + 0x20;
              pbVar7 = pbVar10 + 0x30;
              break;
            case 6:
              (**(code **)(**(int **)(pbVar10 + 0x20) + 0x1c))
                        (local_3858,puVar6,param_3,&local_30a0);
              goto switchD_00c2c54b_caseD_3;
            case 10:
            case 0xc:
            case 0xe:
              goto switchD_00c2c54b_caseD_a;
            }
            (**(code **)((uint)pbVar10[1] * 0x40 + 0x1a08 + iVar9))
                      (&local_3820,pbVar10,pbVar7,pbVar11,&local_30a0);
          }
switchD_00c2c54b_caseD_3:
          pvVar5 = TlsGetValue(DAT_022a7d4c);
          puVar6 = *(undefined4 **)((int)pvVar5 + 4);
          if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
            *puVar6 = &DAT_0186626c;
            uVar2 = rdtsc();
            local_3850 = (undefined4)uVar2;
            puVar6[1] = local_3850;
            *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
          }
          if (DAT_022a7dcc == 1) {
            return;
          }
          if (local_30a0 != local_3090) {
            (**(code **)(**(int **)(pbVar10 + 8) + 0x1c))(local_3848,local_3844,param_3,&local_30a0)
            ;
          }
          pbVar10 = pbVar10 + pbVar10[3];
        } while (pbVar10 < local_385c);
      }
      iVar9 = local_384c;
    } while (local_384c < *(int *)(param_2 + 4));
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = "MinumTim";
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 2;
    puVar6[1] = (float)local_3860;
  }
  return;
switchD_00c2c54b_caseD_a:
  local_3858 = (undefined4 *)FUN_00c2b320(local_3858,local_36c0,local_3360,4,&local_3865);
  puVar6 = (undefined4 *)FUN_00c2b320(puVar6,local_3700,local_3620,4,&local_3865);
  local_3864 = local_3864 & 0xf7;
  uVar8 = local_3864 - 2;
  if (0xc < uVar8) goto switchD_00c2c54b_caseD_3;
  goto LAB_00c2c544;
}

