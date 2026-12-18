// rea decompile_all
// name: FUN_00e6d294
// address: 0xe6d294
// body: available
// range: 0xe6d294-0xe6d38a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6d294(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_ESI;
  int *_Dst;
  
  uVar2 = *(ushort *)(unaff_ESI + 0xe);
  iVar4 = *(int *)(unaff_ESI + 8);
  uVar3 = *(ushort *)(unaff_ESI + 0x10);
  uVar5 = FUN_00e6d04d();
  uVar7 = (uint)uVar5;
  iVar1 = uVar7 + 0x1a + param_2;
  iVar8 = FUN_00e6d04d();
  if (iVar8 + 0x1a + iVar1 <=
      (int)((uint)*(ushort *)(unaff_ESI + 0xe) + *(int *)(unaff_ESI + 8) + 0x1a + (uint)uVar3)) {
    _Dst = (int *)(iVar1 + unaff_ESI + 7U & 0xfffffff8);
    uVar9 = (int)_Dst - (iVar1 + unaff_ESI);
    memset(_Dst,0,0x16);
    uVar6 = FUN_00e6d04d();
    *(ushort *)((int)_Dst + 0xe) = uVar6;
    *_Dst = unaff_ESI;
    _Dst[2] = ((((uint)uVar2 + iVar4 + (uint)uVar3) - (uint)uVar6) - (uVar9 & 0xffff)) - iVar1;
    _Dst[1] = *(int *)(unaff_ESI + 4);
    *(ushort *)(unaff_ESI + 0xe) = uVar5;
    *(int *)(unaff_ESI + 8) = param_2;
    *(short *)(unaff_ESI + 0x10) = (short)uVar9;
    *(undefined4 *)(unaff_ESI + 0x12) = param_3;
    *(int **)(unaff_ESI + 4) = _Dst;
    *(undefined2 *)(unaff_ESI + 0xc) = 0x101;
    *(uint *)((uVar7 + 0x1d + unaff_ESI & 0xfffffff8) - 4) = uVar7 + 0x1a;
    if ((undefined4 *)_Dst[1] == (undefined4 *)0x0) {
      *(int **)(param_1 + 0x14) = _Dst;
    }
    else {
      *(undefined4 *)_Dst[1] = _Dst;
    }
  }
  return;
}

