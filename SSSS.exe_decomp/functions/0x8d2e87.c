// rea decompile_all
// name: FUN_008d2e87
// address: 0x8d2e87
// body: available
// range: 0x8d2e87-0x8d2f49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d2e87(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (param_3 == 0) {
    uVar5 = ~param_2 & uVar1;
  }
  else {
    uVar5 = uVar1 | param_2;
  }
  *(uint *)(param_1 + 0x54) = uVar5;
  iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x3ac);
  if (iVar2 != 0) {
    iVar3 = FUN_008f46a5(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x3a4));
    if (*(char *)(param_1 + 0x7e) == '\x01') {
      iVar3 = param_1;
    }
    if ((param_1 == iVar3) || (iVar3 == 0)) {
      FUN_008dbccc(iVar2,uVar5 & 0xffff);
    }
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_008dbccc(*(int *)(param_1 + 0x78),uVar5 & 0xffff);
  }
  FUN_008f4968(param_1,param_3,uVar1,uVar5);
  if (uVar1 == 0) {
    if (uVar5 == 0) goto LAB_008d2f2a;
  }
  else if (uVar5 != 0) goto LAB_008d2f2a;
  FUN_008f4937(param_1,param_3);
LAB_008d2f2a:
  for (puVar4 = *(undefined4 **)(param_1 + 0x38); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    FUN_008d2e87(*puVar4,param_2,param_3);
  }
  return;
}

