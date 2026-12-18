// rea decompile_all
// name: FUN_0092a0a0
// address: 0x92a0a0
// body: available
// range: 0x92a0a0-0x92a274 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092a0a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2011021401",0xfffffffe);
  }
  else {
    FUN_0092ebb0(param_1);
    while( true ) {
      iVar5 = FUN_0092d640(param_1);
      if (iVar5 < 1) break;
      FUN_0092d680(param_1);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar5 = FUN_0092fc20(*(undefined4 *)(param_1 + 0x40));
      if (iVar5 != 0) {
        FUN_0092fbd0(*(undefined4 *)(param_1 + 0x40));
      }
      FUN_00922383(&PTR_FUN_01b03e10,*(undefined4 *)(param_1 + 0x40));
    }
    piVar1 = *(int **)(param_1 + 0x34);
    piVar2 = *(int **)(param_1 + 0x38);
    piVar3 = *(int **)(param_1 + 0x4c);
    piVar4 = *(int **)(param_1 + 0x3c);
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_00935580(&DAT_01ffd4b8);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))();
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00938ba0(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00938ba0(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0092eae0(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0092eae0(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return;
}

