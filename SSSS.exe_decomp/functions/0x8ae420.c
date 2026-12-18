// rea decompile_all
// name: FUN_008ae420
// address: 0x8ae420
// body: available
// range: 0x8ae420-0x8ae5f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ae420(int param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  
  iVar8 = *param_2;
  param_2 = (int *)0x0;
  if (iVar8 == 0) {
    return 6;
  }
  iVar3 = *(int *)(iVar8 + 0x84);
  if ((iVar3 == 0) || (*(uint *)(iVar8 + 0x10) <= param_3)) {
    return 6;
  }
  if (param_3 == 0) {
    uVar10 = (uint)*(byte *)(iVar3 + 0x6a);
  }
  else {
    uVar10 = param_3 - 1;
  }
  bVar12 = *(short *)(iVar3 + 4) == 0x300;
  iVar8 = ((uint)bVar12 * 2 + 4) * uVar10 + (-(uint)bVar12 & 0x1e) + 0x76;
  pbVar1 = (byte *)(iVar8 + 2 + *(int *)(iVar3 + 0xa0));
  *(uint *)(param_1 + 0x50) =
       (int)(short)((short)(char)pbVar1[-1] << 8) | (uint)*(byte *)(iVar8 + *(int *)(iVar3 + 0xa0));
  if (bVar12) {
    uVar10 = (uint)*(uint3 *)(pbVar1 + 1);
  }
  else {
    uVar10 = (uint)pbVar1[1];
  }
  uVar10 = uVar10 << 8 | (uint)*pbVar1;
  if (uVar10 < *(uint *)(iVar3 + 8)) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
    iVar8 = *(int *)(iVar3 + 0xa0);
    iVar9 = *(int *)(param_1 + 0x50) + 7 >> 3;
    *(int *)(param_1 + 0x54) = iVar9;
    uVar2 = *(ushort *)(iVar3 + 0x60);
    *(uint *)(param_1 + 0x4c) = (uint)uVar2;
    puVar11 = (undefined1 *)(iVar8 + uVar10);
    *(undefined1 *)(param_1 + 0x5e) = 1;
    if ((uint)uVar2 * iVar9 + uVar10 < *(uint *)(iVar3 + 8)) {
      puVar5 = (undefined1 *)FUN_00894f00(uVar4,*(undefined4 *)(param_1 + 0x4c),0,iVar9,0,&param_2);
      *(undefined1 **)(param_1 + 0x58) = puVar5;
      if (param_2 != (int *)0x0) {
        return (int)param_2;
      }
      for (; 0 < iVar9; iVar9 = iVar9 + -1) {
        puVar7 = puVar11 + *(int *)(param_1 + 0x4c);
        puVar6 = puVar5;
        for (; puVar11 < puVar7; puVar11 = puVar11 + 1) {
          *puVar6 = *puVar11;
          puVar6 = puVar6 + *(int *)(param_1 + 0x54);
        }
        puVar5 = puVar5 + 1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x9c) + 4) = 1;
      *(undefined4 *)(param_1 + 100) = 0;
      *(uint *)(param_1 + 0x68) = (uint)*(ushort *)(iVar3 + 0x50);
      *(undefined4 *)(param_1 + 0x48) = 0x62697473;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x50) << 6;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x4c) << 6;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x50) << 6;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x68) << 6;
      FUN_0088fb30(param_1 + 0x18,*(int *)(param_1 + 0x4c) << 6);
      return (int)param_2;
    }
  }
  return 3;
}

