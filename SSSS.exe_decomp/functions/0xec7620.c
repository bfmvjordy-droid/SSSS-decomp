// rea decompile_all
// name: FUN_00ec7620
// address: 0xec7620
// body: available
// range: 0xec7620-0xec7a08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ec7620(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  int *unaff_retaddr;
  int *piStack_40;
  int iStack_3c;
  int *local_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int *local_28;
  int *local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_c;
  
  piVar6 = param_2;
  local_38 = (int *)param_2[6];
  if (local_38 == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  local_28 = (int *)((int)local_38 << 4);
  local_24 = local_38;
  iVar4 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_28);
  iStack_30 = (int)(iStack_2c + (iStack_2c >> 0x1f & 0xfU)) >> 4;
  if (iStack_30 == 0) {
    iStack_30 = -0x80000000;
  }
  piStack_c = local_38;
  if (iVar4 == 0) {
    *unaff_retaddr = 1;
  }
  else {
    iVar9 = 0;
    if (0 < piVar6[6]) {
      iVar11 = 0;
      do {
        iVar5 = piVar6[5];
        iVar1 = *(int *)(iVar5 + iVar11);
        iStack_1c = *(int *)(iVar5 + 4 + iVar11);
        iStack_18 = *(int *)(iVar5 + 8 + iVar11);
        uStack_14 = *(undefined4 *)(iVar5 + iVar11 + 0xc);
        iStack_20 = iVar1;
        if (iStack_1c < iVar1) {
          iStack_20 = iStack_1c;
          iStack_1c = iVar1;
        }
        iVar5 = iStack_20;
        if (iStack_18 < iStack_20) {
          iVar5 = iStack_18;
          iStack_18 = iStack_20;
        }
        iStack_20 = iVar5;
        iVar5 = iStack_1c;
        if (iStack_18 < iStack_1c) {
          iVar5 = iStack_18;
          iStack_18 = iStack_1c;
        }
        iStack_1c = iVar5;
        uVar13 = FUN_00ec4da0(&iStack_20);
        *(int *)(iVar4 + 8 + iVar11) = iVar9;
        *(int *)(iVar4 + iVar11) = (int)uVar13;
        *(int *)(iVar4 + 4 + iVar11) = (int)((ulonglong)uVar13 >> 0x20);
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 0x10;
      } while (iVar9 < piVar6[6]);
      local_38 = local_28;
    }
    piVar8 = piStack_c;
    local_28 = (int *)((uint)local_28 & 0xffffff00);
    if (1 < (int)local_38) {
      FUN_00ecd370(iVar4,0,(int)local_38 + -1,local_28);
    }
    local_38 = (int *)((int)local_38 + -1);
    if (0 < (int)local_38) {
      piStack_34 = (int *)((int)local_38 * 0x10 + iVar4);
      iStack_3c = iStack_3c + iVar4;
      do {
        iStack_20 = *piStack_34;
        iStack_1c = piStack_34[1];
        local_24 = (int *)((int)local_38 + -1);
        local_28 = (int *)0xffffffff;
        if (0 < (int)local_38) {
          piVar6 = piStack_34;
          piStack_40 = local_24;
          do {
            if ((iStack_20 != piVar6[-4]) || (iStack_1c != piVar6[-3])) break;
            iVar9 = param_1[5];
            iVar11 = *(int *)(piVar6[-2] * 0x10 + iVar9);
            iVar5 = piVar6[-2] * 0x10 + iVar9;
            piVar8 = (int *)(piStack_34[2] * 0x10 + iVar9);
            iVar9 = *piVar8;
            if ((((iVar9 == iVar11) &&
                 ((piVar8[1] == *(int *)(iVar5 + 4) && (piVar8[2] == *(int *)(iVar5 + 8))))) ||
                ((iVar9 == *(int *)(iVar5 + 4) &&
                 ((piVar8[1] == *(int *)(iVar5 + 8) && (piVar8[2] == iVar11)))))) ||
               ((iVar9 == *(int *)(iVar5 + 8) &&
                ((piVar8[1] == iVar11 && (piVar8[2] == *(int *)(iVar5 + 4))))))) {
              local_28 = piStack_40;
            }
            piStack_40 = (int *)((int)piStack_40 + -1);
            piVar6 = piVar6 + -4;
          } while (-1 < (int)piStack_40);
          if (local_28 != (int *)0xffffffff) {
            iStack_3c = iStack_3c + -0x10;
            piStack_c = (int *)((int)piStack_c + -1);
            if (piStack_c != local_38) {
              iVar9 = 2;
              piVar6 = piStack_34;
              do {
                *piVar6 = *(int *)((iStack_3c - (int)piStack_34) + (int)piVar6);
                piVar6[1] = *(int *)((iStack_3c - (int)piStack_34) + 4 + (int)piVar6);
                piVar6 = piVar6 + 2;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
        }
        piStack_34 = piStack_34 + -4;
        local_38 = local_24;
      } while (0 < (int)local_24);
      piVar6 = param_1;
      piVar8 = piStack_c;
    }
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (1 < (int)piVar8) {
      FUN_00ecd4b0(iVar4,0,(int)piVar8 + -1,param_1);
    }
    piVar3 = param_2;
    param_2[1] = 0;
    if (0 < (int)piVar8) {
      piVar10 = (int *)(iVar4 + 8);
      param_1 = piVar8;
      do {
        puVar12 = (undefined4 *)(*piVar10 * 0x10 + piVar6[5]);
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,0x10);
        }
        puVar7 = (undefined4 *)(piVar3[1] * 0x10 + *piVar3);
        piVar10 = piVar10 + 4;
        *puVar7 = *puVar12;
        puVar7[1] = puVar12[1];
        puVar7[2] = puVar12[2];
        puVar7[3] = puVar12[3];
        piVar3[1] = piVar3[1] + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    uVar2 = piVar6[7];
    if ((int)(uVar2 & 0x3fffffff) < piVar3[1]) {
      if (-1 < (int)uVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar6[5],uVar2 << 4);
      }
      param_1 = (int *)(piVar3[1] << 4);
      iVar9 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
      piVar6[5] = iVar9;
      piVar6[7] = (int)((int)param_1 + ((int)param_1 >> 0x1f & 0xfU)) >> 4;
    }
    iVar9 = piVar3[1];
    puVar12 = (undefined4 *)piVar6[5];
    piVar6[6] = iVar9;
    if (0 < iVar9) {
      iVar11 = *piVar3 - (int)puVar12;
      do {
        *puVar12 = *(undefined4 *)(iVar11 + (int)puVar12);
        puVar12[1] = *(undefined4 *)(iVar11 + 4 + (int)puVar12);
        puVar12[2] = *(undefined4 *)(iVar11 + 8 + (int)puVar12);
        puVar12[3] = *(undefined4 *)(iVar11 + 0xc + (int)puVar12);
        puVar12 = puVar12 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    *unaff_retaddr = 0;
  }
  if (-1 < iStack_30) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar4,iStack_30 << 4);
  }
  return unaff_retaddr;
}

