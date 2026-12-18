// rea decompile_all
// name: FUN_00ec67a0
// address: 0xec67a0
// body: available
// range: 0xec67a0-0xec680d inclusive
// range: 0xec6810-0xec68e9 inclusive
// range: 0xec68f0-0xec6cc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec67a0(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6,float param_7)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_50;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  float local_30 [7];
  float local_14;
  
  iVar1 = param_1[1];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar1) {
    iVar6 = (param_3[2] & 0x3fffffffU) * 2;
    iVar7 = iVar1;
    if (iVar1 < iVar6) {
      iVar7 = iVar6;
    }
    FUN_009afb80(&local_34,&PTR_vftable_01b05524,param_3,iVar7,4);
  }
  param_3[1] = iVar1;
  fVar2 = _DAT_01b056e0 * param_7;
  iVar6 = 0;
  iVar7 = 0;
  param_4[1] = iVar1 + 4;
  if (0 < iVar1) {
    do {
      pfVar3 = (float *)(*param_1 + iVar6);
      local_30[0] = *(float *)(*param_1 + iVar6) - fVar2;
      local_30[1] = pfVar3[1] - fVar2;
      local_30[2] = pfVar3[2] - fVar2;
      local_30[3] = pfVar3[3] - fVar2;
      local_30[4] = *pfVar3 + fVar2;
      local_30[5] = pfVar3[1] + fVar2;
      local_30[6] = pfVar3[2] + fVar2;
      local_14 = fVar2 + pfVar3[3];
      FUN_00e71aa0(local_30,iVar7);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar7 < iVar1);
  }
  iVar6 = iVar1 * 0x20 + *param_4;
  pfVar3 = local_30;
  iVar7 = (int)pfVar3 - iVar6;
  local_30[0] = -NAN;
  iVar8 = 2;
  puVar4 = (undefined4 *)(iVar6 + 8);
  do {
    puVar4[-2] = *pfVar3;
    puVar4[-1] = pfVar3[1];
    *puVar4 = *(undefined4 *)(iVar7 + (int)puVar4);
    puVar4[1] = *(undefined4 *)((int)local_30 + (4 - iVar6) + (int)puVar4);
    iVar8 = iVar8 + -1;
    pfVar3 = pfVar3 + 4;
    puVar4 = puVar4 + 4;
  } while (0 < iVar8);
  iVar7 = 2;
  pfVar5 = local_30 + 2;
  pfVar3 = (float *)(iVar6 + 0x28);
  do {
    pfVar3[-2] = pfVar5[-2];
    pfVar3[-1] = pfVar5[-1];
    *pfVar3 = *pfVar5;
    pfVar3[1] = pfVar5[1];
    iVar7 = iVar7 + -1;
    pfVar5 = pfVar5 + 4;
    pfVar3 = pfVar3 + 4;
  } while (0 < iVar7);
  iVar7 = 2;
  pfVar5 = local_30 + 2;
  pfVar3 = (float *)(iVar6 + 0x48);
  do {
    pfVar3[-2] = pfVar5[-2];
    pfVar3[-1] = pfVar5[-1];
    *pfVar3 = *pfVar5;
    pfVar3[1] = pfVar5[1];
    iVar7 = iVar7 + -1;
    pfVar5 = pfVar5 + 4;
    pfVar3 = pfVar3 + 4;
  } while (0 < iVar7);
  iVar7 = 2;
  pfVar5 = local_30 + 2;
  pfVar3 = (float *)(iVar6 + 0x68);
  do {
    pfVar3[-2] = pfVar5[-2];
    pfVar3[-1] = pfVar5[-1];
    *pfVar3 = *pfVar5;
    pfVar3[1] = pfVar5[1];
    iVar7 = iVar7 + -1;
    pfVar5 = pfVar5 + 4;
    pfVar3 = pfVar3 + 4;
  } while (0 < iVar7);
  FUN_00e71b30(*param_4,iVar1,param_5,param_6);
  param_7 = param_7 * param_7;
  if (0 < iVar1) {
    local_50 = 0;
    local_3c = 1;
    local_38 = iVar1;
    local_34 = param_7;
    local_40 = iVar1;
    do {
      local_40 = local_40 + -1;
      iVar6 = *(int *)(*param_4 + 0xc + local_50);
      if (iVar6 != -1) {
        pfVar3 = (float *)(iVar6 * 0x10 + *param_1);
        *(int *)(*param_3 + iVar6 * 4) = param_2[1];
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,0x10);
          param_7 = local_34;
        }
        pfVar5 = (float *)(param_2[1] * 0x10 + *param_2);
        *pfVar5 = *pfVar3;
        pfVar5[1] = pfVar3[1];
        pfVar5[2] = pfVar3[2];
        pfVar5[3] = pfVar3[3];
        param_2[1] = param_2[1] + 1;
        local_44 = local_3c;
        if (local_3c < iVar1) {
          if (3 < local_40) {
            iVar7 = local_50 + 0x20;
            do {
              iVar8 = *param_4;
              if (*(uint *)(iVar8 + 0x10 + local_50) < *(uint *)(iVar7 + iVar8)) goto LAB_00ec6ca1;
              iVar8 = *(int *)(iVar7 + 0xc + iVar8);
              if (iVar8 != -1) {
                pfVar5 = (float *)(iVar8 * 0x10 + *param_1);
                fVar2 = (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                        (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                        (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]);
                if ((!NAN(fVar2) && !NAN(param_7)) && fVar2 < param_7 != (fVar2 == param_7)) {
                  *(undefined4 *)(*param_3 + iVar8 * 4) = *(undefined4 *)(*param_3 + iVar6 * 4);
                  *(undefined4 *)(iVar7 + 0xc + *param_4) = 0xffffffff;
                }
              }
              iVar8 = *param_4;
              if (*(uint *)(iVar8 + 0x10 + local_50) < *(uint *)(iVar7 + 0x20 + iVar8))
              goto LAB_00ec6ca1;
              iVar8 = *(int *)(iVar7 + 0x2c + iVar8);
              if (iVar8 != -1) {
                pfVar5 = (float *)(iVar8 * 0x10 + *param_1);
                fVar2 = (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                        (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                        (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]);
                if ((!NAN(fVar2) && !NAN(param_7)) && fVar2 < param_7 != (fVar2 == param_7)) {
                  *(undefined4 *)(*param_3 + iVar8 * 4) = *(undefined4 *)(*param_3 + iVar6 * 4);
                  *(undefined4 *)(iVar7 + 0x2c + *param_4) = 0xffffffff;
                }
              }
              iVar8 = *param_4;
              if (*(uint *)(iVar8 + 0x10 + local_50) < *(uint *)(iVar8 + 0x40 + iVar7))
              goto LAB_00ec6ca1;
              iVar8 = *(int *)(iVar7 + 0x4c + iVar8);
              if (iVar8 != -1) {
                pfVar5 = (float *)(iVar8 * 0x10 + *param_1);
                fVar2 = (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                        (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                        (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]);
                if ((!NAN(fVar2) && !NAN(param_7)) && fVar2 < param_7 != (fVar2 == param_7)) {
                  *(undefined4 *)(*param_3 + iVar8 * 4) = *(undefined4 *)(*param_3 + iVar6 * 4);
                  *(undefined4 *)(iVar7 + 0x4c + *param_4) = 0xffffffff;
                }
              }
              iVar8 = *param_4;
              if (*(uint *)(iVar8 + 0x10 + local_50) < *(uint *)(iVar8 + 0x60 + iVar7))
              goto LAB_00ec6ca1;
              iVar8 = *(int *)(iVar7 + 0x6c + iVar8);
              if (iVar8 != -1) {
                pfVar5 = (float *)(iVar8 * 0x10 + *param_1);
                fVar2 = (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                        (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                        (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]);
                if ((!NAN(fVar2) && !NAN(param_7)) && fVar2 < param_7 != (fVar2 == param_7)) {
                  *(undefined4 *)(*param_3 + iVar8 * 4) = *(undefined4 *)(*param_3 + iVar6 * 4);
                  *(undefined4 *)(iVar7 + 0x6c + *param_4) = 0xffffffff;
                }
              }
              local_44 = local_44 + 4;
              iVar7 = iVar7 + 0x80;
            } while (local_44 < iVar1 + -3);
          }
          if (local_44 < iVar1) {
            iVar7 = local_44 << 5;
            do {
              iVar8 = *param_4;
              if (*(uint *)(iVar8 + 0x10 + local_50) < *(uint *)(iVar8 + iVar7)) break;
              iVar8 = *(int *)(iVar8 + 0xc + iVar7);
              if (iVar8 != -1) {
                pfVar5 = (float *)(iVar8 * 0x10 + *param_1);
                fVar2 = (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                        (pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                        (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]);
                if ((!NAN(fVar2) && !NAN(param_7)) && fVar2 < param_7 != (fVar2 == param_7)) {
                  *(undefined4 *)(*param_3 + iVar8 * 4) = *(undefined4 *)(*param_3 + iVar6 * 4);
                  *(undefined4 *)(*param_4 + 0xc + iVar7) = 0xffffffff;
                }
              }
              local_44 = local_44 + 1;
              iVar7 = iVar7 + 0x20;
            } while (local_44 < iVar1);
          }
        }
      }
LAB_00ec6ca1:
      local_50 = local_50 + 0x20;
      local_3c = local_3c + 1;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  return;
}

