// rea decompile_all
// name: FUN_00ed7d90
// address: 0xed7d90
// body: available
// range: 0xed7d90-0xed80ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed7d90(int *param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int iStack_4;
  
  piVar11 = param_2;
  piVar2 = param_1;
  iVar8 = param_2[1];
  iVar4 = param_1[1];
  iVar10 = iVar4;
  if (iVar8 <= iVar4) {
    iVar10 = iVar8;
  }
  if (iVar10 < 0x20) {
    param_1 = (int *)0x0;
    local_18 = 0;
    if (0 < iVar8) {
      do {
        iVar8 = 0;
        if (0 < piVar2[1]) {
          iVar10 = *(int *)(*param_2 + local_18 * 8);
          iVar4 = *param_2 + local_18 * 8;
          piVar3 = (int *)*piVar2;
          do {
            if (((*piVar3 == iVar10) && (piVar3[1] == *(int *)(iVar4 + 4))) ||
               ((piVar3[1] == iVar10 && (*piVar3 == *(int *)(iVar4 + 4))))) break;
            iVar8 = iVar8 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar8 < piVar2[1]);
        }
        if (iVar8 == piVar2[1]) {
          if (param_1 != (int *)local_18) {
            iVar8 = *param_2;
            *(undefined4 *)(iVar8 + (int)param_1 * 8) = *(undefined4 *)(iVar8 + local_18 * 8);
            *(undefined4 *)(iVar8 + 4 + (int)param_1 * 8) =
                 *(undefined4 *)(iVar8 + 4 + local_18 * 8);
          }
          param_1 = (int *)((int)param_1 + 1);
        }
        else {
          iVar4 = piVar2[1] + -1;
          piVar2[1] = iVar4;
          iVar4 = (iVar4 - iVar8) * 8;
          puVar9 = (undefined4 *)(*piVar2 + iVar8 * 8);
          if (0 < iVar4) {
            iVar8 = (iVar4 - 1U >> 2) + 1;
            do {
              *puVar9 = puVar9[2];
              puVar9 = puVar9 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < param_2[1]);
    }
    if ((int)(param_2[2] & 0x3fffffffU) < (int)param_1) {
      iVar8 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar8 <= (int)param_1) {
        iVar8 = (int)param_1;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_2,iVar8,8);
    }
    piVar11[1] = (int)param_1;
    return;
  }
  uVar5 = FUN_009ddd10(iVar4);
  if (uVar5 == 0) {
    local_18 = 0;
  }
  else {
    local_14 = uVar5;
    local_18 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_14);
    local_10 = local_14;
    if (local_14 != 0) goto LAB_00ed7eef;
  }
  local_10 = 0x80000000;
LAB_00ed7eef:
  FUN_009deab0(local_18,uVar5);
  iVar8 = 0;
  if (0 < param_1[1]) {
    do {
      uVar5 = *(uint *)(*param_1 + iVar8 * 8);
      uVar6 = *(uint *)(*param_1 + 4 + iVar8 * 8);
      uVar7 = uVar6;
      if (uVar6 < uVar5) {
        uVar7 = uVar5;
        uVar5 = uVar6;
      }
      iVar4 = FUN_009de370(uVar5,uVar7);
      if (iStack_4 < iVar4) {
        uVar6 = iVar8 << 8 | 1;
        FUN_009de2d0(&PTR_vftable_01b05524,uVar5,uVar7,uVar6,(int)uVar6 >> 0x1f);
      }
      else {
        puVar1 = (uint *)(local_c + 8 + iVar4 * 0x10);
        uVar5 = *puVar1;
        *puVar1 = *puVar1 + 1;
        piVar11 = (int *)(local_c + iVar4 * 0x10 + 0xc);
        *piVar11 = *piVar11 + (uint)(0xfffffffe < uVar5);
        *(undefined4 *)(*param_1 + iVar8 * 8) = 0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1[1]);
    piVar11 = param_2;
  }
  iVar4 = 0;
  param_1 = (int *)0x0;
  iVar8 = 0;
  if (0 < piVar11[1]) {
    do {
      uVar5 = *(uint *)(*piVar11 + iVar4 * 8);
      uVar6 = *(uint *)(*piVar11 + 4 + iVar4 * 8);
      uVar7 = uVar5;
      if (uVar6 < uVar5) {
        uVar7 = uVar6;
        uVar6 = uVar5;
      }
      iVar8 = FUN_009de370(uVar7,uVar6);
      if (iStack_4 < iVar8) {
        iVar8 = *piVar11;
        *(undefined4 *)(iVar8 + (int)param_1 * 8) = *(undefined4 *)(iVar8 + iVar4 * 8);
        *(undefined4 *)(iVar8 + 4 + (int)param_1 * 8) = *(undefined4 *)(iVar8 + 4 + iVar4 * 8);
        param_1 = (int *)((int)param_1 + 1);
      }
      else {
        uVar5 = *(uint *)(local_c + 8 + iVar8 * 0x10);
        piVar11 = (int *)(local_c + 8 + iVar8 * 0x10);
        if ((uVar5 & 0xff) < 2) {
          FUN_009de470(iVar8);
          *(undefined4 *)(*piVar2 + (uVar5 >> 8) * 8) = 0;
          piVar11 = param_2;
        }
        else {
          *piVar11 = uVar5 - 1;
          piVar11[1] = piVar11[1] + -1 + (uint)(uVar5 != 0);
          piVar11 = param_2;
        }
      }
      iVar4 = iVar4 + 1;
      iVar8 = (int)param_1;
    } while (iVar4 < piVar11[1]);
  }
  if ((int)(piVar11[2] & 0x3fffffffU) < iVar8) {
    iVar4 = (piVar11[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar8) {
      iVar4 = iVar8;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,piVar11,iVar4,8);
  }
  piVar11[1] = iVar8;
  iVar8 = 0;
  iVar4 = 0;
  if (0 < piVar2[1]) {
    do {
      iVar10 = *piVar2;
      if (*(int *)(iVar10 + iVar8 * 8) != 0) {
        *(undefined4 *)(iVar10 + iVar4 * 8) = *(undefined4 *)(iVar10 + iVar8 * 8);
        *(undefined4 *)(iVar10 + 4 + iVar4 * 8) = *(undefined4 *)(iVar10 + 4 + iVar8 * 8);
        iVar4 = iVar4 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < piVar2[1]);
  }
  if ((int)(piVar2[2] & 0x3fffffffU) < iVar4) {
    iVar8 = (piVar2[2] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar4) {
      iVar8 = iVar4;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,piVar2,iVar8,8);
  }
  piVar2[1] = iVar4;
  FUN_009de600(&PTR_vftable_01b05524);
  FUN_009ddc50();
  if (-1 < (int)local_10) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_18,local_10 & 0x3fffffff);
  }
  return;
}

