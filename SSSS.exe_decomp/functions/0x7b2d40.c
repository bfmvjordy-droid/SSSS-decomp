// rea decompile_all
// name: FUN_007b2d40
// address: 0x7b2d40
// body: available
// range: 0x7b2d40-0x7b2e12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007b2d40(undefined4 param_1,int param_2)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19658;
  local_10 = ExceptionList;
  uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x58) + 0x28);
  ExceptionList = &local_10;
  FUN_0040ef70(*(int *)(*(int *)(param_2 + 0x58) + 0x20) + *(int *)(param_2 + 0x40));
  pdVar4 = *(double **)(param_2 + 0x58);
  dVar1 = pdVar4[1];
  uVar5 = *(undefined4 *)(pdVar4 + 3);
  uVar6 = *(undefined4 *)(pdVar4 + 2);
  dVar2 = *pdVar4;
  local_8 = 0;
  FUN_007c2860();
  FUN_007c1ed0();
  iVar7 = FUN_007b9d20(uVar3);
  if (iVar7 != 0) {
    uVar8 = FUN_007b0770(uVar5);
    uVar9 = FUN_0040e6b0(uVar8);
    FUN_007c9c60(uVar9);
    uVar8 = FUN_007c9b70(uVar9,uVar8);
    FUN_007b0950(uVar3,uVar8,uVar5,uVar6,(float)dVar1,(float)dVar2);
  }
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

