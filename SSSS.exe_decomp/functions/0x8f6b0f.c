// rea decompile_all
// name: FUN_008f6b0f
// address: 0x8f6b0f
// body: available
// range: 0x8f6b0f-0x8f6bdc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f6b0f(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_008f6083(*(int *)(param_1 + 0x50));
  }
  while (piVar1 = *(int **)(param_1 + 0x60), piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    *(int *)(param_1 + 0x60) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    piVar1[1] = 0;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    if (piVar1 == (int *)0x0) break;
    *(undefined4 *)(*piVar1 + 0x70) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    *(int *)(param_1 + 0x6c) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    if (iVar2 != 0) {
      FUN_0091ebbb(0,
                   "E2013122730:Free sequence action function has been called though the action parameter is still active."
                  );
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x7e) = 0xffff;
  *(undefined2 *)(param_1 + 0x80) = 0;
  iVar3 = DAT_01ff47cc;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  iVar2 = param_1 + 0x48;
  if (*(int *)(iVar3 + 0x14) == 0) {
    *(int *)(iVar3 + 0x10) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(int *)(*(int *)(iVar3 + 0x14) + 4) = iVar2;
  }
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
  *(int *)(iVar3 + 0x14) = iVar2;
  return;
}

