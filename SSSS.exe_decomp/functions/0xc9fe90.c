// rea decompile_all
// name: FUN_00c9fe90
// address: 0xc9fe90
// body: available
// range: 0xc9fe90-0xc9ff79 inclusive
// range: 0xc9ff80-0xc9ffc0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc9ffbc to 0x536040 FUN_00536040 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9fe90(int param_1)

{
  void *_Src;
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  iVar5 = param_1;
  iVar2 = *(int *)(param_1 + 8);
  piVar6 = *(int **)(param_1 + 0x30);
  *(byte *)(iVar2 + 0x25) = *(byte *)(iVar2 + 0x25) & 0xfd | 1;
  iVar3 = piVar6[6];
  iVar7 = piVar6[7];
  uVar1 = *(ushort *)(piVar6 + 5);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar4 = *(int *)(param_1 + 8);
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) - iVar3;
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) - (uint)uVar1;
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) - iVar7;
    iVar4 = *(int *)(param_1 + 0x30);
    *(short *)(iVar4 + 0x14) = *(short *)(iVar4 + 0x14) - uVar1;
    *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) - iVar7;
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) - iVar3;
  }
  *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + -1;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = *(ushort *)((int)piVar6 + 0x2a);
  iVar2 = piVar6[2 - (uint)*(byte *)(piVar6 + 8)];
  iVar3 = *(int *)(*(int *)(iVar2 + 0xb0) + -4 + *(int *)(iVar2 + 0xb4) * 4);
  *(int *)(*(int *)(iVar2 + 0xb0) + (uint)uVar1 * 4) = iVar3;
  *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + -1;
  *(ushort *)(*(int *)(iVar3 + 0x30) + 0x2a) = uVar1;
  iVar2 = piVar6[*(byte *)(piVar6 + 8) + 1];
  _Dst = (void *)piVar6[9];
  param_1 = 0;
  if (_Dst != (void *)0x0) {
    param_1 = -(uint)*(ushort *)(piVar6 + 10);
    _Src = (void *)((uint)*(ushort *)(piVar6 + 10) + (int)_Dst);
    memmove(_Dst,_Src,(*(int *)(iVar2 + 0xc0) - (int)_Src) + *(int *)(iVar2 + 0xbc));
    *(int *)(iVar2 + 0xc0) = *(int *)(iVar2 + 0xc0) - (uint)*(ushort *)(piVar6 + 10);
    piVar6[9] = 0;
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  uVar1 = *(ushort *)(iVar2 + 0xac);
  iVar3 = *(int *)(iVar2 + 0xa8);
  for (; piVar6 < (int *)(iVar3 + -0x30 + (uint)uVar1 * 0x30); piVar6 = piVar6 + 0xc) {
    piVar8 = piVar6 + 0xc;
    piVar9 = piVar6;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    *(int **)(*piVar6 + 0x30) = piVar6;
    if (piVar6[9] == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = piVar6[9] + param_1;
    }
    piVar6[9] = iVar7;
  }
  *(short *)(iVar2 + 0xac) = *(short *)(iVar2 + 0xac) + -1;
  FUN_00536040();
  return;
}

