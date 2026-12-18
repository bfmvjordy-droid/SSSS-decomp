// rea decompile_all
// name: FUN_00c5a500
// address: 0xc5a500
// body: available
// range: 0xc5a500-0xc5a5fc inclusive
// range: 0xc5a600-0xc5a67c inclusive
// range: 0xc5a680-0xc5a6fc inclusive
// range: 0xc5a700-0xc5a728 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5a500(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(in_ECX + 0x10);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0xc)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 8),uVar1 * 4);
    }
    param_1 = *(int *)(iVar2 + 0xc) * 4;
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    *(int *)(in_ECX + 0x10) = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar5 = *(int *)(iVar2 + 0xc);
  puVar4 = *(undefined4 **)(in_ECX + 8);
  *(int *)(in_ECX + 0xc) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(iVar2 + 8) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)(in_ECX + 0x34);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar2 + 0x30)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 0x2c),uVar1 * 4);
    }
    param_1 = *(int *)(iVar2 + 0x30) * 4;
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 0x2c) = uVar3;
    *(int *)(in_ECX + 0x34) = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar5 = *(int *)(iVar2 + 0x30);
  puVar4 = *(undefined4 **)(in_ECX + 0x2c);
  *(int *)(in_ECX + 0x30) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(iVar2 + 0x2c) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)(in_ECX + 0x1c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar2 + 0x18)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 0x14),uVar1 * 4);
    }
    param_1 = *(int *)(iVar2 + 0x18) * 4;
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
    *(int *)(in_ECX + 0x1c) = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar5 = *(int *)(iVar2 + 0x18);
  puVar4 = *(undefined4 **)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x18) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(iVar2 + 0x14) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = *(uint *)(in_ECX + 0x28);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar2 + 0x24)) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*(undefined4 *)(in_ECX + 0x20),uVar1 * 4);
    }
    param_1 = *(int *)(iVar2 + 0x24) * 4;
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    *(undefined4 *)(in_ECX + 0x20) = uVar3;
    *(int *)(in_ECX + 0x28) = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar5 = *(int *)(iVar2 + 0x24);
  puVar4 = *(undefined4 **)(in_ECX + 0x20);
  *(int *)(in_ECX + 0x24) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(iVar2 + 0x20) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_009bd0c0(iVar2 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined1 *)(in_ECX + 0x40) = *(undefined1 *)(iVar2 + 0x40);
  return;
}

