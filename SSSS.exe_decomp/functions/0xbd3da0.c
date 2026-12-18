// rea decompile_all
// name: FUN_00bd3da0
// address: 0xbd3da0
// body: available
// range: 0xbd3da0-0xbd3e39 inclusive
// range: 0xbd3e40-0xbd3f0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd3da0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1;
  FUN_00bc4cc0(*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xb4));
  *in_ECX = hkpStorageExtendedMeshShape::vftable;
  in_ECX[4] = hkpStorageExtendedMeshShape::vftable;
  iVar5 = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0x80000000;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0x80000000;
  in_ECX[3] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(iVar1 + 0x14);
  if (0 < *(int *)(iVar1 + 0xbc)) {
    iVar6 = 0;
    do {
      FUN_00bd2c20(*(int *)(iVar1 + 0xb8) + iVar6);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x70;
    } while (iVar5 < *(int *)(iVar1 + 0xbc));
  }
  iVar5 = 0;
  if (0 < *(int *)(iVar1 + 200)) {
    iVar6 = 0;
    do {
      FUN_00bd36f0(*(int *)(iVar1 + 0xc4) + iVar6);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x40;
    } while (iVar5 < *(int *)(iVar1 + 200));
  }
  uVar2 = in_ECX[0x36] & 0x3fffffff;
  if ((int)uVar2 < *(int *)(iVar1 + 0xd4)) {
    if (-1 < (int)in_ECX[0x36]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x34],uVar2 * 2);
    }
    param_1 = *(int *)(iVar1 + 0xd4) * 2;
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[0x34] = uVar3;
    in_ECX[0x36] = param_1 / 2;
  }
  iVar5 = *(int *)(iVar1 + 0xd4);
  puVar4 = (undefined2 *)in_ECX[0x34];
  in_ECX[0x35] = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(iVar1 + 0xd0) - (int)puVar4;
    do {
      *puVar4 = *(undefined2 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(undefined1 *)(in_ECX + 0x37) = *(undefined1 *)(iVar1 + 0xdc);
  FUN_00bc39a0();
  return;
}

