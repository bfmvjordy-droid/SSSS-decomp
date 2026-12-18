// rea decompile_all
// name: FUN_0043f780
// address: 0x43f780
// body: available
// range: 0x43f780-0x43f829 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0043f780(int param_1)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_60 [19];
  int local_14;
  
  puVar5 = local_60;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar5 = puVar5 + 1;
  }
  local_14 = param_1 + 0x6c0;
  if (*(uint *)(param_1 + 0x6c8) <= *(int *)(param_1 + 0x6d0) + 1U) {
    FUN_00440320(param_1 + 0x6c0);
  }
  uVar4 = *(int *)(param_1 + 0x6cc) + *(int *)(param_1 + 0x6d0);
  if (*(uint *)(param_1 + 0x6c8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 0x6c8);
  }
  if (*(int *)(*(int *)(param_1 + 0x6c4) + uVar4 * 4) == 0) {
    uVar1 = FUN_004411e0();
    *(undefined4 *)(*(int *)(param_1 + 0x6c4) + uVar4 * 4) = uVar1;
  }
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x6c4) + uVar4 * 4);
  if (puVar5 == (undefined4 *)0x0) {
    *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x6d0) + 1;
    return 1;
  }
  puVar3 = local_60;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)(local_14 + 0x10) = *(int *)(local_14 + 0x10) + 1;
  return 1;
}

