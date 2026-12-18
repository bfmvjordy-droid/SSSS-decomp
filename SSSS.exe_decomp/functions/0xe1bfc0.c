// rea decompile_all
// name: FUN_00e1bfc0
// address: 0xe1bfc0
// body: available
// range: 0xe1bfc0-0xe1c0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1bfc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  iVar2 = param_3;
  piVar1 = (int *)(param_3 + 0x8c);
  iVar5 = *(int *)(in_ECX + 0x60);
  uVar3 = *(uint *)(param_3 + 0x94) & 0x3fffffff;
  if ((int)uVar3 < iVar5) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,piVar1,iVar4,1);
  }
  *(int *)(iVar2 + 0x90) = iVar5;
  iVar5 = *(int *)(in_ECX + 0x60);
  uVar3 = *(uint *)(iVar2 + 8) & 0x3fffffff;
  if ((int)uVar3 < iVar5) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,iVar2,iVar4,4);
  }
  iVar4 = 0;
  *(int *)(iVar2 + 4) = iVar5;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      *(undefined1 *)(iVar4 + *piVar1) = *(undefined1 *)(iVar4 + *(int *)(in_ECX + 0x5c));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x60));
  }
  *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(in_ECX + 0x68);
  (**(code **)(**(int **)(in_ECX + 0x30) + 0x10))(param_1);
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x90)) {
    do {
      *(undefined1 *)(iVar5 + *(int *)(in_ECX + 0x5c)) = *(undefined1 *)(iVar5 + *piVar1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x90));
  }
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 0xb8);
  return;
}

