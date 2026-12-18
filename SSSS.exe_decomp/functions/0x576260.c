// rea decompile_all
// name: FUN_00576260
// address: 0x576260
// body: available
// range: 0x576260-0x576356 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00576260(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int extraout_ECX;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar3 = FUN_00572620(param_1);
  if (iVar3 == 0) {
    piVar5 = *(int **)(in_ECX + 0x3e4);
  }
  else {
    piVar5 = *(int **)(in_ECX + 1000);
  }
  cVar2 = FUN_00509f00();
  if (cVar2 != (char)param_2) {
    (**(code **)(*piVar5 + 0x1c))(param_2);
  }
  iVar1 = *(int *)(in_ECX + 0x3b88 + param_1 * 4);
  iVar3 = iVar1 * 0xbc + 0x40c + in_ECX;
  if ((iVar3 != 0) &&
     (iVar3 + 4 + *(int *)(in_ECX + 0x3ba8 + (param_1 * 0x4b + iVar1) * 4) * 0x10 != 0)) {
    uVar6 = FUN_00571b20(iVar1);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      uVar4 = 0;
    }
    if (param_1 < *(int *)(in_ECX + 0x3b40)) {
      if (*(int *)(in_ECX + 0x3b28) == 0) {
        FUN_00576010(param_1,*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),
                     uVar4);
        return;
      }
      if (param_1 == 0) {
        FUN_00576010(1,*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),uVar4);
        return;
      }
      FUN_00576010(0,*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),uVar4);
      return;
    }
    FUN_00576010(8,*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),uVar4);
  }
  return;
}

