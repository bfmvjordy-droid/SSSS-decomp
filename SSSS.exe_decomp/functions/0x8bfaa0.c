// rea decompile_all
// name: FUN_008bfaa0
// address: 0x8bfaa0
// body: available
// range: 0x8bfaa0-0x8bfc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008bfaa0(int param_1,int param_2,uint param_3)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar8 = (uint)*(short *)(iVar1 + 0x16);
  bVar4 = *(byte *)(in_EAX + 4) & 200;
  if ((bVar4 != 0) && (param_3 < uVar8)) {
    iVar6 = *(int *)(iVar1 + 0x18) + param_3 * 8;
    iVar9 = uVar8 - param_3;
    do {
      FUN_008910c0(iVar6,in_EAX + 0x10);
      iVar6 = iVar6 + 8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if ((*(ushort *)(in_EAX + 4) & 2) == 0) {
    uVar5 = *(int *)(in_EAX + 8) + param_2;
    uVar7 = *(int *)(in_EAX + 0xc) + param_3;
    if ((param_3 <= uVar5) || (uVar8 <= uVar7)) {
      return 0x15;
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    uVar8 = *(int *)(iVar1 + uVar5 * 8) - *(int *)(iVar1 + uVar7 * 8);
    uVar5 = *(int *)(iVar1 + 4 + uVar5 * 8) - *(int *)(iVar1 + 4 + uVar7 * 8);
  }
  else {
    uVar8 = *(uint *)(in_EAX + 8);
    uVar5 = *(uint *)(in_EAX + 0xc);
    if ((uVar8 == 0) && (uVar5 == 0)) {
      return 0;
    }
    if ((bVar4 != 0) && ((*(ushort *)(in_EAX + 4) & 0x800) != 0)) {
      uVar3 = *(undefined4 *)(in_EAX + 0x14);
      iVar1 = FUN_0088f110(*(undefined4 *)(in_EAX + 0x10),*(undefined4 *)(in_EAX + 0x10));
      iVar6 = FUN_0088f110(uVar3,uVar3);
      uVar2 = FUN_0088f4f0(iVar1 + iVar6);
      uVar3 = *(undefined4 *)(in_EAX + 0x1c);
      iVar1 = FUN_0088f110(*(undefined4 *)(in_EAX + 0x18),*(undefined4 *)(in_EAX + 0x18));
      iVar6 = FUN_0088f110(uVar3,uVar3);
      uVar3 = FUN_0088f4f0(iVar1 + iVar6);
      uVar8 = FUN_0088f110(uVar8,uVar2);
      uVar5 = FUN_0088f110(uVar5,uVar3);
    }
    if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
      uVar8 = FUN_0088f110(uVar8,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30));
      uVar5 = FUN_0088f110(uVar5,uVar3);
      if ((*(byte *)(in_EAX + 4) & 4) != 0) {
        uVar8 = uVar8 + 0x20 & 0xffffffc0;
        uVar5 = uVar5 + 0x20 & 0xffffffc0;
      }
    }
  }
  if ((uVar8 != 0) || (uVar5 != 0)) {
    FUN_008bf2d0();
  }
  return 0;
}

