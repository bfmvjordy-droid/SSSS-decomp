// rea decompile_all
// name: FUN_00e6d38b
// address: 0xe6d38b
// body: available
// range: 0xe6d38b-0xe6d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6d38b(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_EBX;
  uint uVar8;
  int *piVar9;
  int unaff_EDI;
  bool bVar10;
  
  iVar5 = *(int *)(unaff_EDI + 4);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 4) + param_1;
  }
  uVar8 = 8;
  if (8 < (int)param_3) {
    uVar8 = param_3;
  }
  uVar6 = uVar8 & 0x80000007;
  bVar10 = uVar6 == 0;
  if ((int)uVar6 < 0) {
    bVar10 = (uVar6 - 1 | 0xfffffff8) == 0xffffffff;
  }
  if (!bVar10) {
    iVar7 = uVar8 * 8 + -0x40;
    uVar8 = (int)((iVar7 >> 0x1f & 7U) + iVar7) >> 3;
  }
  iVar7 = ((uint)(iVar5 - unaff_EBX) / uVar8) * uVar8;
  sVar2 = (short)iVar7;
  sVar1 = (short)(iVar5 - unaff_EBX) - sVar2;
  piVar9 = (int *)(iVar7 - 0x1aU & 0xfffffff8);
  if (piVar9 < (int *)(*(ushort *)(unaff_EDI + 0xe) + 0x1a + unaff_EDI)) {
    if (*(char *)(unaff_EDI + 0xd) != '\0') {
      uVar3 = (sVar2 - (short)unaff_EDI) - 0x1a;
      *(ushort *)(unaff_EDI + 0xe) = uVar3;
      *(short *)(unaff_EDI + 0x10) = sVar1;
      *(undefined4 *)(unaff_EDI + 0x12) = param_2;
      *(int *)(unaff_EDI + 8) = unaff_EBX;
      *(undefined2 *)(unaff_EDI + 0xc) = 0x201;
      *(uint *)((uVar3 + 0x1d + unaff_EDI & 0xfffffff8) - 4) = uVar3 + 0x1a;
    }
  }
  else {
    uVar3 = (sVar2 - (short)piVar9) - 0x1a;
    *(ushort *)((int)piVar9 + 0xe) = uVar3;
    piVar9[2] = unaff_EBX;
    *(undefined1 *)((int)piVar9 + 0xd) = 2;
    iVar5 = *(int *)(unaff_EDI + 4);
    *(short *)(piVar9 + 4) = sVar1;
    *(undefined4 *)((int)piVar9 + 0x12) = param_2;
    piVar9[1] = iVar5;
    *piVar9 = unaff_EDI;
    *(undefined1 *)(piVar9 + 3) = 1;
    *(uint *)((uVar3 + 0x1d + (int)piVar9 & 0xfffffff8) - 4) = uVar3 + 0x1a;
    uVar4 = FUN_00e6d04d();
    *(undefined2 *)(unaff_EDI + 0xe) = uVar4;
    if (*(uint **)(unaff_EDI + 4) != (uint *)0x0) {
      **(uint **)(unaff_EDI + 4) = (uint)piVar9;
    }
    *(int **)(unaff_EDI + 4) = piVar9;
    *(uint *)(unaff_EDI + 8) =
         (int)piVar9 + (-unaff_EDI - (uint)(ushort)(*(short *)(unaff_EDI + 0xe) + 0x1a));
    *(undefined2 *)(unaff_EDI + 0x10) = 0;
    if (piVar9[1] == 0) {
      *(int **)(param_1 + 0x14) = piVar9;
    }
  }
  return;
}

