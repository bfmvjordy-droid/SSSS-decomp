// rea decompile_all
// name: FUN_00ca18d0
// address: 0xca18d0
// body: available
// range: 0xca18d0-0xca197c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00ca18d0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *unaff_retaddr;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar8 = (uint)uVar1;
  iVar3 = param_1;
  if (*(ushort *)(param_1 + 6) <= uVar8) {
    if (uVar8 < 3) {
      uVar8 = 2;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    uVar2 = uVar8 * 2;
    if (uVar6 <= uVar8 * 2) {
      uVar2 = uVar6;
    }
    iVar3 = FUN_00ca16f0(uVar2,*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),uVar6);
    FUN_00ca1790(iVar3,param_1);
    uVar4 = FUN_00ca1600(*(undefined2 *)(param_1 + 2));
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(param_1,uVar4);
    *unaff_retaddr = 1;
  }
  *(ushort *)(iVar3 + 4) = uVar1 + 1;
  iVar7 = (int)(uint)*(byte *)(iVar3 + 10) >> 2;
  if (-1 < iVar7 + -1) {
    puVar9 = (undefined4 *)
             ((uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x30 +
             (int)(short)(ushort)*(byte *)(iVar3 + 10) * (int)(short)uVar1 + iVar3);
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
  }
  return iVar3;
}

