// rea decompile_all
// name: FUN_007f4d70
// address: 0x7f4d70
// body: available
// range: 0x7f4d70-0x7f4e39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_007f4d70(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_44 [64];
  
  *(undefined2 *)(in_ECX + 0xb70) = 0;
  if ((((*(char *)(in_ECX + 0x948) != '\0') && (*(char *)(in_ECX + 0x5e6) == '\0')) &&
      (-1 < *(int *)(in_ECX + 0x94c))) && (*(int *)(in_ECX + 0x950) != 0)) {
    FUN_0080c120();
    FUN_0080c1e0();
    uVar6 = *(undefined4 *)(in_ECX + 0x958);
    iVar2 = in_ECX + 0x960;
    uVar3 = (uint)*(byte *)(in_ECX + 0x954);
    uVar5 = *(undefined4 *)(in_ECX + 0x9a4);
    uVar4 = *(undefined4 *)(in_ECX + 0x9a8);
    uVar1 = FUN_007f09b0(local_44,1,1,0);
    iVar2 = FUN_008458c0(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),
                         in_ECX + 0x4e4,uVar1,uVar4,uVar5,uVar3,uVar6,iVar2);
    *(undefined1 *)(in_ECX + 0xb71) = 1;
    if (iVar2 != 0) {
      *(undefined1 *)(in_ECX + 0xb70) = 1;
    }
  }
  return *(undefined1 *)(in_ECX + 0xb70);
}

