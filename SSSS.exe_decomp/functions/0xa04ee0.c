// rea decompile_all
// name: FUN_00a04ee0
// address: 0xa04ee0
// body: available
// range: 0xa04ee0-0xa050ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a04ee0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_1c [4];
  int local_18;
  uint local_14;
  uint local_10;
  int local_c [3];
  
  iVar7 = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = -0x80000000;
  if (param_2 == (int *)0x0) {
    param_2 = local_c;
  }
  uVar1 = *(uint *)(in_ECX + 0x24);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(local_1c,&PTR_vftable_01b05524,&local_18,((int)uVar1 < 0) - 1 & uVar1,0x40);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < (int)uVar1) {
    uVar3 = (param_2[2] & 0x3fffffffU) * 2;
    if ((int)uVar3 <= (int)uVar1) {
      uVar3 = uVar1;
    }
    FUN_009afb80(local_1c,&PTR_vftable_01b05524,param_2,uVar3,4);
  }
  iVar5 = uVar1 - param_2[1];
  puVar9 = (undefined4 *)(*param_2 + param_2[1] * 4);
  if (0 < iVar5) {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
  }
  param_2[1] = uVar1;
  iVar5 = 0;
  if (0 < param_1[3]) {
    do {
      if ((*(uint *)(*param_1 + (iVar5 >> 5) * 4) >> ((byte)iVar5 & 0x1f) & 1) == 0) {
        *(uint *)(*param_2 + iVar5 * 4) = local_14;
        iVar2 = *(int *)(in_ECX + 0x20);
        if (local_14 == (local_10 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_18,0x40);
        }
        puVar9 = (undefined4 *)(local_14 * 0x40 + local_18);
        if (puVar9 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)(iVar2 + iVar7);
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        local_14 = local_14 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x40;
    } while (iVar5 < param_1[3]);
  }
  if ((int)local_14 < (int)(local_10 & 0x3fffffff)) {
    FUN_009afcb0(&PTR_vftable_01b05524,&local_18,0x40,0,local_14);
  }
  FUN_00a05250(&local_18);
  puVar9 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[1] = 0;
    if (-1 < (int)puVar9[2]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar9,puVar9[2] << 4);
    }
    *puVar9 = 0;
    puVar9[2] = 0x80000000;
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(puVar9,0x30);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  local_14 = 0;
  if (-1 < (int)local_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 << 6);
  }
  local_18 = 0;
  local_c[1] = 0;
  local_10 = 0x80000000;
  if (-1 < local_c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c[0],local_c[2] * 4);
  }
  return;
}

