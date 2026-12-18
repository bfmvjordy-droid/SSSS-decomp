// rea decompile_all
// name: FUN_00add3c0
// address: 0xadd3c0
// body: available
// range: 0xadd3c0-0xadd55c inclusive
// range: 0xadd560-0xadd607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00add3c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int local_10;
  undefined4 *local_c;
  uint local_8;
  uint local_4;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
  }
  puVar8 = (undefined4 *)(*piVar1 + piVar1[1] * 8);
  piVar1[1] = piVar1[1] + 1;
  puVar8[1] = param_3;
  *puVar8 = param_2;
  FUN_009dde90(&PTR_vftable_01b05524,param_2,2);
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < param_4[1]) {
    FUN_009afb80(&local_10,&PTR_vftable_01b0551c,&local_c,param_4[1],8);
  }
  local_10 = 0;
  uVar6 = local_8;
  if (0 < param_4[1]) {
    do {
      puVar8 = (undefined4 *)(*param_4 + local_10 * 8);
      iVar5 = *(int *)*puVar8;
      if (iVar5 != 0) {
        iVar2 = FUN_009ddf10(iVar5);
        if (*(int *)(in_ECX + 0x14) < iVar2) {
          uVar3 = FUN_009ddf50(iVar5,puVar8[1]);
          puVar8[1] = uVar3;
          FUN_009dde90(&PTR_vftable_01b05524,iVar5,1);
          FUN_00ae3f40(puVar8[1],*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                       *(undefined4 *)(in_ECX + 0x20));
          if (local_8 == (local_4 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b0551c,&local_c,8);
          }
          iVar5 = local_8 * 2;
          local_8 = local_8 + 1;
          local_c[iVar5] = *puVar8;
          (local_c + iVar5)[1] = puVar8[1];
        }
        uVar6 = local_8;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_4[1]);
  }
  uVar10 = param_4[1];
  if ((int)uVar6 <= param_4[1]) {
    uVar10 = uVar6;
  }
  if ((int)(param_4[2] & 0x3fffffffU) < (int)uVar6) {
    uVar9 = (param_4[2] & 0x3fffffffU) * 2;
    uVar7 = uVar6;
    if ((int)uVar6 < (int)uVar9) {
      uVar7 = uVar9;
    }
    FUN_009afb80(&local_10,&PTR_vftable_01b0551c,param_4,uVar7,8);
  }
  puVar8 = (undefined4 *)*param_4;
  if (0 < (int)uVar10) {
    puVar4 = local_c;
    uVar9 = uVar10;
    do {
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      puVar4 = puVar4 + 2;
      puVar8 = puVar8 + 2;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  puVar8 = (undefined4 *)(*param_4 + uVar10 * 8);
  iVar5 = uVar6 - uVar10;
  if (0 < iVar5) {
    iVar2 = (int)local_c + (uVar10 * 8 - (int)puVar8);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *(undefined4 *)(iVar2 + (int)puVar8);
        puVar8[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar8);
      }
      puVar8 = puVar8 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  param_4[1] = uVar6;
  FUN_00adc5c0(param_2,param_3,*(undefined4 *)(in_ECX + 8),1);
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 8);
  }
  *param_1 = 0;
  return;
}

