// rea decompile_all
// name: FUN_009b2580
// address: 0x9b2580
// body: available
// range: 0x9b2580-0x9b264c inclusive
// range: 0x9b2650-0x9b27c9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b2580(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = param_1[1];
  iVar6 = in_ECX[1];
  if (iVar6 < iVar5) {
    local_8 = iVar6;
  }
  else {
    local_8 = iVar5;
  }
  iVar4 = local_8;
  local_4 = iVar5;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar5) {
    FUN_009afb80(&local_c,&PTR_vftable_01b05524);
  }
  iVar6 = (iVar6 - iVar5) + -1;
  if (-1 < iVar6) {
    piVar3 = (int *)(*in_ECX + iVar5 * 0xc + 8 + iVar6 * 0xc);
    do {
      piVar3[-1] = 0;
      if (-1 < *piVar3) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar3[-2],*piVar3 * 4);
      }
      piVar3[-2] = 0;
      *piVar3 = -0x80000000;
      piVar3 = piVar3 + -3;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if (0 < iVar4) {
    puVar9 = (uint *)(*param_1 + 4);
    puVar7 = (uint *)(*in_ECX + 8);
    iVar5 = iVar4;
    do {
      uVar1 = *puVar7;
      if ((int)(uVar1 & 0x3fffffff) < (int)*puVar9) {
        if (-1 < (int)uVar1) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar7[-2],uVar1 * 4);
        }
        local_c = *puVar9 * 4;
        uVar1 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_c);
        puVar7[-2] = uVar1;
        *puVar7 = (int)(local_c + (local_c >> 0x1f & 3U)) >> 2;
      }
      uVar1 = *puVar9;
      puVar2 = (undefined4 *)puVar7[-2];
      puVar7[-1] = uVar1;
      if (0 < (int)uVar1) {
        iVar6 = puVar9[-1] - (int)puVar2;
        do {
          *puVar2 = *(undefined4 *)(iVar6 + (int)puVar2);
          puVar2 = puVar2 + 1;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
        iVar4 = local_8;
      }
      puVar9 = puVar9 + 3;
      puVar7 = puVar7 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = local_4;
  }
  piVar3 = (int *)(*param_1 + iVar4 * 0xc);
  iVar6 = *in_ECX + iVar4 * 0xc;
  local_8 = iVar5 - iVar4;
  if (local_8 < 1) {
    in_ECX[1] = iVar5;
    return;
  }
  local_c = (int)piVar3 - iVar6;
  piVar8 = (int *)(iVar6 + 4);
  do {
    if (piVar8 != (int *)&DAT_00000004) {
      piVar8[-1] = 0;
      *piVar8 = 0;
      piVar8[1] = -0x80000000;
      iVar5 = *(int *)((int)piVar8 + local_c);
      if (iVar5 == 0) {
        puVar2 = (undefined4 *)0x0;
LAB_009b276f:
        iVar6 = -0x80000000;
      }
      else {
        param_1 = (int *)(iVar5 * 4);
        puVar2 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
        iVar6 = (int)(((int)param_1 >> 0x1f & 3U) + (int)param_1) >> 2;
        if (iVar6 == 0) goto LAB_009b276f;
      }
      piVar8[-1] = (int)puVar2;
      *piVar8 = iVar5;
      piVar8[1] = iVar6;
      if (0 < iVar5) {
        iVar6 = *piVar3 - (int)puVar2;
        do {
          *puVar2 = *(undefined4 *)(iVar6 + (int)puVar2);
          puVar2 = puVar2 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    piVar8 = piVar8 + 3;
    piVar3 = piVar3 + 3;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      in_ECX[1] = local_4;
      return;
    }
  } while( true );
}

