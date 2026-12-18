// rea decompile_all
// name: FUN_009b27d0
// address: 0x9b27d0
// body: available
// range: 0x9b27d0-0x9b2987 inclusive
// range: 0x9b2990-0x9b2a45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009b27d0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int local_c;
  int local_8;
  int local_4;
  
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  iVar6 = param_1[5];
  iVar7 = in_ECX[5];
  if (iVar7 < iVar6) {
    local_8 = iVar7;
  }
  else {
    local_8 = iVar6;
  }
  iVar5 = local_8;
  local_4 = iVar6;
  if ((int)(in_ECX[6] & 0x3fffffff) < iVar6) {
    iVar1 = (in_ECX[6] & 0x3fffffff) * 2;
    if (iVar1 <= iVar6) {
      iVar1 = iVar6;
    }
    FUN_009afb80(&local_c,&PTR_vftable_01b05524,in_ECX + 4,iVar1,0xc);
  }
  iVar7 = (iVar7 - iVar6) + -1;
  puVar3 = param_1;
  if (-1 < iVar7) {
    piVar4 = (int *)(in_ECX[4] + iVar6 * 0xc + 8 + iVar7 * 0xc);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 * 4);
        puVar3 = param_1;
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      piVar4 = piVar4 + -3;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
  }
  if (0 < iVar5) {
    puVar10 = (uint *)(puVar3[4] + 4);
    puVar8 = (uint *)(in_ECX[4] + 8);
    iVar6 = iVar5;
    do {
      uVar2 = *puVar8;
      if ((int)(uVar2 & 0x3fffffff) < (int)*puVar10) {
        if (-1 < (int)uVar2) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar8[-2],uVar2 * 4);
        }
        local_c = *puVar10 * 4;
        uVar2 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_c);
        puVar8[-2] = uVar2;
        *puVar8 = (int)(local_c + (local_c >> 0x1f & 3U)) >> 2;
      }
      uVar2 = *puVar10;
      puVar3 = (undefined4 *)puVar8[-2];
      puVar8[-1] = uVar2;
      if (0 < (int)uVar2) {
        iVar7 = puVar10[-1] - (int)puVar3;
        do {
          *puVar3 = *(undefined4 *)(iVar7 + (int)puVar3);
          puVar3 = puVar3 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
        iVar5 = local_8;
      }
      puVar10 = puVar10 + 3;
      puVar8 = puVar8 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar6 = local_4;
  }
  piVar4 = (int *)(param_1[4] + iVar5 * 0xc);
  iVar7 = in_ECX[4] + iVar5 * 0xc;
  local_8 = iVar6 - iVar5;
  if (local_8 < 1) {
    in_ECX[5] = iVar6;
    return in_ECX;
  }
  local_c = (int)piVar4 - iVar7;
  piVar9 = (int *)(iVar7 + 4);
  do {
    if (piVar9 != (int *)&DAT_00000004) {
      piVar9[-1] = 0;
      *piVar9 = 0;
      piVar9[1] = -0x80000000;
      iVar6 = *(int *)(local_c + (int)piVar9);
      if (iVar6 == 0) {
        puVar3 = (undefined4 *)0x0;
LAB_009b29eb:
        iVar7 = -0x80000000;
      }
      else {
        param_1 = (undefined4 *)(iVar6 * 4);
        puVar3 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
        iVar7 = (int)(((int)param_1 >> 0x1f & 3U) + (int)param_1) >> 2;
        if (iVar7 == 0) goto LAB_009b29eb;
      }
      piVar9[-1] = (int)puVar3;
      *piVar9 = iVar6;
      piVar9[1] = iVar7;
      if (0 < iVar6) {
        iVar7 = *piVar4 - (int)puVar3;
        do {
          *puVar3 = *(undefined4 *)(iVar7 + (int)puVar3);
          puVar3 = puVar3 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    piVar9 = piVar9 + 3;
    piVar4 = piVar4 + 3;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      in_ECX[5] = local_4;
      return in_ECX;
    }
  } while( true );
}

