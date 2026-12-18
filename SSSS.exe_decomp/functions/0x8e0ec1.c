// rea decompile_all
// name: FUN_008e0ec1
// address: 0x8e0ec1
// body: available
// range: 0x8e0ec1-0x8e0f62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008e0ec1(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 local_18 [4];
  byte local_14;
  int local_10 [2];
  uint local_8;
  
  uVar4 = 0;
  if ((DAT_01ff3f68 == 0) || (*(int *)(DAT_01ff3f68 + 0x44) == 0)) {
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)(DAT_01ff3f68 + 0x8d0);
    if (*piVar3 == 0) {
      FUN_0090601d(DAT_01ff3f68 + 0x1e0,local_10);
      uVar1 = *(uint *)(DAT_01ff3f68 + 0x1d0);
      puVar5 = (uint *)(local_10[0] + 3U & 0xfffffffc);
      *puVar5 = uVar1;
      puVar5[1] = (uint)(puVar5 + 2);
      local_8 = 0;
      if (uVar1 != 0) {
        do {
          FUN_00905f69(DAT_01ff3f68 + 0x1a0,local_8,local_18);
          local_8 = local_8 + 1;
          *(uint *)(puVar5[1] + uVar4 * 4) = (uint)local_14;
          uVar4 = local_8 & 0xffff;
        } while (uVar4 < uVar1);
      }
      piVar3 = (int *)(DAT_01ff3f68 + 0x8d0);
      *piVar3 = (int)puVar5;
    }
    iVar2 = *piVar3;
  }
  return iVar2;
}

