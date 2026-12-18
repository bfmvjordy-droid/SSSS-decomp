// rea decompile_all
// name: FUN_00c848f0
// address: 0xc848f0
// body: available
// range: 0xc848f0-0xc849f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c848f0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = (**(code **)(*param_1 + 0x44))();
  uVar3 = *(undefined4 *)(iVar5 + 0x14);
  iVar5 = (**(code **)(*param_1 + 0x44))();
  uVar4 = *(undefined4 *)(iVar5 + 0x18);
  iVar5 = param_1[0xf];
  uVar2 = *(ushort *)(iVar5 + 4);
  bVar1 = *(byte *)(iVar5 + 10);
  iVar7 = (uint)*(ushort *)(iVar5 + 6) * 0x20 + 0x30 + iVar5;
  iVar5 = iVar5 + 0x30;
  iVar6 = (**(code **)(*param_1 + 0x44))();
  bVar9 = (*(byte *)(*(int *)(iVar6 + 0x30) + 0x12) & 8) != 0;
  iVar6 = uVar2 - 1;
  for (iVar8 = iVar6; -1 < iVar8; iVar8 = iVar8 + -1) {
    if (((*(byte *)(iVar7 + 0xf) & 1) != 0) || (bVar9)) {
      uStack_16 = iVar8 == 0;
      uStack_34 = param_3;
      uStack_17 = iVar8 == iVar6;
      iStack_c = iVar7 + 0x14;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      piStack_28 = param_1;
      uStack_24 = 3;
      uStack_30 = uVar3;
      uStack_2c = uVar4;
      iStack_20 = iVar5;
      iStack_1c = iVar7;
      uStack_18 = bVar9;
      (**(code **)*param_2)(&uStack_34);
    }
    iVar7 = iVar7 + (uint)bVar1;
    iVar5 = iVar5 + 0x20;
  }
  return;
}

