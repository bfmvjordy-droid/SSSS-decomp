// rea decompile_all
// name: FUN_00e204a0
// address: 0xe204a0
// body: available
// range: 0xe204a0-0xe208f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e204a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  LPVOID pvVar5;
  uint uVar6;
  uint uVar7;
  int local_88;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  undefined1 auStack_30 [44];
  
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_34 = 0x20;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  local_38 = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0xc00) || (*(uint *)((int)pvVar5 + 0x10) < local_38 + 0xc00U)) {
    local_38 = FUN_009bc150(0xc00);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = local_38 + 0xc00U;
  }
  local_3c = 0x80000020;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x80000000;
  local_48 = 0x20;
  local_44 = local_38;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  local_4c = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0x80) || (*(uint *)((int)pvVar5 + 0x10) < local_4c + 0x80U)) {
    local_4c = FUN_009bc150(0x80);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = local_4c + 0x80U;
  }
  local_50 = 0x80000020;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_5c = 0x20;
  local_58 = local_4c;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  local_60 = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0x80) || (*(uint *)((int)pvVar5 + 0x10) < local_60 + 0x80U)) {
    local_60 = FUN_009bc150(0x80);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = local_60 + 0x80U;
  }
  local_70 = param_1[1];
  local_64 = 0x80000020;
  local_88 = 0;
  local_6c = local_60;
  if (0 < local_70) {
    do {
      iVar1 = *(int *)(*param_1 + local_88 * 4);
      uVar6 = (uint)*(byte *)(*(int *)(iVar1 + 0x1c) + 0x20);
      if ((local_3c & 0x3fffffff) < uVar6) {
        uVar7 = (local_3c & 0x3fffffff) * 2;
        if (uVar7 <= uVar6) {
          uVar7 = uVar6;
        }
        FUN_009afb80(&local_7c,&PTR_vftable_01b05524,&local_44,uVar7,0x60);
      }
      else {
        local_7c = 0;
      }
      uVar7 = (uint)*(byte *)(*(int *)(iVar1 + 0x1c) + 0x20);
      local_40 = uVar6;
      if ((local_50 & 0x3fffffff) < uVar7) {
        uVar6 = (local_50 & 0x3fffffff) * 2;
        if (uVar6 <= uVar7) {
          uVar6 = uVar7;
        }
        FUN_009afb80(&local_78,&PTR_vftable_01b05524,&local_58,uVar6,4);
      }
      else {
        local_78 = 0;
      }
      uVar6 = (uint)*(byte *)(*(int *)(iVar1 + 0x1c) + 0x20);
      local_54 = uVar7;
      if ((local_64 & 0x3fffffff) < uVar6) {
        uVar7 = (local_64 & 0x3fffffff) * 2;
        if (uVar7 <= uVar6) {
          uVar7 = uVar6;
        }
        FUN_009afb80(&local_74,&PTR_vftable_01b05524,&local_6c,uVar7,4);
      }
      else {
        local_74 = 0;
      }
      local_68 = uVar6;
      FUN_00e1b5f0();
      pvVar5 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = "TtVehicleJob";
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x14))(*(undefined4 *)(param_2 + 8),iVar1,local_44);
      FUN_00e1c8b0(param_2,local_44,auStack_30,&local_58,&local_6c);
      FUN_00e1b760(param_2,auStack_30,&local_58,&local_6c,0);
      pvVar5 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      local_88 = local_88 + 1;
    } while (local_88 < local_70);
    if (local_60 != local_6c) goto LAB_00e20775;
  }
  local_68 = 0;
LAB_00e20775:
  iVar4 = local_5c;
  iVar1 = local_60;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar6 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar6) || (uVar6 + iVar1 != *(int *)((int)pvVar5 + 0xc)))
     || (*(int *)((int)pvVar5 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar6);
  }
  else {
    *(int *)((int)pvVar5 + 0xc) = iVar1;
  }
  local_68 = 0;
  if (-1 < (int)local_64) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 * 4);
  }
  iVar4 = local_48;
  iVar1 = local_4c;
  local_6c = 0;
  local_64 = 0x80000000;
  if (local_4c == local_58) {
    local_54 = 0;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar6 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar6) || (uVar6 + iVar1 != *(int *)((int)pvVar5 + 0xc)))
     || (*(int *)((int)pvVar5 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar6);
  }
  else {
    *(int *)((int)pvVar5 + 0xc) = iVar1;
  }
  local_54 = 0;
  if (-1 < (int)local_50) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_58,local_50 * 4);
  }
  iVar4 = local_34;
  iVar1 = local_38;
  local_58 = 0;
  local_50 = 0x80000000;
  if (local_38 == local_44) {
    local_40 = 0;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar6 = iVar4 * 0x60 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar6) || (uVar6 + iVar1 != *(int *)((int)pvVar5 + 0xc)))
     || (*(int *)((int)pvVar5 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar6);
  }
  else {
    *(int *)((int)pvVar5 + 0xc) = iVar1;
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_44,(local_3c & 0x3fffffff) * 0x60);
  }
  return;
}

