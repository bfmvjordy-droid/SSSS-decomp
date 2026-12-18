// rea decompile_all
// name: FUN_00514e50
// address: 0x514e50
// body: available
// range: 0x514e50-0x514f1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00514e50(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  if (*(int *)(in_ECX + 0x2c) == 0) {
    uVar1 = *(ushort *)(iVar3 + 4);
    if (*(ushort *)(iVar3 + 6) < uVar1) {
      uVar1 = *(ushort *)(iVar3 + 6);
      FUN_00722050();
      uVar4 = FUN_00721f10();
      uVar2 = *(ushort *)(iVar3 + 4);
      *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
      *(uint *)(in_ECX + 0x40) =
           ((uVar4 % 0xff6) * ((uint)uVar2 - (uint)uVar1) >> 0xc) + (uint)uVar1;
      return 1;
    }
    if (uVar1 < *(ushort *)(iVar3 + 6)) {
      uVar1 = *(ushort *)(iVar3 + 4);
      FUN_00722050();
      uVar4 = FUN_00721f10();
      uVar2 = *(ushort *)(iVar3 + 6);
      *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
      *(uint *)(in_ECX + 0x40) =
           ((uVar4 % 0xff6) * ((uint)uVar2 - (uint)uVar1) >> 0xc) + (uint)uVar1;
      return 1;
    }
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
    *(uint *)(in_ECX + 0x40) = (uint)uVar1;
  }
  else if (*(int *)(in_ECX + 0x2c) == 1) {
    if (*(int *)(in_ECX + 0x40) < 1) {
      *(uint *)(in_ECX + 0xc) = iVar3 + (uint)*(byte *)(iVar3 + 2) * 4;
      return 1;
    }
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
    return 0;
  }
  return 1;
}

