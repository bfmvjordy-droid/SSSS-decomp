// rea decompile_all
// name: FUN_00a39060
// address: 0xa39060
// body: available
// range: 0xa39060-0xa391e9 inclusive
// range: 0xa391f0-0xa393cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a3910c) */

void FUN_00a39060(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *local_34;
  int iStack_30;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00a2eda0(&local_c);
  local_1c = local_8 + -1;
  if (-1 < local_1c) {
    iVar5 = local_1c;
    do {
      puVar1 = (uint *)(*(int *)(local_c + iVar5 * 4) * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8)
                       + 0x30);
      *puVar1 = *puVar1 & 0xfffffff7;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  if (local_8 == 0) {
    local_34 = (int *)0x0;
  }
  else {
    local_28 = local_8 * 4;
    local_34 = (int *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_28);
    local_20 = (int)(local_28 + (local_28 >> 0x1f & 3U)) >> 2;
    if (local_20 != 0) goto LAB_00a390fe;
  }
  local_20 = -0x80000000;
LAB_00a390fe:
  iVar5 = param_1[1] + -1;
  if (-1 < iVar5) {
    piVar9 = (int *)(*param_1 + 8 + iVar5 * 0xc);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar9[-2],*piVar9 * 4);
      }
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      iVar5 = iVar5 + -1;
      piVar9 = piVar9 + -3;
    } while (-1 < iVar5);
  }
  iVar5 = param_1[1];
  iVar6 = -iVar5;
  puVar2 = (undefined4 *)(*param_1 + iVar5 * 0xc);
  if (iVar5 != 0 && -1 < iVar6) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar3 = param_1[2] & 0x3fffffff;
  param_1[1] = 0;
  if (uVar3 < 8) {
    uVar4 = uVar3 * 2;
    if (uVar3 == 4 || uVar4 < 8) {
      uVar4 = 8;
    }
    FUN_009afb80(&local_10,&PTR_vftable_01b05524,param_1,uVar4,0xc);
  }
  while (-1 < local_1c) {
    iVar5 = local_1c;
    while( true ) {
      iVar6 = *(int *)(local_c + iVar5 * 4);
      uVar3 = *(uint *)(iVar6 * 0x34 + 0x30 + *(int *)(*(int *)(in_ECX + 0xc) + 8));
      if (((uVar3 & 8) == 0) && ((uVar3 & 2) != 0)) break;
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) goto LAB_00a3921c;
    }
    if (iVar6 == -1) break;
    *local_34 = iVar6;
    iVar5 = 0;
    puVar1 = (uint *)(iVar6 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8) + 0x30);
    *puVar1 = *puVar1 | 8;
    iStack_30 = 1;
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_1,0xc);
    }
    puVar2 = (undefined4 *)(*param_1 + param_1[1] * 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0x80000000;
    }
    piVar9 = (int *)(*param_1 + param_1[1] * 0xc);
    param_1[1] = param_1[1] + 1;
    do {
      iVar6 = local_34[iVar5];
      iVar10 = iVar6 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
      iVar5 = iVar5 + 1;
      iStack_18 = iVar6;
      local_10 = iVar5;
      if (piVar9[1] == (piVar9[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar9,4);
      }
      *(int *)(*piVar9 + piVar9[1] * 4) = iVar6;
      piVar9[1] = piVar9[1] + 1;
      iStack_14 = *(int *)(iVar10 + 8);
      iStack_24 = 0;
      if (0 < iStack_14) {
        piVar8 = local_34 + iStack_30;
        do {
          iVar5 = *(int *)(*(int *)(iVar10 + 4) + iStack_24 * 4) * 0x20 +
                  *(int *)(*(int *)(in_ECX + 0x10) + 0x20);
          piVar7 = (int *)(iVar5 + 4);
          if (*(int *)(iVar5 + 4) == iStack_18) {
            piVar7 = (int *)(iVar5 + 8);
          }
          iVar5 = *piVar7;
          piVar7 = piVar8;
          if (iVar5 != -1) {
            iVar6 = iVar5 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
            uVar3 = *(uint *)(iVar6 + 0x30);
            if (((uVar3 & 8) == 0) && ((uVar3 & 2) != 0)) {
              iStack_30 = iStack_30 + 1;
              piVar7 = piVar8 + 1;
              *piVar8 = iVar5;
              puVar1 = (uint *)(iVar6 + 0x30);
              *puVar1 = *puVar1 | 8;
            }
          }
          iStack_24 = iStack_24 + 1;
          piVar8 = piVar7;
        } while (iStack_24 < iStack_14);
        iVar5 = local_10;
      }
    } while (iVar5 < iStack_30);
  }
LAB_00a3921c:
  if (-1 < local_20) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_34,local_20 * 4);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}

