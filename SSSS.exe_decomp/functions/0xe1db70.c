// rea decompile_all
// name: FUN_00e1db70
// address: 0xe1db70
// body: available
// range: 0xe1db70-0xe1ddf9 inclusive
// range: 0xe1de00-0xe1de87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1db70(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_c;
  undefined1 local_4 [4];
  
  iVar2 = param_1;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_009bd0c0(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar2 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar2 + 0x48);
  iVar12 = *(int *)(iVar2 + 0x50);
  param_1 = *(int *)(in_ECX + 0x50);
  if (iVar12 <= *(int *)(in_ECX + 0x50)) {
    param_1 = iVar12;
  }
  uVar3 = *(uint *)(in_ECX + 0x54) & 0x3fffffff;
  if ((int)uVar3 < iVar12) {
    iVar9 = uVar3 * 2;
    if (iVar9 <= iVar12) {
      iVar9 = iVar12;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,(int *)(in_ECX + 0x4c),iVar9,0xe0);
  }
  iVar9 = *(int *)(in_ECX + 0x4c);
  if (0 < param_1) {
    iVar10 = *(int *)(iVar2 + 0x4c) - iVar9;
    local_c = param_1;
    do {
      FUN_00e1d230(iVar10 + iVar9);
      iVar9 = iVar9 + 0xe0;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + param_1 * 0xe0);
  iVar9 = iVar12 - param_1;
  if (0 < iVar9) {
    param_1 = (*(int *)(iVar2 + 0x4c) + param_1 * 0xe0) - (int)puVar6;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(param_1 + (int)puVar6);
        puVar11 = puVar6;
        for (iVar10 = 0x38; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      puVar6 = puVar6 + 0x38;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  *(int *)(in_ECX + 0x50) = iVar12;
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar2 + 0x58);
  uVar3 = *(uint *)(in_ECX + 100) & 0x3fffffff;
  if ((int)uVar3 < *(int *)(iVar2 + 0x60)) {
    if (-1 < (int)*(uint *)(in_ECX + 100)) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 0x5c),uVar3);
    }
    param_1 = *(int *)(iVar2 + 0x60);
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 0x5c) = uVar4;
    *(int *)(in_ECX + 100) = param_1;
  }
  iVar12 = *(int *)(iVar2 + 0x60);
  puVar5 = *(undefined1 **)(in_ECX + 0x5c);
  *(int *)(in_ECX + 0x60) = iVar12;
  if (0 < iVar12) {
    iVar9 = *(int *)(iVar2 + 0x5c) - (int)puVar5;
    do {
      *puVar5 = puVar5[iVar9];
      puVar5 = puVar5 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 0x68);
  *(undefined1 *)(in_ECX + 0x6c) = *(undefined1 *)(iVar2 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar2 + 0x70);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar2 + 0x78);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
  uVar3 = *(uint *)(in_ECX + 0x88);
  if ((int)(uVar3 & 0x3fffffff) < *(int *)(iVar2 + 0x84)) {
    if (-1 < (int)uVar3) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 0x80),uVar3 * 4);
    }
    param_1 = *(int *)(iVar2 + 0x84) * 4;
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 0x80) = uVar4;
    *(int *)(in_ECX + 0x88) = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar9 = *(int *)(iVar2 + 0x84);
  iVar10 = *(int *)(in_ECX + 0x80);
  *(int *)(in_ECX + 0x84) = iVar9;
  iVar1 = *(int *)(iVar2 + 0x80);
  iVar12 = 0;
  if (3 < iVar9) {
    iVar8 = (iVar9 - 4U >> 2) + 1;
    iVar12 = iVar8 * 4;
    puVar6 = (undefined4 *)(iVar10 + 4);
    puVar7 = (undefined4 *)(iVar1 + 0xc);
    do {
      puVar6[-1] = puVar7[-3];
      iVar8 = iVar8 + -1;
      *puVar6 = *(undefined4 *)((iVar1 - iVar10) + -0x10 + (int)(puVar6 + 4));
      puVar6[1] = puVar7[-1];
      puVar6[2] = *puVar7;
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
    } while (iVar8 != 0);
  }
  if (iVar12 < iVar9) {
    iVar9 = iVar9 - iVar12;
    puVar6 = (undefined4 *)(iVar10 + iVar12 * 4);
    do {
      iVar9 = iVar9 + -1;
      *puVar6 = *(undefined4 *)((int)puVar6 + (iVar1 - iVar10));
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
  }
  *(undefined1 *)(in_ECX + 0x8c) = *(undefined1 *)(iVar2 + 0x8c);
  *(undefined1 *)(in_ECX + 0x8d) = *(undefined1 *)(iVar2 + 0x8d);
  *(undefined1 *)(in_ECX + 0x8e) = *(undefined1 *)(iVar2 + 0x8e);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(iVar2 + 0x90);
  return;
}

