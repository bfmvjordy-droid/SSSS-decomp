// rea decompile_all
// name: FUN_00d93f40
// address: 0xd93f40
// body: available
// range: 0xd93f40-0xd93f6c inclusive
// range: 0xd93f70-0xd93fba inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00d93f40(uint param_1)

{
  uint3 uVar2;
  int iVar1;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (param_1 >> 6 ^ param_1 + 7) & 0x1f;
  uVar2 = (uint3)((uint)in_ECX >> 8);
  if ((in_ECX[1] & 1 << (sbyte)uVar3) == 0) {
    return (uint)uVar2 << 8;
  }
  iVar4 = uVar3 * 0x100 + *in_ECX;
  do {
    if (param_1 <= *(uint *)(iVar4 + 0xf8)) {
      iVar5 = 0;
      iVar6 = 0x3e;
      do {
        iVar1 = iVar6 + iVar5 >> 1;
        uVar3 = *(uint *)(iVar4 + iVar1 * 4);
        uVar2 = (uint3)(iVar6 + iVar5 >> 9);
        if (param_1 < uVar3) {
          iVar6 = iVar1 + -1;
        }
        else {
          if (param_1 == uVar3) {
            return CONCAT31(uVar2,1);
          }
          iVar5 = iVar1 + 1;
        }
      } while (iVar5 <= iVar6);
      return (uint)uVar2 << 8;
    }
    iVar4 = *(int *)(iVar4 + 0xfc);
  } while (iVar4 != 0);
  return (uint)uVar2 << 8;
}

