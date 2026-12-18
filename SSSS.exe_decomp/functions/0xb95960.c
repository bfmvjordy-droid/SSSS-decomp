// rea decompile_all
// name: FUN_00b95960
// address: 0xb95960
// body: available
// range: 0xb95960-0xb959aa inclusive
// range: 0xb959b0-0xb95a69 inclusive
// range: 0xb95a70-0xb95c88 inclusive
// range: 0xb95c90-0xb95d0c inclusive
// range: 0xb95d10-0xb95d84 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b95960(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int local_c [3];
  
  iVar10 = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  if (((*param_1 == param_1[1]) || (param_1[1] == param_1[2])) || (param_1[2] == *param_1)) {
    if (*(uint *)(in_ECX + 0x48) == (*(uint *)(in_ECX + 0x4c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x44),4);
    }
    *(int **)(*(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x48) * 4) = param_2;
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
    return 0;
  }
  do {
    iVar4 = iVar10 * 4 - (int)local_c;
    puVar1 = (undefined4 *)((int)param_1 + (int)local_c + iVar4);
    iVar4 = FUN_009ddf50(*(undefined4 *)((int)param_1 + (int)local_c + iVar4),0);
    local_c[iVar10] = iVar4;
    if (iVar4 == 0) {
      iVar4 = FUN_00b979b0();
      *(int *)(iVar4 + 0xc) = *(int *)(in_ECX + 0x10) + -1;
      *(undefined4 *)(iVar4 + 8) = *puVar1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      uVar2 = *puVar1;
      local_c[iVar10] = iVar4;
      FUN_009dde90(&PTR_vftable_01b05524,uVar2,iVar4);
    }
    *(int *)(local_c[iVar10] + 0x10) = *(int *)(local_c[iVar10] + 0x10) + 1;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  iVar10 = FUN_00b97a10();
  *(int *)(iVar10 + 8) = local_c[0];
  *(int *)(iVar10 + 0xc) = local_c[1];
  *(int *)(iVar10 + 0x10) = local_c[2];
  *(undefined4 *)(iVar10 + 0x28) = param_3;
  *(int **)(iVar10 + 0x20) = param_2;
  *(undefined4 *)(iVar10 + 0x2c) = param_4;
  *(int *)(iVar10 + 0x30) = *(int *)(in_ECX + 0x20) + -1;
  *(undefined4 *)(iVar10 + 0x24) = 0xffffffff;
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 3;
  param_1 = (int *)0x0;
  param_2 = (int *)(iVar10 + 8);
LAB_00b95a70:
  uVar7 = *(uint *)(*param_2 + 8);
  piVar6 = (int *)(iVar10 + 8 + (9 >> ((char)param_1 * '\x02' & 0x1fU) & 3U) * 4);
  uVar5 = *(uint *)(*piVar6 + 8);
  if (uVar7 < uVar5) {
    uVar5 = uVar5 * 0x1958e9;
    uVar7 = uVar7 * 0x3442a5;
  }
  else {
    uVar7 = uVar7 * 0x1958e9;
    uVar5 = uVar5 * 0x3442a5;
  }
  uVar7 = (uVar5 ^ uVar7) % *(uint *)(in_ECX + 0x38);
  iVar11 = 0;
  iVar4 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + uVar7 * 0xc);
  if (0 < iVar4) {
    piVar3 = *(int **)(*(int *)(in_ECX + 0x34) + uVar7 * 0xc);
    piVar8 = piVar3;
    do {
      if ((*(int *)(*piVar8 + 8 + piVar8[1] * 4) == *piVar6) &&
         (*(int *)(*piVar8 + 8 + (9 >> ((char)piVar8[1] * '\x02' & 0x1fU) & 3U) * 4) == *param_2)) {
        if ((iVar11 != -1) && (piVar3 = piVar3 + iVar11 * 2, piVar3 != (int *)0x0)) {
          *(int *)(*piVar3 + 0x14 + piVar3[1] * 4) = (int)param_1 + iVar10;
          param_2[3] = *piVar3 + piVar3[1];
          uVar7 = *(uint *)(*piVar6 + 8);
          uVar5 = *(uint *)(*param_2 + 8);
          if (uVar5 < uVar7) {
            uVar7 = uVar7 * 0x1958e9;
            uVar5 = uVar5 * 0x3442a5;
          }
          else {
            uVar5 = uVar5 * 0x1958e9;
            uVar7 = uVar7 * 0x3442a5;
          }
          uVar7 = (uVar7 ^ uVar5) % *(uint *)(in_ECX + 0x38);
          *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
          iVar11 = 0;
          iVar4 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + uVar7 * 0xc);
          piVar3 = (int *)(*(int *)(in_ECX + 0x34) + uVar7 * 0xc);
          if (iVar4 < 1) goto LAB_00b95cbf;
          piVar8 = (int *)*piVar3;
          piVar9 = piVar8;
          goto LAB_00b95c05;
        }
        break;
      }
      iVar11 = iVar11 + 1;
      piVar8 = piVar8 + 2;
    } while (iVar11 < iVar4);
  }
  if ((_DAT_0246d4d0 & 1) == 0) {
    _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
    DAT_0246d4c8 = 0;
    DAT_0246d4cc = 0;
  }
  param_2[3] = DAT_0246d4cc + DAT_0246d4c8;
  if (DAT_0246d4c8 != 0) {
    *(int *)(DAT_0246d4c8 + 0x14 + DAT_0246d4cc * 4) = (int)param_1 + iVar10;
  }
  uVar7 = *(uint *)(*piVar6 + 8);
  uVar5 = *(uint *)(*param_2 + 8);
  if (uVar5 < uVar7) {
    uVar5 = uVar5 * 0x3442a5;
    uVar7 = uVar7 * 0x1958e9;
  }
  else {
    uVar7 = uVar7 * 0x3442a5;
    uVar5 = uVar5 * 0x1958e9;
  }
  uVar7 = (uVar7 ^ uVar5) % *(uint *)(in_ECX + 0x38);
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  piVar6 = (int *)(*(int *)(in_ECX + 0x34) + uVar7 * 0xc);
  if (piVar6[1] == (*(uint *)(*(int *)(in_ECX + 0x34) + 8 + uVar7 * 0xc) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar6,8);
  }
  piVar3 = (int *)(*piVar6 + piVar6[1] * 8);
  piVar6[1] = piVar6[1] + 1;
  *piVar3 = iVar10;
  piVar3[1] = (int)param_1;
  goto LAB_00b95d25;
  while( true ) {
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 2;
    if (iVar4 <= iVar11) break;
LAB_00b95c05:
    if ((*(int *)(*piVar9 + 8 + piVar9[1] * 4) == *piVar6) &&
       (*(int *)(*piVar9 + 8 + (9 >> ((char)piVar9[1] * '\x02' & 0x1fU) & 3U) * 4) == *param_2)) {
      if (iVar11 < 0) goto LAB_00b95cbf;
      iVar11 = 0;
      if (iVar4 < 1) goto LAB_00b95c84;
      piVar9 = piVar8;
      goto LAB_00b95c56;
    }
  }
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -2;
  goto LAB_00b95d25;
  while( true ) {
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 2;
    if (iVar4 <= iVar11) break;
LAB_00b95c56:
    if ((*(int *)(*piVar9 + 8 + piVar9[1] * 4) == *piVar6) &&
       (*(int *)(*piVar9 + 8 + (9 >> ((char)piVar9[1] * '\x02' & 0x1fU) & 3U) * 4) == *param_2))
    goto LAB_00b95c90;
  }
LAB_00b95c84:
  iVar11 = -1;
LAB_00b95c90:
  iVar4 = iVar4 + -1;
  piVar3[1] = iVar4;
  if (iVar4 != iVar11) {
    piVar6 = piVar8 + iVar11 * 2;
    iVar4 = iVar4 * 8 - (int)piVar6;
    iVar11 = 2;
    do {
      *piVar6 = *(int *)((int)piVar8 + iVar4 + (int)piVar6);
      piVar6 = piVar6 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
LAB_00b95cbf:
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -2;
LAB_00b95d25:
  param_2 = param_2 + 1;
  param_1 = (int *)((int)param_1 + 1);
  if (2 < (int)param_1) {
    return iVar10;
  }
  goto LAB_00b95a70;
}

