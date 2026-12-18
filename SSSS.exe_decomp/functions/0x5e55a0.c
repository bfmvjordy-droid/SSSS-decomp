// rea decompile_all
// name: FUN_005e55a0
// address: 0x5e55a0
// body: available
// range: 0x5e55a0-0x5e56e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e55a0(_Container_base0 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  _Container_base0 *in_ECX;
  
  if (in_ECX != param_1) {
    std::_Container_base0::_Orphan_all(in_ECX);
    iVar3 = FUN_0044ad40();
    if (iVar3 == 0) {
      FUN_005e5440();
      return;
    }
    uVar4 = FUN_0044ad40();
    uVar5 = FUN_0044ad40();
    if (uVar4 <= uVar5) {
      uVar6 = FUN_005e5210(*(int *)param_1,*(int *)(param_1 + 4),*(undefined4 *)in_ECX);
      FUN_0044adc0(uVar6,*(undefined4 *)(in_ECX + 4));
      iVar3 = FUN_0044ad40();
      *(int *)(in_ECX + 4) = *(int *)in_ECX + iVar3 * 0x1c;
      return;
    }
    uVar4 = FUN_0044ad40();
    uVar5 = FUN_0044ad20();
    if (uVar4 <= uVar5) {
      iVar1 = *(int *)param_1;
      iVar3 = FUN_0044ad40();
      iVar3 = iVar1 + iVar3 * 0x1c;
      FUN_005e5210(iVar1,iVar3,*(undefined4 *)in_ECX);
      uVar6 = FUN_005e5560(iVar3,*(int *)(param_1 + 4),*(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 4) = uVar6;
      return;
    }
    if (*(int *)in_ECX != 0) {
      FUN_0044adc0(*(int *)in_ECX,*(undefined4 *)(in_ECX + 4));
      FUN_0044af10(*(int *)in_ECX,(*(int *)(in_ECX + 8) - *(int *)in_ECX) / 0x1c);
    }
    uVar6 = FUN_0044ad40();
    cVar2 = FUN_0044ad60(uVar6);
    if (cVar2 != '\0') {
      uVar6 = FUN_005e5560(*(int *)param_1,*(int *)(param_1 + 4),*(undefined4 *)in_ECX);
      *(undefined4 *)(in_ECX + 4) = uVar6;
    }
  }
  return;
}

