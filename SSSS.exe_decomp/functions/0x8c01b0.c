// rea decompile_all
// name: FUN_008c01b0
// address: 0x8c01b0
// body: available
// range: 0x8c01b0-0x8c0306 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008c01b0(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  
  iVar2 = *param_1;
  puVar1 = (ushort *)(param_1 + 0xb);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  piVar4 = param_1 + 3;
  puVar5 = puVar1;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(int *)puVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    puVar5 = puVar5 + 2;
  }
  if ((*puVar1 == 0) || (*(short *)((int)param_1 + 0x2e) == 0)) {
    return 0x97;
  }
  if ((*(byte *)(iVar2 + 0xb0) & 8) != 0) {
    iVar3 = FUN_0088f190((uint)*puVar1 << 6,*(undefined2 *)(iVar2 + 0x44));
    param_1[0xc] = iVar3;
    iVar3 = FUN_0088f190((uint)*(ushort *)((int)param_1 + 0x2e) << 6,*(undefined2 *)(iVar2 + 0x44));
    param_1[0xd] = iVar3;
    iVar3 = FUN_0088f110((int)*(short *)(iVar2 + 0x46),iVar3);
    param_1[0xe] = iVar3 + 0x20U & 0xffffffc0;
    iVar3 = FUN_0088f110((int)*(short *)(iVar2 + 0x48),param_1[0xd]);
    param_1[0xf] = iVar3 + 0x20U & 0xffffffc0;
    iVar3 = FUN_0088f110((int)*(short *)(iVar2 + 0x4a),param_1[0xd]);
    param_1[0x10] = iVar3 + 0x20U & 0xffffffc0;
    iVar2 = FUN_0088f110((int)*(short *)(iVar2 + 0x4c),param_1[0xc]);
    param_1[0x11] = iVar2 + 0x20U & 0xffffffc0;
  }
  if (*puVar1 < *(ushort *)((int)param_1 + 0x2e)) {
    param_1[0x16] = param_1[0xd];
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)((int)param_1 + 0x2e);
    iVar2 = FUN_0088efc0(*puVar1,0x10000,*(undefined2 *)((int)param_1 + 0x2e));
    param_1[0x12] = iVar2;
    param_1[0x13] = 0x10000;
  }
  else {
    param_1[0x16] = param_1[0xc];
    *(ushort *)(param_1 + 0x14) = *puVar1;
    param_1[0x12] = 0x10000;
    iVar2 = FUN_0088efc0(*(undefined2 *)((int)param_1 + 0x2e),0x10000,*puVar1);
    param_1[0x13] = iVar2;
  }
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  return 0;
}

