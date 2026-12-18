// rea decompile_all
// name: FUN_00b96520
// address: 0xb96520
// body: available
// range: 0xb96520-0xb9662c inclusive
// range: 0xb96630-0xb96968 inclusive
// range: 0xb96970-0xb96ad9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b96520(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar8 = param_1[1] + -1;
  if (-1 < iVar8) {
    piVar6 = (int *)(*param_1 + 8 + iVar8 * 0xc);
    do {
      piVar6[-1] = 0;
      if (-1 < *piVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar6[-2],*piVar6 * 4);
      }
      piVar6[-2] = 0;
      *piVar6 = -0x80000000;
      iVar8 = iVar8 + -1;
      piVar6 = piVar6 + -3;
    } while (-1 < iVar8);
  }
  param_1[1] = 0;
  if (-1 < param_1[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_1,(param_1[2] & 0x3fffffffU) * 0xc);
  }
  piVar6 = param_2;
  *param_1 = 0;
  param_1[2] = -0x80000000;
  param_2[1] = 0;
  if (-1 < param_2[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_2,param_2[2] * 4);
  }
  *piVar6 = 0;
  piVar6[2] = -0x80000000;
  iVar8 = *(int *)(in_ECX + 0x20);
  if (iVar8 == 0) {
    return;
  }
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = -0x80000000;
  if (0 < iVar8) {
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,&iStack_18,iVar8,4);
  }
  for (puVar4 = *(undefined4 **)(in_ECX + 0x1c); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    puVar4[0xb] = puVar4[0xb] & 0xffffffef;
    *(undefined4 **)(iStack_18 + iStack_14 * 4) = puVar4;
    iStack_14 = iStack_14 + 1;
  }
  param_2 = (int *)((uint)param_2 & 0xffffff00);
  if (1 < iStack_14) {
    FUN_00b94730(iStack_18,0,iStack_14 + -1,param_2);
  }
  piStack_c = (int *)0x0;
  iStack_8 = 0;
  iStack_4 = -0x80000000;
  do {
    iVar8 = 0;
    param_2 = (int *)*param_4;
    if ((_DAT_0246d4d0 & 1) == 0) {
      _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
      DAT_0246d4c8 = 0;
      DAT_0246d4cc = 0;
    }
    iStack_1c = DAT_0246d4cc;
    iStack_20 = DAT_0246d4c8;
    iStack_24 = 0;
    if (0 < iStack_14) {
      do {
        iVar3 = *(int *)(iStack_18 + iVar8 * 4);
        puVar4 = (undefined4 *)(iStack_18 + iVar8 * 4);
        if ((*(byte *)(iVar3 + 0x2c) & 0x10) == 0) {
          iVar7 = 0;
          do {
            FUN_00b957c0(iVar3,iVar7,&piStack_c,param_4);
            iVar2 = 0;
            if (0 < iStack_8) {
              do {
                *(uint *)(piStack_c[iVar2 * 2] + 0x2c) =
                     *(uint *)(piStack_c[iVar2 * 2] + 0x2c) & 0xffffffef;
                iVar2 = iVar2 + 1;
              } while (iVar2 < iStack_8);
            }
            if ((int)param_2 <= iStack_8 + 2) {
              param_2 = (int *)(iStack_8 + 2);
              iStack_20 = iVar3;
              iStack_1c = iVar7;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 3);
          if ((iStack_20 != 0) && (iStack_24 = iStack_24 + 1, param_4[2] < iStack_24)) break;
        }
        else {
          iStack_14 = iStack_14 + -1;
          iVar3 = (iStack_14 - iVar8) * 4;
          if (0 < iVar3) {
            iVar3 = (iVar3 - 1U >> 2) + 1;
            do {
              *puVar4 = puVar4[1];
              puVar4 = puVar4 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          iVar8 = iVar8 + -1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_14);
    }
    if (iStack_20 == 0) {
      iVar8 = 0;
      if (0 < iStack_14) {
        do {
          uVar9 = *(undefined4 *)(*(int *)(*(int *)(iStack_18 + iVar8 * 4) + 8) + 8);
          if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
          }
          *(undefined4 *)(*piVar6 + piVar6[1] * 4) = uVar9;
          piVar6[1] = piVar6[1] + 1;
          uVar9 = *(undefined4 *)(*(int *)(*(int *)(iStack_18 + iVar8 * 4) + 0xc) + 8);
          if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
          }
          *(undefined4 *)(*piVar6 + piVar6[1] * 4) = uVar9;
          piVar6[1] = piVar6[1] + 1;
          uVar9 = *(undefined4 *)(*(int *)(*(int *)(iStack_18 + iVar8 * 4) + 0x10) + 8);
          if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
          }
          piVar1 = param_3;
          *(undefined4 *)(*piVar6 + piVar6[1] * 4) = uVar9;
          piVar6[1] = piVar6[1] + 1;
          uVar9 = *(undefined4 *)(*(int *)(iStack_18 + iVar8 * 4) + 0x20);
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
          }
          *(undefined4 *)(*piVar1 + piVar1[1] * 4) = uVar9;
          piVar1[1] = piVar1[1] + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iStack_14);
      }
      iStack_8 = 0;
      if (-1 < iStack_4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_c,iStack_4 * 8);
      }
      piStack_c = (int *)0x0;
      iStack_14 = 0;
      iStack_4 = 0x80000000;
      if (iStack_10 < 0) {
        return;
      }
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_18,iStack_10 * 4);
      return;
    }
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_1,0xc);
    }
    puVar4 = (undefined4 *)(*param_1 + param_1[1] * 0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0x80000000;
    }
    iVar8 = param_1[1];
    param_1[1] = iVar8 + 1;
    piVar1 = (int *)(*param_1 + iVar8 * 0xc);
    FUN_00b957c0(iStack_20,iStack_1c,&piStack_c,param_4);
    uVar9 = *(undefined4 *)(*(int *)(*piStack_c + 8 + piStack_c[1] * 4) + 8);
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    *(undefined4 *)(*piVar1 + piVar1[1] * 4) = uVar9;
    piVar1[1] = piVar1[1] + 1;
    uVar5 = 0;
    if (0 < iStack_8) {
      do {
        if ((uVar5 & 1) == 0) {
          uVar9 = *(undefined4 *)
                   (*(int *)(piStack_c[uVar5 * 2] + 8 +
                            (9 >> ((char)piStack_c[uVar5 * 2 + 1] * '\x02' & 0x1fU) & 3U) * 4) + 8);
          if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
          }
          puVar4 = (undefined4 *)(*piVar1 + piVar1[1] * 4);
        }
        else {
          uVar9 = *(undefined4 *)
                   (*(int *)(piStack_c[uVar5 * 2] + 8 + piStack_c[uVar5 * 2 + 1] * 4) + 8);
          if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
          }
          puVar4 = (undefined4 *)(*piVar1 + piVar1[1] * 4);
        }
        *puVar4 = uVar9;
        piVar1[1] = piVar1[1] + 1;
        uVar9 = *(undefined4 *)(piStack_c[uVar5 * 2] + 0x20);
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_3,4);
        }
        *(undefined4 *)(*param_3 + param_3[1] * 4) = uVar9;
        param_3[1] = param_3[1] + 1;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iStack_8);
    }
    uVar9 = *(undefined4 *)
             (*(int *)(piStack_c[iStack_8 * 2 + -2] + 8 +
                      (0x12 >> ((char)piStack_c[iStack_8 * 2 + -1] * '\x02' & 0x1fU) & 3U) * 4) + 8)
    ;
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    *(undefined4 *)(*piVar1 + piVar1[1] * 4) = uVar9;
    piVar1[1] = piVar1[1] + 1;
  } while( true );
}

