// rea decompile_all
// name: FUN_008b05e0
// address: 0x8b05e0
// body: available
// range: 0x8b05e0-0x8b0659 inclusive
// range: 0x8b0660-0x8b0684 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b05e0(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  local_8 = 0;
  if (param_3[0x13] != 0) {
    return 0;
  }
  if (param_1 + 1 <= param_2) {
    uVar5 = *param_1 & 0xf;
    iVar4 = (*param_1 >> 4) + uVar5;
    if (param_1 + 1 + iVar4 * 2 <= param_2) {
      puVar3 = (uint *)FUN_00894f00(*param_3,4,0,iVar4,0,&local_8);
      if (local_8 != 0) {
        return local_8;
      }
      param_3[0x13] = puVar3;
      param_3[0x10] = puVar3 + uVar5;
      if (iVar4 == 0) {
        return 0;
      }
      do {
        pbVar1 = param_1 + 1;
        pbVar2 = param_1 + 2;
        param_1 = param_1 + 2;
        *puVar3 = (int)(short)((short)(char)*pbVar1 << 8) | (uint)*pbVar2;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return 0;
    }
  }
  return 8;
}

