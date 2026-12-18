// rea decompile_all
// name: FUN_00e6e319
// address: 0xe6e319
// body: available
// range: 0xe6e319-0xe6e3ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00e6e319(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  
  piVar3 = (int *)(param_3 * 0x28 + *(int *)(param_1 + 0x34));
  if ((*(char *)((int)piVar3 + 9) == '\0') || (*(uint *)(param_1 + 0x30) <= param_2)) {
    if (((char)piVar3[2] != '\0') && (iVar2 = *piVar3, -1 < iVar2)) {
      if (iVar2 < 2) {
        return (uint)*(byte *)(piVar3 + 6);
      }
      if (iVar2 < 4) {
        return (uint)*(ushort *)(piVar3 + 6);
      }
      if (iVar2 < 6) {
        return piVar3[6];
      }
    }
  }
  else {
    iVar2 = *piVar3;
    pbVar5 = (byte *)(*(ushort *)(param_1 + 0x2e) * param_2 + (uint)*(ushort *)((int)piVar3 + 10) +
                     *(int *)(param_1 + 0x24));
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        return (uint)*pbVar5;
      }
      if (iVar2 < 4) {
        uVar4 = (uint)*pbVar5;
        bVar1 = pbVar5[1];
      }
      else {
        if (5 < iVar2) {
          return 0;
        }
        bVar1 = pbVar5[3];
        uVar4 = (uint)CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]);
      }
      return uVar4 << 8 | (uint)bVar1;
    }
  }
  return 0;
}

