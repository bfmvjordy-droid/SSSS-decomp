// rea decompile_all
// name: FUN_008df6f1
// address: 0x8df6f1
// body: available
// range: 0x8df6f1-0x8df827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008df6f1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  undefined4 local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x8d8) == 0) {
    FUN_0091ebbb(0,"E2010030401:An ACB file corresponding to the stream playback is not yet loaded."
                );
    return 1;
  }
  uVar3 = *(int *)(param_1 + 0x8d4) + 7U & 0xfffffff8;
  bVar7 = 0xffffff < *(uint *)(param_1 + 0x40);
  iVar1 = *(int *)(param_1 + 0x8d8) + (*(int *)(param_1 + 0x8d4) - uVar3);
  *(uint *)(param_1 + 0x8d4) = uVar3;
  if (bVar7) {
    uVar4 = FUN_0090e050(*(undefined4 *)(param_1 + 0x8dc),*(undefined4 *)(param_1 + 0x8e0),param_2,
                         param_3,uVar3,iVar1);
  }
  else {
    uVar4 = FUN_0090e349(param_2,param_3,uVar3,iVar1);
  }
  *(undefined4 *)(param_1 + 0x8d0) = uVar4;
  piVar2 = *(int **)(param_1 + 0x8d0);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (bVar7) {
    iVar5 = (**(code **)(*piVar2 + 4))(piVar2);
    if (iVar5 == 0) goto LAB_008df7ac;
    pcVar8 = "E2011062900:The Awb file format is old, use latest tool for to make Awb.";
  }
  else {
    iVar5 = (**(code **)(*piVar2 + 4))(piVar2);
    if (iVar5 == 1) goto LAB_008df7ac;
    pcVar8 = 
    "E2011062902:The Acb file format for memory playback is old, use latest tool for to make Acb.";
  }
  FUN_0091ebbb(1,pcVar8);
LAB_008df7ac:
  local_8 = FUN_008e06ee(*(undefined4 *)(param_1 + 0x8d0));
  local_8 = local_8 & 0xffff;
  iVar5 = FUN_0090e7b6(local_8);
  iVar6 = (**(code **)(**(int **)(param_1 + 0x8d0) + 4))(*(int **)(param_1 + 0x8d0));
  if (iVar6 != 0) {
    iVar6 = *(int *)(param_1 + 0x8d4);
    uVar4 = FUN_009974e1(local_8,iVar1 - iVar5);
    FUN_0090dd1a(*(undefined4 *)(param_1 + 0x8d0),&local_c);
    FUN_009974f6(local_c,uVar4,iVar6 + iVar5,iVar1 - iVar5);
  }
  return 1;
}

