// rea decompile_all
// name: FUN_00dce1f0
// address: 0xdce1f0
// body: available
// range: 0xdce1f0-0xdce2bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00dce1f0(uint param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = param_1 >> 1 & 0x7f;
  iVar6 = 0;
  iVar8 = 0;
  if (param_1 >> 8 != 0xffffffff) {
    iVar6 = (param_1 >> 8) * 0x60 + *(int *)(in_ECX + 0x3c);
    iVar8 = *(int *)(in_ECX + 0x78) + (*(uint *)(iVar6 + 0x54) >> 8) * 8;
  }
  uVar2 = *(uint *)(iVar6 + 0x54) & 0xff;
  iVar3 = uVar2 - 1;
  iVar6 = 0;
  if (4 < uVar2) {
    do {
      iVar1 = iVar3 + iVar6 >> 1;
      iVar7 = uVar5 - *(byte *)(iVar8 + 4 + iVar1 * 8);
      if (-1 < iVar7) {
        if (iVar7 < (int)(uint)*(byte *)(iVar8 + 5 + iVar1 * 8)) {
          return *(undefined4 *)(iVar8 + iVar1 * 8);
        }
        iVar6 = iVar1 + 1;
        iVar1 = iVar3;
      }
      uVar2 = (iVar1 - iVar6) + 1;
      iVar3 = iVar1;
    } while (4 < (int)uVar2);
  }
  puVar4 = (undefined4 *)(iVar8 + iVar6 * 8);
  iVar8 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar6 = uVar5 - *(byte *)(puVar4 + 1);
      if ((-1 < iVar6) && (iVar6 < (int)(uint)*(byte *)((int)puVar4 + 5))) {
        return *puVar4;
      }
      iVar8 = iVar8 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar8 < (int)uVar2);
  }
  return uRam00000000;
}

